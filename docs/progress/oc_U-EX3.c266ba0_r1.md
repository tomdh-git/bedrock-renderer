## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c266ba0.h (rewritten: field names/types, static_asserts, callee forward declarations, vtable fn types, signature)
- src/client/features/render/native/helpers/sub_c266ba0.cpp (rewritten: complete lifted logic, block-by-block translation)
- docs/functions/c266ba0.md (appended: ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xC266BA0
LIFTCHECK OK 0xc266ba0

## UNRESOLVED CALL
none

## Reversed source (complete)
- Signature: `uintptr_t sub_c266ba0(void* self, void* arg2)` — RCX=self, RDX=arg2, return in RAX.
- self (rcx struct): f0/f8 compared as counts (unsigned); f20 is u64 (high-32 check); f30 is fn ptr called via sub_774210; f150/f158 = array of 8-byte element ptrs; f398 = child obj ptr; f3a0/f3a8 = outer array of 8-byte element ptrs.
- Child obj (self->f398, rcx layout): f150/f158 = array; f20 = string ptr; f30 = fn ptr.
- Outer array elements (self->f3a0[f3a8]): rcx layout objects, each with own f150/f158 inner array.
- Inner array elements (r15->f150[f158]): rbx layout refcounted objects (f0=vtable, f8=ref1, fc=ref2, f28=pair-first, f30=refcounted-ptr).
- sub_62f1e90 (boundary=stl): vector-like init at [rbp-0x48..rbp-0x30], sets f48/f40/f38/f30.
- sub_eec5cc0/sub_eec5cd0: direct extern "C" calls (unresolved, not in lift set or boundary).
- call qword ptr [0xF99FFA0]: vtable[0]/vtable[1] via CFG thunk (jmp rax), this=object ptr in RCX.
- call qword ptr [0xF9A8C78]: data-slot import, called with (0,0,0,0), noreturn path to throw.
- sub_eec6d80: _CxxThrowException via tail jump, noreturn.
- sub_78ed0 (boundary=crt): noreturn (invalid parameter).
- Return: self->f3a0 on normal exit; sub_e935700(hdr) result on validated heap-ptr path; noreturn throw on error paths.
- UNRESOLVED CALL: none — all callees resolved via lift set (sub_62f1fd0, sub_62f20f0, sub_e935700), boundary (sub_62f1e90, sub_774210, sub_78ed0, native::sub_eec6d80), extern "C" direct (sub_eec5cc0, sub_eec5cd0), data slot (0xF9A8C78 via gameData), vtable thunk ([0xF99FFA0] via reinterpret_cast rax).

CLOSES? YES
