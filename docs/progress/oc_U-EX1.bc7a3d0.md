## NEXT
DONE

## UNIT
Checklist: X1.bc7a3d0 LIFT sub_bc7a3d0 (0xbc7a3d0, 0x3cc bytes, depth 2, D0, 0 callees in set) | REOPENED 2026-12-07: behaviour differs from the game's function (tools/ctx/equiv.py bc7a3d0): memory 0x20038011: original leaves 40, lift it unchanged (input 2)

U-EX1.bc7a3d0 - LIFT sub_bc7a3d0 (0xbc7a3d0, 0x3cc bytes, depth 2, D0, 0 callees in set), reopened
2026-12-07 because behaviour differed from the game's function (tools/ctx/equiv.py bc7a3d0:
memory 0x20038011: original leaves 40, lift it unchanged (input 2)).

## ROOT CAUSE AND FIX
The reopen symptom is capacityBytes at state+0x28010. The original at 0xbc7a6cd/0xbc7a6d0 does
`cmp rax,r8` then `cmova r8,rax` with rax = old capacityBytes and r8 = rdx*0x28; cmova keeps
the larger operand, i.e. capacityBytes = max(old, rdx*0x28). The previous source inverted it
(`if (capacity > r8) capacity = r8;` = min), so with count = 0x100 the qword written was the old
value instead of 0x2800 and byte +0x28011 stayed stale (reported as "original leaves 40"). Fixed
to keep the larger value.

Also corrected to the hard rules: the three indirect calls (0xbc7a4fb call r10, 0xbc7a589 and
0xbc7a610 call qword ptr [0xF99FFA0]) now load the allocator interface g from
imageBase()+0x12ADF800, load the vtable entry *(g)+8 exactly as the exe does, and call that
pointer with the original six arguments (rcx=g, rdx=ptr, r8=size, r9=align, [rsp+0x20]="NOFILE"
at imageBase()+0xF7CC762 or 0, [rsp+0x28]=0 as a 32-bit store). The guarded slot 0xF99FFA0 is no
longer used as a callee. std::memset calls were replaced by explicit stores so no extra call is
introduced; the direct boundary call is the 3-argument sub_eec6ed0(block, 0, 0x28008) = memset.

## VERIFICATION
- `python tools/sigs/liftcheck.py 0xbc7a3d0` -> LIFTCHECK OK 0xbc7a3d0
- `python tools/ctx/gate.py 0xbc7a3d0` -> GATE OK 0xBC7A3D0
- `python tools/ctx/equiv.py 0xbc7a3d0 --trials 20` -> EQUIV SAME 0xbc7a3d0 cov 50% inputs 10/20
- `python tools/ctx/equiv.py 0xbc7a3d0` -> EQUIV SAME 0xbc7a3d0 cov 68% inputs 21/60

## FILES
docs/progress/oc_U-EX1.bc7a3d0.md (this result file)
src/client/features/render/native/bgfx/sub_bc7a3d0.cpp (rewritten lift body, same path as the
  REOPENED source; first line `// LIFT 0xbc7a3d0 size 0x3cc 1.26.62.01 sub_bc7a3d0`)
src/client/features/render/native/bgfx/sub_bc7a3d0.h (head-descriptor layout + modified
  constants kAllocatorGlobalRva/kNoFileRva, static_asserts)
docs/functions/bc7a3d0.md (dossier; 'Reversed source (complete)' replaced with the corrected
  max-capacity and vtable-call version, plus corrected phases/callees)

## LIFTCHECK
LIFTCHECK OK 0xbc7a3d0

## UNRESOLVED CALL
none

## EVIDENCE (verbatim lines from rdis; calls of [0xbc7a3d0, 0xbc7a79c))
0xbc7a4fb  call r10
0xbc7a589  call qword ptr [0xF99FFA0]
0xbc7a610  call qword ptr [0xF99FFA0]
0xbc7a624  call 0xEEC6ED0

The capacity merge proven from the disassembly:
0xbc7a6c6  mov rax,[rsi+0x28010]
0xbc7a6cd  cmp rax,r8
0xbc7a6d0  cmova r8,rax
0xbc7a6da  mov [rsi+0x28010],r8

Allocator dispatch proven from the disassembly (same slot at all three sites):
0xbc7a4c2  mov rcx,[0x12ADF800]
0xbc7a4d6  mov rax,[rcx]
0xbc7a4d9  mov rax,[rax+8]
0xbc7a4fb  call r10
0xbc7a560  mov rax,[rcx]
0xbc7a563  mov rax,[rax+8]
0xbc7a589  call qword ptr [0xF99FFA0]

## TOOL REQUESTS
None.

CLOSES? YES
