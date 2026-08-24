#!/usr/bin/env python3
"""
Quick memory scanner to find Level pointer and room data in isaac-ng.exe
"""

import pymem
import pymem.process
import struct

def scan_for_stage_value(pm, stage_num=1):
    """Scan memory for stage number (usually 1-12)."""
    print(f"[*] Scanning for stage value: {stage_num}")

    # Stage is likely stored as int32
    pattern = struct.pack('<I', stage_num)

    results = []
    for module in pm.list_modules():
        if "isaac" in module.name.lower():
            print(f"  [*] Scanning module: {module.name} (0x{module.lpBaseOfDll:X})")
            # Scan first 50MB of module
            try:
                data = pm.read_bytes(module.lpBaseOfDll, min(50 * 1024 * 1024, module.SizeOfImage))
                offset = 0
                while True:
                    idx = data.find(pattern, offset)
                    if idx == -1:
                        break
                    addr = module.lpBaseOfDll + idx
                    results.append(addr)
                    offset = idx + 1
            except Exception as e:
                print(f"    [!] Error scanning: {e}")

    print(f"  [+] Found {len(results)} candidates")
    return results[:20]  # Return first 20

def dump_memory_region(pm, addr, size=256):
    """Dump memory around an address."""
    try:
        data = pm.read_bytes(addr - 128, size)
        print(f"\n[*] Memory at 0x{addr:X}:")
        for i in range(0, len(data), 16):
            hex_str = ' '.join(f'{b:02X}' for b in data[i:i+16])
            ascii_str = ''.join(chr(b) if 32 <= b < 127 else '.' for b in data[i:i+16])
            print(f"  {addr - 128 + i:08X}  {hex_str:<48}  {ascii_str}")
    except Exception as e:
        print(f"[!] Error reading memory: {e}")

def main():
    print("[*] Isaac Memory Scanner")
    print("[*] Make sure isaac-ng.exe is running and you're IN A RUN\n")

    try:
        pm = pymem.Pymem("isaac-ng.exe")
        print(f"[OK] Attached to isaac-ng.exe")
        print(f"[*] Base address: 0x{pm.base_address:X}\n")

        # Ask user what stage they're on
        stage = int(input("What stage are you currently on? (1-12): "))

        print(f"\n[*] Scanning for stage={stage}...")
        candidates = scan_for_stage_value(pm, stage)

        if candidates:
            print(f"\n[+] Found {len(candidates)} potential addresses:")
            for i, addr in enumerate(candidates[:10]):
                print(f"  {i+1}. 0x{addr:X}")

            print("\n[*] Dumping first candidate:")
            dump_memory_region(pm, candidates[0])

            print("\n[!] Next steps:")
            print("    1. Change stage in game (use console: stage 2)")
            print("    2. Re-run scanner to see which addresses changed")
            print("    3. Use Cheat Engine for pointer scan on stable address")
        else:
            print("\n[!] No candidates found. Try:")
            print("    - Make sure you're in an active run")
            print("    - Try different stage numbers")
            print("    - Stage might be stored differently (enum, byte, etc)")

    except pymem.exception.ProcessNotFound:
        print("[ERROR] isaac-ng.exe not running")
        return
    except Exception as e:
        print(f"[ERROR] {e}")
        import traceback
        traceback.print_exc()

if __name__ == "__main__":
    main()
