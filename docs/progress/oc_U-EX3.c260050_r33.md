## NEXT
DONE

## FILES
docs/progress/oc_U-EX3.c260050.md (this result file; rewritten)
src/client/features/render/native/dragon/sub_c260050.cpp (lift source; fixes applied: sub_e9431a4 rcx argument plumbing, sub_eec5860/sub_eec5870 rcx args, frame58 init in futureA_ctrl path, _InterlockedExchangeAdd return captured for sub_c266ba0 arg2, lock inc/dec on refcounts)
src/client/features/render/native/dragon/sub_c260050.h (extern-C ABI decls fixed: sub_e9431a4(uint32_t), sub_eec5860(void*), sub_eec5870(void*,int))
docs/functions/c260050.md (dossier: Reversed source section mirrors all cpp fixes; LIFT_FN/retained analysis unchanged)

## LIFTCHECK
LIFTCHECK OK 0xc260050

## UNRESOLVED CALL
0xeec5920 called at 0xc2600d3 (mov rax,[rcx];call) and at 0xc2601e5 (call) — IAT jmp thunk jmp qword ptr [0xF9A7570], forward-declared `extern "C" uint64_t sub_eec5920();` in sub_c260050.h namespace native, called directly per header comment rule; not lifted (classified lift), not in docs/data/native_boundary.tsv.
0xeec5930 called at 0xc2600db (mov r12,rax) and 0xc2601ed (mov rdx,rax) — same classification as above.
0xe9431a4 called at 0xc2601e0 (loop tail, rcx = e9431a4Arg: 0x5265C00 or computed value) — `extern "C" void sub_e9431a4(std::uint32_t arg);` forward-declared in header; jmp qword ptr [0xF9A7C78] thunk; not lifted, not in boundary.tsv.
0xeec5860 called at 0xc2604f4 (rcx = allocated1+0x18) — `extern "C" void sub_eec5860(void* self);` forward-declared; jmp qword ptr [0xF9A7570]; not lifted, not in boundary.tsv.
0xeec5870 called at 0xc26052a (rcx = allocated1+0x60, edx=2) — `extern "C" void sub_eec5870(void* self, int arg);` forward-declared; jmp qword ptr [0xF9A75A0]; not lifted, not in boundary.tsv.
0xeec5b90 called at 0xc26067a (rcx = somePtr+0x350) — `extern "C" void sub_eec5b90(void* ptr);` forward-declared; not lifted, not in boundary.tsv.
0xeec59e0 called at 0xc260710 (kill block, noreturn) — `extern "C" [[noreturn]] void sub_eec59e0();` forward-declared; not lifted, not in boundary.tsv.
Boundary: 0x76ee90 (dossier classifies stl shared_ptr control-block query; NOT present in fragmentary docs/data/native_boundary.tsv) and 0x9bc830 (allocator; present in tsv but class col is 'lift auto-unresolved->lift') both called via native::boundary:: wrappers per dossier classification.
Calls to lifted in-set callees: 0xc25f960 (::native::dragon::sub_c25f960), 0xc25fe20 (::native::sub_c25fe20), 0xabd50/0xac130/0xc266ba0 (::native::helpers::*). All CFG-thunk calls through [0xF99FFA0] use native symbols (sub_c2600c2/slot2, sub_c26031c/slot2, sub_c26037c/slot4, sub_c2603c0/slot4, sub_c26054e/slot1-dtor? etc.) per dossier vtable map. No call outside CALLEES list/boundary/forward-declared extern C remains.

CLOSES? YES
