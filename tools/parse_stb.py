"""Parse STB (room data) format from Binding of Isaac."""
import struct

path = 'D:/Projects/isaac-atlas/research/generation/01.basement.stb'
with open(path, 'rb') as f:
    data = f.read()

print(f"File size: {len(data)} bytes")
print(f"Magic: {data[:4]}")

# Parse header
magic = data[:4]
# After magic: uint32 version? uint32 num_rooms?
val1 = struct.unpack_from('<I', data, 4)[0]  # 0x049D = 1177
val2 = struct.unpack_from('<I', data, 8)[0]  # 1
val3 = struct.unpack_from('<I', data, 12)[0]  # 0
val4 = struct.unpack_from('<I', data, 16)[0]  # 0
val5 = struct.unpack_from('<I', data, 20)[0]  # 1

print(f"\nHeader values:")
print(f"  offset  4: {val1} (0x{val1:08X}) - possibly num_rooms or version")
print(f"  offset  8: {val2} (0x{val2:08X})")
print(f"  offset 12: {val3} (0x{val3:08X})")
print(f"  offset 16: {val4} (0x{val4:08X})")
print(f"  offset 20: {val5} (0x{val5:08X})")

# 0x049D = 1177 - could be number of rooms
# Let's look at the data after the header
print(f"\nHex dump of bytes 4-128:")
for i in range(4, min(128, len(data)), 16):
    hex_part = ' '.join(f'{data[j]:02x}' for j in range(i, min(i+16, len(data))))
    ascii_part = ''.join(chr(data[j]) if 32 <= data[j] < 127 else '.' for j in range(i, min(i+16, len(data))))
    print(f'  {i:04X}: {hex_part:48s}  {ascii_part}')

# STB1 format: likely has a header with room count, then room descriptors
# Let's check if val1 (1177) could be room count
# Each room would be ~553404/1177 = ~470 bytes average - reasonable for room data

# Let's look for patterns. The float at offset 24 is 0x3F800000 = 1.0
float_val = struct.unpack_from('<f', data, 24)[0]
print(f"\nFloat at offset 24: {float_val}")

# After that, we see: 0d 07 01 04 16 00 06 00 ff ff ...
# 0x0D = 13 (grid width?), 0x07 = 7
# This could be the start of room data

# Let's try to understand the structure by looking at the first room entry
# If header is 24 bytes (STB1 + 5 uint32s), then room data starts at offset 24
# But the float at offset 24 suggests the header might be different

# Let's try: magic(4) + version(4) + num_rooms(4) + padding(12) + data
# version = 0x049D = 1177? No, that's too high for a version

# Or: magic(4) + num_rooms(4) + version(4) + ...
# num_rooms = 1177, version = 1

print(f"\n=== Trying: magic(4) + num_rooms(4) + version(4) + ... ===")
print(f"  num_rooms = {val1}")
print(f"  version = {val2}")

# Look at the data starting from different offsets
for start in [12, 16, 20, 24, 28]:
    print(f"\n  From offset {start}:")
    for i in range(start, min(start + 32, len(data)), 4):
        val = struct.unpack_from('<I', data, i)[0]
        fval = struct.unpack_from('<f', data, i)[0]
        print(f"    +{i}: uint32={val} (0x{val:08X})  float={fval:.4f}")

# Search for the STB format documentation or patterns
# The bytes 0d 07 at offset 28 look like grid dimensions (13x7?)
# In Isaac, rooms are on a 13x7 grid internally
print(f"\n=== Possible room dimensions at offset 28 ===")
b28 = data[28]
b29 = data[29]
print(f"  byte 28: {b28} (0x{b28:02X}) - could be width (13)")
print(f"  byte 29: {b29} (0x{b29:02X}) - could be height (7)")
