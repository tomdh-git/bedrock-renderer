## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c17.cpp (fixed goto-over-initialization C2362 by declaring the register locals up front, closed the missing function-body brace, rebased every game address through native::imageBase()/native::gameData(), fixed chunk label to 18/19)
- src/client/features/render/native/helpers/sub_bb96320_c17.h (fixed chunk label to 18/19)
- docs/functions/bb96320.md (added chunk 18/19 live-state table under 'Chunk state' and 'Reversed source (complete)' for 0xbbaf581..0xbbaf96b)
- docs/progress/oc_U-EX7.bb96320.c17.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbb96320 0xbbaf581..0xbbaf96b

## UNRESOLVED CALL
none — every call in [0xbbaf581, 0xbbaf96b) targets a lift-set callee (sub_e935700 x2, sub_bb93c60, sub_5669ae0) or a boundary wrapper (sub_75720/sub_75b60 stl, sub_9bc830 alloc, sub_76a6f0 stl, sub_e935740/sub_e938cb0/sub_e938d70 os); the one indirect call `0xbbaf66e  call qword ptr [0xF9A8C78]` goes through documented data slot data_f9a8c78 (holds 0xF9B055E, a throw helper) and is called as a function pointer with zeroed args per the indirect-slot rule (slot rebased via native::imageBase()).

CLOSES? YES
