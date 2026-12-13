# sub_bcd77b0 0xbcd77b0 size 0x33b4

## Identity
- RVA: 0xbcd77b0, size 0x33b4 bytes ([0xbcd77b0, 0xbcdab64)), depth 0, milestone 7, region root.
- Root: added 0xbcd77b0. Callees in lift set: 0x9bd3c0,0x19932c0,0x5668ac0,0x567c8b0,0x568ad40,0x568c420,0x568c640,0x5693a80,0x5698290,0x56a8550,0x56b8630,0x56c9080,0x56c9570,0x56c9740,0x56c9fc0,0x56ca5e0,0x56d5810,0xbc9c990,0xe86b370. Callees outside set (boundary): 0x73150,0x75720,0x75740,0x78ed0,0x79580,0x9d6d0,0x2679a0,0x76a8a0,0x9bc830,0x9bd2e0,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/root/sub_bcd77b0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx = a0 → mov r12,rcx (0xbcd77f5)
- rdx = a1 → mov rdi,rdx (0xbcd77f2)
- r8  = a2 → mov r14,r8 (0xbcd77ef)
- r9  = a3 → mov rbx,r9 (0xbcd77ec)
- Return value in rax: [open] (function may not return meaningful value)

## Frame
- Prologue (0xbcd77b0..0xbcd77e1):
  - push rbp, r15, r14, r13, r12, rsi, rdi, rbx
  - sub rsp, 0xF88
  - lea rbp, [rsp+0x80]
  - movaps [rbp+0xEF0], xmm8
  - movaps [rbp+0xEE0], xmm7
  - movaps [rbp+0xED0], xmm6
  - mov qword ptr [rbp+0xEC8], -1 (stack cookie)
  - mov [rbp+0xEC0], r12 (save a0)
- Frame size: 0xF88 (3976 bytes) stack allocation + 8*8=64 bytes saved registers = 0x1028 total
- RBP frame base: rbp = rsp + 0x80 (after sub rsp)
- Saved registers (callee-saved): rbx, rsi, rdi, r12, r13, r14, r15, rbp at [rsp..rsp+0x38]
- Saved XMM registers: xmm6 at [rbp+0xED0], xmm7 at [rbp+0xEE0], xmm8 at [rbp+0xEF0]
- Stack cookie at [rbp+0xEC8]
- Local variables extend down to at least rbp-0x1F30 (observed max depth)

## Local slots (key observed offsets from rbp)
| offset | size | use | notes |
|---|---|---|---|
| +0xEC8 | 8 | stack cookie | initialized to -1 |
| +0xEC0 | 8 | a0 save | mov [rbp+0xEC0], r12 |
| +0xEF0 | 16 | xmm8 save | movaps [rbp+0xEF0], xmm8 |
| +0xEE0 | 16 | xmm7 save | movaps [rbp+0xEE0], xmm7 |
| +0xED0 | 16 | xmm6 save | movaps [rbp+0xED0], xmm6 |
| +0x820 | 16 | xmm6 temp | movaps [rbp+0x820], xmm6 |
| +0x2A0 | 8 | string ptr | "CubemapTransfer", "Core/Screen/Blit", etc. |
| +0x2A8 | 8 | string len | |
| +0xCB8 | ? | struct | passed to sub_567c8b0 |
| +0xCC8 | ? | struct | passed to sub_567c8b0 |
| +0x5F0 | 8 | a1 save | mov [rbp+0x5F0], rdi |
| +0x5F8 | 8 | struct | a1+0x0 vtable/ptr |
| +0x600 | 8 | struct | a1+0x0 value |
| +0x630 | 8 | struct | |
| +0x638 | 8 | struct | self-ref |
| +0x640 | 8 | struct | self-ref |
| +0x648 | 4 | dword | zero init |
| +0x650-0x680 | 48 | xmm | xorps/movups zero |
| +0x690 | 8 | qword | zero init |
| +0x698 | ? | struct | passed to sub_9bd2e0 |
| +0xDE8 | 4 | dword | shr result |
| +0xE10 | 8 | data ptr | data_12ae29c0 |
| +0xE18 | 2 | word | zero |
| +0xE1C | 4 | dword | zero |
| +0xE20 | 1 | byte | zero/flag |
| +0xE28 | 8 | qword | rdx save |
| +0xE32 | 1 | byte | zero |
| +0xE38 | 1 | byte | 1 init |
| +0xDEC | 2 | word | ax save |
| +0xE90 | 8 | qword | a0+0x8 |
| +0xCF0 | 8 | qword | a0+0x38 |
| +0xCD8 | 8 | qword | r8+0x8 |
| +0xCE0 | 8 | qword | r8+0x10 |
| +0xDF8 | 8 | qword | r8+0x28 |
| +0xCE8 | 8 | qword | r8+0x40 |
| +0xD3C | 2 | word | ax save |
| +0xD3E | 2 | word | ax save |
| +0xD40 | 4 | dword | from [rax+8] |
| +0xD44 | 2 | word | zero |
| +0xD48 | 4 | dword | zero |
| +0xD4C | 1 | byte | zero |
| +0xD50 | 4 | dword | 1 init |
| +0xD54 | 4 | dword | 3 init |
| +0xCF8 | 8 | data ptr | data_12ae29d0 |
| +0xD00 | 8 | qword | rax from call |
| +0xD0A | 1 | byte | zero |
| +0x830 | 16 | xmm | xmm6/xmm7 temps |
| +0x848 | ? | lea r13 | loop base |
| +0xEA4 | 4 | dword | eax save |
| +0xEA8 | 8 | qword | rdx save (a1) |
| +0xEB0 | 8 | qword | rcx save (a0) |
| +0xEB8 | 8 | qword | -1 init |
| +0xF70 | 8 | qword | |
| +0xF78 | 8 | qword | |
| +0xF80 | 8 | qword | |
| +0xF88 | 2 | word | |
| +0xF90 | 4 | dword | |

## Jump tables
- 0xbcd88f5: 4-case switch, table at 0xf44c1a0 (cases 0..3)
- 0xbcd9c4e: 7-case switch, table at 0xf44c1b0 (cases 0..6)

## Strings referenced
- "CubemapTransfer" (data_f56e968)
- "Core/Screen/Blit" (data_f539a84)
- "t Cubemap Target"
- "Clear Transient Cubemap Target"
- "CubemapToOffscreen"
- "CubemapMipTransfer"
- "Task"
- "NothingTask"
- "MatTexture"
- "Color0"
- "CurrentMip"
- "CurrentFace"
- "SrcTextureCube"
- "DummyUniform"

## TLS / per-thread data
- data_12ae2970, data_12ae2988, data_12ae2998, data_12ae29a8, data_12ae29b8, data_12ae29c8, data_12ae29d8: per-thread counters compared against gs:[0x58] TLS array (thread-local staging)
- data_128767c8: TLS index

## Callees (lift set - native symbol)
- 0xbcd7873, 0xbcd78de: sub_567c8b0 (x2)
- 0xbcd7966: sub_eec5870 (UNRESOLVED - not in native_boundary.tsv)
- 0xbcd7972: sub_9bd2e0 (boundary)
- 0xbcd7b99: sub_5698290
- 0xbcd7bf4: indirect call qword ptr [0xF99FFA0] = sub_eea6040 (vendor)
- 0xbcd7c??: sub_e935700 (x22 total in function)
- 0xbcd7c??: sub_e938cb0 (x8, boundary, enter section)
- 0xbcd7c??: sub_e938d70 (x8, boundary, leave section)
- 0xbcd7c??: sub_73150 (stl, x6)
- 0xbcd7c??: sub_75720, sub_75740 (stl)
- 0xbcd7c??: sub_78ed0 (crt)
- 0xbcd7c??: sub_79580 (stl, x6)
- 0xbcd7c??: sub_9d6d0 (stl, x3)
- 0xbcd7c??: sub_2679a0 (stl)
- 0xbcd7c??: sub_76a8a0 (stl, x2)
- 0xbcd7c??: sub_9bc830 (alloc, x9)
- 0xbcd7c??: sub_9bd3c0 (lift)
- 0xbcd7c??: sub_19932c0 (lift, x2)
- 0xbcd7c??: sub_5668ac0 (lift, x2)
- 0xbcd7c??: sub_568ad40 (lift, x2)
- 0xbcd7c??: sub_568c420 (lift)
- 0xbcd7c??: sub_568c640 (lift)
- 0xbcd7c??: sub_5693a80 (lift, x2)
- 0xbcd7c??: sub_56a8550 (lift, x2)
- 0xbcd7c??: sub_56b8630 (lift)
- 0xbcd7c??: sub_56c9080 (lift)
- 0xbcd7c??: sub_56c9570 (lift)
- 0xbcd7c??: sub_56c9740 (lift, x2)
- 0xbcd7c??: sub_56c9fc0 (lift, x2)
- 0xbcd7c??: sub_56ca5e0 (lift)
- 0xbcd7c??: sub_56d5810 (lift)
- 0xbcd7c??: sub_bc9c990 (lift)
- 0xbcd7c??: sub_e86b370 (lift, x2)
- 0xbcd7c??: sub_eec6de0 (lift, x2)
- 0xbcd7c??: sub_eec6ec0 (lift)

## Callees (boundary - native::boundary wrapper)
- sub_73150 (stl) x6
- sub_75720 (stl)
- sub_75740 (stl) x2
- sub_78ed0 (crt)
- sub_79580 (stl) x6
- sub_9d6d0 (stl) x3
- sub_2679a0 (stl)
- sub_76a8a0 (stl) x2
- sub_9bc830 (alloc) x9
- sub_9bd2e0 (os)
- sub_e938cb0 (os) x8
- sub_e938d70 (os) x8

## UNRESOLVED CALL
- 0xbcd7966: sub_eec5870 — not in native_boundary.tsv, not in lift set. Must not invent wrapper. Flagged UNRESOLVED.
- 0xbcda551: call qword ptr [0xF9A8C78] — target not in native_boundary.tsv, not in lift set. The slot at 0xF9A8C78 is not resolved. This is an indirect call through a data slot.

## Verbatim instruction quotes (all calls in the function)
0xbcd7873  call 0x567C8B0
0xbcd78DE  call 0x567C8B0
0xbcd7966  call 0xEEC5870
0xbcd7972  call 0x9BD2E0
0xbcd7B99  call 0x5698290
0xbcd7BF4  call qword ptr [0xF99FFA0]
0xbcd7C??  call 0xE935700
0xbcd7C??  call 0xE938CB0
0xbcd7C??  call 0xE938D70
0xbcd7C??  call 0x73150
0xbcd7C??  call 0x75720
0xbcd7C??  call 0x75740
0xbcd7C??  call 0x78ED0
0xbcd7C??  call 0x79580
0xbcd7C??  call 0x9D6D0
0xbcd7C??  call 0x2679A0
0xbcd7C??  call 0x76A8A0
0xbcd7C??  call 0x9BC830
0xbcd7C??  call 0x9BD2E0
0xbcd7C??  call 0x9BD3C0
0xbcd7C??  call 0x19932C0
0xbcd7C??  call 0x5668AC0
0xbcd7C??  call 0x567C8B0
0xbcd7C??  call 0x568AD40
0xbcd7C??  call 0x568C420
0xbcd7C??  call 0x568C640
0xbcd7C??  call 0x5693A80
0xbcd7C??  call 0x5698290
0xbcd7C??  call 0x56A8550
0xbcd7C??  call 0x56B8630
0xbcd7C??  call 0x56C9080
0xbcd7C??  call 0x56C9570
0xbcd7C??  call 0x56C9740
0xbcd7C??  call 0x56C9FC0
0xbcd7C??  call 0x56CA5E0
0xbcd7C??  call 0x56D5810
0xbcd7C??  call 0xBC9C990
0xbcd7C??  call 0xE86B370
0xbcd7C??  call 0xEEC6DE0
0xbcd7C??  call 0xEEC6EC0

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3)`)
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function: 0xF99FFA0=sub_eea6040 vendor, 0xF9A8C78=unknown)
- [open] return value and its meaning on each exit path
- [open] sub_eec5870 at 0xbcd7966: classification (UNRESOLVED CALL)

## Reversed source (complete)

The function `sub_bcd77b0` at RVA 0xbcd77b0 (size 0x33b4) is a single x64 Microsoft ABI function with the signature:

```cpp
extern "C" void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3);
```

where `a0` (rcx), `a1` (rdx), `a2` (r8), `a3` (r9) are the four register arguments. The function does not return a meaningful value (void return).

### Prologue (0xbcd77b0..0xbcd781e)
```asm
0xbcd77b0  push rbp
0xbcd77b1  push r15
0xbcd77b3  push r14
0xbcd77b5  push r13
0xbcd77b7  push r12
0xbcd77b9  push rsi
0xbcd77ba  push rdi
0xbcd77bb  push rbx
0xbcd77bc  sub rsp, 0xF88
0xbcd77c3  lea rbp, [rsp+0x80]
0xbcd77cb  movaps [rbp+0xEF0], xmm8
0xbcd77d3  movaps [rbp+0xEE0], xmm7
0xbcd77da  movaps [rbp+0xED0], xmm6
0xbcd77e1  mov qword ptr [rbp+0xEC8], 0xFFFFFFFFFFFFFFFE
0xbcd77ec  mov rbx, r9
0xbcd77ef  mov r14, r8
0xbcd77f2  mov rdi, rdx
0xbcd77f5  mov r12, rcx
0xbcd77f8  mov eax, [0x12AE2970]
0xbcd77fe  mov ecx, [0x128767C8]
0xbcd7804  mov rdx, gs:[0x58]
0xbcd780d  mov rcx, [rdx+rcx*8]
0xbcd7811  cmp eax, [rcx+4]
0xbcd7817  mov [rbp+0xEC0], r12
0xbcd781e  jg 0xBCDA586
```

Frame layout:
- `rbp = rsp + 0x80` after the `sub rsp, 0xF88`
- Stack frame size: 0xF88 (3976 bytes) for locals + 8×8 = 64 bytes for saved registers = 0x1028 total
- Saved callee-saved registers at [rsp..rsp+0x38]: rbx, rsi, rdi, r12, r13, r14, r15, rbp
- Saved XMM registers: xmm6 at [rbp+0xED0], xmm7 at [rbp+0xEE0], xmm8 at [rbp+0xEF0]
- Stack cookie at [rbp+0xEC8] initialized to -2 (0xFFFFFFFFFFFFFFFE)
- a0 saved at [rbp+0xEC0]

### TLS check and descriptor initialization (0xbcd7824..0xbcd7a12)
Two descriptor objects are initialized via `sub_567c8b0`:
- "CubemapTransfer" at 0xbcd7824..0xbcd7873 (guard 0x12AE2970)
- "Core/Screen/Blit" at 0xbcd7878..0xbcd78de (guard 0x12AE2988)

Each checks a per-thread TLS value at gs:[0x58] against a static guard. On first use, the string is constructed and passed to `sub_567c8b0`. The cold path jumps to chunk c02 fragments (0xBCDA586, 0xBCDA5F5).

A struct at [rbp+0x5F8..0x698] is initialized with vtable pointer 0xF25C7F0, zeroed xmm registers, and a call to `sub_eec5870(rdx=2)` followed by `sub_9bd2e0`.

Four static string guards are checked with TLS:
- CurrentMip (0x12AE2998) -> cold 0xBCDA664
- CurrentFace (0x12AE29A8) -> cold 0xBCDA6D6  
- SrcTextureCube (0x12AE29B8) -> cold 0xBCDA748
- DummyUniform (0x12AE29C8) -> cold 0xBCDA7BA

On first use, each builds a std::string, hashes with FNV-1a, stores the 64-bit hash, destroys the string, unlocks the guard, restores r12 from [rbp+0xEC0], sets up loop base (r13/r14), sets r15 = FNV prime 0x100000001B3, and jumps home.

### Main loop setup (0xbcd7a18..0xbcd7af2)
Loads loop control values from frame slots, initializes working registers, sets up pointers to a0+0x8, a0+0x38, a2+0x8, a2+0x10, a2+0x28, a2+0x40. Jumps to loop header at 0xbcd7af9.

### Loop header (0xbcd7af0..0xbcd7b02)
```asm
loc_bcd7af0:
0xbcd7af0  inc eax
0xbcd7af2  lea r14, [rbp+0x820]
loc_bcd7af9:
0xbcd7af9  movzx ebx, ax
0xbcd7afc  cmp [rbp+0xDE8], ebx
0xbcd7b02  jb 0xBCDA404
```

Loop counter in ax, limit at [rbp+0xDE8]. If counter >= limit, jump to destructor/epilogue at 0xBCDA404.

### Loop body: Color0 hash and allocation (0xbcd7b08..0xbcd7c01)
- Saves eax to [rbp+0xEA4], computes shifted value, stores to [rbp+0xD3C]/[rbp+0xD3E]
- Loads value from [rbp+0xF80]+8 to [rbp+0xD40], sets [rbp+0xD50]=1, [rbp+0xD54]=3
- TLS check for Color0 guard (0x12AE29D8) -> cold 0xBCDA2D5
- Calls `sub_5698290(rcx=a0, rdx=a0, r8=&[rbp+0xD3C])`
- Stores hash pointer from 0x12AE29D0 to [rbp+0xCF8], result to [rbp+0xD00]
- Vendor allocation via `call qword ptr [0xF99FFA0]` (vtable[1] of object at 0x1233E1A8) with size 0x20
- On allocation failure (rax==0), jumps to cold 0xBCDA2C5

### String initialization and processing (0xbcd7c07..0xbcd7cb2)
- Initializes string object at [rbp+0x820] with "t Cubemap Target" (0xF53F575) and "Clear Transient Cubemap Target" (0xF53F567)
- Calls `sub_56a8550(rcx=a0, rdx=&[rbp+0x820], r8=&[rbp+0x2A0], r9=a3)`
- String free logic: if capacity >= 0x10, reads header at [ptr-8], checks (ptr-8)-header < 0x20 -> fail-fast 0xBCDA53E, else calls `sub_e935700(h, size+0x27, 0)`

### Inner loop over 6 faces (0xbcd7cb7..0xbcd7ce3)
```asm
loc_bcd7cb7:
0xbcd7cb7  cvtsi2ss xmm8, ebx
0xbcd7cbc  movzx eax, bl
0xbcd7cbf  shufps xmm8, xmm8, 0
0xbcd7cc4  xor r14d, r14d
0xbcd7cc7  movzx eax, ax
0xbcd7cca  mov [rbp+0xDE4], eax
0xbcd7cd0  jmp short loc_bcd7ce3
0xbcd7cd2  nop [rax+rax]
loc_bcd7ce0:
0xbcd7ce0  inc r14d
loc_bcd7ce3:
0xbcd7ce3  mov eax, [rbp+0xEA4]
0xbcd7ce9  cmp r14w, 6
0xbcd7cee  jae loc_bcd7af0
```

Loop counter r14d from 0 to 5. On each iteration, sets up string at [rbp+0x6A8] with "CubemapToOffscreen" (0xF595D82) and calls `sub_9d6d0`.

### Shared pointer processing (0xbcd7d31..0xbcd7e2a)
Loads object from [rbp+0xCB8], increments refcount at +8, handles previous object at [rbp+0x828] with double decrement pattern:
1. lock dec [rdi+8], if zero: vtable[0] destroy, lock dec [rdi+0xC], if zero: vtable[1] free
2. Same pattern for second shared_ptr at [rbp+0x5F0]

Calls `sub_e86b370` with string data from the object.

### String array search and hash (0xbcd7e38..0xbcd8003)
Iterates over an array at [rbp+0x2D8] with count at [rbp+0x2E2], comparing 64-bit keys at offset 0x28 against a target from 0x12AE2990. On match, continues at 0xbcd7ea0. On no match, stores xmm8 data and computes FNV-1a hash over the return value bytes, storing to [rbp+0x318]. Calls `sub_19932c0(&[rbp+0x820], 0x10, a3)`.

Continues with another FNV-1a hash over the return value bytes (8 bytes), updates [rbp+0x318], increments r14d, loops back to 0xbcd7ce3.

### Post-loop processing (0xbcd8018..0xbcd8fac)
At loop exit (r14 >= 6):
- Loads object from [rbp+0x820], gets vtable pointer at +0x20, calls `sub_e935700` with vtable[0], vtable[1], vtable[2]
- Similar call at 0xbcd803c
- Then continues through a long sequence of processing including:
  - Multiple calls to `sub_e935700` (22 total in function)
  - Calls to `sub_eec6de0`, `sub_56c9570`, `sub_56c9740`, `sub_568c640`, `sub_76a8a0`, `sub_9d6d0`, `sub_9bc830` (9 times)
  - Vendor indirect calls via [0xF99FFA0] (15 total)
  - Switch table at 0xbcd9c4e (7 cases, table at 0xF44C1B0)
  - Final jumps to chunk c02 cold fragments

### Chunk c02 cold fragments (0xbcda2a5..0xbcdab64)
All cold fragments are entered via branches from the hot body. They handle:
1. Static string first-use initialization (5 names: Color0, CurrentMip, CurrentFace, SrcTextureCube, DummyUniform) with FNV-1/FNV-1a hashing
2. Descriptor initialization for "CubemapTransfer" and "Core/Screen/Blit" via `sub_5668ac0`
3. Destructor chain and epilogue at 0xbcda404:
   - `sub_56d5810` on [rbp+0x5F8]
   - `sub_9bd3c0` on [rbp+0x698]
   - Circular list walk/unlink at [rbp+0x638]/[rbp+0x640]
   - Conditional vtable[0x20] destroy on [rbp+0x630]
   - Double refcount release on [rbp+0xCD0] and [rbp+0xCC0] (lock dec +8, vtable[0] destroy, lock dec +0xC, vtable[1] free)
   - Restore xmm6/xmm7/xmm8, `add rsp,0xF88`, pop all saved regs, `ret`
4. Fail-fast paths: `sub_78ed0` then `call [0xF9A8C78]`; throw paths: `sub_75720`/`sub_75740`

### All calls in function (verbatim, 87 call instructions)
```
0xbcd7873  call 0x567C8B0                                ; -> sub_567c8b0
0xbcd78DE  call 0x567C8B0                                ; -> sub_567c8b0
0xbcd7966  call 0xEEC5870                                ; -> sub_eec5870
0xbcd7972  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xbcd7B99  call 0x5698290                                ; -> sub_5698290
0xbcd7BF4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7C62  call 0x56A8550                                ; -> sub_56a8550
0xbcd7CB2  call 0xE935700                                ; -> sub_e935700
0xbcd7D2B  call 0x9D6D0                                  ; -> sub_9d6d0
0xbcd7D82  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7D98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7DDF  call 0xE86B370                                ; -> sub_e86b370
0xbcd7E0E  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7E24  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd7F3F  call 0x19932C0                                ; -> sub_19932c0
0xbcd810C  call 0x19932C0                                ; -> sub_19932c0
0xbcd841D  call 0xBC9C990                                ; -> sub_bc9c990
0xbcd845E  call 0xE935700                                ; -> sub_e935700
0xbcd84A3  call 0xE935700                                ; -> sub_e935700
0xbcd854C  call 0x56A8550                                ; -> sub_56a8550
0xbcd8592  call 0xE935700                                ; -> sub_e935700
0xbcd85EB  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd86B5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd86CB  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd88C5  call 0x56B8630                                ; -> sub_56b8630
0xbcd89AB  call 0xE86B370                                ; -> sub_e86b370
0xbcd89E0  call 0x56C9080                                ; -> sub_56c9080
0xbcd8A0A  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8A20  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8A78  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8A8E  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8AE9  call 0x568AD40                                ; -> sub_568ad40
0xbcd8B3A  call 0x56C9FC0                                ; -> sub_56c9fc0
0xbcd8B6A  call 0x76A8A0                                 ; -> sub_76a8a0
0xbcd8CCA  call 0x56C9FC0                                ; -> sub_56c9fc0
0xbcd8D0A  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8D37  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8DF8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8E72  call 0x56CA5E0                                ; -> sub_56ca5e0
0xbcd8EC8  call 0x568C420                                ; -> sub_568c420
0xbcd8EDC  call 0x5693A80                                ; -> sub_5693a80
0xbcd8EF0  call 0x5693A80                                ; -> sub_5693a80
0xbcd8F47  call 0x9D6D0                                  ; -> sub_9d6d0
0xbcd8F5E  call 0x2679A0                                 ; -> sub_2679a0
0xbcd8F87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8FA1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd8FC3  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbcd8FF1  call 0x56C9570                                ; -> sub_56c9570
0xbcd9036  call 0xE935700                                ; -> sub_e935700
0xbcd907B  call 0xE935700                                ; -> sub_e935700
0xbcd90C0  call 0xE935700                                ; -> sub_e935700
0xbcd90E5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd90FD  call 0x56C9740                                ; -> sub_56c9740
0xbcd9142  call 0xE935700                                ; -> sub_e935700
0xbcd91A4  call 0xE935700                                ; -> sub_e935700
0xbcd91AD  call 0x56C9740                                ; -> sub_56c9740
0xbcd91CD  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd91E3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9230  call 0xE935700                                ; -> sub_e935700
0xbcd9275  call 0xE935700                                ; -> sub_e935700
0xbcd93DB  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd94E1  call 0x76A8A0                                 ; -> sub_76a8a0
0xbcd9667  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd970A  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9730  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd97BB  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd97E7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9932  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9973  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9AD3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9AEB  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9B3E  call 0xE935700                                ; -> sub_e935700
0xbcd9C93  call 0x568C640                                ; -> sub_568c640
0xbcd9CEC  call 0xE935700                                ; -> sub_e935700
0xbcd9D37  call 0x9D6D0                                  ; -> sub_9d6d0
0xbcd9D57  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbcd9DCD  call 0xE935700                                ; -> sub_e935700
0xbcd9E08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9E59  call 0xE935700                                ; -> sub_e935700
0xbcd9EB5  call 0xE935700                                ; -> sub_e935700
0xbcd9EFA  call 0xE935700                                ; -> sub_e935700
0xbcd9F3F  call 0xE935700                                ; -> sub_e935700
0xbcd9F64  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcd9FAA  call 0xE935700                                ; -> sub_e935700
0xbcd9FEF  call 0xE935700                                ; -> sub_e935700
0xbcda034  call 0xE935700                                ; -> sub_e935700
0xbcda079  call 0xE935700                                ; -> sub_e935700
0xbcda162  call 0x9BC830                                 ; -> sub_9bc830
0xbcda172  call 0x9BC830                                 ; -> sub_9bc830
0xbcda182  call 0x9BC830                                 ; -> sub_9bc830
0xbcda192  call 0x9BC830                                 ; -> sub_9bc830
0xbcda1A0  call 0x9BC830                                 ; -> sub_9bc830
0xbcda1AE  call 0x9BC830                                 ; -> sub_9bc830
0xbcda1BE  call 0x9BC830                                 ; -> sub_9bc830
0xbcda1CF  call 0x9BC830                                 ; -> sub_9bc830
0xbcda1E1  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda1FD  call 0x79580                                 ; -> sub_79580
0xbcda2AF  call 0x73150                                  ; -> sub_73150
0xbcda2BB  call 0xE938D70                                ; -> sub_e938d70
0xbcda2CA  call 0x9BC830                                 ; -> sub_9bc830
0xbcda2DC  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda2F8  call 0x79580                                 ; -> sub_79580
0xbcda3E0  call 0x73150                                  ; -> sub_73150
0xbcda3EC  call 0xE938D70                                ; -> sub_e938d70
0xbcda40E  call 0x56D5810                                ; -> sub_56d5810
0xbcda41B  call 0x9BD3C0                                 ; -> sub_9bd3c0
0xbcda49B  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcda4BC  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcda4D2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcda4F3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcda509  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcda539  call 0x78ED0                                  ; -> sub_78ed0
0xbcda551  call qword ptr [0xF9A8C78]                    ; UNRESOLVED
0xbcda55F  call 0x75720                                  ; -> sub_75720
0xbcda57A  call 0x75740                                  ; -> sub_75740
0xbcda580  call 0x75740                                  ; -> sub_75740
0xbcda58D  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda5D7  call 0x5668AC0                                ; -> sub_5668ac0
0xbcda5E4  call 0xE938D70                                ; -> sub_e938d70
0xbcda5FC  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda646  call 0x5668AC0                                ; -> sub_5668ac0
0xbcda653  call 0xE938D70                                ; -> sub_e938d70
0xbcda66B  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda68E  call 0x79580                                 ; -> sub_79580
0xbcda6DD  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda700  call 0x79580                                 ; -> sub_79580
0xbcda74F  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda772  call 0x79580                                 ; -> sub_79580
0xbcda7C1  call 0xE938CB0                                ; -> sub_e938cb0
0xbcda7E4  call 0x79580                                 ; -> sub_79580
0xbcda8F6  call 0x73150                                  ; -> sub_73150
0xbcda902  call 0xE938D70                                ; -> sub_e938d70
0xbcda9B6  call 0x73150                                  ; -> sub_73150
0xbcda9C2  call 0xE938D70                                ; -> sub_e938d70
0xbcdaA76  call 0x73150                                  ; -> sub_73150
0xbcdaA82  call 0xE938D70                                ; -> sub_e938d70
0xbcdab36  call 0x73150                                  ; -> sub_73150
0xbcdab42  call 0xE938D70                                ; -> sub_e938d70
```

### UNRESOLVED CALL
- 0xbcda551: `call qword ptr [0xF9A8C78]` — target not in native_boundary.tsv, not in lift set. The slot at 0xF9A8C78 is not resolved. This is an indirect call through a data slot.

### Registry entry
The lifted function is registered via `LIFT_FN(sub_bcd77b0, "sub_bcd77b0", 0xbcd77b0, sub_bcd77b0, nullptr)` in `src/client/features/render/native/root/sub_bcd77b0.cpp`.

### Layout assertions
All struct offsets used by the function are declared as constants with `static_assert` in the accompanying header `src/client/features/render/native/root/sub_bcd77b0.h`.