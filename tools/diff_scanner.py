#!/usr/bin/env python3
"""
Differential memory scanner - track values that change as expected
"""

import pymem
import struct
import time

def scan_value(pm, value):
    """Scan for int32 value."""
    pattern = struct.pack('<I', value)
    results = []

    for module in pm.list_modules():
        if "isaac" in module.name.lower():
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
            except:
                pass
    return results

def main():
    print("[*] Differential Scanner")
    print("[*] This will track addresses across stage changes\n")

    try:
        pm = pymem.Pymem("isaac-ng.exe")
        print(f"[OK] Attached to isaac-ng.exe\n")

        # Scan 1
        stage1 = int(input("Current stage: "))
        print(f"[*] Scanning for {stage1}...")
        candidates = set(scan_value(pm, stage1))
        print(f"[+] Found {len(candidates)} candidates\n")

        # Scan 2
        input(f"Press ENTER after changing to stage {stage1 + 1}...")
        stage2 = stage1 + 1
        print(f"[*] Scanning for {stage2}...")
        new_candidates = set(scan_value(pm, stage2))
        print(f"[+] Found {len(new_candidates)} candidates")

        # Only keep addresses that appeared in both scans
        changed = candidates & new_candidates
        print(f"\n[+] {len(changed)} addresses persisted across scans")

        # Verify they actually changed value
        verified = []
        for addr in list(changed)[:50]:
            try:
                val = pm.read_uint(addr)
                if val == stage2:
                    verified.append(addr)
            except:
                pass

        print(f"[+] {len(verified)} addresses contain current stage value\n")

        if verified:
            print("[*] Top candidates:")
            for i, addr in enumerate(verified[:10]):
                try:
                    # Read surrounding memory for context
                    data = pm.read_bytes(addr - 16, 32)
                    hex_str = ' '.join(f'{b:02X}' for b in data)
                    print(f"  {i+1}. 0x{addr:X}")
                    print(f"      {hex_str}")
                except:
                    print(f"  {i+1}. 0x{addr:X} (unreadable)")

            print(f"\n[!] Try these addresses in Cheat Engine for pointer scan")
            print(f"[!] Or run stage 3 test: change to stage {stage2 + 1} and I'll verify")

    except pymem.exception.ProcessNotFound:
        print("[ERROR] isaac-ng.exe not running")
    except Exception as e:
        print(f"[ERROR] {e}")
        import traceback
        traceback.print_exc()

if __name__ == "__main__":
    main()
