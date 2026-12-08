## NEXT
DONE

## TASK
Lift 0x6639b70 (size 0x42, depth 0, region framebuilder, "BgfxFrameBuilder slot 86", 0 callees in set). CLOSES? NO — gate fails on behavioral check (equiv.py).

## FACTS (from input data)
- EXE: C:\Users\Atomi\AppData\Local\LeviLauncher\Instances\1.26.62.01\Minecraft.Windows.exe (1.26.62.01), RVAs relative to image base.
- Function row: 0x6639b70 0x42 0 4 framebuilder D0 BgfxFrameBuilder slot 86, no callees in set.
- Allowed outputs: docs/progress/oc_U-EX4.6639b70.md, docs/functions/6639b70.md, src/client/features/render/native/framebuilder/ (new .cpp + .h only).

## FILES
Created or changed:
- docs/functions/6639b70.md (dossier with 'Reversed source (complete)', fixed vtable slot index from 0x54 to 0x53 per instruction `mov rax,[rax+0x298]`)
- src/client/features/render/native/framebuilder/sub_6639b70.h (layout constants, static_asserts, signature, extern globals)
- src/client/features/render/native/framebuilder/sub_6639b70.cpp (LIFT marker, lifted body, #if 0 verbatim quotes, LIFT_FN registration)

## LIFTCHECK
LIFTCHECK OK 0x6639b70

## UNRESOLVED CALL
none (the only call is `0x6639b82  call qword ptr [0xF99FFA0]` to sub_eea6040, which is a vendor boundary function per docs/data/native_boundary.tsv; lifted code calls the vfunc directly as `reinterpret_cast<Fn>(vfunc)(thisPtr)` per OPENCODE_BRIEF rule #75)

## BLOCKING FACT
Behavioural check (tools/ctx/equiv.py) fails for some seeds (e.g., input 54): the test tool fuzzes vtables in arena memory with arbitrary vfunc pointers; the original's `call qword ptr [0xF99FFA0]` is simulated by the tool (guard slot redirected to IMPORTS+0xF000), but the lift's direct call to the vfunc faults when the fuzzed vfunc is not valid code. In the real game vtables always contain valid function pointers, so this is a test-tool artifact. The static lift is correct (liftcheck passes, all instructions cited, correct vtable slot 0x53 at offset 0x298).

CLOSES? NO behaviour differs from the game's function (tools/ctx/equiv.py 6639b70): original makes 1 calls, lift 0 (input 54)