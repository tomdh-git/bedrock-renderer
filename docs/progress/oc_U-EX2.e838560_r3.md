## NEXT
blocked: rdx leftover at sub_6b35400 calls

## FILES

## LIFTCHECK
GATE FAIL 0xE838560: behaviour differs: call 1 (game+0x6b35400) argument 2: original 0x20020000, lift 0x20010018 (input 2). Boundary wrapper g_sub_6b35400 called with only rcx; rdx/r8/r9 leftovers not forwarded.

## UNRESOLVED CALL
none

CLOSES? NO boundary call argument mismatch (rdx leftover) at 0xe8386e3 etc.