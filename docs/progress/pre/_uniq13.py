import re, sys
lines = open(sys.argv[1], encoding="utf-8", errors="replace").read().splitlines()
start = int(sys.argv[2], 16)
end = int(sys.argv[3], 16)
seen = set()
out = []
for l in lines:
    m = re.match(r"\s+([0-9a-f]{5,8})\s+(.*)", l)
    if not m:
        continue
    a = int(m.group(1), 16)
    if start <= a < end and a not in seen:
        seen.add(a)
        out.append(l.rstrip())
out.sort(key=lambda s: int(s.split()[0], 16))
with open(sys.argv[4], "w", encoding="utf-8") as f:
    f.write("\n".join(out) + "\n")
print("unique", len(out), "first", out[0].split()[0] if out else None, "last", out[-1].split()[0] if out else None)