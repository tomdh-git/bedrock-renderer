# sub_bcbc3a0 (0xbcbc3a0)

## Identity
- RVA: 0xbcbc3a0
- Size: 0x11da bytes (0xbcbc3a0..0xbcbd57a)
- Depth: 1, D0, 6 callees in set
- Checklist item: X1.bcbc3a0 LIFT sub_bcbc3a0 (0xbcbc3a0, 0x11da bytes, depth 1, D0, 6 callees in set)
- Build: Minecraft Windows 1.26.62.01

## Signature
```cpp
void sub_bcbc3a0(void* this_ptr /*rcx=rdi*/, void* rdx_arg /*rdx=r14*/, void* r8_arg /*r8=rsi*/, void* r9_arg /*r9=rbx*/);
```
- Returns void (epilogue: restore xmm6-13, add rsp,0x400, pop, ret; no return value set).
- Prologue: push rbp,r15,r14,r12,rsi,rdi,rbx; sub rsp,0x400; lea rbp,[rsp+0x80]; save xmm6-13 at [rbp+0x300..0x370]; [rbp+0x2F8]=0xFFFFFFFFFFFFFFFE.

## Register/argument map
- rcx/rdi = this_ptr
- rdx = r14 (passed as rdx_arg)
- r8 = rsi (passed as r8_arg)
- r9 = rbx (passed as r9_arg)
- xmm6-13 are callee-saved and restored at epilogue.

## Phases
1. **Entry / stack cookie check (0xbcbc3a0..0xbcbc433):** compare `gameData<uint32_t>(0x12AE2788)` with `[this+4]` via gs:[0x58] stack cookie; on failure call `sub_e938cb0(&cookie_global)` and retry if result != 0xFFFFFFFF.
2. **shared_ptr get for "PostFX.Debug.VoxelBuffer" (0xbcbc433..0xbcbc4e4):** build string descriptor `{addr "PostFX.Debug.VoxelBuffer" (0xF56EC88), len 0x18}` at `[rbp-0x28]`; call `sub_567c8b0(rcx=rbx, rdx=&[rbp+0xE0], r8=0x12AE2778)`; refcount inc on `[rax+8]`; save old shared_ptr `[rbp+0xF8]`; `[rbp+0xF0]=*rax`; release old shared_ptr via `[0xF99FFA0]` (sub_eea6040) with refcount dec at `[rbx+0xC]` and secondary release at `[rbx+0x8]`; `[rbp+0xF8]=0`.
3. **vtable call -> sub_e86b370 (0xbcbc4e4..0xbcbc580):** `rax=[rbp+0xF0]; rax=[rax+0x18]; rax=[rax]` (vtable); `[rbp-0x28]=rax`; `rbx=&[rbp-0x20]`; `r8=[r14]`; `rdx=[rax+0x170]`; call `sub_e86b370(rcx=&[rbp-0x20], rdx, r8)`; `[rbp+0x58]=r14`; `r14=[rbp+0xF8]`; release shared_ptr (same shape).
4. **Five FNV blocks (0xbcbc580..0xbcbc8ba):** for each of globals `0x12AE2798/0x12AE27A8/0x12AE27B8/0x12AE27C8/0x12AE27D8`: cookie check; load `[rbp+0x428/0x418/0x420/0x408/0x410]` into xmm0 -> `[rbp+0xF0]`; `[rbp+0x270]=1`; `[rbp+0x278]=r15`; small-string lookup loop over `[rbp+0x10]` array entries (16-byte, word at `+0x1A`), `r8=[FNV global 0x12AE2790/A0/B0/C0/D0]`, compare `[r10+0x28]==r8`; on match call `sub_5679db0(rcx=&[rbp-0x20], rdx=&[rbp+0x2C8], r8=&[rbp+0x270])`.
5. **Big block (0xbcbc8ba..0xbcbcbe0):** global `0x12AE27E8` cookie check first; build big state at `[rbp+0x70..]` (string "Debug\0Voxel", length 0xF, floats 0x3F800000, etc.); call `sub_bc9c990(rcx=rdi=this, r9=rsi, rdx=&[rbp+0xF0], r8=&[rbp+0x270], stack args [rsp+0x28]=&[rbp+0x2C8], [rsp+0x20]=rbx, [rsp+0x30]=rax, [rsp+0x38]=rcx, [rsp+0x40]=rdx, [rsp+0x48]=&[rbp+0x70])`.
6. **Free paths (0xbcbcbe0..0xbcbd126):** if `byte[rbp+0x2B0]==1 && [rbp+0x270]!=0`: `rdx=[rbp+0x280]-rcx`; if `rdx>=0x1000` big-free via `qword ptr [0xF9A8C78]`; else small-free `0xE935700(rcx=p, rdx=size+0x27)`. Then `[rbp+0x2E8]` string len free (big or small shape).
7. **FNV hash blocks (0xbcbd199..0xbcbd556):** six FNV-1a 64-bit hash blocks (offset 0xCBF29CE484222325, prime 0x100000001B3) over the string data; results stored to globals `0x12AE2790/0x12AE27A0/0x12AE27B0/0x12AE27C0/0x12AE27D0/0x12AE27E0`; after each: `lea rcx,[rbp+0xF0]; call 0x73150; lea rcx,[global]; call 0xE938D70`. The last block ("Normal", 0xF5A6305) uses r14 as base (not rbx).
8. **Epilogue (0xbcbd556..0xbcbd57a):** restore xmm6-13, add rsp,0x400, pop, ret.

## Struct fields touched
- `[rbp+0x10]` — array of 16-byte string-desc entries `{ char* ptr @+0x0, uint16_t word @+0x1A }`
- `[rbp+0x1A]` — word compared against FNV hash
- `[rbp+0x28]` — string descriptor address ("PostFX.Debug.VoxelBuffer")
- `[rbp+0x2C]` — string descriptor length (0x18)
- `[rbp+0xE0]` — shared_ptr out-param
- `[rbp+0xF0]` — shared_ptr value / xmm0 spill
- `[rbp+0xF8]` — old shared_ptr
- `[rbp+0x158]` — r14 store
- `[rbp+0x270]` — small flag (1) / float 0x3F800000
- `[rbp+0x278]` — r15 store
- `[rbp+0x2C8]` — small-string lookup index result
- `[rbp+0x2CA]` — lookup marker (=1)
- `[rbp+0x2D0]` — big-block string "Debug\0Voxel"
- `[rbp+0x2E0]` — = 0xE
- `[rbp+0x2E8]` — string length (= 0xF)
- `[rbp+0x2F0]` — = 0
- `[rbp+0x3F0/0x3F8/0x400]` — big-block call args (rax/rcx/rdx)
- `[rbp+0x428/0x418/0x420/0x408/0x410]` — xmm0 loads for the 5 FNV blocks
- `[rbp+0x438]` — big-block r8 arg

## Callees (6 in set)
| RVA | Name | Disposition |
|-----|------|-------------|
| 0x567c8b0 | ResourceCache::get twin (X5.567c8b0) | lifted (sub_567c8b0.h, no header yet) |
| 0xe86b370 | vtable-derived helper (X2.e86b370) | lifted (sub_e86b370.h) |
| 0x5679db0 | UniformBlock::setUniform (X5.5679db0) | lifted (sub_5679db0.h, no header yet) |
| 0xbc9c990 | big state builder (X1.bc9c990) | lifted (sub_bc9c990.h) |
| 0xe938cb0 | error/retry | boundary |
| 0x73150 | post-FNV store helper | boundary |
| 0xe938d70 | post-FNV store helper | boundary |
| 0xe935700 | small free | boundary/intrinsic |
| [0xF9A8C78] | big-block free | boundary/data pointer |
| [0xF99FFA0] | shared_ptr release (sub_eea6040) | boundary/data pointer - NEVER called directly |

## Data globals
- `0x12AE2788` — stack-cookie compare dword
- `0x12AE2778` — ResourceCache::get twin arg
- `0x12AE2798/0x12AE27A8/0x12AE27B8/0x12AE27C8/0x12AE27D8` — per-block cookie dwords
- `0x12AE2790/0x12AE27A0/0x12AE27B0/0x12AE27C0/0x12AE27D0` — FNV result dwords
- `0x12AE27E8` — big-block cookie dword
- `0x12AE27E0` — big-block FNV result dword
- `0x128C1A58` — word global
- `0xF99FFA0` — [data] = sub_eea6040 (release, never call directly)
- `0xF9A8C78` — [data] = big-block free func

## Strings (data_fXXXXXX = NUL-terminated at imageBase()+rva)
- `0xF56EC88` "PostFX.Debug.VoxelBuffer"
- `0xF592FF9` "WorldOrigin"
- `0xF516F4C` "GpuEntryBufferCapacity"
- `0xF565359` "VolumeLayer"
- `0xF56EC95` "VoxelBuffer"
- `0xF56EBCE` "GpuEntryBuffer"
- `0xF5A6305` "Normal"

## DECISIONS
- `sub_eea6040` is NEVER called directly; reached through the data pointer at `0xF99FFA0` (per the lift rule).
- All calls are to lifted functions (sub_567c8b0, sub_e86b370, sub_5679db0, sub_bc9c990) or boundary/intrinsic functions (sub_e938cb0, sub_73150, sub_e938d70, sub_e935700, [0xF9A8C78], [0xF99FFA0]).
- Function returns void; no return value is set before `ret`.

## Verbatim instruction quotes (all calls)
```
0xbcbc47b  call 0x567c8b0
0xbcbc4fd  call qword ptr [0xF99FFA0]
0xbcbc51a  call sub_e86b370
0xbcbc568  call qword ptr [0xF99FFA0]
0xbcbc5c4  call 0x5679db0
0xbcbc624  call 0x5679db0
0xbcbc686  call 0x5679db0
0xbcbc6e8  call 0x5679db0
0xbcbc74a  call 0x5679db0
0xbcbc7c0  call 0xbc9c990
0xbcbc812  call sub_e938cb0
0xbcbc86c  call sub_73150
0xbcbc8a8  call sub_e938d70
0xbcbc90c  call sub_e935700
0xbcbc95c  call qword ptr [0xF9A8C78]
0xbcbc9a0  call 0xE935700
0xbcbc9e4  call 0xE935700
```

## Reversed source (complete)

The function reads the stack-cookie global `0x12AE2788`, compares it with `[this+4]` via the gs:[0x58] cookie, and on mismatch takes the error/retry path through `sub_e938cb0`. It then acquires a shared_ptr for the config string "PostFX.Debug.VoxelBuffer" (data `0xF56EC88`) via `sub_567c8b0` (ResourceCache::get twin with arg global `0x12AE2778`), increments the refcount at `[rax+8]`, extracts the pointee at `[rax]`, stores it at `[rbp+0xF0]`, and releases the previous shared_ptr (`[rbp+0xF8]`) through the release pointer `[0xF99FFA0]` (= sub_eea6040, never called directly).

Next it reads the vtable: `rax=[rbp+0xF0]`; `rax=[rax+0x18]`; `rax=[rax]`; stores `rax` at `[rbp-0x28]`, then calls `sub_e86b370(&[rbp-0x20], [rax+0x170], [r14])` and releases the shared_ptr again.

Then five repeated blocks (one per cookie global `0x12AE2798/0x12AE27A8/0x12AE27B8/0x12AE27C8/0x12AE27D8`) each: cookie-check against `[this+4]`, load an xmm0 value from `[rbp+0x428/0x418/0x420/0x408/0x410]` into `[rbp+0xF0]`, set `[rbp+0x270]=1` and `[rbp+0x278]=r15`, then scan a 16-byte-entry string-desc array at `[rbp+0x10]` (word key at `+0x1A`) comparing `[r10+0x28]` against the FNV-hash global `0x12AE2790/A0/B0/C0/D0`; on a match it calls `sub_5679db0(&[rbp-0x20], &[rbp+0x2C8], &[rbp+0x270])`.

The big block (`0xbcbca17`) cookie-checks global `0x12AE27E8`, builds a large state structure at `[rbp+0x70..]` (including the string "Debug\0Voxel", length `0xF`, and several `0x3F800000` float constants), and calls `sub_bc9c990(rcx=this, r9=rsi, rdx=&[rbp+0xF0], r8=&[rbp+0x270], ...)` with six stack arguments.

Cleanup frees buffers via the big-free pointer `[0xF9A8C78]` (size>=0x1000 shape) or `0xE935700` (small shape), frees the string at `[rbp+0x2D0]` (length `[rbp+0x2E8]`), releases the shared_ptr, and restores xmm6-13 before returning.

Six FNV-1a 64-bit hash blocks (offset `0xCBF29CE484222325`, prime `0x100000001B3`) hash the config strings and store dword results to globals `0x12AE2790` through `0x12AE27E0`; after each, `sub_73150(&[rbp+0xF0])` and `sub_e938d70(&global)` are called. The final "Normal" hash (data `0xF5A6305`) uses `r14` as the scan base instead of `rbx`.

## Files referenced
- `src/client/features/render/native/bgfx/sub_bcbc3a0.cpp` (lifted source, first line `// LIFT 0xbcbc3a0 size 0x11da 1.26.62.01 sub_bcbc3a0`)
- `src/client/features/render/native/bgfx/sub_bcbc3a0.h` (layout constants + static_asserts + signature + LIFT_FN registry)
- `src/client/features/render/native/Lift.h` (imageBase, gameData, LIFT_FN)
- `src/client/features/render/native/helpers/sub_bc9c990.h` (callee #1)
- `src/client/features/render/native/helpers/sub_e86b370.h` (callee #3)
- `docs/data/native_functions.tsv` (size entry 0xbcbc3a0 = 0x11da)
