import re

path = r'src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp'
lines = open(path, encoding='utf-8').read().split('\n')

# locate function signature line and namespace end
start = next(i for i,l in enumerate(lines) if 'sub_bb4c2e0_chunk_c21_step(ChunkState' in l)
end = next(i for i in range(len(lines)-1,-1,-1) if lines[i].strip().startswith('}} // namespace'))

decl_re = re.compile(r'^(\s*)(std::uint\d+_t|void\s*\*|__m128|int|unsigned|char|float|double)\s+(\w+)\s*(=|;)')

# first pass: compute depth per line, collect function-scope (depth==1) decls
depth = 1
func_decls = []  # (idx, type, name, has_init)
depths = [0]*len(lines)
for i in range(start+1, end):
    l = lines[i]
    m = decl_re.match(l)
    if m and depth == 1:
        func_decls.append((i, m.group(2).strip(), m.group(3), m.group(4)=='='))
    depths[i] = depth
    depth += l.count('{') - l.count('}')

TOP_LINE = 283  # 1-based; decls at or before this are the pre-hoisted top locals
top_names = {'dl','r8','rcx_int','rdx_addr_340','rbp'}

hoisted = []      # ordered unique (type,name)
seen = set(top_names)
for idx,t,n,hasinit in func_decls:
    if idx+1 <= TOP_LINE:
        continue
    if n in seen:
        continue
    seen.add(n)
    hoisted.append((t,n))

# second pass: convert in-body function-scope decls (idx+1 > TOP_LINE) to assignments / remove bare
for idx,t,n,hasinit in func_decls:
    if idx+1 <= TOP_LINE:
        continue
    l = lines[idx]
    m = decl_re.match(l)
    indent = m.group(1)
    if hasinit:
        # Type name = expr;  ->  name = expr;   (keep the name, drop only the type)
        rest = l[m.end(1):]  # from after indent
        rest = re.sub(r'^(std::uint\d+_t|void\s*\*|__m128|int|unsigned|char|float|double)\s+', '', rest)
        lines[idx] = indent + rest
    else:
        # bare 'Type name;' -> remove (blank)
        lines[idx] = ''

# build hoist block, grouped by type
from collections import OrderedDict
bytype = OrderedDict()
for t,n in hoisted:
    bytype.setdefault(t, []).append(n)

block = []
block.append('    // Function-scope locals hoisted above all gotos (MSVC C2362: a goto must')
block.append('    // not jump past an initialized local). Assigned in-place below.')
for t,names in bytype.items():
    if t == 'void*':
        decls = ', '.join('*' + n for n in names)
        block.append('    void %s;' % decls)
    else:
        decls = ', '.join(names)
        block.append('    %s %s;' % (t, decls))

# insert after rbp line (index start+1 .. ; rbp is at line 283 -> index 282)
insert_at = 283  # 0-based index = line 283 (1-based) -> insert after it
# find rbp index precisely
rbp_idx = next(i for i,l in enumerate(lines) if re.match(r'^\s*auto rbp\b', l))
insert_at = rbp_idx+1

new = lines[:insert_at] + block + lines[insert_at:]
open(path,'w',encoding='utf-8').write('\n'.join(new))
print('hoisted', len(hoisted), 'unique names across', len(bytype), 'types')
print('inserted block after line', insert_at)
for t,names in bytype.items():
    print('  ', t, len(names))