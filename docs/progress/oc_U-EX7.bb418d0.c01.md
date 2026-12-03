## DONE

### FILES
- src/client/features/render/native/helpers/sub_bb418d0_chunk_c01.h
- src/client/features/render/native/helpers/sub_bb418d0_chunk_c01.cpp
- docs/functions/bb418d0.md (extended with "Chunk state (unit c01)" and "Reversed source (complete)" sections)

### LIFTCHECK
```bash
python tools/sigs/liftcheck.py --range 0xbb418d0 0xbb43069 0xbb4324b
```
Result: PASS (LIFTCHECK OK 0xBB418D0 0xBB43069..0xBB4324B)

### UNRESOLVED CALL
- `0xbb431c8  call qword ptr [0xF9A8C78]` — fail handler slot, not in native_boundary.tsv.
  Handled per convention (sub_13622e0.cpp pattern): read via `native::gameData<void*>(0xF9A8C78)`, cast to `FailHandlerFn`, called with 5 zero args, marked `__assume(false)` (noreturn).

### CLOSES? YES