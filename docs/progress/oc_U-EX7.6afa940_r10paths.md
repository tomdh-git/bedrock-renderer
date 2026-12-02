## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6afa940.h (rewrote signature to `uintptr_t sub_6afa940(void* self, const std::uint64_t* countPtr)`; kept typed structs f0/f8/f10/f20 + offsetof static_asserts)
- src/client/features/render/native/helpers/sub_6afa940.cpp (replaced placeholder block bodies with complete lifted logic, block-by-block, with `// 0xA..0xB` ranges; calls to sub_eec6de0, sub_e935700, sub_75740, sub_9bc830, sub_eea6040 via vtable slot [0xF99FFA0], data slot [0xF9A8C78])
- docs/functions/6afa940.md (appended `## Reversed source (complete)` section)

## LIFTCHECK
LIFTCHECK OK 0x6afa940
GATE OK 0x6AFA940
cppsyntax OK (syntax)
No forbidden stub/TODO/UNVERIFIED/UNRESOLVED/[?]/[I]/incomplete words in .h/.cpp.

## UNRESOLVED CALL
none

## CLOSES? YES
