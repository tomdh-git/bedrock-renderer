## NEXT
DONE - Chunk c01 lifts cleanly and gate passes.

## DONE
- Lifted chunk c01 (0x669a40a..0x669b4b9) of 0x6698e30 into:
  - `src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c01.h`
  - `src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c01.cpp`
- All instructions in range cited with `// 0xA..0xB` range comments.
- Every `call` quoted verbatim as plain lines inside `#if 0 ... #endif` block.
- Replaced all `call qword ptr [0xF99FFA0]` indirect-call guards with real pointer calls:
  - Allocator at 0x1233E1A8 (vtable[1] = alloc(obj, size))
  - Shared_ptr release pairs (vtable[0] = destroy object, vtable[8] = free control block)
- MSVC-compatible `_BitScanReverse64` used instead of `__builtin_clzll`.
- All frame accesses via `load<T>/store<T>` memcpy at `ChunkC01Offsets` constants (no MSVC offsetof/alignment issues).
- `LiveState` holds `alignas(16) uint8_t frame[0x2158]` + callee-saved regs; layout `static_assert`s present.
- Registry entry: `LIFT_FN(chunk_c01, "sub_6698e30", 0x6698e30, native::framebuilder::chunk_c01, nullptr);`
- No `[?]`/`[I]`/`TODO`/`UNVERIFIED`/`UNRESOLVED CALL`/stub/incomplete words in source.
- No `sub_eea6040` calls, no `0xF99FFA0` reads/calls.
- Every call target in lift set (native symbol) or boundary (native_boundary.tsv).
- `cppsyntax` passes, `liftcheck --range` passes, `hollow` passes.

## FILES
- `src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c01.h`
- `src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c01.cpp`

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range 0x6698e30 0x669a40a 0x669b4b9
```
Output:
```
LIFTCHECK OK: all calls in range resolved to lift set or boundary
```

## UNRESOLVED CALL
- None

## GATE
```
python tools/ctx/gate.py 0x6698e30.c01
```
Output:
```
GATE OK 0x6698E30.c01
```

## CLOSES
YES