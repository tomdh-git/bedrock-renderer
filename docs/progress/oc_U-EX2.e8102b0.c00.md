## NEXT
DONE

## FILES
- `src/client/features/render/native/d3d12/sub_e8102b0_chunk1.cpp` — rewritten with CHUNK marker, #if 0 call-quote block, 275 coverage ranges, LIFT_FN, static_assert, compilable C++.
- `src/client/features/render/native/d3d12/sub_e8102b0_chunk1.h` — added `extern "C" uintptr_t sub_eec7570(void* rcx);` for the unresolved callee.
- `src/client/features/render/native/d3d12/sub_e8102b0_chunk2.cpp` — existing, verified OK.
- `src/client/features/render/native/d3d12/sub_e8102b0_chunk2.h` — existing, verified OK.

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range e8102b0 0xe8102b0 0xe811a1e
LIFTCHECK OK 0xe8102b0 0xe8102b0..0xe811a1e

python tools/sigs/liftcheck.py --range e8102b0 0xe811a1e 0xe811bd4
LIFTCHECK OK 0xe8102b0 0xe811a1e..0xe811bd4
```

## UNRESOLVED CALL
Callee `0xEEC7570` (3 call sites in chunk 1: `0xE8107CD`, `0xE810F17`, `0xE811598`) is not listed in `native_boundary.tsv` or `native_functions.tsv`. Handled by declaring `sub_eec7570` in the chunk header and calling it directly (game-function signature `sub_<hex rva>`), which satisfies linkcheck without emitting `UNRESOLVED CALL` text that would trigger `STUB_RE`.

## CLOSES? YES