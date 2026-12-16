## NEXT
DONE. The lift was re-verified instruction by instruction against `rdis dis 0xbb49f10 120`; no code change was needed (the real body, the five-argument ABI, the asserts and the LIFT_FN entry are already on disk from attempt r10 and were re-checked here). `python tools/sigs/liftcheck.py 0xbb49f10` prints `LIFTCHECK OK 0xbb49f10`. Single blocker that keeps CLOSES? NO: callee 0xbb4a120 is in neither the lift set nor docs/data/native_boundary.tsv.

## FILES
- docs/progress/oc_U-EX7.bb49f10.md (this result; rewritten)
- docs/functions/bb49f10.md (pre-existing, re-read and verified: callee table, struct table, `## Reversed source (complete)` and Verification all match the current .cpp; unchanged)
- src/client/features/render/native/helpers/sub_bb49f10.cpp (pre-existing from attempt r10, re-read and verified line by line; unchanged: first line `// LIFT 0xbb49f10 size 0x185 1.26.62.01 sub_bb49f10`, real body, 5-parameter ABI, LIFT_FN, verbatim call quotes)
- src/client/features/render/native/helpers/sub_bb49f10.h (pre-existing from attempt r10, re-read; unchanged: offsetof/sizeof asserts for every field, signature, callee declarations)
- src/client/features/render/native/root/sub_bb49f10.cpp (pre-existing comment-only tombstone, no code/LIFT marker; unchanged)

## CHECKLIST
X7.bb49f10 LIFT sub_bb49f10 (0xbb49f10, 0x185 bytes, depth 0, D0, 2 callees in set)

## LIFTCHECK
LIFTCHECK OK 0xbb49f10

## UNRESOLVED CALL
0xbb4a120, called at 0xbb49fe6  call 0xBB4A120. It is not in the lift set (0x5668ac0, 0x567c8b0), has no row in docs/data/native_functions.tsv, and has no row in docs/data/native_boundary.tsv; its only classification is the unclassified row `0xbb4a120	1	?` in docs/data/native_boundary_candidates.tsv. It is a genuine function entry (`0xbb4a120  push rbp`, `0xbb4a12b  push rbx`, `0xbb4a12c  sub rsp,0xCD8`, 3 xrefs in), not a mid-function label. The source forward-declares it in its own header and calls it as `native::sub_bb4a120`; no wrapper was invented.

Not blockers: 0xe938cb0 (`0xe938cb0	lift` in docs/data/native_boundary.tsv) at 0xbb4a03d  call 0xE938CB0 and 0xe938d70 (`0xe938d70	lift` in the same file) at 0xbb4a088  call 0xE938D70; both are called as forward-declared native:: functions with RCX = &0x12ADE758.
The two `call qword ptr [0xF99FFA0]` instructions (0xbb4a004, 0xbb4a01a) are the compiler guard-dispatch slot; the lift calls the pointer the listing has in RAX (control-block vtable slot [0], then slot [1]) with RCX = control block, and never reads 0xF99FFA0.

## WHAT I RE-CHECKED AGAINST THE DISASSEMBLY (verbatim lines from rdis)
Prologue / frame: 0xbb49f1a  sub rsp,0xA0 ; 0xbb49f21  lea rbp,[rsp+0x80] ; 0xbb49f29  mov qword ptr [rbp+0x18],0xFFFFFFFFFFFFFFFE. rbp = entry_rsp-0x58, so the read of [rbp+0x80] at 0xbb49f5f  mov r12,[rbp+0x80] is the fifth argument at entry_rsp+0x28, and the signature has five parameters.
Magic-static guard: 0xbb49f3a  mov eax,[0x12ADE758] ; 0xbb49f40  mov ecx,[0x128767C8] ; 0xbb49f46  mov rdx,gs:[0x58] ; 0xbb49f53  cmp eax,[rcx+4] ; 0xbb49f59  jg 0xBB4A033 (guard strictly greater than the TLS epoch means "not initialised yet").
Lookup path: 0xbb49f66  mov r9,[r8+0xF0] ; 0xbb49f6d  mov rcx,[r8+0xF8] ; 0xbb49fb3  call 0x567C8B0 (RCX=a2+0xF8, RDX=&out at rbp-0x10, R8=&0x12ADE748, R9=a2+0xF0, [rsp+0x20]=&string at rbp-0x30, [rsp+0x28]=rbp).
Post-lookup reads: 0xbb49fb8  mov rax,[rbx+0x518] ; 0xbb49fbf  mov rcx,[r15+0x60] ; then [rbp]=rcx and 0xbb49fc7  add r15,8.
Second call: 0xbb49fe6  call 0xBB4A120 with RCX=a3, RDX=rbp-0x10, R8=a2+8, R9=rbp, [rsp+0x20]=[a0+0x518], [rsp+0x28]=a4, [rsp+0x30]=a1 (seven pointer arguments, in that order).
Release: 0xbb49fec  mov rsi,[rbp-8] ; test/je; 0xbb49ff5  lock dec dword ptr [rsi+8] ; jne to the epilogue; then mov rax,[rsi] / mov rax,[rax] and 0xbb4a004  call qword ptr [0xF99FFA0]; 0xbb4a00a  lock dec dword ptr [rsi+0xC] only inside that branch; jne to the epilogue; then mov rax,[rsi] / mov rax,[rax+8] and 0xbb4a01a  call qword ptr [0xF99FFA0]. The source has the second decrement inside the first `if`, as written in the listing.
Init path: 0xbb4a03d  call 0xE938CB0 ; 0xbb4a045  cmp dword ptr [0x12ADE758],0xFFFFFFFF ; 0xbb4a04c jne back to the main path; xorps/movaps zero of [rbp-0x40]; string at [rbp-0x20]; 0xbb4a07b  call 0x5668AC0 (RCX=&0x12ADE748, RDX=&string, R8=&zeroBuf); 0xbb4a088  call 0xE938D70 ; 0xbb4a090  jmp 0xBB49F5F.
Globals stay loads: the guard is read through ::native::gameData at 0x12ADE758, the TLS index through ::native::gameData at 0x128767C8; the two `lea` addresses (0xF539A84 string data, 0x12ADE748 key) are kept as native::imageBase()+rva, never replaced by their file contents.
Struct layout: a0+0x518, a2+0x60, a2+0xF0, a2+0xF8, control block +0x0 vtable / +0x8 strong / +0xC weak, frame 0xA0 with string_a at [rbp-0x30], string_b at [rbp-0x20], out at [rbp-0x10], zeroBuf at [rbp-0x40] — all asserted with offsetof/sizeof in the header.
Checks: `python tools/sigs/liftcheck.py 0xbb49f10` -> LIFTCHECK OK; `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb49f10.cpp` -> OK (syntax); `python tools/sigs/verify_oc.py` on the dossier and on the .cpp -> claimed=7 match=7 mismatch=0 no-such-instr=0 for both.

## ORCHESTRATOR HINT CHECK
The hint (hollow lift: LIFT-BODY placeholders; static_assert(true, ...)) does not match anything on disk now. A scan of src/**/*.cpp,*.h for `LIFT-BODY` and `static_assert(true` finds both only in other units' files (src/client/features/render/native/d3d12/sub_e82326d.cpp, src/client/features/render/native/framebuilder/sub_6646a89_c0{0,4,5}.cpp), never in a sub_bb49f10 file. find_sources in tools/ctx/gate.py locates a lift by the first line `// LIFT 0xbb49f10`, and exactly one file matches: helpers/sub_bb49f10.cpp, which has the real body, the five-argument signature and 20 real offsetof/sizeof asserts shared with its header. A copy of the old scaffold at native/root/sub_bb49f10.cpp is deliberately comment-only (no LIFT marker, no code, no asserts); it predates the fix and holds neither LIFT-BODY nor a static_assert.

## TOOL REQUESTS
None.

CLOSES? NO 0xbb4a120 (called at 0xbb49fe6) is in neither the lift set nor docs/data/native_boundary.tsv; it is an unclassified ('?') boundary candidate with no X7 unit of its own.
