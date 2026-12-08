## NEXT
DONE — liftcheck OK, gate OK (GATE OK 0xE878DF0), equiv SAME on 300 trials including input 13 (args a0=0x20010000, a1=0x20020000; both return 0x20010000; call traces identical; 0 memory diffs, so 0x2001000d is unchanged on both sides). The reopen failure (lift wrote 0 at 0x2001000d, input 13) does not reproduce on the current source: the existing sub_e878df0.cpp already reverses the function faithfully (swap restores rbx into a1+0x08; no stray zero store). No source change needed.

## FILES
- src/client/features/render/native/d3d12/sub_e878df0.cpp — existing lift source, verified unchanged and correct: `// LIFT 0xe878df0 size 0x1e2 1.26.62.01 sub_e878df0` marker, `extern "C" void* sub_e878df0(void* a0, void* a1)` exact x64 ABI, per-block `// 0xA..0xB` range citations beside every statement, verbatim `call` quotes in the `#if 0` block, `LIFT_FN(sub_e878df0, "sub_e878df0", 0xe878df0, sub_e878df0, nullptr)` registry entry, size+offset static_asserts.
- src/client/features/render/native/d3d12/sub_e878df0.h — existing header: Slot16State 0x40 layout with offset static_asserts, data-slot constants (0x1233E1A8, 0xF99FFA0, 0xF9A8C78), signature, `native::sub_e935700` forward declaration.
- docs/progress/oc_U-EX2.e878df0.md — this result file.
No other files created or changed (per unit scope: no Sigs.json, no shared headers, no CMake, no hooks, no other unit's files; no build, no game).

## LIFTCHECK
LIFTCHECK OK 0xe878df0

## UNRESOLVED CALL
none
- 0xe878e2f / 0xe878e7b  `call qword ptr [0xF99FFA0]` — vendor thunk sub_eea6040 via allocator data slot (native_boundary.tsv:506); lifted as an indirect call through the runtime-loaded vtable[1] function pointer with args (allocator, 0x48) / (allocator, 0x80), per data-slot indirect-call rule (no static target by design).
- 0xe878ec0  `call 0xE935700` — lift-set callee (native_boundary.tsv:505), called directly as native::sub_e935700 via forward declaration (brief rule 66); dead grow path (field28-field18 == 0 after the zeroing), not taken on any finished input.
- 0xe878f9e / 0xe878fad  `call 0x9BC830` — boundary alloc noreturn (native_boundary.tsv:149), OOM handlers for the 0x48 and 0x80 allocations via Boundary wrapper.
- 0xe878fcb  `call qword ptr [0xF9A8C78]` — std::terminate IAT data-slot call on the unreachable inline-fail path (dead: precedes int3, function end 0xe878fd2), documented via kDataSlotF9A8C78 function-pointer call.

CLOSES? YES
