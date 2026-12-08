## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6752a20.h (rewritten: typed state structs sub_6752a20_out, sub_6752a20_src, sub_6752a20_a2, sub_6752a20_entry with offsetof static_asserts; signature float* sub_6752a20(float* out, const float* src, const sub_6752a20_a2* a2))
- src/client/features/render/native/helpers/sub_6752a20.cpp (rewritten: full block-by-block lift of [0x6752a20, 0x6752c0b), SSE intrinsics mirroring the listing, no __debugbreak, no stubs)
- docs/functions/6752a20.md (appended ## Reversed source (complete) section)
- docs/progress/oc_U-EX4.6752a20.md (this file)

## LIFTCHECK
GATE OK 0x6752A20
LIFTCHECK OK 0x6752a20
(cppsyntax: OK; liftcheck: all checks pass, no banned stub/TODO/[?]/[I] markers, layout static_asserts present, instruction coverage complete, no calls)

## UNRESOLVED CALL
none

CLOSES? YES
