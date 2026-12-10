## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66117f0_c01.cpp (fixed hollow lift through [0xF99FFA0] guard slot, removed unused free_guard helper, fixed xmm store syntax and rcx declarations)
- src/client/features/render/native/framebuilder/sub_66117f0_c01.h (removed free_guard_66117f0_c01 helper which called the compiler guard slot)
- docs/functions/66117f0.md (already had chunk state and reversed source sections appended by prior work)

## LIFTCHECK
LIFTCHECK OK 0x66117f0 0x6612fa6..0x6614791

## UNRESOLVED CALL
none (all calls in 0x6612fa6..0x6614791 resolve to lift-set symbols 0xEEC6ED0/0x6693160 or boundary targets via sub_e935700/0xE935700)

## CLOSES? YES