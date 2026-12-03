## NEXT
DONE

## UNIT
U-EX4.6722cb0.c160 — chunk 161/207 of RenderChunkFogAlpha draw-builder, range 0x6729319..0x6729338.

## WORK DONE
The chunk 161 lift already existed on disk but failed the gate: sub_6722cb0_c160.h declared
`sub_eea6040`, the compiler's control-flow-guard dispatch thunk (`jmp rax`) held in data slot
0xF99FFA0, and the .cpp called the slot value. The exe's real callee is the pointer loaded into RAX
at 0x672932c (vtable slot [rax+8]); the slot is only the compiler guard. Fixed without changing
behaviour: removed the guard declaration from the header, and the .cpp now calls the pointer already
in RAX with the live-in arguments (rcx, rdx, r8, r9) and writes the result to rax. No other change.

Chunk range 0x6729319..0x6729338 (0x1F bytes, nine instructions):
  0x6729319  mov rcx,[r14+r15+8]
  0x672931e  test rcx,rcx
  0x6729321  je short 0x6729310
  0x6729323  lock dec dword ptr [rcx+0xC]
  0x6729327  jne short 0x6729310
  0x6729329  mov rax,[rcx]
  0x672932c  mov rax,[rax+8]
  0x6729330  call qword ptr [0xF99FFA0]
  0x6729336  jmp short 0x6729310

Live-in state at 0x6729319 (tsv line 161): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; rsp implicit;
plus r8/r9, which are read as the 3rd/4th call arguments and never written in the range. No stack
access. State carried in ChunkState_6722cb0_c160 (sizeof 0x68, offsets 0x00..0x60).

## FILES
- docs/progress/oc_U-EX4.6722cb0.c160.md (this result file)
- docs/functions/6722cb0.md (added 'Chunk state — chunk 161/207' and its 'Reversed source (complete)' section)
- src/client/features/render/native/framebuilder/sub_6722cb0_c160.h (removed the guard-thunk declaration)
- src/client/features/render/native/framebuilder/sub_6722cb0_c160.cpp (call the RAX pointer with rcx,rdx,r8,r9 instead of the guard slot)

## LIFTCHECK
python tools/ctx/gate.py 0x6722cb0.c160
GATE OK 0x6722CB0.c160

python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729319 0x6729338
LIFTCHECK OK 0x6722cb0 0x6729319..0x6729338

Coverage statement: every instruction of 0x6729319..0x6729338 is cited and translated in the chunk
source (nine instructions, first 0x6729319  mov rcx,[r14+r15+8], last 0x6729336  jmp short 0x6729310);
the range's only call is quoted verbatim (0x6729330  call qword ptr [0xF99FFA0]) and reaches the
control-flow-guard slot, whose real target is the vtable pointer in RAX; the chunk source compiles
(cppsyntax via gate) against ChunkState_6722cb0_c160.

## UNRESOLVED CALL
none

CLOSES? YES
