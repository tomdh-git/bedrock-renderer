# sub_bc5e1f0

## Reversed source (complete)

See src/client/features/render/native/bgfx/sub_bc5e1f0.cpp for the complete lifted source.

### Instruction-by-instruction mapping

**0xbc5e1f0..0xbc5e211** — Prologue + initial call
```cpp
// 0xbc5e1f0  push rbp
// 0xbc5e1f1  push r15
// 0xbc5e1f3  push r14
// 0xbc5e1f5  push r12
// 0xbc5e1f7  push rsi
// 0xbc5e1f8  push rdi
// 0xbc5e1f9  push rbx
// 0xbc5e1fa  sub rsp, 0x40
// 0xbc5e1fe  lea rbp, [rsp+0x40]
// 0xbc5e203  mov qword ptr [rbp-8], 0xFFFFFFFFFFFFFFFE
// 0xbc5e20b  mov rdi, rdx
// 0xbc5e20e  mov rsi, rcx
// 0xbc5e211  call 0xBC5DFE0      ; sub_bc5dfe0(a0)
```
Calls: `0xbc5e211  call bc5dfe0`

**0xbc5e216..0xbc5e22f** — Load src vector, check empty
```cpp
// 0xbc5e216  mov rax, [rdi+8]           ; src_vec_base = *(a1+0x8)
// 0xbc5e21a  mov rdi, [rax+8]           ; src_begin = *(src_vec_base+0x8)
// 0xbc5e21e  mov r12, [rax+0x10]        ; src_end = *(src_vec_base+0x10)
// 0xbc5e222  cmp rdi, r12
// 0xbc5e225  je 0xBC5E311               ; if (src_begin == src_end) goto exit
// 0xbc5e22b  lea rbx, [rbp-0x18]        ; rbx = &stack_var
// 0xbc5e22f  jmp short 0xBC5E25B        ; goto loop_condition_check
// 0xbc5e231  nop dword ptr [rax+rax+0x0]
```

**0xbc5e240..0xbc5e24e** — Grow path (from capacity check)
```cpp
// 0xbc5e240  mov rcx, r14               ; rcx = dst_vec_base
// 0xbc5e243  mov rdx, r15               ; rdx = dst_end
// 0xbc5e246  mov r8, rdi                ; r8 = src_elem
// 0xbc5e249  call 0xBC5E700             ; sub_bc5e700(dst_vec_base, dst_end, src_elem)
```
Calls: `0xbc5e249  call bc5e700`

**0xbc5e24e..0xbc5e25b** — Advance src element, check end
```cpp
// 0xbc5e24e  add rdi, 0x48              ; src_elem += 0x48
// 0xbc5e252  cmp rdi, r12
// 0xbc5e255  je 0xBC5E311               ; if (src_elem == src_end) goto exit
```

**0xbc5e25b..0xbc5e26a** — Reload dst vector, check dst empty
```cpp
// 0xbc5e25b  mov r14, [rsi+8]           ; dst_vec_base = *(a0+0x8)
// 0xbc5e25f  mov rax, [r14+8]           ; dst_begin = *(dst_vec_base+0x8)
// 0xbc5e263  mov r15, [r14+0x10]        ; dst_end = *(dst_vec_base+0x10)
// 0xbc5e267  cmp rax, r15
// 0xbc5e26a  je short 0xBC5E2C0         ; if (dst_begin == dst_end) goto copy_new_element
```

**0xbc5e26c..0xbc5e273** — Load src tag, branch on 0xFF
```cpp
// 0xbc5e26c  movzx ecx, byte ptr [rdi+8] ; src_tag = src_elem[0x8]
// 0xbc5e270  cmp cl, 0xFF
// 0xbc5e273  jne short 0xBC5E2A9        ; if (src_tag != 0xFF) goto compare_tag_ptr
```

**0xbc5e280..0xbc5e2b6** — Tag 0xFF path: scan dst for 0xFF tag
```cpp
// 0xbc5e280  cmp byte ptr [rax+8], 0xFF
// 0xbc5e284  je short 0xBC5E2B6
// 0xbc5e286  add rax, 0x48
// 0xbc5e28a  cmp rax, r15
// 0xbc5e28d  jne short 0xBC5E280
// 0xbc5e28f  jmp short 0xBC5E2C0
```

**0xbc5e2a9..0xbc5e2b6** — Non-0xFF path: scan dst for matching tag + pointer
```cpp
// 0xbc5e2a9  cmp [rax+8], cl
// 0xbc5e2ac  jne short 0xBC5E2A0
// 0xbc5e2ae  mov rdx, [rax]
// 0xbc5e2b1  cmp rdx, [rdi]
// 0xbc5e2b4  jne short 0xBC5E2A0
// 0xbc5e2b6  cmp rax, r15
// 0xbc5e2b9  jne short 0xBC5E24E       ; if (dst_elem != dst_end) goto advance_src
```

**0xbc5e2c0..0xbc5e2c4** — Capacity check
```cpp
// 0xbc5e2c0  cmp r15, [r14+0x18]
// 0xbc5e2c4  je 0xBC5E240              ; if (dst_end == dst_cap) goto grow
```

**0xbc5e2ca..0xbc5e30c** — Copy new element, call sub_bc5e9f0, advance
```cpp
// 0xbc5e2ca  movups xmm0, [rdi]
// 0xbc5e2cd  movups [r15], xmm0        ; copy 16 bytes
// 0xbc5e2d1  lea rax, [r15+0x10]
// 0xbc5e2d5  lea r8, [rdi+0x10]
// 0xbc5e2d9  mov byte ptr [r15+0x30], 0xFF
// 0xbc5e2de  mov [rbp-0x10], rax
// 0xbc5e2e2  mov [rbp-0x18], rax
// 0xbc5e2e6  movsx rcx, byte ptr [rdi+0x30]
// 0xbc5e2eb  inc rcx
// 0xbc5e2ee  mov rdx, rbx
// 0xbc5e2f1  call 0xBC5E9F0            ; sub_bc5e9f0(index, &stack_var, src_elem+0x10)
```
Calls: `0xbc5e2f1  call bc5e9f0`

```cpp
// 0xbc5e2f6  nop
// 0xbc5e2f7  movzx eax, byte ptr [rdi+0x40]
// 0xbc5e2fb  mov [r15+0x40], al
// 0xbc5e2ff  mov rax, [rdi+0x38]
// 0xbc5e303  mov [r15+0x38], rax
// 0xbc5e307  add qword ptr [r14+0x10], 0x48
// 0xbc5e30c  jmp 0xBC5E24E
```

**0xbc5e311..0xbc5e31f** — Epilogue
```cpp
// 0xbc5e311  add rsp, 0x40
// 0xbc5e315  pop rbx
// 0xbc5e316  pop rdi
// 0xbc5e317  pop rsi
// 0xbc5e318  pop r12
// 0xbc5e31a  pop r14
// 0xbc5e31c  pop r15
// 0xbc5e31e  pop rbp
// 0xbc5e31f  ret
```

## Function details

- RVA: 0xbc5e1f0
- Size: 0x130 (304 bytes)
- Name: sub_bc5e1f0
- Callees: sub_bc5dfe0 (0xbc5dfe0), sub_bc5e700 (0xbc5e700), sub_bc5e9f0 (0xbc5e9f0)

### Signature
```cpp
void sub_bc5e1f0(void* a0, void* a1); // RCX = a0 (dst container), RDX = a1 (src container)
```

### Register map
| Register | At entry | After prologue | Purpose |
|----------|----------|----------------|---------|
| RCX      | a0       | saved in RSI   | dst container |
| RDX      | a1       | saved in RDI   | src container |
| RSI      | —        | a0             | dst container |
| RDI      | —        | a1             | src container / src_begin / src_elem |
| R12      | —        | src_end        | src vector end |
| R14      | —        | dst_vec_base   | dst vector base pointer |
| R15      | —        | dst_end        | dst vector end pointer |
| RBX      | —        | &stack_var     | pointer to stack slot for sub_bc5e9f0 |
| RBP      | —        | frame base     | stack frame |

### Struct layout used
- Container at a0/a1: vector-like at +0x8 (begin=+0x8, end=+0x10, capacity=+0x18)
- Element size: 0x48 bytes
- Element fields: +0x00 (pointer), +0x08 (tag byte), +0x30 (index byte), +0x38 (pointer), +0x40 (byte)

### Call details
| Call RVA | Target | Args (registers) | Notes |
|----------|--------|------------------|-------|
| 0xbc5e211 | sub_bc5dfe0 | RCX=a0 | 1 arg (ABI: a0) |
| 0xbc5e249 | sub_bc5e700 | RCX=dst_vec_base, RDX=dst_end, R8=src_elem | 3 args (ABI: a0,a1,a2) |
| 0xbc5e2f1 | sub_bc5e9f0 | RCX=index, RDX=&stack_var, R8=src_elem+0x10 | 3 args (ABI: a0,a1,a2) |

### Ownership / threading
- Reads/writes container objects passed by caller; no internal allocation.
- No thread synchronization visible; assumes caller provides exclusive access.

### Verification
- liftcheck: LIFTCHECK OK 0xbc5e1f0 (instruction coverage 100%, all calls quoted, verify_oc mismatch=0)
- gate: GATE OK 0xBC5E1F0
- equiv: SAME (cov 83%, inputs 0/8 wide guided 2) — note: guided inputs did not exercise copy/grow paths
