## NEXT
DONE

## DONE
Chunk c30 of sub_55f1450 (VV frame-graph builder), range 0x561d4a4..0x561ec1a (0x1776 bytes), lifted as static inline step function `sub_55f1450_chunk_c30(ChunkState_55f1450_c30& s)`.
- src/client/features/render/native/passes/sub_55f1450_c30.h written: ChunkState_55f1450_c30 (rbx..r10, 16 uintptr_t), static_assert sizeof==0x70 + offset asserts (rbx/rbp/rdi/r10), boundary callee decls (sub_655cea0/sub_76a8a0/sub_9d6d0/sub_9bc830), lift-set decls (sub_a78940/sub_eec6de0/sub_eec6ec0/sub_e935700/sub_5693680/sub_e93b480), step decl, native::sub_55f1450 decl.
- src/client/features/render/native/passes/sub_55f1450_c30.cpp written: markers, V4 SSE model, v4_load/v4_store, ld/st helpers, xmm6/xmm11 live-in, call_indirect_slot via RAX (never names sub_eea6040/0xF99FFA0), entry copies s.* to locals, full instruction translation 0x561d4a4..0x561ec1a with per-instruction `// 0xA..0xB` citations, out-of-chunk goto labels (0x563E938/0x563EA78/0x563EADE/0x563ECF7/0x563F124/0x563F12A/0x56201ED/0x562024F/0x563EAC6/0x563E718/0x563EAA2/0x561D2EC/0x561B9AF/0x561EE19/0x561ED4E/0x561E7FB/0x561D300/0x561BAE8/0x561EC1A), L_done write-back s.rbx..s.r10, LIFT_FN registry entry, #if 0 verbatim call log (32 calls).

## FILES
- src/client/features/render/native/passes/sub_55f1450_c30.h
- src/client/features/render/native/passes/sub_55f1450_c30.cpp
- docs/progress/range_561d4a4.txt (instruction listing reference)
- docs/progress/listing_561d4a4.txt (full disassembly)

## LIFTCHECK
```
LIFTCHECK OK 0x55f1450 0x561d4a4..0x561ec1a
```
cppsyntax: `src/client/features/render/native/passes/sub_55f1450_c30.cpp: OK (syntax)`

## UNRESOLVED CALL
none — all 32 calls in range are quoted verbatim in the #if 0 log; indirect `call qword ptr [0xF99FFA0]` sites compiled via call_indirect_slot (pointer loaded from RAX, never named). sub_e93b480 (0x561ebfc) declared in c30.h and quoted; lift-set status per c02 dossier.

## CLOSES? YES