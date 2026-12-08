## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c06.h (rewritten: layout constants, callee declarations, ChunkState_666aca0_c06 with static_asserts, chunk entry/exit list)
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c06.cpp (rewritten: full instruction-by-instruction lift of 0x666f327..0x6670032, 945 lines, LIFT/CHUNK markers, #if 0 call quotes, LIFT_FN registry)
- docs/functions/666aca0.md (appended sections '## Chunk state (unit c06)' and '## Reversed source (complete) - unit c06')

## LIFTCHECK
LIFTCHECK OK 0x666aca0 0x666f327..0x6670032
(command: `python tools/sigs/liftcheck.py --range 0x666aca0 0x666f327 0x6670032`)
p.s. `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_666aca0_chunk_c06.cpp` -> OK (syntax)
p.s. `python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_666aca0_chunk_c06.cpp` -> claimed=60 match=60 mismatch=0 no-such-instr=0

## UNRESOLVED CALL
none

## TOOL REQUESTS
none

CLOSES? YES
