import re

path = r'src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp'
lines = open(path, encoding='utf-8').read().split('\n')

# ---- 1. replace forward declaration block (drop eea6040, rename to sub_<hex>, add dispatch_fn) ----
old_block = [
    'void boundary_sub_eea6040(void* rcx, std::uint8_t dl);',
    'void boundary_sub_e93b480(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);',
    'void boundary_sub_56894c0(void* rcx, void* rdx);',
    'void boundary_sub_eec6de0(void* rcx, void* rdx, void* r8);',
    'void boundary_sub_eec6ec0(void* rcx, void* rdx, void* r8);',
    'void boundary_sub_5689800(void* rcx, void* rdx, void* r8, void* r9);',
    'void boundary_sub_76a8a0(void* rcx, void* rdx);',
    'void boundary_sub_655cea0(void* rcx);',
    'void boundary_sub_9d6d0(void* rcx, void* rdx, void* r8);',
]
new_block = [
    'extern "C" void sub_e93b480(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);',
    'extern "C" void sub_56894c0(void* rcx, void* rdx);',
    'extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);',
    'extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);',
    'extern "C" void sub_5689800(void* rcx, void* rdx, void* r8, void* r9);',
    'extern "C" void sub_76a8a0(void* rcx, void* rdx);',
    'extern "C" void sub_655cea0(void* rcx);',
    'extern "C" void sub_9d6d0(void* rcx, void* rdx, void* r8);',
    'using dispatch_fn = void(*)(void*, std::uint8_t);',
]
text = '\n'.join(lines)
joined_old = '\n'.join(old_block)
joined_new = '\n'.join(new_block)
if text.count(joined_old) == 1:
    text = text.replace(joined_old, joined_new)
elif joined_new not in text:
    raise SystemExit(f'forward block neither old nor new present: old={text.count(joined_old)}')

# ---- 2. rename non-eea6040 boundary calls to sub_<hex> ----
call_repls = [
    ('boundary_sub_eec6de0(', 'sub_eec6de0(', 4),
    ('boundary_sub_56894c0(', 'sub_56894c0(', 1),
    ('boundary_sub_eec6ec0(', 'sub_eec6ec0(', 1),
    ('boundary_sub_5689800(', 'sub_5689800(', 1),
    ('boundary_sub_76a8a0(', 'sub_76a8a0(', 2),
    ('boundary_sub_655cea0(', 'sub_655cea0(', 3),
    ('boundary_sub_9d6d0(', 'sub_9d6d0(', 1),
    ('boundary_sub_e93b480(', 'sub_e93b480(', 2),
]
for old, new, exp in call_repls:
    n = text.count(old)
    assert n == exp, f'{old}: got {n} exp {exp}'
    text = text.replace(old, new)

# ---- 3. eea6040 guarded-indirect calls -> dispatch through rax ----
eea_repls = [
    ('boundary_sub_eea6040(rcx, static_cast<std::uint8_t>(dl));',
     'reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, static_cast<std::uint8_t>(dl));', 11),
    ('boundary_sub_eea6040(rcx_928, static_cast<std::uint8_t>(dl));',
     'reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx_928, static_cast<std::uint8_t>(dl));', 1),
    ('boundary_sub_eea6040(rcx_928, dl);',
     'reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx_928, dl);', 1),
    ('boundary_sub_eea6040(rcx, dl);',
     'reinterpret_cast<dispatch_fn>(reinterpret_cast<void*>(rax))(rcx, dl);', 3),
]
for old, new, exp in eea_repls:
    n = text.count(old)
    assert n == exp, f'eea {old}: got {n} exp {exp}'
    text = text.replace(old, new)

open(path, 'w', encoding='utf-8').write(text)
print('OK fix3 applied')