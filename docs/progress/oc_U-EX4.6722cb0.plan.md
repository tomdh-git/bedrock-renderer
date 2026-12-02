## NEXT
DONE

## FILES
docs/progress/oc_U-EX4.6722cb0.plan.md (this file)
docs/data/native_chunks/6722cb0.tsv (created)
docs/functions/6722cb0.md (created)
docs/progress/oc_U-EX4.6722cb0.cfg.txt (created; rdis cfg dump used as working evidence)

## LIFTCHECK
Coverage statement for docs/data/native_chunks/6722cb0.tsv:
- 207 chunk lines cover [0x6722cb0, 0x672a464) exactly (size 0x77b4 per the unit data row): no gap, no overlap — first start 0x6722cb0, last end 0x672a464, every end equals the next start (verified programmatically).
- Every chunk size <= 0x1800 bytes; max chunk is 0x17b0 bytes (0x67230c2..0x6724872).
- Every chunk start is a basic-block start (624 blocks partitioning the function, rebuilt from the rdis listing and matching rdis cfg) with a single clean entry: for each chunk, every CFG predecessor of every block inside the chunk lies inside the same chunk (fixpoint-enforced). Forced chunk starts are exactly the blocks targeted from outside their region, e.g. loop-back target 0x6722d79 (target of 0x672a45f  jmp 0x6722D79) and jmp targets 0x672436A, 0x67243EB, 0x6724C4F, 0x6724A43, 0x6724D50, 0x6724B4E, 0x6727276, 0x672724E, 0x6727750, 0x67288C0.
- Per-chunk live-state recorded: registers live-in at entry (backward may-liveness over the CFG; calls clobber caller-saved regs) plus the live stack frame (0x998-byte frame: 8 callee-saved pushes + sub rsp,0x958; rbp=rsp+0x80; rsp-relative slots -0xc0..+0x970; calls may touch any stack slot).

## UNRESOLVED CALL
Direct call targets in neither the lift set nor docs/data/native_boundary.tsv (each followed by one verbatim call site from the disassembly):
- 0xEEC6EC0: `0x6726067  call 0xEEC6EC0` (x13 sites)
- 0xE869FF0: `0x67254e3  call 0xE869FF0` (x13 sites)
- 0xE935700: `0x6722fcb  call 0xE935700` (x9 sites)
- 0x78ED0: `0x672a30f  call 0x78ED0` (x1)
- 0x1166E0: `0x672a32b  call 0x1166E0` (x2)
- 0x9BC830: `0x672a31a  call 0x9BC830` (x1)
- 0xB432E0: `0x672a325  call 0xB432E0` (x1)
- 0x14DB710: `0x672654d  call 0x14DB710` (x4)
- 0x1770A70: `0x6726107  call 0x1770A70` (x4)
- 0x1EF6F90: `0x6724a3d  call 0x1EF6F90` (x17)
- 0x5ABA6D0: `0x672635e  call 0x5ABA6D0` (x13)
- 0xE938CB0: `0x672a357  call 0xE938CB0` (x1)
- 0xE938D70: `0x672a45a  call 0xE938D70` (x1)
Indirect calls (target loaded from data slot at call time - call through function pointer; slot documented, not a static callee): `call qword ptr [0xF99FFA0]` (x261 sites, e.g. `0x6722d48  call qword ptr [0xF99FFA0]`) and `call qword ptr [0xF9A8C78]` (x1 site).

Callees in the lift set or boundary table (callable from chunk units without blocking): all remaining direct calls, e.g. 0x6760e60, 0x67a75d0, 0x6760710, 0x6760a80, 0x675fb30, 0x5aba5c0, 0x675f3b0, 0x6764990, 0x678f640, 0x67e23f0, 0x67e1660, 0x67e1840, 0x678e1d0, 0x6765870, 0x678e420, 0x676a670, 0x6769ee0, 0xaa6580, 0x67e4280, 0x67693f0, 0x5679db0, 0x5ab9970, 0x678c4c0, 0x6791420/0x6791730/0x6791880/0x6791af0/0x6791dd0/0x6791f20/0x6792160/0x6792400/0x6792570/0x6792810/0x6792980/0x6792c20, 0x67e1990, 0x67e40a0, 0xe86b370; boundary: 0x73150 stl (`0x672a44e  call 0x73150`), 0x79580 stl (`0x672a37a  call 0x79580`).

CLOSES? YES
