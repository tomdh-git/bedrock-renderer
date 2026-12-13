# sub_bc9ada0

`0xbc9ada0`, size `0x152c`, Minecraft Windows `1.26.62.01`, render/bgfx
area, depth 1.  It builds the per-view bgfx bloom/HDR screen-pass
declarations and the frame-graph descriptor, then hands them to
`sub_bbbd3d0` (declareScreenPass) and `sub_bc9c990` (frame-graph builder).

## Signature

Microsoft x64 ABI, fifteen parameters (four register + eleven stack):

```cpp
void sub_bc9ada0(const void* a1, void* a2, const void* a3, const void* a4,
                 std::uintptr_t a5, std::uintptr_t a6, std::uintptr_t a7, std::uintptr_t a8,
                 const double* a9, void* a10, void* a11, void* a12, const void* a13,
                 const void* a14, void* a15);
```

- `a1` (rcx): view/dimension object; `float` at `+0`, `u32` count at `+4`.
- `a2` (rdx): pass/context object, forwarded to `sub_bbbd3d0` and `sub_bc9c990`.
- `a3` (r8): pointer whose first qword is the loader/context argument.
- `a4` (r9): pointer whose qword is the packed view size used for the divisions.
- `a9`: pointer to a `double` factor.
- `a10`, `a11`, `a12`: pass/context arguments.
- `a13`: vector of 0x20-byte view entries (`begin` at `+0`, `end` at `+8`).
- `a14`: object whose qword at `+8` is copied into the descriptor.
- `a15`: extra argument to `sub_bc9c990`.
- `a5`..`a8` occupy incoming stack slots so `a9`..`a15` land at `rbp+0x570`..`0x5A0`; the
  original never reads them.

Return: void (the single `ret` leaves `rax` undefined).

## Frame

`rbp = entry_rsp - 0x548`; locals span `rbp-0x30` .. `rbp+0x4B8`.  The lifted
source keeps the exact byte frame and accesses it with raw offsets:

- `rbp-0x30`: the `sub_bbbd3d0_rdx` setup object (0x17d bytes, ends `rbp+0x14C`).
- `rbp+0x150`: 16-byte `get("Bloom")` result.
- `rbp+0x168`: name/value scratch object (`{const char*, u64}` / vec4).
- `rbp+0x200`: zeroed 16-byte block copied into both large descriptors.
- `rbp+0x210`: Part-B object pointer, then the `sub_bc9c990` input object.
- `rbp+0x390`: SSO string `"BloomBlendPhase"`.
- `rbp+0x3B0`: 16-byte uniform/name selection object.
- `rbp+0x408`: second uniform/name selection object.
- `rbp+0x430`: value view `{count, data}`; later a `std::string`; later the
  callee-owned output buffer freed in cleanup.
- `rbp+0x490`: shared_ptr-like `{object, control}` for the Bloom resource.

## Control flow

1. Prologue: save registers and `xmm6`..`xmm9`, initialize the frame sentinel,
   shadow the four register arguments.
2. Eight lazy-init guards.  Each compares a global i32 handle against
   `((i32*)(gs:[0x58][*(u32*)0x128767C8]))[1]`, and when it is greater takes
   the lock `sub_e938cb0(&handle)`.  If the handle is still `-1` it creates the
   resource and calls `sub_e938d70(&handle)`; the already-initialized branch
   skips the unlock exactly as the original does.
   - `0x12AE1E88` -> `DFUpSample` in `0x12AE1E58`, function `0xBC9C850`.
   - `0x12AE1EC0` -> `BloomBlend` in `0x12AE1E90`, function `0xBC9C8E0`.
   - `0x12AE1ED8` -> `get("Bloom")` via `0x12AE1EC8` into `rbp+0x150`.
   - `0x12AE1EE8`/`0x12AE1EF8`/`0x12AE1F08`/`0x12AE1F18` compute FNV-1a of
     `HDRi`, `BlurPyramidTexture`, `BloomParams`, `ViewportScale` and store the
     hashes at `0x12AE1EE0`, `0x12AE1EF0`, `0x12AE1F00`, `0x12AE1F10`.
   - `0x12AE1F28` computes **FNV-1** (multiply then xor) of `Color0` and
     stores it at `0x12AE1F20`.
3. Part A: `sub_567c8b0(a11, rbp+0x430, &0x12AE1EC8, a12, key "Bloom",
   rbp+0x210)`, then copies the returned object's `{ptr, control}` into
   `rbp+0x490` and releases the temporary control block with the two-stage
   refcount pattern (the second decrement is inside the first `if`).
4. Part B: iterate index `k = n-1 .. 1` where
   `n = min((u8)((end-begin)>>5), (u8)a1->count)`.  For each entry:
   `sub_e86b370` builds the uniform block from the resource at `rbp+0x490`;
   the value view `{1, rbp+0x168}` is filled from the entry's first two
   dwords converted to float plus `*a9`; a `ViewportScale` uniform is set;
   `sub_eec70e0(xmm6, k)` returns a scale that is checked to be a
   non-negative integral `u16`; the entry's `+0x10` qword is stored as the
   `BlurPyramidTexture` value; a 0x20-byte heap buffer is filled with
   `"BloomUpsamplePhase"`; the two divisions by that scale are packed with the
   `a4` qword; the 0x17d-byte setup object at `rbp-0x30` is initialized and
   passed to `sub_bbbd3d0`; then the heap string buffer is freed with the
   size/large-block rule.
5. Part C: build the `BloomParams`/`ViewportScale` values for entry 0, the
   `"BloomBlendPhase"` string, the `0x408`/`0x3B0` name objects, the
   0x260-byte input object at `rbp+0x210` (zero blocks and `0x3F800000`
   markers), then call `sub_bc9c990(a2, rbp+0x210, rbp+0x430, a10,
   rbp+0x168, &0x12AE1E90, rbp+0x390, a15, rbp+0x3B0, rbp+0x408)`.
6. Cleanup: if the callee set `[rbp+0x470]=1`, free the buffer
   `[rbp+0x430]` with size `[rbp+0x440]-[rbp+0x430]`; then free the
   `rbp+0x390` string when its capacity is >= 0x10; then release the
   `rbp+0x498` control block with the same two-stage pattern.
7. Error paths at `0xbc9bb68` and `0xbc9beff` build the `0xF08E738` /
   `0xFB3B080` report and reach `_invoke_watson` through the
   `[0xF9A8C78]` IAT slot.  Heap-corruption checks in the large-block frees
   reach the same path.

## Reversed source (complete)

The complete lifted translation unit is
`src/client/features/render/native/bgfx/sub_bc9ada0.cpp`; the layout
constants and the 15-argument declaration are in
`src/client/features/render/native/bgfx/sub_bc9ada0.h`.
LIFTCHECK OK 0xbc9ada0. All 1012 instructions covered; all 54 calls quoted verbatim.
No UNRESOLVED CALLs; all callees are either lifted set members or boundary
functions resolved through native::boundary wrappers.
