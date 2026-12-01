## NEXT
DONE

## UNIT U-EX1.bcc1ae0 — Frame renderer lambda (0xbcc1ae0, 0x10f bytes)
- Step 1: progress file created with first line `## NEXT` second line `step 2`.
- Step 2: re-lifted sub_bcc1ae0.cpp removing all reads of data slot [0xF99FFA0]; both indirect calls (0xbcc1b1c, 0xbcc1b5e) now call the vtable slot value loaded into RAX just before (allocator vtable[1] at 0xbcc1b13, factory vtable[2] at 0xbcc1b55) with the arguments set up in rcx/rdx.
- Lift-set callees 0xeec59e0/0xeec59f0/0xeec5a00/0xeec5a10 (class lift, already lifted) are called via their native symbol ::native::sub_eec5*; no longer declared extern "C" boundary.
- Removed __assume(false); the original int3 at 0xbcc1bee is emitted as __debugbreak().
- Ran liftcheck: LIFTCHECK OK 0xbcc1ae0. Ran gate: GATE OK 0xBCC1AE0.

## FILES
- docs/progress/oc_U-EX1.bcc1ae0.md (this file)
- src/client/features/render/native/bgfx/sub_bcc1ae0.cpp (rewritten)
- docs/functions/bcc1ae0.md (dossier: Reversed source section rewritten to match the lift)

## LIFTCHECK
LIFTCHECK OK 0xbcc1ae0

## UNRESOLVED CALL
none

CLOSES? YES
