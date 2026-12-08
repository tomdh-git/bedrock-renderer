## NEXT
DONE. Unit closed (L1): liftcheck passed, no remaining steps.

## FILES
src/client/features/render/native/helpers/sub_a1c40.cpp — first line `// LIFT 0xa1c40 size 0x181 1.26.62.01 sub_a1c40`; full body translated block-by-block with `// 0xA..0xB` range comments and verbatim instruction quotes; six verbatim call quotes in #if 0 block; LIFT_FN(sub_a1c40, "sub_a1c40", 0xa1c40, sub_a1c40, nullptr); two-arg x64 ABI signature `uintptr_t sub_a1c40(void* a0, void* a1)` returning a0.
src/client/features/render/native/helpers/sub_a1c40.h — packed structs sub_a1c40_rcx (f0 dword +0x0, f8[2] +0x8, f18 +0x18, f20 +0x20, f28 +0x28, f30 +0x30, f38 +0x38) and sub_a1c40_rax (void* qword slots f0..f78 at +0x00..+0x78) with offsetof static_asserts and sizeof lower bounds; signature declaration.
docs/functions/a1c40.md — signature/register map, phases, fields-touched table, callees table, 'Reversed source (complete)', verbatim call quotes; open questions resolved; no [?]/[I]/TODO/UNVERIFIED/stub anywhere.

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xa1c40` -> `LIFTCHECK OK 0xa1c40`, exit 0.
`python tools/ctx/gate.py 0xa1c40` -> `GATE OK 0xA1C40`, exit 0. cppsyntax: OK (syntax). liftcheck: coverage complete, all 6 calls quoted verbatim, verify_oc match=99 mismatch=0 no-such-instr=0, static_assert present, LIFT_FN present, no stub/TODO/[?]/UNVERIFIED.

## UNRESOLVED CALL
none. All six calls resolved: `call qword ptr [0xF99FFA0]` x2 (guard-indirect via vtable slot 1 loaded into RAX through native::gameData<void*>(0x1233E1A8), called as reinterpret_cast<AllocFn>(rax)(gdata, size), never sub_eea6040), `call 0xE935700` x1 (lift-set callee sub_e935700, called directly), `call 0x9BC830` x2 (alloc boundary, called directly as sub_9bc830(size)), `call qword ptr [0xF9A8C78]` x1 (data-slot function pointer via native::gameData<void(__cdecl*)()>(0xF9A8C78)).

CLOSES? YES
