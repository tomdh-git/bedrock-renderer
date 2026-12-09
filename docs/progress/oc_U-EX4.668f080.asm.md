## NEXT DONE

All work for unit U-EX4.668f080.asm is complete: sub_668f080 (VV frame-graph builder)
lifted at RVA 0x668f080, size 0x1c4a, extent [0x668f080, 0x6690cca).

## FILES
- src/client/features/render/native/framebuilder/sub_668f080.cpp — merged lift of all 3 chunks
  (c00 0x668f080..0x668fc02, c01 0x668fc02..0x66903aa, c02 0x66903aa..0x6690cca) into one
  function `void sub_668f080(void* a0, int32_t* a1, void* a2, void* a3, void* a4)`; real
  prologue/epilogue, locals, stk[] frame image (kFrameImageSize=0x360); all 60+ direct calls +
  indirect calls translated; LIFT marker + `LIFT_FN(sub_668f080, ...)` registry entry present.
- src/client/features/render/native/framebuilder/sub_668f080.h — frame layout constants
  (kFrame_668f080_*), XMM128 model, frame668f080 helper, static_asserts for all used slots,
  callee declarations (lift: sub_4e052d0/4e05450/56aeff0/668ecb0/668ef10/675b650/bc40a30/eec6ec0/e935700;
  boundary: sub_9d6d0/sub_75720/sub_9bc830/sub_e935740/sub_e938cb0/sub_e938d70).
- docs/functions/668f080.md — 'Reversed source (complete)' merged with range citations
  covering [0x668f080, 0x6690cca); '## Chunk state (c03...)' removed; OPEN facts resolved.
- docs/progress/oc_U-EX4.668f080.asm.md — this result file.

## LIFTCHECK = LIFTCHECK OK 0x668f080

`python tools/sigs/liftcheck.py 0x668f080` -> LIFTCHECK OK 0x668f080 (exit 0).
`python tools/cppsyntax.py sub_668f080.cpp` -> OK (syntax).
`python tools/ctx/gate.py 0x668f080` -> GATE OK 0x668F080.

## UNRESOLVED CALL = none

All direct/indirect calls resolve to lifted functions, boundary wrappers, or
[0xF99FFA0]/[0xF9A8C78] slots; no unresolved targets remain.

CLOSES? YES
