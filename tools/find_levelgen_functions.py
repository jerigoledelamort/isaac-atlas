"""Find LevelGenerator functions by searching for exact string references."""
import struct

path = r'D:\Projects\isaac-atlas\research\original\game\isaac-ng.exe'
with open(path, 'rb') as f:
    data = f.read()

# Key LevelGenerator strings: (file_offset, ghidra_addr)
# .rdata: VA=0x718000, Raw=0x716600, so Ghidra = 0xB18000 + (file - 0x716600)
# NOTE: addresses point to the START of the string (including "[")
key_strings = {
    'place_room_invalid':   (0x0077C880, 0x00B7E280),
    'fail_loops':           (0x0077C8AC, 0x00B7E2AC),
    'get_neighbor_oob':     (0x0077C8F0, 0x00B7E2F0),
    'try_resize_room':      (0x0077C92C, 0x00B7E32C),
    'try_resize_endroom':   (0x0077C98C, 0x00B7E38C),
    'warn_not_found':       (0x00768AF0, 0x00B6A4F0),
    'place_room_shape':     (0x0077C867, 0x00B7E267),
    'invalid_connecting':   (0x0077C84E, 0x00B7E24E),
    'not_enough_deadends':  (0x0077C958, 0x00B7E358),
    'rooms_in_loops':       (0x0077C8D8, 0x00B7E2D8),
}

# Search .text section for references to these addresses
text_start = 0x400
text_end = 0x400 + 0x716200

print('=== References to LevelGenerator strings ===')
for name, (foff, ghidra) in sorted(key_strings.items(), key=lambda x: x[1][1]):
    packed = struct.pack('<I', ghidra)
    pos = text_start
    refs = []
    while pos < text_end:
        pos = data.find(packed, pos, text_end)
        if pos == -1:
            break
        ref_ghidra = 0x401000 + (pos - 0x400)
        refs.append(ref_ghidra)
        pos += 1

    end = data.find(b'\x00', foff)
    s = data[foff:end].decode('ascii', errors='replace')[:70]

    if refs:
        print(f'{name:25s} 0x{ghidra:08X} "{s}"')
        for r in refs:
            print(f'  -> referenced at 0x{r:08X}')
    else:
        print(f'{name:25s} 0x{ghidra:08X} "{s}" -- NO REFS')

# Now find function prologues near the refs
print()
print('=== Finding function boundaries ===')
all_refs = []
for name, (foff, ghidra) in key_strings.items():
    packed = struct.pack('<I', ghidra)
    pos = text_start
    while pos < text_end:
        pos = data.find(packed, pos, text_end)
        if pos == -1:
            break
        all_refs.append(0x401000 + (pos - 0x400))
        pos += 1

if not all_refs:
    print('No refs found!')
else:
    all_refs.sort()
    print(f'Total refs: {len(all_refs)}')
    print(f'Ref range: 0x{all_refs[0]:08X} - 0x{all_refs[-1]:08X}')

    # Find function prologues (push ebp; mov ebp, esp) in a wider range
    search_lo = 0x400 + (all_refs[0] - 0x401000) - 0x10000
    search_hi = 0x400 + (all_refs[-1] - 0x401000) + 0x1000
    prologue = b'\x55\x8b\xec'
    pos = search_lo
    funcs = []
    while pos < search_hi:
        pos = data.find(prologue, pos, search_hi)
        if pos == -1:
            break
        funcs.append(0x401000 + (pos - 0x400))
        pos += 1

    # Map refs to functions
    func_refs = {}
    for ref in all_refs:
        containing = None
        for f in funcs:
            if f <= ref:
                containing = f
            else:
                break
        if containing:
            func_refs.setdefault(containing, []).append(ref)

    print(f'\n{len(func_refs)} unique functions reference LevelGenerator strings:')
    for func_addr in sorted(func_refs):
        refs = func_refs[func_addr]
        ref_range = f'0x{refs[0]:08X}-0x{refs[-1]:08X}' if len(refs) > 1 else f'0x{refs[0]:08X}'
        print(f'  0x{func_addr:08X}: {len(refs):2d} refs ({ref_range}), size >= 0x{refs[-1]-func_addr:X}')
