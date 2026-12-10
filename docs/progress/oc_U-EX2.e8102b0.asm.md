## NEXT
DONE

Whole-function assembly of `0xe8102b0` (size `0x1924`): the chunk sources were
joined into one function with the real prologue/epilogue and locals, the middle
range `0xe8105fa..0xe811a1e` was lifted, and the dossier now carries one complete
`Reversed source (complete)` section (chunk-state wording removed).

## FILES
- `src/client/features/render/native/d3d12/sub_e8102b0.cpp`
- `src/client/features/render/native/d3d12/sub_e8102b0.h`
- `docs/functions/e8102b0.md`
- `docs/progress/oc_U-EX2.e8102b0.asm.md` (this file)

No other file was created or changed (the chunk sources
`sub_e8102b0_chunk1.cpp` / `sub_e8102b0_chunk2.cpp` and their headers were read
but not modified; the assembled function lives in `sub_e8102b0.cpp`).

## LIFTCHECK
```
LIFTCHECK OK 0xe8102b0
```

Verification runs in this pass:
- `python tools/cppsyntax.py src\client\features\render\native\d3d12\sub_e8102b0.cpp` -> `OK (syntax)`
- `python tools/ctx/equiv.py 0xe8102b0 --trials 60` -> `EQUIV SAME 0xe8102b0 cov 14% inputs 35/60 guided 11`
- `python tools/ctx/gate.py 0xe8102b0` -> `GATE OK 0xE8102B0`

## UNRESOLVED CALL
- `0xEEC7570` at caller instructions `0xe8103c5`, `0xe8107cd`, `0xe810f17`,
  `0xe811598`: the bytes at that RVA are an `ff 25` CRT import thunk (strlen);
  it is neither in the lifted set nor in `docs/data/native_boundary.tsv`.
  It is declared and called as `native::sub_eec7570(const void*)` (strlen
  semantics). This is the only call target outside both tables.
- Indirect calls that are not static callees: `call qword ptr [0xF9A8C78]`
  (`0xe81049b`, invalid-parameter handler) and `call qword ptr [0xF9A90A8]`
  (`0xe810707`, allocator slot) load the function pointer from the slot at call
  time. The CFG guard slot `0xF99FFA0` is likewise never called directly: each
  site calls the pointer stored there (vtable slot targets), as the listing has it.

CLOSES? YES
