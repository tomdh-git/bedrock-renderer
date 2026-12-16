# sub_bcba340 (0xbcba340, size 0x8d5, 1.26.62.01)

VV frame-graph builder pass (`DebugBlit` using `PostFX.Debug.Texture2D`, uniforms `DebugMode`, `ClipPlanes`, `MipLevel`).
Source: `src/client/features/render/native/framebuilder/sub_bcba340.cpp` + `src/client/features/render/native/framebuilder/sub_bcba340.h`.

## Signature
```cpp
namespace native::bgfx {
void sub_bcba340(
    void* a1,                 // rcx -> rdi (1st param)
    void* a2,                 // rdx -> r14 (2nd param; pointer to r8_arg for sub_e86b370)
    void* a3,                 // r8  -> rsi (3rd param)
    void* a4,                 // r9  -> rbx (4th param; ResourceCache* for sub_567c8b0)
    void* a5,                 // [rbp+0x140] = entry_rsp+0x28 (5th param)
    std::int32_t a6,          // [rbp+0x148] = entry_rsp+0x30 (6th param; cvtsi2ss -> DebugMode vec4)
    void* a7,                 // [rbp+0x150] = entry_rsp+0x38 (7th param)
    void* a8,                 // [rbp+0x158] = entry_rsp+0x40 (8th param)
    void* a9,                 // [rbp+0x160] = entry_rsp+0x48 (9th param)
    void* a10,                // [rbp+0x168] = entry_rsp+0x50 (10th param)
    double* a11,              // [rbp+0x170] = entry_rsp+0x58 (11th param; movsd -> ClipPlanes vec4)
    std::uint8_t a12          // [rbp+0x178] = entry_rsp+0x60 (12th param; movzx -> MipLevel vec4)
);
}
```

## Reversed source (complete)

```cpp
// 0xbcba340..0xbcba396: prologue, frame setup, TLS init-once check for "PostFX.Debug.Texture2D"
//   0xbcba340..0xbcba374  save rbp,r15,r14,r12,rsi,rdi,rbx; sub rsp,0x160; lea rbp,[rsp+0x80]; save xmm6 & cookie; copy r9/r8/rdx/rcx
//   0xbcba377..0xbcba396  compare [0x12AE26C0] (signed) vs tls[data_128767c8]+4 -> if > goto 0xBCBA831
//
// 0xbcba831..0xbcba885: lazy init of static key at 0x12AE26B0 ("PostFX.Debug.Texture2D", len 0x16)
//   0xbcba838  call 0xE938CB0
//   0xbcba873  call 0x5668AC0
//   0xbcba880  call 0xE938D70
//
// 0xbcba39c..0xbcba3eb: lookup resource "PostFX.Debug.Texture2D" via sub_567c8b0
//   0xbcba3e6  call 0x567C8B0
//
// 0xbcba3eb..0xbcba45b: copy shared_ptr from [rbp+0x70] into [rbp+0x90] (inc strong ref on res+8, release previous)
//   0xbcba428  call qword ptr [0xF99FFA0]  ; vtable[0](rbx)
//   0xbcba43e  call qword ptr [0xF99FFA0]  ; vtable[1](rbx)
//
// 0xbcba45b..0xbcba4c1: extract material ptr ([rbp+0x90]->+0x18->+0x00) to [rbp-0x40], init UniformBlock at [rbp-0x38], release [rbp+0x98]
//   0xbcba47e  call 0xE86B370
//   0xbcba4a4  call qword ptr [0xF99FFA0]  ; vtable[0](r14)
//   0xbcba4bb  call qword ptr [0xF99FFA0]  ; vtable[1](r14)
//
// 0xbcba4c1..0xbcba4e6 & 0xbcba88a..0xbcba8fc & 0xbcbaa00..0xbcbaad6: TLS init-once FNV-1a 64-bit hash of "DebugMode" -> [0x12AE26C8]
//   0xbcba891  call 0xE938CB0
//   0xbcba8b4  call 0x79580
//   0xbcbaac0  call 0x73150
//   0xbcbaacc  call 0xE938D70
//
// 0xbcba4e6..0xbcba587: broadcast float(a6) into vec4 at [rbp+0x90], scan slot table at [rbp-0x08] (count [rbp+0x02]) for hash [0x12AE26C8]
//   0xbcba581  call 0x5679DB0
//
// 0xbcba587..0xbcba5ac & 0xbcba8fc..0xbcba96e & 0xbcbaad6..0xbcbab7f: TLS init-once FNV-1a 64-bit hash of "ClipPlanes" -> [0x12AE26D8]
//   0xbcba903  call 0xE938CB0
//   0xbcba926  call 0x79580
//   0xbcbab69  call 0x73150
//   0xbcbab75  call 0xE938D70
//
// 0xbcba5ac..0xbcba647: load double *a11 into low 64 bits of [rbp+0x90] (zero high 64 bits), scan slot table for hash [0x12AE26D8]
//   0xbcba641  call 0x5679DB0
//
// 0xbcba647..0xbcba66c & 0xbcba96e..0xbcba9e7 & 0xbcbab7f..0xbcbac15: TLS init-once FNV-1a 64-bit hash of "MipLevel" -> [0x12AE26E8]
//   0xbcba975  call 0xE938CB0
//   0xbcba998  call 0x79580
//   0xbcbabff  call 0x73150
//   0xbcbac0b  call 0xE938D70
//
// 0xbcba66c..0xbcba707: broadcast float(a12) into vec4 at [rbp+0x90], scan slot table for hash [0x12AE26E8]
//   0xbcba701  call 0x5679DB0
//
// 0xbcba707..0xbcba79e: construct HashedString("DebugBlit", hash 0xA82B002CF6873267) at [rbp+0x90] and submit via sub_bcbade0
//   0xbcba799  call 0xBCBADE0
//
// 0xbcba79f..0xbcba7e4 & 0xbcba9e7..0xbcba9fa: free heap string buffer if cap [rbp+0xB0] >= 0x10 (large-block header check -> [0xF9A8C78])
//   0xbcba9fa  call qword ptr [0xF9A8C78]
//   0xbcba7df  call 0xE935700
//
// 0xbcba7e4..0xbcba830: release [rbp+0x78] shared_ptr and return
//   0xbcba7fc  call qword ptr [0xF99FFA0]  ; vtable[0](rsi)
//   0xbcba812  call qword ptr [0xF99FFA0]  ; vtable[1](rsi)
```

## Struct fields touched
- `0x128767C8` (`tls_index`) [R]: `_tls_index` for thread-local static init epoch at `gs:[0x58][tls_index] + 4`.
- `0x12AE26B0` (`ResourceLocation`) [R/W]: static resource key for `"PostFX.Debug.Texture2D"`.
- `0x12AE26C0` (`int32_t`) [R/W]: init-once guard for `0x12AE26B0`.
- `0x12AE26C8` (`uint64_t`) [R/W]: cached FNV-1a 64-bit hash of `"DebugMode"`.
- `0x12AE26D0` (`int32_t`) [R/W]: init-once guard for `"DebugMode"` hash.
- `0x12AE26D8` (`uint64_t`) [R/W]: cached FNV-1a 64-bit hash of `"ClipPlanes"`.
- `0x12AE26E0` (`int32_t`) [R/W]: init-once guard for `"ClipPlanes"` hash.
- `0x12AE26E8` (`uint64_t`) [R/W]: cached FNV-1a 64-bit hash of `"MipLevel"`.
- `0x12AE26F0` (`int32_t`) [R/W]: init-once guard for `"MipLevel"` hash.
- UniformBlock at `[rbp-0x38]`: `+0x30` (`[rbp-0x08]`) slot table pointer, `+0x3A` (`[rbp+0x02]`) `uint16_t` slot count; each 16-byte entry starts with a `uint8_t*` uniform node whose `+0x28` is the 64-bit name hash.
- Resource handle `shared_ptr` `[rbp+0x90]`/`[rbp+0x98]`: `+0x00->+0x18->+0x00` material pointer, `+0x170` uniform descriptor; control block `+0x08` strong count, `+0x0C` weak count, vtable `[0]` destroy, `[1]` deallocate.

## Callees
- `0x567c8b0` (`native::passes::sub_567c8b0`) — lift set (`ResourceCache::get` twin)
- `0xe86b370` (`native::helpers::sub_e86b370`) — lift set (`UniformBlock` init)
- `0x5679db0` (`native::sub_5679db0`) — lift set (`UniformBlock::setVec4Array`)
- `0xbcbade0` (`native::helpers::sub_bcbade0`) — lift set (frame-graph pass submit helper)
- `0xe935700` (`native::sub_e935700`) — lift set (operator delete / free)
- `0x5668ac0` (`native::helpers::sub_5668ac0`) — lift set (`HashedString` / resource key init)
- `0xe938cb0` (`native::sub_e938cb0`) — lift-classified (`docs/data/native_boundary.tsv`: `lift`, `_Init_thread_header`)
- `0xe938d70` (`native::sub_e938d70`) — lift-classified (`docs/data/native_boundary.tsv`: `lift`, `_Init_thread_footer`)
- `0x79580` (`native::sub_79580`) — lift-classified (`docs/data/native_boundary.tsv`: `lift`, `std::string` ctor from cstr)
- `0x73150` (`native::sub_73150`) — lift-classified (`docs/data/native_boundary.tsv`: `lift`, `std::string` dtor)
- `0xF99FFA0` (indirect call guard) — called directly via loaded vtable slots `[0]` and `[1]`
- `0xF9A8C78` (IAT slot) — `_invalid_parameter_noinfo_noreturn` called via `gameData<InvalidParamFn>(0xF9A8C78)`

## OPEN questions
none
