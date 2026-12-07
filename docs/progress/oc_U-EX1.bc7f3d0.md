# Progress: sub_bc7f3d0 (0xbc7f3d0)

## DONE
- Fill file written and submitted
- Syntax check passes (cppsyntax OK)
- Liftcheck passes (LIFTCHECK OK)

## CURRENT ISSUE
- Behavior test fails: call to sub_9d6d0 argument 3 mismatch
  - Game passes pointer 0x20010070 (address of "SSR Buffer 1" string in game memory)
  - Lift passes native::imageBase() + 0xF7E402A (should be same string)
  - Test shows "original 0x20010070, lift text:b'SSR Buffer 1'"

## NEXT
- Investigate native::imageBase() behavior in test environment
- The string "SSR Buffer 1" is at RVA 0xF7E402A per strings table
- Original asm: `lea r9, [0xF7E402A]` (RIP-relative to string in .rdata)
- My code: `reinterpret_cast<const char*>(native::imageBase() + 0xF7E402A)`
- Both should point to same string but test compares raw pointer values
- Need to verify native::imageBase() returns correct game image base in test