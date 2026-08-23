"""Examine the ARCH000 archive format used in Binding of Isaac .a files."""
import struct
import os

path = 'D:/Projects/isaac-atlas/research/original/resources/packed/rooms.a'
filesize = os.path.getsize(path)
print(f"File size: {filesize} bytes ({filesize/1024:.1f} KB)")

with open(path, 'rb') as f:
    header = f.read(512)

# Hex dump of first 256 bytes
print("\n=== Hex dump of first 256 bytes ===")
for i in range(0, min(256, len(header)), 16):
    hex_part = ' '.join(f'{b:02x}' for b in header[i:i+16])
    ascii_part = ''.join(chr(b) if 32 <= b < 127 else '.' for b in header[i:i+16])
    print(f'{i:04X}: {hex_part:48s}  {ascii_part}')

# Parse magic
magic = header[:8]
print(f"\n=== Header Analysis ===")
print(f"Magic bytes: {magic.hex()}")
print(f"Magic text: {magic.decode('ascii', errors='replace')}")

# Read uint32 values after magic
print(f"\nuint32 values starting at offset 8:")
for i in range(8, 80, 4):
    if i + 4 <= len(header):
        val = struct.unpack_from('<I', header, i)[0]
        print(f"  offset {i:3d} (0x{i:02X}): 0x{val:08X} ({val})")

# Look for patterns - maybe the archive has a file count or directory
# Try reading as: magic(8) + file_count(4) + entries
print(f"\n=== Trying to parse as directory ===")
if len(header) >= 12:
    possible_count = struct.unpack_from('<I', header, 8)[0]
    print(f"Possible file count at offset 8: {possible_count}")

# Search for common patterns in the header
print(f"\n=== Looking for null-terminated strings in first 512 bytes ===")
i = 0
while i < min(512, len(header)):
    if 32 <= header[i] < 127:
        end = header.find(b'\x00', i)
        if end == -1:
            break
        s = header[i:end].decode('ascii', errors='replace')
        if len(s) >= 3:
            print(f"  offset {i}: \"{s}\"")
        i = end + 1
    else:
        i += 1
