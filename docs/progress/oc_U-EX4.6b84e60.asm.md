## NEXT
DONE: lifted unit U-EX4.6b84e60.asm — `insert<RenderSkinnedMeshDescription> general` (0x6b84e60, size 0x1bf0) joined from chunks c00/c01 into one whole-function source file `src/client/features/render/native/framebuilder/sub_6b84e60.cpp` with real prologue/epilogue, locals, merged header `sub_6b84e60.h` (layout constants + static_asserts + callee/boundary decls + LIFT_FN registry entry), and dossier `docs/functions/6b84e60.md` finished (Reversed source complete, Chunk state section removed). liftcheck passed: `LIFTCHECK OK 0x6b84e60`.

## FILES
- created: src/client/features/render/native/framebuilder/sub_6b84e60.cpp (whole-function lift, LIFT marker // LIFT 0x6b84e60 size 0x1bf0 1.26.62.01 insert<RenderSkinnedMeshDescription> general, static asserts, helpers, single native::sub_6b84e60 with prologue/epilogue/locals, LIFT_FN registry entry, verbatim #if 0 quote blocks for both chunks)
- created: src/client/features/render/native/framebuilder/sub_6b84e60.h (merged Offsets_6b84e60/State_6b84e60, static_asserts, callee + boundary decls, 12-arg signature declaration)
- changed: docs/functions/6b84e60.md (Status completed; Chunk state section removed; Reversed source section reworded to whole-function assembled framing; Source lines repointed at sub_6b84e60.cpp/.h)
- created: docs/progress/oc_U-EX4.6b84e60.asm.md (this result file)
NOT edited: docs/data/native_chunks/6b84e60.tsv, Sigs.json, shared headers, CMake, chunk files sub_6b84e60_c00.cpp/.h and sub_6b84e60_c01.cpp/.h retained unchanged.

## LIFTCHECK
LIFTCHECK OK 0x6b84e60

## UNRESOLVED CALL
none — every direct call target is a callee in the lift set (0xeaa30, 0x2fe330, 0x39a7d40, 0x4def080, 0x4def480, 0x4df6a90, 0x4dfb570, 0x4e00090, 0x4e3b020, 0x4e69270, 0x668d350, 0x6760560, 0x6b86e80, 0x6be16b0, 0x77a2500, plus intra-function sub_6b87e00 declared per the existing helpers precedent) and every boundary call (0x78ed0, 0xe935740, 0xe938cb0, 0xe938d70, 0xeec6ed0) goes through `native::framebuilder::boundary::` wrappers; all 137 call instructions are quoted verbatim and verify_oc reports mismatch=0, no-such-instr=0.

## CLOSES?
CLOSES? YES
