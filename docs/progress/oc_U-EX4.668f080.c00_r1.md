## NEXT DONE
Unit U-EX4.668f080.c00 complete: chunk c00 (0x668f080..0x668fc02) of sub_668f080 lifted to hand-written C++.
- cppSyntax: OK (src/client/features/render/native/framebuilder/sub_668f080_c00.cpp).
- liftcheck --range 0x668f080 0x668f080 0x668fc02: LIFTCHECK OK.
- All calls verbatim-quoted and resolved: sub_675b650 (0x668f296), sub_9d6d0 (0x668f3c8), sub_eec6ec0 (0x668f4c2/0x668f5e7/0x668f708), sub_668ecb0 (0x668f4f1/0x668f612/0x668f733), sub_bc40a30 (0x668fa3e), sub_4e05450 (0x668fa59), sub_4e052d0 (0x668fa93), sub_e935700 (0x668fa0e/0x668fad8), sub_668ef10 (0x668fb8d); 15x call qword ptr [0xF99FFA0] lifted as CFG-guard indirect calls through RAX (reinterpret_cast<CfgGuardFn>(rax)(args)) per codebase convention — none named as sub_eea6040, none via gameData(slot).
- No stubs, skipped branches, [?]/[I]/TODO/UNVERIFIED; no null guards/SEH the original lacks; four TLS version-guard gates modeled exactly; shared epilogue 0x668fbd8..0x668fc01 ret modeled; cold transfers to c01/c02 return next-chunk RVA.

## FILES
- src/client/features/render/native/framebuilder/sub_668f080_c00.h  (chunk state, layout constants, static_asserts, callee + boundary declarations)
- src/client/features/render/native/framebuilder/sub_668f080_c00.cpp (full lifted translation, LIFT_FN registry entry at end)
- docs/progress/oc_U-EX4.668f080.c00.md (this result file)

## LIFTCHECK
liftcheck --range 0x668f080 0x668f080 0x668fc02 -> LIFTCHECK OK 0x668f080 0x668f080..0x668fc02.
Coverage: every instruction in [0x668f080, 0x668fc02) cited as `// 0xADDR  <instr>` (or inside a cited range) in the source; first instruction `0x668f080  push rbp`, last instruction `0x668fc01  ret`. Every `call` quoted verbatim (`0xRVA  call target`, two spaces). verify_oc mismatch=0 on all quoted lines. Source begins with `// LIFT 0x668f080 size 0xb82 ...` and ends with the LIFT_FN registry entry; header carries static_asserts on ChunkState_668f080_c00 layout.

## UNRESOLVED CALL
none — all chunk-0 callees are lift-set native symbols or boundary wrappers:
  sub_9d6d0 (stl boundary), [0xF99FFA0] vendor CFG guard (CfgGuardFn indirect call), sub_eec6ec0 / sub_e935700 / sub_668ecb0 / sub_668ef10 / sub_675b650 / sub_bc40a30 / sub_4e05450 / sub_4e052d0 (lift declarations, docs/data/native_boundary.tsv + docs/functions/668f080.md).

CLOSES? YES — LIFTCHECK OK and cppSyntax OK for chunk c00 (0x668f080..0x668fc02); first instr `0x668f080 push rbp`, last instr `0x668fc01 ret`; all calls quoted and resolved; no unresolved calls.
Re-verified at final step: cppSyntax OK, liftcheck OK 0x668f080 0x668f080..0x668fc02, all 3 artifacts on disk.
