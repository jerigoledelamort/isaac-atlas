import json

with open(r'C:\Users\egork\AppData\Local\Temp\koda\url-out\call_dcd8fa8718c34d4d95e5f9ba.txt', encoding='utf-8') as f:
    raw = f.read()

# Fix escaped backslashes in paths
fixed = raw.replace('\\', '\')
data = json.loads(fixed)

for item in data['tree']:
    p = item['path']
    if 'rooms/01.' in p and p.endswith('.xml'):
        print(f"path={p}  size={item['size']}  sha={item['sha']}")
