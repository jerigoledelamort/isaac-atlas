"""Parse ARCH000 archive format from Binding of Isaac.
Based on decompilation of ArchivedFile::refill_buffer and community research."""
import struct
import os
import zlib

ARCHIVE_PATH = 'D:/Projects/isaac-atlas/research/original/resources/packed/rooms.a'

with open(ARCHIVE_PATH, 'rb') as f:
    data = f.read()

print(f"File size: {len(data)} bytes ({len(data)/1024:.1f} KB)")
print(f"Magic: {data[:8]}")

# After the 8-byte magic, the archive has a header.
# Let's try different interpretations of the bytes after magic.
# From the decompilation, refill_buffer reads chunks of 0x400 (1024) bytes.
# The compression type is stored at offset+4 of the archive entry.

# Let's look at what's right after the magic
after_magic = data[8:]
print(f"\nFirst 32 bytes after magic:")
for i in range(0, 32, 4):
    val = struct.unpack_from('<I', after_magic, i)[0]
    print(f"  +{8+i:3d}: 0x{val:08X} ({val})")

# The refill_buffer function checks *(char*)(entry + 4) for compression type.
# Let's try: maybe the header is:
# magic(8) + num_files(4) + file_table(num_files * entry_size)
# Or maybe: magic(8) + header_data + file_entries

# Let's try to find patterns by looking for compression type bytes (0, 1, 2, 5)
# In the refill_buffer, the compression type is at offset +4 of the file entry.
# The archive might have a directory at the start.

# Let's try reading as: magic(8) + offset_to_directory(4) + ...
# Or: magic(8) + directory_size(4) + directory_data + file_data

# Let's look at a larger window
print(f"\nBytes 8-72 (as uint32):")
for i in range(0, 64, 4):
    val = struct.unpack_from('<I', data, 8 + i)[0]
    print(f"  offset {8+i:3d}: 0x{val:08X} ({val})")

# Let's try another approach: search for recognizable patterns
# in the file that might indicate file boundaries.
# LZW chunks start with a 4-byte size, MiniZ chunks too.
# Type 0 (uncompressed XOR) reads 0x400 byte chunks.

# Let's try: maybe the first 4 bytes after magic are the number of files
# or the offset to the file table
val1 = struct.unpack_from('<I', data, 8)[0]
val2 = struct.unpack_from('<I', data, 12)[0]
print(f"\nPossible interpretations of offset 8:")
print(f"  As uint32: {val1} (0x{val1:08X})")
print(f"  As 2x uint16: {val1 & 0xFFFF}, {val1 >> 16}")
print(f"  As 4x uint8: {data[8]}, {data[9]}, {data[10]}, {data[11]}")

# Try: maybe offset 8 = data start, and there's a hash table somewhere
# Let's look for a region of mostly-zero or structured data that could be a directory
print(f"\nSearching for potential directory structures...")
# A directory might have sequential offsets or sizes
# Let's scan for regions with small uint32 values that could be offsets
for scan_start in range(8, min(len(data), 0x1000), 4):
    vals = [struct.unpack_from('<I', data, scan_start + i*4)[0] for i in range(4)]
    # Check if these look like sequential offsets or sizes
    if all(0 < v < len(data) for v in vals):
        diffs = [vals[i+1] - vals[i] for i in range(3)]
        if all(0 < d < 0x10000 for d in diffs):
            print(f"  Potential directory at offset {scan_start}: {[f'0x{v:08X}' for v in vals]}, diffs={[d for d in diffs]}")
            # Show more context
            for i in range(8):
                v = struct.unpack_from('<I', data, scan_start + i*4)[0]
                print(f"    +{i*4}: 0x{v:08X} ({v})")
            break

# Try decompressing the first chunk after magic
# If the first byte after magic is a compression type...
# From decompilation: the file entry has compression type at offset +4
# Let's try: magic(8) + compression_type(1) + data...
print(f"\nTrying to interpret as: magic(8) + type(1) + data...")
comp_type = data[8]
print(f"  Compression type at offset 8: {comp_type}")

# Try: magic(8) + first_file_data
# where first_file_data starts with a 4-byte size (for LZW/MiniZ)
first_size = struct.unpack_from('<I', data, 8)[0]
print(f"\n  First 4 bytes as size: {first_size} (0x{first_size:08X})")
if first_size <= 0x7FF:
    print(f"    -> Could be LZW size ({first_size} bytes)")
    # Try LZW decompress
elif first_size & 0x80000000:
    real_size = first_size & 0x7FFFFFFF
    print(f"    -> Could be MiniZ size ({real_size} bytes, with flag)")

# Let's try a completely different approach: look for the archive file table
# by searching for the djb2 hash function usage
# The archive likely stores files indexed by hash
# Let's look for a hash table structure: array of (hash, offset, size) entries

# Actually, let me try to just decompress from offset 8 with different methods
print(f"\nTrying zlib decompress from offset 8...")
try:
    result = zlib.decompress(data[8:8+1024])
    print(f"  Success! Decompressed {len(result)} bytes")
    print(f"  First 64 bytes: {result[:64].hex()}")
    print(f"  As text: {result[:64].decode('ascii', errors='replace')}")
except Exception as e:
    print(f"  Failed: {e}")

# Try from offset 9 (skip 1 byte type)
print(f"\nTrying zlib decompress from offset 9...")
try:
    result = zlib.decompress(data[9:9+1024])
    print(f"  Success! Decompressed {len(result)} bytes")
except Exception as e:
    print(f"  Failed: {e}")

# Try from offset 12 (skip 4 bytes)
print(f"\nTrying zlib decompress from offset 12...")
try:
    result = zlib.decompress(data[12:12+1024])
    print(f"  Success! Decompressed {len(result)} bytes")
except Exception as e:
    print(f"  Failed: {e}")

# Try from offset 13
print(f"\nTrying zlib decompress from offset 13...")
try:
    result = zlib.decompress(data[13:13+1024])
    print(f"  Success! Decompressed {len(result)} bytes")
except Exception as e:
    print(f"  Failed: {e}")
