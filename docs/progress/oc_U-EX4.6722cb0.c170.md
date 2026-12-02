## NEXT
DONE

## FILES
docs/progress/oc_U-EX4.6722cb0.c170.md (this result file; created with first line "## NEXT" and second line "step 2")
src/client/features/render/native/framebuilder/sub_6722cb0_c170.cpp (NEW: // LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha; // CHUNK 0x6729437..0x672943e; static inline step sub_6722cb0_chunk_c170)
src/client/features/render/native/framebuilder/sub_6722cb0_c170.h (NEW: ChunkState_6722cb0_c170 with 11 live-in GPR members, frame/layout constants kFrame_6722cb0_*, static_assert sizeof==0x58 and offsets, sub_6722cb0 signature decl, LIFT_FN registry entry)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6729437..0x672943e   (python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729437 0x672943e)
GATE OK 0x6722CB0.c170   (python tools/ctx/gate.py 0x6722cb0.c170: cppsyntax OK, liftcheck --range OK, layout static_assert present, hollow checks clean)
cppsyntax OK (python tools/cppsyntax.py on the .cpp)

## UNRESOLVED CALL
none

CLOSES? YES
