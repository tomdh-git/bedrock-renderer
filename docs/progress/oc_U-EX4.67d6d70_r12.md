## NEXT
DONE: U-EX4.67d6d70 LIFT sub_67d6d70 complete (0x67d6d70, 0x4f0 bytes). liftcheck OK. CLOSES? YES.

## UNIT
U-EX4.67d6d70 - LIFT sub_67d6d70 (0x67d6d70, 0x4f0 bytes, depth 1, D0, 8 callees in set)

## STATUS
LIFT complete. Verified against ground-truth disassembly (rdis `dis 0x67d6d70 800`): [0x67d6d70, 0x67d7260), size 0x4f0, ends ret 0x67d71eb; next fn starts 0x67d7260. All callees in lift set or boundary (0x82be0, 0x58f330, 0x9bc830, 0xe938cb0, 0xe935740, 0xe938d70); indirect guard calls `call qword ptr [0xF99FFA0]` target vtbl[2] of global obj at 0x1233E1B0 (never sub_eea6040).

## FILES
- src/client/features/render/native/framebuilder/sub_67d6d70.cpp (lifted body, verbatim call quotes, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_67d6d70.h (layout constants + static_asserts + callee forward declarations + Boundary wrappers + signature)
- docs/functions/0x67d6d70.md (existing dossier; analysis kept)
- docs/progress/oc_U-EX4.67d6d70.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x67d6d70

## UNRESOLVED CALL
none

## CLOSES?
YES
