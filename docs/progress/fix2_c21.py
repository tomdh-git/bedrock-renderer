import re

path = r'src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp'
lines = open(path, encoding='utf-8').read().split('\n')

# ---- 1. add missing constants after kChunkC21Slot660Offset definition ----
anchor = None
for i,l in enumerate(lines):
    if 'kChunkC21Slot660Offset' in l and 'constexpr' in l:
        anchor = i
        break
assert anchor is not None, 'anchor 660 not found'
indent = re.match(r'^(\s*)', lines[anchor]).group(1)
lines[anchor+1:anchor+1] = [
    indent + 'constexpr std::uint64_t kChunkC21Slot650Offset = 0x650;',
    indent + 'constexpr std::uint64_t kChunkC21Slot608Offset = 0x608;',
]

# ---- 2. line-based exact-strip replacements (preserve indent) ----
# map: stripped_old -> stripped_new ; expected count
repls = {
 'rdx = reinterpret_cast<void*>(rax + 1);': ('rdx = rax + 1;', 9),
 'rdx = reinterpret_cast<void*>(rax);': ('rdx = rax;', 9),
 'rdx = reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx) | kChunkC21SsoCapacity);':
     ('rdx = static_cast<std::uintptr_t>(rdx) | kChunkC21SsoCapacity;', 1),
 'rdx = rbx;': ('rdx = reinterpret_cast<std::uintptr_t>(rbx);', 2),
 'rdx = rdi_addr_cd0;': ('rdx = reinterpret_cast<std::uintptr_t>(rdi_addr_cd0);', 1),
 'rdx = *reinterpret_cast<void**>(rbp + kChunkC21SlotC00Offset);':
     ('rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotC00Offset));', 1),
 'rdx = *reinterpret_cast<void**>(rbp + kChunkC21SlotCC0Offset);':
     ('rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotCC0Offset));', 3),
 'r8 = *reinterpret_cast<void**>(rbp + kChunkC21SlotBF0Offset);':
     ('r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotBF0Offset));', 1),
 'r8 = *reinterpret_cast<void**>(rbp + kChunkC21SlotCB0Offset);':
     ('r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotCB0Offset));', 1),
 '*reinterpret_cast<void**>(rbp + kChunkC21SlotC90Offset) = r8;':
     ('*reinterpret_cast<void**>(rbp + kChunkC21SlotC90Offset) = reinterpret_cast<void*>(r8);', 1),
 '*reinterpret_cast<void**>(rbp + kChunkC21SlotC50Offset) = rdx;':
     ('*reinterpret_cast<void**>(rbp + kChunkC21SlotC50Offset) = reinterpret_cast<void*>(rdx);', 1),
 'rcx = rdx;': ('rcx = reinterpret_cast<void*>(rdx);', 1),
 'sub_56a01f0(rcx, rdx_addr_340, reinterpret_cast<void*>(r8d));':
     ('sub_56a01f0(rcx, rdx_addr_340, static_cast<std::uint32_t>(r8d));', 1),
 'boundary_sub_eec6de0(rcx, rdx, r8);':
     ('boundary_sub_eec6de0(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));', 3),
 'boundary_sub_eec6de0(rcx_addr_b50, rdx, r8);':
     ('boundary_sub_eec6de0(rcx_addr_b50, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));', 1),
 'boundary_sub_5689800(rcx, rdx, r8, reinterpret_cast<void*>(r9d));':
     ('boundary_sub_5689800(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9d));', 1),
 'boundary_sub_eec6ec0(rcx, rdx, r8);':
     ('boundary_sub_eec6ec0(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));', 1),
}

counts = {k:0 for k in repls}
for i,l in enumerate(lines):
    s = l.strip()
    if s in repls:
        new,exp = repls[s]
        ind = re.match(r'^(\s*)', l).group(1)
        lines[i] = ind + new
        counts[s]+=1

bad = {k:(counts[k],v[1]) for k,v in repls.items() if counts[k]!=v[1]}
if bad:
    print('COUNT MISMATCH:')
    for k,(got,exp) in bad.items(): print('  got',got,'exp',exp,'::',k)
    raise SystemExit(1)

# ---- 3. global: reinterpret_cast<std::uintptr_t>(r8) -> static_cast (r8 is uint64) ----
txt = '\n'.join(lines)
n = txt.count('reinterpret_cast<std::uintptr_t>(r8)')
txt = txt.replace('reinterpret_cast<std::uintptr_t>(r8)', 'static_cast<std::uintptr_t>(r8)')
print('global r8 casts fixed:', n)

open(path,'w',encoding='utf-8').write(txt)
print('OK all replacements applied')