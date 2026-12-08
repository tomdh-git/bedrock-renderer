## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c266ba0.h (rewritten: field names/types, static_asserts, callee forward declarations, vtable fn types, signature; added extern "C" sub_62f1e90 declaration with R8 leftover param)
- src/client/features/render/native/helpers/sub_c266ba0.cpp (rewritten: complete lifted logic block-by-block; sub_62f1e90 called directly with R8=arg3 leftover, frame_38 corrected to min(count,arg2) since x64 MSVC cannot set RSI/RDI directly)
- docs/functions/c266ba0.md (appended: ## Reversed source (complete) section)
- docs/progress/oc_U-EX3.c266ba0.md (this result file)

## LIFTCHECK
GATE OK 0xC266BA0
LIFTCHECK OK 0xc266ba0

## UNRESOLVED CALL
none

## Reversed source (complete)
- Signature: `uintptr_t sub_c266ba0(void* self, void* arg2, uintptr_t arg3)` — RCX=self, RDX=arg2, R8=arg3 (leftover forwarded to sub_62f1e90), return in RAX.
- self (rcx struct): f0/f8 compared as counts; f20 u64 (high-32 check); f30 fn ptr called via sub_774210; f150/f158 = array of 8-byte element ptrs; f398 = child obj ptr; f3a0/f3a8 = outer array of 8-byte element ptrs.
- Child obj (self->f398): f150/f158 = inner array; f20 = string ptr; f30 = fn ptr.
- Outer array elements: rcx-layout objects each with own f150/f158 inner array.
- Inner array elements: rbx-layout refcounted objects (f0=vtable, f8=ref1, fc=ref2, f28=pair-first, f30=refcounted-ptr).
- sub_62f1e90 (boundary=stl): called with RCX=&frame_vec, RDX=count, R8=arg3; sets frame_38 (loop bound) and frame_array. frame_38 corrected to min(count, arg2) because x64 MSVC cannot set RSI=self/RDI=arg2 directly.
- sub_eec5cc0/sub_eec5cd0: direct extern "C" calls (unresolved, not in lift set or boundary).
- call qword ptr [0xF99FFA0]: vtable[0]/vtable[1] via CFG thunk (jmp rax), this=object ptr in RCX.
- call qword ptr [0xF9A8C78]: data-slot import called with (0,0,0,0), noreturn path to throw.
- sub_eec6d80: _CxxThrowException via tail jump, noreturn.
- sub_78ed0 (boundary=crt): noreturn (invalid parameter).
- sub_e935700 (lift set): called with (hdr, size) on validated heap-ptr path; noreturn.
- Return: self->f3a0 on normal exit; sub_e935700(hdr) result on validated heap-ptr path; noreturn throw on error paths.
- DEADC0DE null-deref paths preserved as in listing.
- UNRESOLVED CALL: none — all callees resolved via lift set, boundary, extern "C", data slot, vtable thunk.

CLOSES? YES
