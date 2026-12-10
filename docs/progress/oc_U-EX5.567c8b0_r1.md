## NEXT
step 4: run liftcheck verification on sub_567c8b0

## Summary
Lift unit U-EX5.567c8b0: sub_567c8b0 "ResourceCache::get twin (sync loader)", region pass-tasks, size 0x4ec, [0x567c8b0, 0x567cd9c).
- Files created:
  - src/client/features/render/native/passes/sub_567c8b0.h — layout structs (a0 +0x48/0x58/0x70/0x80/0x88/0x90/0x98/0xE4; a0+0x98 +0x20/0x28/0x30; key +0x00/0x08), 13-param signature (params 12-13 = stack ptrs to view/list data), forward decls for sub_eec59f0/eec5a00/eec5a10, LIFT_FN in .cpp
  - src/client/features/render/native/passes/sub_567c8b0.cpp — full function body: guard-thunk calls via load_guard_fn() from [*(0x1233e1b0)+0x10] through [0xF99FFA0], FNV-1a hash, hash map chain walk, sub_567d280 insert/find (2x), sub_567cf50, sub_567d9f0, sub_567d050 obj construction, sub_567e2b0 string copies (2x), sub_bcc0ee0 loadSync, vtable refcount release, sub_eec5a10 unlock. Boundary via native::Boundary: sub_82be0, sub_58f330, sub_9bc830, sub_e938cb0/e935740/e938d70. Buffers out0xA0_node[0x78], stack_0x50[0x78] sized for StringObject copies.
  - docs/functions/567c8b0.md — full dossier with phases, struct fields, callees, verbatim call log, open questions
  - docs/progress/oc_U-EX5.567c8b0.md — this file
- Known issues: uninitialized stack slots ([rbp-0x58]/[rbp-0x50] as sub_567d050 a4/a5, [rbp+0x1D0]/[rbp+0x1D8] as view/list ptrs via params p12/p13); sub_58f330 signature inferred; refcount uses non-atomic inc/dec in lift (original uses lock inc/dec). Needs differential-test verification.
- Could not compile-check: build environment missing vswhere/spdlog external deps. Syntax reviewed manually — all callee signatures match headers, namespace qualifiers via `using namespace helpers; using namespace bgfx;` inside `namespace native`.
