## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc5ded0.cpp (changed: reverted NOT-FULL path `ret = &source.f38` back to `ret = 0;` matching disassembly at bc5df4e; fixed block comments)
- src/client/features/render/native/bgfx/sub_bc5ded0.h (changed: fixed header comment — not-full returns 0, full path returns jump-table target imageBase()+0xF441338+jt[state])

## LIFTCHECK
LIFTCHECK OK 0xbc5ded0

## UNRESOLVED CALL
none

CLOSES? YES
