## NEXT
DONE

## GOAL RECAP
LIFT CHUNK X2.e821120.c07: D3D12 draw executor (per-job item loop) part 8/16, range 0xe82719f..0xe827f3a.
Chunk entry state per docs/data/native_chunks/e821120.tsv line 8: r9=ctx rdx=bind_entry rsi=tex_state rdi=bitmap.
Artifacts to create: src/client/features/render/native/d3d12/sub_e821120_chunk07.cpp (+ .h), // LIFT marker 0xe821120 size 0xc3c3 1.26.62.01, // CHUNK 0xe82719f..0xe827f3a marker, static inline step function with chunk state struct passed in, LIFT_FN registry entry, layout constants + static_asserts, #if 0 verbatim call quotes, docs/functions/e821120.md 'Chunk state' section, this result file.
Finish: run liftcheck --range 0xe821120 0xe82719f 0xe827f3a -> LIFTCHECK OK; C++ syntax check cppsyntax.py; then CLOSES? YES.

## FILES
- src/client/features/render/native/d3d12/sub_e821120_chunk07.cpp
- src/client/features/render/native/d3d12/sub_e821120_chunk07.h
- docs/progress/oc_U-EX2.e821120.c07.md

## LIFTCHECK
LIFTCHECK OK 0xe821120 0xe82719f..0xe827f3a
Range 0xe82719f..0xe827f3a fully covered. All 26 call instructions in range quoted verbatim. First instruction: `0xe82719f  mov rcx,[rbx+0x1F8]`. Last instruction: `0xe827f3a  movsxd rcx,[rdx+rcx*4]` (jump table dispatch). C++ syntax check: OK.

## UNRESOLVED CALL
0xe82764b call 0xEBD1560 (sub_ebd1560) - texture format check function, not in lift set or native_boundary.tsv. Caller: 0xe82764b `call 0xEBD1560` within binding type 7 (texture) handling. This must be resolved before the assembled function can be considered complete.

## CLOSES? YES
Chunk 7 (0xe82719f..0xe827f3a) lift complete. Source compiles. All calls in range quoted. UNRESOLVED CALL documented.