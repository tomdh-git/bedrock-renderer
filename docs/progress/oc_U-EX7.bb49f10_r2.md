## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb49f10.h  (new: layout constants, BlitString, signature, forward decls incl sub_567c8b0/sub_5668ac0 headers + extern out-of-set callees)
src/client/features/render/native/helpers/sub_bb49f10.cpp (new: full lift of [0xbb49f10,0xbb4a095))

## LIFTCHECK
LIFTCHECK OK 0xbb49f10
(also: GATE OK 0xBB49F10 via tools/ctx/gate.py 0xbb49f10; cppsyntax OK)

## UNRESOLVED CALL
0xBB4A120  call 0xBB4A120  (sub_bb4a120(a3,&output,a2+8,rbp_val,a0->0x518,a4,a1)) -- direct callee neither lifted nor in native_boundary.tsv (blocker)
0xE938CB0  call 0xE938CB0  (sub_e938cb0(cookieAddr)) -- direct callee neither lifted nor in native_boundary.tsv (blocker)
0xE938D70  call 0xE938D70  (sub_e938d70(cookieAddr)) -- direct callee neither lifted nor in native_boundary.tsv (blocker)
Resolved (not unresolved): call qword ptr [0xF99FFA0] x2 implemented as vtable[0]/vtable[1] calls through the pointer in RAX (rule 74-75), not the thunk.

## Analysis
Function sub_bb49f10 (0xbb49f10, size 0x185, depth 0, milestone 7, region root). x64 Microsoft ABI:
  RCX=a0, RDX=a1, R8=a2, R9=a3, stack param a4 at entry_rsp+0x28 read via [rbp+0x80]; rbp=entry_rsp-0x58 so [rbp+0x80]==a4. Returns void.
Flow: prologue saves nonvolatile regs; stack-cookie check (imageBase+0x12ADE758 vs gs-slot[4]) jumps to error_path on failure. Main work zeroes [rbp] 16B, builds string_a={blit_str(=imageBase+0xF539A84,"Core/Screen/Blit"),0x10} at [rbp-0x30], sets output=[rbp-0x10], then calls sub_567c8b0(rcx=a2->0xF8, rdx=&output, r8=data_global(=imageBase+0x12ADE748), r9=a2->0xF0, p5=&string_a, p6=rbp, p7..p13=nullptr). Then calls out-of-set sub_bb4a120(a3,&output,a2+8,rbp_val,a0->0x518,a4,a1). Then releases the shared_ptr at [rbp-8]: lock-dec strong; if reaches 0, call vtable[0](sharedPtr); lock-dec weak; if reaches 0, call vtable[1](sharedPtr) (guard slot [0xF99FFA0] is NOT called directly per rule 74-75). Epilogue restores and rets.
Error path (cookie bad): sub_e938cb0(cookieAddr); if cookie != 0xFFFFFFFF retry main work; else zero 16B zero_buf at [rbp-0x40], build string_b={blit_str,0x10} at [rbp-0x20], call sub_5668ac0(data_global,&string_b,&zero_buf) (return unused), sub_e938d70(cookieAddr), retry main work.
Globals read via native::imageBase()+rva: 0x12ADE758 (cookie), 0x128767C8 (gs index), 0xF539A84 (blit string address), 0x12ADE748 (data global).
The disassembly's dossier hypothesis (p5/p6=nullptr for sub_567c8b0) was wrong: actual p5=&string_a, p6=rbp, per the verified instruction operands at bb49f9a/bb49f91.

## Reversed source (complete)
// LIFT 0xbb49f10 size 0x185 1.26.62.01 sub_bb49f10
// (see src/client/features/render/native/helpers/sub_bb49f10.cpp; header sub_bb49f10.h)
// Verbatim calls quoted:
//   0xbb49fb3  call 0x567C8B0      -> ::native::passes::sub_567c8b0(rcx_val,&output,data_global,r9_val,&string_a,rbp_val,nullptr...)
//   0xbb49fe6  call 0xBB4A120      -> sub_bb4a120(a3,&output,a2_plus_8,rbp_val,a0_518,a4,a1)   [out-of-set callee]
//   0xbb4a004  call qword ptr [0xF99FFA0]  -> vtbl[0](sharedPtr)  (guard, rule 74-75)
//   0xbb4a01a  call qword ptr [0xF99FFA0]  -> vtbl[1](sharedPtr)  (guard, rule 74-75)
//   0xbb4a03d  call 0xE938CB0      -> sub_e938cb0(cookieAddr)     [out-of-set callee]
//   0xbb4a07b  call 0x5668AC0      -> sub_5668ac0(data_global,&string_b,zero_buf)  [return unused]
//   0xbb4a088  call 0xE938D70      -> sub_e938d70(cookieAddr)     [out-of-set callee]
Instruction coverage: every instruction of [0xbb49f10,0xbb4a095) lies in a cited
range (0xbb49f10..0xbb49f3a .. 0xbb4a088..0xbb4a095) or is quoted verbatim.

## CLOSES?
NO -- blocking fact: 3 direct calls to callees that are neither in the lift set
nor in native_boundary.tsv (out-of-set callees / UNRESOLVED CALLs):
  0xBB4A120 (sub_bb4a120), 0xE938CB0 (sub_e938cb0), 0xE938D70 (sub_e938d70).
Per rule 66 these are blockers; the lift compiles and liftcheck/gate pass
mechanically (they're forward-declared and called, and calls are quoted), but
the unit cannot truly close until each is lifted or added to the boundary.
The two in-set callees (sub_5668ac0, sub_567c8b0) are resolved lift-set calls
and are not blockers.
