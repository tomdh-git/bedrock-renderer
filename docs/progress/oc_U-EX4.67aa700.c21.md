## NEXT
DONE

## UNIT
U-EX4.67aa700.c21 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 22/50, range 0x67ac6a4..0x67ac71f

## DONE
Chunk 22/50 (0x67ac6a4..0x67ac71f, 0x7b bytes, 25 instructions) lifted as
`static inline void sub_67aa700_chunk_c21(ChunkState_67aa700_c21&)`; every instruction is
translated and cited, both `call qword ptr [0xF99FFA0]` sites are quoted verbatim, the two exits
(0x67ac704 `je 0x67AC7F3`, 0x67ac71a `jmp 0x67AC807`) and the live-out rdx are documented.

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c21.cpp (created)
- src/client/features/render/native/framebuilder/sub_67aa700_c21.h (created)
- docs/functions/67aa700.md (extended: added 'Chunk state' and 'Reversed source (complete) — chunk 22/50')
- docs/progress/oc_U-EX4.67aa700.c21.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac6a4 0x67ac71f`
Output:
```
LIFTCHECK OK 0x67aa700 0x67ac6a4..0x67ac71f
```

Note: the full-function gate (`python tools/ctx/gate.py 0x67aa700`) still fails on other
units' uncited instructions (295 of 1569, first 0x67aa774) and unquoted calls; this chunk's
range 0x67ac6a4..0x67ac71f is fully covered and passes the --range check above.

Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67aa700_c21.cpp`
```
src/client/features/render/native/framebuilder/sub_67aa700_c21.cpp: OK (syntax)
```

## CALLS IN RANGE
- 0x67ac6b9  call qword ptr [0xF99FFA0] — CFG dispatch thunk 0xeea6040 (`jmp rax`), vendor
  boundary (docs/data/native_boundary.tsv line 506); real callee = vtable slot-2 pointer loaded
  into rax at 0x67ac6ae. Lifted as a direct `uint64_t (*)(void*, uint8_t)` call of that pointer.
- 0x67ac6e9  call qword ptr [0xF99FFA0] — same thunk; real callee = vtable slot-2 pointer loaded
  into rax at 0x67ac6e3, byte argument dl = 0x4A.

## UNRESOLVED CALL
none

CLOSES? YES
