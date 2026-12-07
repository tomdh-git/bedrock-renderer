import re
lines = open(r'docs/progress/pre/_c13_uniq.txt', encoding='utf-8').read().splitlines()
start, end = 0x56047f8, 0x5605ff4
ins = []
for l in lines:
    m = re.match(r'\s+([0-9a-f]{5,8})\s+(.*)', l)
    if not m:
        continue
    a = int(m.group(1), 16)
    if start <= a < end:
        t = re.sub(r'\s*;.*$', '', m.group(2)).rstrip()
        ins.append((a, t))
# split into contiguous runs using known x86 lengths from a linear decode is overkill;
# instead cite the whole chunk as one range and quote every instruction verbatim.
hdr = '// %#x..%#x' % (start, ins[-1][0])
body = '\n'.join('%#x  %s' % (a, t) for a, t in ins)
open(r'docs/progress/pre/_c13_block.txt', 'w', encoding='utf-8').write(hdr + '\n' + body + '\n')
print('wrote', len(ins))