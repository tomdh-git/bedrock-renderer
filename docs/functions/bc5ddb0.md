# sub_bc5ddb0 (0xbc5ddb0, size 0xec, depth 1, D0, bgfx)

## Signature

```cpp
void sub_bc5ddb0(void* a0, void* a1, void* a2, std::uint32_t a3);
```

- Calling convention: x64 Microsoft ABI
- RCX = a0 (frame graph state object)
- RDX = a1 (ptr to match structure, +0x00 = void* ptr)
- R8  = a2 (ptr to chain: +0x00 = next ptr, +0x18 = ptr to uint16)
- R9  = a3 (flags, low byte shifted into element f10)
- Return: void

## Register/Argument Map

| Reg | Name | Meaning |
|-----|------|---------|
| RCX | a0   | Frame graph state; +0x08 = sub_567bce0_vector* |
| RDX | a1   | Match key; +0x00 = void* ptr compared to element.ptr |
| R8  | a2   | Chain head; dereferenced for 16-bit payload |
| R9D | a3   | Flags; low byte used in element f10 |

## Reversed source (complete)

### 0xbc5ddb0..0xbc5ddd6: Prologue and sub_bc5dc40 call
```asm
0xbc5ddb0  push rbp
0xbc5ddb1  push r14
0xbc5ddb3  push rsi
0xbc5ddb4  push rdi
0xbc5ddb5  push rbx
0xbc5ddb6  sub rsp,0x70
0xbc5ddba  lea rbp,[rsp+0x70]
0xbc5ddbf  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
0xbc5ddc7  mov ebx,r9d
0xbc5ddca  mov r14,r8
0xbc5ddcd  mov rsi,rdx
0xbc5ddd0  mov rdi,rcx
0xbc5ddd3  xor r8d,r8d
0xbc5ddd6  call 0xBC5DC40
```
```cpp
sub_bc5dc40(a0, a1, 0);
```

### 0xbc5dddb..0xbc5ddf4: Read 16-bit value from a2 chain
```asm
0xbc5dddb  mov rcx,[r14]
0xbc5ddde  mov eax,0xFFFF
0xbc5dde3  test rcx,rcx
0xbc5dde6  je short 0xBC5DDF4
0xbc5dde8  mov rcx,[rcx+0x18]
0xbc5ddec  test rcx,rcx
0xbc5ddef  je short 0xBC5DDF4
0xbc5ddf1  movzx eax,word ptr [rcx]
```
```cpp
void* p = *(void**)a2;
std::uint16_t w = 0xFFFF;
if (p) {
    void* q = *(void**)((char*)p + 0x18);
    if (q) w = *(std::uint16_t*)q;
}
```

### 0xbc5ddf4..0xbc5de2a: Build source element, load vector pointers
```asm
0xbc5ddf4  mov rcx,[rdi+8]
0xbc5ddf8  mov rdx,[rsi]
0xbc5ddfb  mov [rbp-0x50],rdx
0xbc5ddff  mov byte ptr [rbp-0x48],0
0xbc5de03  movzx r8d,bl
0xbc5de07  shl r8d,0x10
0xbc5de0b  or r8d,eax
0xbc5de0e  mov [rbp-0x40],r8d
0xbc5de12  mov byte ptr [rbp-0x20],5
0xbc5de16  mov qword ptr [rbp-0x18],0
0xbc5de1e  mov byte ptr [rbp-0x10],0
0xbc5de22  mov rdx,[rcx+0x10]
0xbc5de26  cmp rdx,[rcx+0x18]
0xbc5de2a  je short 0xBC5DE54
```
```cpp
container = *(void**)((char*)a0 + 0x8);
vec = (sub_567bce0_vector*)container;
src.f0[0] = *(std::uint64_t*)a1;
src.f0[1] = 0;
src.f10 = ((std::uint64_t)(a3 & 0xFF) << 16) | w;
src.f30 = 5;
src.f38 = 0;
src.f40 = 0;
if (vec->end == vec->capacity) goto full_path;
```

### 0xbc5de2c..0xbc5de52: Inline construct at vec->end (not full)
```asm
0xbc5de2c  lea rax,[rbp-0x18]
0xbc5de30  movups xmm0,[rbp-0x50]
0xbc5de34  movups [rdx],xmm0
0xbc5de37  mov [rdx+0x10],r8d
0xbc5de3b  mov byte ptr [rdx+0x30],5
0xbc5de3f  mov r8,[rax]
0xbc5de42  mov [rdx+0x38],r8
0xbc5de46  movzx eax,byte ptr [rax+8]
0xbc5de4a  mov [rdx+0x40],al
0xbc5de4d  add qword ptr [rcx+0x10],0x48
0xbc5de52  jmp short 0xBC5DE91
```
```cpp
dst = vec->end;
dst.f0[0] = src.f0[0];
dst.f0[1] = src.f0[1];
dst.f10_low32 = src.f10_low32;
dst.f30 = 5;
dst.f38 = src.f38; // 0
dst.f40 = src.f40; // 0
vec->end = (element*)((char*)vec->end + 0x48);
goto epilogue;
```

### 0xbc5de54..0xbc5de91: Full path — call sub_567bce0, jump table on discriminant
```asm
0xbc5de54  lea r8,[rbp-0x50]
0xbc5de58  call 0x567BCE0
0xbc5de5d  nop
0xbc5de5e  movzx eax,byte ptr [rbp-0x20]
0xbc5de62  cmp rax,6
0xbc5de66  ja short 0xBC5DE91
0xbc5de68  lea rcx,[0xF44131C]
0xbc5de6f  movsxd rax,[rcx+rax*4]
0xbc5de73  add rax,rcx
0xbc5de76  jmp rax
```
```cpp
sub_567bce0(vec, vec->end, &src);
// discriminant = src.f30 = 5
// jump table at 0xF44131C: entries 0-2 -> 0xBC5DE78, entries 3-6 -> 0xBC5DE91
// 5 <= 6, so entry 5 -> 0xBC5DE91 (epilogue)
goto epilogue;
```

### 0xbc5de78..0xbc5de89: Jump table cases 0-2 (not taken for discriminant 5)
```asm
0xbc5de78  cmp qword ptr [rbp-0x38],0
0xbc5de7d  je short 0xBC5DE91
0xbc5de7f  lea rax,[rbp-0x38]
0xbc5de83  xorps xmm0,xmm0
0xbc5de86  movups [rax],xmm0
0xbc5de89  mov qword ptr [rax+0x10],0
```
```cpp
// Case 0/1/2 handler: if (src.f18 != 0) zero 16 bytes at src.f18 and 8 bytes at src.f18+0x10
// Not executed for discriminant 5.
```

### 0xbc5de91..0xbc5de9b: Epilogue
```asm
0xbc5de91  add rsp,0x70
0xbc5de95  pop rbx
0xbc5de96  pop rdi
0xbc5de97  pop rsi
0xbc5de98  pop r14
0xbc5de9a  pop rbp
0xbc5de9b  ret
```
```cpp
return;
```

## Struct Fields Touched

| Struct | Offset | Size | Dir | Meaning | Tag |
|--------|--------|------|-----|---------|-----|
| sub_567bce0_vector | +0x08 | 8 | R | begin | [V] |
| sub_567bce0_vector | +0x10 | 8 | R/W | end | [V] |
| sub_567bce0_vector | +0x18 | 8 | R | capacity end | [V] |
| sub_567bce0_element (src) | +0x00 | 8 | W | f0[0] = a1[0] | [V] |
| sub_567bce0_element (src) | +0x08 | 8 | W | f0[1] low byte = 0 | [V] |
| sub_567bce0_element (src) | +0x10 | 4 | W | f10 low dword = (a3&0xFF)<<16 \| w | [V] |
| sub_567bce0_element (src) | +0x30 | 1 | W | f30 = 5 | [V] |
| sub_567bce0_element (src) | +0x38 | 8 | W | f38 = 0 | [V] |
| sub_567bce0_element (src) | +0x40 | 1 | W | f40 = 0 | [V] |
| sub_567bce0_element (dst) | +0x00 | 16 | W | f0[0], f0[1] copied | [V] |
| sub_567bce0_element (dst) | +0x10 | 4 | W | f10 low dword copied | [V] |
| sub_567bce0_element (dst) | +0x30 | 1 | W | f30 = 5 | [V] |
| sub_567bce0_element (dst) | +0x38 | 8 | W | f38 = 0 | [V] |
| sub_567bce0_element (dst) | +0x40 | 1 | W | f40 = 0 | [V] |

## Callees

| RVA | Name | Class | Note |
|-----|------|-------|------|
| 0xbc5dc40 | sub_bc5dc40 | lift | native::bgfx::sub_bc5dc40 |
| 0x567bce0 | sub_567bce0 | lift | native::helpers::sub_567bce0 |

## Image Data References

| RVA | Use |
|-----|-----|
| 0xF44131C | Jump table (7 int32 relative offsets). Entries 0-2→0xBC5DE78, 3-6→0xBC5DE91. |

## Ownership / Threading

Frame-graph builder runs on the render thread. No locks; the vector and elements are thread-local to the frame graph state.

## Verification

- liftcheck coverage: 100% of [0xbc5ddb0, 0xbc5de9c) cited.
- All calls quoted verbatim and resolve to lifted callees.
- Layout static_asserts present in header and source.
- LIFT_FN registry entry present.
- No [?]/[I]/TODO/UNVERIFIED tags in source or dossier.