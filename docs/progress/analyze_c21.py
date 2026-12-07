import re, collections

path = r'src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp'
lines = open(path, encoding='utf-8').read().split('\n')

# find function body start: line with 'sub_bb4c2e0_chunk_c21_step(ChunkState'
start = None
for i,l in enumerate(lines):
    if 'sub_bb4c2e0_chunk_c21_step(ChunkState' in l:
        start = i
        break
# body begins after the '{' (same line or next)
# find matching end: last '}' before '} } // namespace'
end = None
for i in range(len(lines)-1, -1, -1):
    if lines[i].strip().startswith('}} // namespace'):
        end = i
        break
print('func start line', start+1, 'ns end', end+1)

# walk body, track brace depth, collect declarations at depth 1 (function scope)
depth = 1  # we are inside the function's opening '{' on the start line
decl_re = re.compile(r'^(\s*)(std::uint\d+_t|void\s*\*|__m128|int|unsigned|char|float|double|auto)\s+(\w+)\s*(=|;)')
func_scope = []   # (name, type, line)
all_decls = []
forl = []
for i in range(start+1, end):
    l = lines[i]
    if re.search(r'\bfor\s*\(', l):
        forl.append((i+1, l.strip()))
    m = decl_re.match(l)
    if m:
        all_decls.append((i+1, m.group(2).strip(), m.group(3), l.strip()))
        if depth == 1:
            func_scope.append((i+1, m.group(2).strip(), m.group(3)))
    depth += l.count('{') - l.count('}')

print('for-loops:', len(forl))
for x in forl[:10]: print('  FOR', x)

print('func-scope decls (depth1):', len(func_scope))
# detect name->types collisions across ALL decls
byname = collections.defaultdict(set)
for ln,t,n,txt in all_decls:
    byname[n].add(t)
coll = {n:ts for n,ts in byname.items() if len(ts)>1}
print('name/type collisions:', len(coll))
for n,ts in sorted(coll.items()): print('  COLL', n, ts)

# names declared both at func scope and inner (shadowing)
fs_names = {n for _,_,n in func_scope}
inner_names = {n for ln,t,n,txt in all_decls if n in fs_names and ln not in {x[0] for x in func_scope}}
print('func-scope names also redeclared inner:', sorted(inner_names))

# print all func-scope decls
print('--- func-scope decls ---')
for x in func_scope: print(x)