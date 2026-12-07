import re
lines = open(r'docs/progress/pre/_c13_uniq.txt', encoding='utf-8').read().splitlines()
start, end = 0x56047f8, 0x5605ff4
ins = []
for l in lines:
    m = re.match(r'\s+([0-9a-f]{5,8})\s+(.*)', l)
    if not m: continue
    a = int(m.group(1), 16)
    if start <= a < end:
        ins.append((a, m.group(2).rstrip()))
runs, cur = [], [ins[0]]
for i in range(1, len(ins)):
    a, t = ins[i]
    pa = ins[i-1][0]
    if a - pa > 15:
        runs.append(cur); cur = []
    cur.append((a, t))
runs.append(cur)
with open(r'docs/progress/pre/_c13_runs.txt','w',encoding='utf-8') as f:
    for r in runs:
        f.write('// %#x..%#x\n' % (r[0][0], r[-1][0]))
        for a,t in r: f.write('%#x  %s\n' % (a,t))
        f.write('\n')
print('runs', len(runs))