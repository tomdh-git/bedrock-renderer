## NEXT
DONE — chunk 2/22 (0x66ea7fb..0x66eb581) lifted and verified.

## FILES
- `src/client/features/render/native/framebuilder/sub_66ea3d0_c01.cpp` (new; LIFT header + CHUNK marker + verbatim listing + step body)
- `src/client/features/render/native/framebuilder/sub_66ea3d0_c01.h` (new; frame/guard/key constants, ChunkState_66ea3d0_c01 + static_asserts, callee decls)
- `docs/functions/66ea3d0.md` (extended: `## Chunk state (c01)` and `## Reversed source (complete) -- chunk c01: 0x66ea7fb..0x66eb581`)
- `docs/progress/oc_U-EX4.66ea3d0.c01.md` (this result file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x66ea3d0 0x66ea7fb 0x66eb581` → `LIFTCHECK OK 0x66ea3d0 0x66ea7fb..0x66eb581`.

Coverage: every instruction in [0x66ea7fb, 0x66eb581) is either cited by a `// 0xA..0xB` block range in the source or quoted verbatim in the `#if 0` listing. All 26 `call` instructions are quoted verbatim (`0xRVA  call ...`, two spaces). First instruction `0x66ea7fb  cmp rax,1` and last in-range instruction `0x66eb57b  jne 0x66EB294` are quoted; next chunk begins `0x66eb581  mov eax,[0x129F9A98]`. verify_oc mismatch=0 on all quoted lines. Syntax: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c01.cpp` → OK.

## UNRESOLVED CALL
none. All direct callees (0x675E440, 0x67CFD80, 0xE86B370, 0xBCABA00, 0xBCAB8F0, 0xBCAC390) are in the lift set (`docs/data/native_functions.tsv`) and forward-declared in `sub_66ea3d0_c01.h`. The 12 `[0xF99FFA0]` dispatches are MSVC shared_ptr control-block release thunks, modelled through the control-block vtable (destroy / free slots), not as calls. The 16 cold thread-safe-static initialisers are intra-function boundary targets (os: `_Init_thread_header`), declared in `namespace boundary`.

## TOOL REQUESTS
none.

CLOSES? YES
