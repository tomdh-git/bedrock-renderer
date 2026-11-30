## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2ae5b0.h
src/client/features/render/native/helpers/sub_c2ae5b0.cpp
docs/functions/c2ae5b0.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0xC2AE5B0 (cppsyntax OK, liftcheck OK)

## UNRESOLVED CALL
none

## Reversed source (complete)
Signature: uintptr_t sub_c2ae5b0(sub_c2ae5b0_rcx* out_state, sub_c2ae5b0_rdx* in_obj). For offsets +0x10,+0x20,+0x30,+0x40 (plus an initial call with no offset) calls sub_c2635e0(out_state); if non-zero calls sub_c2ae800(ret, in_obj+offset). Reads in_obj->base0_vtable(+0x0); if non-zero reads [+0x18] into rax else rax=0. Reads base16_ptr/base32_ptr/base48_ptr/base64_ptr (+0x10/+0x20/+0x30/+0x40); each if non-zero reads its [+0x18], else 0. Writes rax/rcx/rdx/r8/r9 to out_state+0x268/+0x270/+0x278/+0x280/+0x288 and returns rax.
struct sub_c2ae5b0_rcx: base0_vt18@0x268, base16_vt18@0x270, base32_vt18@0x278, base48_vt18@0x280, base64_vt18@0x288 (uintptr_t W).
struct sub_c2ae5b0_rdx: base0_vtable@0x0, base16_ptr@0x10, base16_vt18@0x18, base32_ptr@0x20, base48_ptr@0x30, base64_ptr@0x40.
struct sub_c2ae5b0_r8: base48_vt18@0x18. struct sub_c2ae5b0_r9: base64_vt18@0x18. struct sub_c2ae5b0_rax: base0_vt18@0x18.
Callees: sub_c2635e0 (lift set, direct); sub_c2ae800 (outside lift set via native::Boundary at imageBase()+0xc2ae800, (uintptr_t,void*)->void, return unused). No gameData globals; no strings; no RIP-relative refs. Return: [in_obj->base0_vtable+0x18] or 0.
CLOSES? YES
