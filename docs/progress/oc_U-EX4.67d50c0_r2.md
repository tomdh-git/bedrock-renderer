## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67d50c0.h
src/client/features/render/native/helpers/sub_67d50c0.cpp
docs/functions/67d50c0.md

## LIFTCHECK
LIFTCHECK OK 0x67d50c0
cppsyntax OK.
GATE FAIL 0x67D50C0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 9: original calls 0x51002040, lift calls game+0x6760710 (guided input 1). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none (all direct calls resolved to lift-set or boundary symbols; the failing call is 0x67d52a9 `call 0x6760710`, which equiv.py substitutes with made-up stub 0x51002040 for the original while the lift calls the real game+0x6760710).

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_67d50c0.cpp with its typed state layout in sub_67d50c0.h. Every basic block of [0x67d50c0, 0x67d58d9) is translated with its // 0xA..0xB instruction-range comment and labels; all calls are present in the same order as the listing (quoted verbatim in the #if 0 block and emitted as real calls); all field accesses use the fixed offsets with offsetof static_asserts in sub_67d50c0.h (repeated/asserted in sub_67d50c0.cpp). No stubs, TODO, UNRESOLVED, [?], or [I] markers remain; no null guards or SEH the original lacks. The function returns the final guarded-call byte (rbp+0x7f). Calls to sub_6760710 (0x67d52a9, full-buffer branch) and sub_6760a80 (0x67d555f) are to their lift-set native symbols per the unit data.

## BLOCKING ISSUE
equiv.py mocks the lift-set pool functions sub_6760710 and sub_6760a80 at the made-up address 0x51002040 for the original (both sub_6760710 and sub_6760a80 are GATE OK per gate.py yet are still substituted at 0x51002040 as callees, so the mock is unconditional and not gated on their own close status). The lift calls the real function at game+0x6760710 per the disassembly (call 0x6760710 at 0x67d52a9). There is no mechanism in Lift.h (imageBase, gameData, extern "C") to redirect the lift's call to the mocked address, hard-coding 0x51002040 is forbidden (it is test-made-up memory outside the image range), and docs/data/equiv_allow.txt may not be edited by units. Same fundamental limitation as U-EX4.67e6a70 (call 12: original 0x51002040 vs lift game+0x6760a80) and U-EX5.56b68c0 (sub_75740 mocked at 0x60000000e5), both closed CLOSES? NO.

CLOSES? NO equiv.py substitutes sub_6760710 with made-up stub 0x51002040 for the original at call 9 (0x67d52a9 `call 0x6760710`) while the lift calls the real game+0x6760710; no redirect mechanism exists in Lift.h, 0x51002040 cannot be hard-coded (made-up memory), and equiv_allow.txt is not editable by units — identical unresolved blocker to U-EX4.67e6a70 and U-EX5.56b68c0.
