## NEXT DONE

# Unit U-EX2: sub_e86eef0 (0xe86eef0..0xe86f4e8) arena/grow allocator

Lifted into `src/client/features/render/native/helpers/sub_e86eef0.cpp` + `.h`, function `std::uint64_t sub_e86eef0(void* a0, void* a1, void* a2, void* a3, void* a4)` registered via `LIFT_FN(sub_e86eef0, ...)`.

## Verification status
- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_e86eef0.cpp` -> OK (syntax)
- `python tools/ctx/gate.py 0xe86eef0` -> **GATE OK 0xE86EEF0**
- All 85 blocks translated; zero `__debugbreak` / NOT LIFTED remaining.
- No stubs / TODO / UNRESOLVED.

## Rules observed
- Same reads/writes/calls/return as the listing.
- Game globals via `native::gameData<T>(RVA)`: slot `0xF99FFA0` (indirect call = `reinterpret_cast<Fn>(rax)(args)`), slot `0xF9A8C78` (terminator path), globals `0x1233E1A8`. No hardcoded `0xF99FFA0`/`0x1233E1A8` pointers.
- Never called `sub_eea6040`.
- Image-base jump tables at `0xF4F0200`/`0xF4F0210`/`0xF4F0220`/`0xF4F0230` decoded via `native::imageBase() + offset`.
- `sub_75740` terminate path falls through to block 84 (slot call + `int3`) per listing.

## Callees
- In lift set: `sub_568db90` (passes), `sub_e86f4f0` (helpers).
- Boundary: `sub_2f6f30`, `sub_9bc830`, `sub_75740`, slot `0xF9A8C78`, indirect slot `0xF99FFA0`.
- `sub_eec6de0` (memcpy-style thunk), `sub_e935700` called per listing.

## Return
- Normal exit (block 80): `*[rsi]=r13; *[rsi+8]=rax; *[rsi+0x10]=cl; return rsi;`
- Terminator (block 84): slot call via `0xF9A8C78` then `int3`/`return rax`.
