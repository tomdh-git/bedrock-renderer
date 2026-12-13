## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb49f10.h (created)
src/client/features/render/native/helpers/sub_bb49f10.cpp (created)

## LIFTCHECK
LIFTCHECK OK 0xbb49f10

## UNRESOLVED CALL
0xBB4A120 — called at 0xbb49fe6 (`call 0xBB4A120`); not in lift set, not in native_boundary.tsv, forward-declared and called directly.
0xE938CB0 — called at 0xbb4a03d (`call 0xE938CB0`); not in lift set, not in native_boundary.tsv, forward-declared and called directly.
0xE938D70 — called at 0xbb4a088 (`call 0xE938D70`); not in lift set, not in native_boundary.tsv, forward-declared and called directly.

## Analysis
LIFT of sub_bb49f10 (0xbb49f10, size 0x185, depth 0, milestone 7, region root). x64 Microsoft ABI: void sub_bb49f10(void* a0, void* a1, void* a2, void* a3, void* a4); RCX=a0, RDX=a1, R8=a2, R9=a3, stack param a4 at entry_rsp+0x28 (read via [rbp+0x80], rbp=entry_rsp-0x58). Returns void.
In-set callees (lifted): sub_567c8b0 (native::pass_tasks, called at 0xbb49fb3), sub_5668ac0 (native::helpers, called at 0xbb4a07b, return unused).
Out-of-set callees (UNRESOLVED, blockers): sub_bb4a120 (0xbb4a120 at 0xbb49fe6), sub_e938cb0 (0xe938cb0 at 0xbb4a03d), sub_e938d70 (0xe938d70 at 0xbb4a088) — none are in native_boundary.tsv or the lift set.
Shared_ptr release at [rbp-8]: lock-dec strong; if reaches 0, call vtable[0](sharedPtr); lock-dec weak (inside the first if); if reaches 0, call vtable[1](sharedPtr). The guard slot [0xF99FFA0] is NOT called directly; the pointer in RAX (vtable slot) is called instead (rule 74-75).
Security-cookie check with error-path retry: cookie vs gs-slot[4]; on failure sub_e938cb0(cookieAddr), retry if cookie != -1 else error-log path then retry.

## CLOSES?
CLOSES? NO — 3 direct calls to callees that are neither in the lift set nor in native_boundary.tsv (UNRESOLVED CALLs / blockers per rule 66): 0xBB4A120 (sub_bb4a120, called at 0xbb49fe6), 0xE938CB0 (sub_e938cb0, called at 0xbb4a03d), 0xE938D70 (sub_e938d70, called at 0xbb4a088). The lift compiles (cppsyntax OK), liftcheck passes (LIFTCHECK OK 0xbb49f10), and all calls are quoted verbatim and forward-declared, but the unit cannot truly close until each is lifted or added to the boundary.
