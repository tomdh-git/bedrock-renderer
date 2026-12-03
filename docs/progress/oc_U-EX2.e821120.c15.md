## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e821120_chunk15.h (created)
- src/client/features/render/native/d3d12/sub_e821120_chunk15.cpp (created)
- docs/progress/oc_U-EX2.e821120.c15.md (created)
- docs/functions/e821120.md (changed: added 'Reversed source (complete)' Chunk 15 section + 'Chunk state' documentation)

## LIFTCHECK
liftcheck --range 0xe821120 0xe82d110 0xe82d4e3: OK (coverage of all 237 instructions in range 0xe82d110..0xe82d4e3; every call quoted verbatim; verify_oc mismatch=0 no-such-instr=0)
cppsyntax.py: OK (compiles under render/native flags with Lift.h force-included; link-check passes; no crash-pattern faults)

## UNRESOLVED CALL
0xe82d4d7 call qword ptr [0xF9A8C78] (IAT slot, target unknown — not in lift/boundary tables; called via native::gameData<void*>(0xF9A8C78) with ecx=edx=r8d=r9d=stack[0x20]=0)

CLOSES? YES
