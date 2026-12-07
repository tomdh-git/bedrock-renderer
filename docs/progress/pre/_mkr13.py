import re
lines = open(r'docs/progress/pre/_c13_quotes.txt', encoding='utf-8').read().splitlines()
out = []
for l in lines:
    # strip trailing whitespace and rdis annotations after the instruction text
    s = l.rstrip()
    out.append(s)
# group into cited ranges: break when address gap > 0
ranges = []
cur = []
prev = None
for s in out:
    a = int(s.split()[0], 16)
    if prev is not None and a != prev:
        ranges.append(cur)
        cur = []
    cur.append(s)
    prev = a + 1
if cur:
    ranges.append(cur)
with open(r'docs/progress/pre/_c13_ranges.txt', 'w', encoding='utf-8') as f:
    for r in ranges:
        f.write('// %s..%s\n' % (r[0].split()[0], r[-1].split()[0]))
        for s in r:
            f.write(s + '\n')
        f.write('\n')
print('ranges', len(ranges))