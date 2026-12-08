## NEXT
step 2

## UNIT
U-EX7.bb418d0.asm — lift sub_bb418d0 (0xbb418d0, size 0x197b) as ONE C++ function (join chunk sources c00/c01), real prologue/epilogue/locals, registry entry via LIFT_FN; finish docs/functions/bb418d0.md (Reversed source complete, chunk state removed); run liftcheck until LIFTCHECK OK.

## STATE
- docs/functions/bb418d0.md: dossier exists (PLAN status), has callee table + 82 verbatim call quotes, frame/local maps.
- src/client/features/render/native/helpers/sub_bb418d0.cpp: LIFT marker + size 0x197b present; all 82 calls already quoted verbatim in #if 0; LIFT_FN present; static_asserts present; BUT body only covers chunk 2 (0xbb43069..0xbb4311c); chunk-1 body (0xbb418e3..0xbb43069) and cold stubs (0xbb4311d..0xbb4324b) are not translated — coverage incomplete.
- src/client/features/render/native/helpers/sub_bb418d0.h: frame constants + signature exist.
- Chunk sources sub_bb418d0_chunk_c00.* / c01.* exist (state-machine style, c00 stops mid-body with placeholder jump — not usable as-is).

## BLOCKERS
none yet
