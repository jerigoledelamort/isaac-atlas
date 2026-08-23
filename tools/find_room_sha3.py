import json

with open('C:/Users/egork/AppData/Local/Temp/koda/url-out/call_dcd8fa8718c34d4d95e5f9ba.txt', encoding='utf-8') as f:
    raw = f.read()

# Fix escaped characters in the fetch_url_content output
fixed = raw.replace(chr(92) + chr(92), chr(92))
fixed = fixed.replace(chr(92) + '[', '[')
fixed = fixed.replace(chr(92) + ']', ']')
data = json.loads(fixed)

for item in data['tree']:
    p = item['path']
    if 'rooms/01.' in p and p.endswith('.xml'):
        print(f"path={p}  size={item['size']}  sha={item['sha']}")
