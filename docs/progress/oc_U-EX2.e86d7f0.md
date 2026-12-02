## NEXT
DONE

## FILES
created: src/client/features/render/native/helpers/sub_e86d7f0.h
created: src/client/features/render/native/helpers/sub_e86d7f0.cpp
rewritten: docs/functions/e86d7f0.md
created: docs/progress/oc_U-EX2.e86d7f0.md

## LIFTCHECK
LIFTCHECK OK 0xe86d7f0

## UNRESOLVED CALL
none: every call target is either lifted (0x13622e0, 0x568db90, 0xbc5e120, 0xe86e7d0, 0xe86eef0, 0xe86f700, 0xe86fb90, 0xe86fd80) or boundary (0x78ed0, 0x1166e0, 0x1195a0, 0xb432e0, 0xc985870, 0xe951550) with correct ABI.

## Summary
Lifted sub_e86d7f0 (0xe86d7f0, size 0xfd6), the Scene/HUD view-setup task. The function follows x64 Microsoft ABI with 5 arguments (uint32_t, void*, void*, void*, void*). All 150+ basic blocks from 0xe86d7f0 to 0xe86e7c6 translated with goto labels matching disassembly. Stack frame managed via local `sub_e86d7f0_rsp` struct with rbp as frame base. Typed state structs in header (rcx, r9, r11, r12, r13, r14, rax, rbx, rdi, rsi, rsp) with exact `offsetof` static_asserts. Lifted callees called via their native symbols; boundary callees declared `extern "C"` with correct signatures. Game globals accessed via `native::gameData<T>(0xRVA)`, function pointers via `native::gameData<Fn>(0xSLOT)(args)`. Addresses use `native::imageBase() + 0xRVA`. No stubs, TODO, [?], [I], UNVERIFIED, UNRESOLVED, or incomplete markers remain. LIFT_FN registration present. Dossier appended with `## Reversed source (complete)` section citing static_asserts.

CLOSES? YES