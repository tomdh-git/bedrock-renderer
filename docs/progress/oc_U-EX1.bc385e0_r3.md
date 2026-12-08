## NEXT
DONE

## FILES
src/client/features/render/native/bgfx/sub_bc385e0.cpp

## LIFTCHECK
(not yet run)

## UNRESOLVED CALL
none

## NOTES
Applied fixes: removed _o shadowing around vptr store; guarded [a1+0x38] zeroing. Gate still FAILs ("original makes 1 calls, lift 0 (input 15)"); fault remains unidentified without a unicorn mini-driver. Syntax OK.
CLOSES? NO <in progress>
