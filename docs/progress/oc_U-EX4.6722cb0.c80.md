## NEXT
DONE - chunk 81/207 (range 0x67264cc..0x672653f) lifted; guard-dispatch bug fixed (call RAX not 0xF99FFA0); liftcheck OK; cppsyntax OK; GATE OK; CLOSES? YES

## FILES
- Rewritten: src/client/features/render/native/framebuilder/sub_6722cb0_c80.cpp (guard dispatch fixed: at both `0x67264e1 call qword ptr [0xF99FFA0]` and `0x672650f call qword ptr [0xF99FFA0]` the step function calls the value in RAX — the vtable slot [0x10] pointer loaded just before — via `reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0)` with the real args; 0xF99FFA0 is never read)
- Verified: src/client/features/render/native/framebuilder/sub_6722cb0_c80.h (ChunkState_6722cb0_c80 struct, layout constants, static_asserts, `sub_6722cb0_chunk_c80` signature, LIFT_FN registry entry — unchanged, already correct)
- Changed: docs/functions/6722cb0.md ('Chunk state — chunk 81/207' section rewritten: both calls documented as CFG guard dispatches calling the RAX-loaded vtable pointer directly, 0xF99FFA0 never read; verbatim quotes and call comments updated)
- Created: docs/progress/oc_U-EX4.6722cb0.c80.md (this file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0x6722cb0 0x67264cc 0x672653f
LIFTCHECK OK 0x6722cb0 0x67264cc..0x672653f
$ python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c80.cpp -> OK (syntax)
$ python tools/ctx/gate.py 0x6722cb0.c80
GATE OK 0x6722CB0.c80

Coverage statement: the range 0x67264cc..0x672653f holds 23 instructions (0x67264cc  mov rcx,[0x1233E1B0] .. 0x672653a  jmp 0x6726787); every instruction is cited — range cite `// 0x67264cc..0x672653f`, per-instruction `// 0xADDR  instr` comments, and the verbatim quotes in the .cpp `#if 0` block — and both `call` instructions of the range (`0x67264e1  call qword ptr [0xF99FFA0]`, `0x672650f  call qword ptr [0xF99FFA0]`) are quoted verbatim in that block. The lifted code calls the RAX-loaded vtable pointer directly at both sites with real arguments (rcx=[0x1233E1B0], rdx=byte@[rbp+0x818] then 0x4A, r8=0, r9=0) and never reads 0xF99FFA0; the `not`/`add`/`mov [rbp+0x12C],ax` arithmetic, the `mov [rbp+0x818],al` store, and the `cmp`/`je 0x672677A` / `inc rdx`/`mov [r14+0x368],rdx` / `jmp 0x6726787` branch are all preserved (both exits leave the range).

## UNRESOLVED CALL
none

CLOSES? YES
