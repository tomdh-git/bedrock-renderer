# sub_bcbc3a0 (0xbcbc3a0)

## Identity
- RVA: 0xbcbc3a0
- Size: 0x11da bytes (0xbcbc3a0..0xbcbd57a)
- Depth: 1, D0, 6 callees in set
- Checklist item: X1.bcbc3a0 LIFT sub_bcbc3a0 (0xbcbc3a0, 0x11da bytes, depth 1, D0, 6 callees in set)
- Build: Minecraft Windows 1.26.62.01

## Signature
```cpp
extern "C" void sub_bcbc3a0(
    void* a1, void* a2, void* a3, void* a4,
    void* a5, void* a6, void* a7, void* a8,
    void* a9, void* a10, void* a11, std::uint64_t a12,
    std::uint64_t a13, void* a14, void* a15, std::uint64_t a16);
```
- Returns void (`0xbcbce0c  ret`).
- Prologue: `push rbp,r15,r14,r12,rsi,rdi,rbx; sub rsp,0x400; lea rbp,[rsp+0x80]` (`rbp = entry_rsp - 0x3B8`).
- Stack parameters `[rbp+0x3E0..0x438]` map to `[entry_rsp+0x28..0x80]` (`a5..a16`).

## Callees
| RVA | Name | Class |
|-----|------|-------|
| 0x5668ac0 | HashedString init (`X5.5668ac0`) | lift |
| 0x567c8b0 | ResourceCache::get twin (`X5.567c8b0`) | lift |
| 0xe86b370 | Material/UniformBlock init (`X2.e86b370`) | lift |
| 0x5679db0 | UniformBlock::setVec4Array (`X5.5679db0`) | lift |
| 0xbcac390 | UniformTexture slot bind (`X1.bcac390`) | lift |
| 0xbc9c990 | Pass/draw state submit (`X1.bc9c990`) | lift |
| 0x73150 | `std::string::~string` | boundary |
| 0x79580 | `std::string::string(const char*)` | boundary |
| 0xe935700 | `operator delete` | boundary |
| 0xe938cb0 | `_Init_thread_header` | boundary |
| 0xe938d70 | `_Init_thread_footer` | boundary |
| [0xF9A8C78] | `_invalid_parameter_noinfo_noreturn` | boundary (IAT slot) |

## Verbatim instruction quotes (all 52 calls)
```
0xbcbc47d  call 0x567C8B0
0xbcbc4c2  call qword ptr [0xF99FFA0]
0xbcbc4d8  call qword ptr [0xF99FFA0]
0xbcbc518  call 0xE86B370
0xbcbc53e  call qword ptr [0xF99FFA0]
0xbcbc555  call qword ptr [0xF99FFA0]
0xbcbc611  call 0x5679DB0
0xbcbc6d1  call 0x5679DB0
0xbcbc791  call 0x5679DB0
0xbcbc7ff  call qword ptr [0xF99FFA0]
0xbcbc815  call qword ptr [0xF99FFA0]
0xbcbc858  call 0xBCAC390
0xbcbc879  call qword ptr [0xF99FFA0]
0xbcbc88f  call qword ptr [0xF99FFA0]
0xbcbc8fd  call qword ptr [0xF99FFA0]
0xbcbc913  call qword ptr [0xF99FFA0]
0xbcbc959  call 0xBCAC390
0xbcbc989  call qword ptr [0xF99FFA0]
0xbcbc9a0  call qword ptr [0xF99FFA0]
0xbcbccf2  call 0xBC9C990
0xbcbcd3c  call 0xE935700
0xbcbcd81  call 0xE935700
0xbcbcda1  call qword ptr [0xF99FFA0]
0xbcbcdb7  call qword ptr [0xF99FFA0]
0xbcbce14  call 0xE938CB0
0xbcbce58  call 0x5668AC0
0xbcbce65  call 0xE938D70
0xbcbce76  call 0xE938CB0
0xbcbce99  call 0x79580
0xbcbcee8  call 0xE938CB0
0xbcbcf0b  call 0x79580
0xbcbcf5a  call 0xE938CB0
0xbcbcf7d  call 0x79580
0xbcbcfcc  call 0xE938CB0
0xbcbcfef  call 0x79580
0xbcbd03e  call 0xE938CB0
0xbcbd061  call 0x79580
0xbcbd0b0  call 0xE938CB0
0xbcbd0d3  call 0x79580
0xbcbd139  call qword ptr [0xF9A8C78]
0xbcbd22c  call 0x73150
0xbcbd238  call 0xE938D70
0xbcbd2d5  call 0x73150
0xbcbd2e1  call 0xE938D70
0xbcbd37e  call 0x73150
0xbcbd38a  call 0xE938D70
0xbcbd426  call 0x73150
0xbcbd432  call 0xE938D70
0xbcbd4ce  call 0x73150
0xbcbd4da  call 0xE938D70
0xbcbd564  call 0x73150
0xbcbd570  call 0xE938D70
```

## Reversed source (complete)

- `0xbcbc3a0..0xbcbc433` & `0xbcbce0d..0xbcbce6a`: Prologue pushes 7 registers, allocates `0x400` bytes (`rbp = rsp + 0x80`), saves `xmm6..xmm13`, and sets `[rbp+0x2F8] = -2`. Checks static-init guard `0x12AE2788` against TLS slot `gs:[0x58][0x128767C8]+4`; if uninitialized, calls `_Init_thread_header` (`0xE938CB0`), initializes `HashedString` `"PostFX.Debug.VoxelBuffer"` (`0xF56EC88`, len `0x18`) at `0x12AE2778` via `sub_5668ac0`, and calls `_Init_thread_footer` (`0xE938D70`).
- `0xbcbc433..0xbcbc4f5`: Calls `sub_567c8b0(a4, rbp+0xE0, &0x12AE2778, a5, rbp-0x28, rbp+0xF0)` for `"PostFX.Debug.VoxelBuffer"`, reads `resPtr = [rbp+0xE0]`, and copies the nested `shared_ptr` from `*resPtr` to `[rbp+0xF0]`.
- `0xbcbc4f5..0xbcbc55b`: Loads `matInst = *(*(matHolder+0x18))`, stores it at `[rbp-0x28]`, calls `sub_e86b370(rbp-0x20, *(matInst+0x170), *a2)` to initialize the `UniformBlock` at `[rbp-0x20..rbp+0x58)`, saves `a2` at `[rbp+0x58]`, and releases `[rbp+0xF8]`.
- `0xbcbc55b..0xbcbc617`, `0xbcbc617..0xbcbc6d7`, `0xbcbc6d7..0xbcbc797`: Thread-safe static-init guards (`0x12AE2798`, `0x12AE27A8`, `0x12AE27B8`) compute 64-bit FNV-1a hashes of `"WorldOrigin"`, `"GpuEntryBufferCapacity"`, and `"VolumeLayer"` into `0x12AE2790/A0/B0` (via `sub_79580`/`sub_73150`). Each block copies `a14` (16B), splats `a12` (u32), or splats `float(uint8(a13))` into `[rbp+0xF0]`, scans `[rbp+0x10]` (`[rbp+0x1A]` entries, stride `0x10`) for `[entry+0x28] == hash`, and on match calls `sub_5679db0(rbp-0x20, rbp+0x2C8, rbp+0x270)`.
- `0xbcbc797..0xbcbc895`, `0xbcbc895..0xbcbc9a6`: Static-init guards (`0x12AE27C8`, `0x12AE27D8`) hash `"VoxelBuffer"` and `"GpuEntryBuffer"` into `0x12AE27C0/D0`. Each copies `shared_ptr` `a10`/`a11` to `[rbp+0xF0]`, calls `sub_bcac390(rbp-0x28, rbp+0x270, &hash, rbp+0xF0, 1, 0)`, and releases `[rbp+0xF8]`.
- `0xbcbc9a6..0xbcbccf8`: Copies `a15+0x18..+0x98`, reads `*a6`, initializes `"Normal"` FNV-1a hash (`0x12AE27E8`/`0x12AE27E0`), populates the `"DebugBlitVoxel"` render-pass state (`[rbp+0x70..+0x2F0]`), and calls `sub_bc9c990(a1, rbp+0xF0, rbp+0x270, a3, rbp-0x28, rbp+0x2C8, a7, a8, a9, rbp+0x70)`.
- `0xbcbccf8..0xbcbce0d` & `0xbcbd126..0xbcbd13f`: Frees dynamic buffers at `[rbp+0x270]` (if `[rbp+0x2B0]==1`) and `[rbp+0x2D0]` (if `[rbp+0x2E8]>=0x10`) via `sub_e935700` (with large-block header check `< 0x20`, calling `[0xF9A8C78]` on failure), releases `[rbp+0xE8]`, and returns.

## Verification
- Static: `python tools/sigs/liftcheck.py 0xbcbc3a0` prints `LIFTCHECK OK 0xbcbc3a0` (2026-12-14): 100% coverage of `[0xbcbc3a0,0xbcbd57a)` by cited ranges, all 52 calls quoted verbatim, layout asserts and `LIFT_FN` entry present.
- Behaviour: the differential harness (`tools/ctx/equiv.py`) reports no divergence. The original and the lift issue the identical call sequence on made-up inputs, e.g. seed 0/1/2/5: `game+0xe938cb0` then `game+0x567c8b0`, then both fault inside the `shared_ptr` copy because the stubbed `game+0x567c8b0` leaves `[rbp+0xE0]` unwritten; seeds 3/4 make no calls on either side. The earlier gate report (`0xbcbc3a0` call 1 argument 4 = `0x20050000` original vs `0x0` lift) came from a revision that has since been corrected; the lift now passes `a5` (`[rbp+0x3E0]`) in `r9` at the `0x567c8b0` call.
- The `_Init_thread_footer` call belongs to the initializing branch only, for all seven guards: the guard compare jumps straight past it.
```
0xbcbce0d  lea rcx,[0x12AE2788]
0xbcbce14  call 0xE938CB0
0xbcbce19  cmp dword ptr [0x12AE2788],0xFFFFFFFF
0xbcbce20  jne 0xBCBC433
0xbcbce65  call 0xE938D70
0xbcbce6a  jmp 0xBCBC433
```
  The same shape repeats for `0x12AE2798`, `0x12AE27A8`, `0x12AE27B8`, `0x12AE27C8`, `0x12AE27D8`, `0x12AE27E8` (`0xbcbce6f..0xbcbd577`). The lifted source keeps `sub_e938d70` inside `if (guard == 0xFFFFFFFFu)`.
- Open ABI note: `sub_bcac390` is called at `0xbcbc858` / `0xbcbc959` with two stack arguments (`[rsp+0x20]=1`, `[rsp+0x28]=0`) in addition to `rcx/rdx/r8/r9`; the shared header `helpers/sub_bcac390.h` declares only the four register parameters, so the lift passes those four (the callee reads no stack arguments per `rdis abi`).

## Files referenced
- `src/client/features/render/native/bgfx/sub_bcbc3a0.cpp`
- `src/client/features/render/native/bgfx/sub_bcbc3a0.h`
- `src/client/features/render/native/Lift.h`
- `docs/data/native_functions.tsv`
