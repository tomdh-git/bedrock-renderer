## NEXT
step 2

## UNIT
U-EX4.67d6d70 - LIFT sub_67d6d70 (0x67d6d70, 0x4f0 bytes, depth 1, D0, 8 callees in set)

## STATUS
LIFT complete. Verified against ground-truth disassembly (rdis `dis 0x67d6d70 800`): [0x67d6d70, 0x67d7260), size 0x4f0, ends ret 0x67d71eb; next fn starts 0x67d7260. Fixed address-vs-value bugs in the job-string section [0x67d6fb5..0x67d704b]: sub_567e2b0(&tempString,&buffer), sub_567e2b0(&outNode,&tempString) now pass &...; bgfx::sub_bcc0ee0(arg3,&loadSyncResult,&outNode,0) now passes &outNode; boundary::sub_82be0(&outNode) and sub_82be0(&tempString) now pass addresses. All callees in lift set or boundary (0x82be0, 0x58f330, 0x9bc830, 0xe938cb0, 0xe935740, 0xe938d70); indirect guard calls `call qword ptr [0xF99FFA0]` target vtable[2] of global obj at 0x1233E1B0 (never sub_eea6040).

## FILES
- src/client/features/render/native/framebuilder/sub_67d6d70.cpp (fixed: address-vs-value in job-string section)
- src/client/features/render/native/framebuilder/sub_67d6d70.h (layout constants + static_asserts + callee forward declarations + Boundary wrappers + signature)
- docs/functions/0x67d6d70.md (existing dossier)
- docs/progress/oc_U-EX4.67d6d70.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x67d6d70

## UNRESOLVED CALL
none

## CLOSES?
YES

## NEXT
DONE: U-EX4.67d6d70 LIFT sub_67d6d70 complete. liftcheck OK. CLOSES? YES.
