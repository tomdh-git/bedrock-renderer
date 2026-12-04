## NEXT
DONE - chunk 7 (0x6679445..0x667a35c) lifted; file ready for assembly.

## FILES
- `docs/functions/66742f0.md` (added `## Chunk state (chunk 7, 0x6679445..0x667a35c)` and `## Reversed source (complete) - chunk 7 (0x6679445..0x667a35c)`; kept all existing sections)
- `src/client/features/render/native/framebuilder/sub_66742f0_chunk7.h` (new)
- `src/client/features/render/native/framebuilder/sub_66742f0_chunk7.cpp` (new)
- `docs/progress/oc_U-EX4.66742f0.c06.md` (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x66742f0 0x6679445 0x667a35c`
Output:

```
LIFTCHECK OK 0x66742f0 0x6679445..0x667a35c
```

Coverage statement (chunk item): the whole checklist range `0x6679445..0x667a35c` is
cited block by block with `// 0xSTART..0xEND` comments in
`sub_66742f0_chunk7.cpp`; every one of the 53 `call` sites in the range is quoted
verbatim as a plain `0xRVA  call ...` line inside `#if 0`, including the range's
first and last instructions:

```
0x6679445  mov rcx,[rbp+0x3F0]
0x667a356  call qword ptr [0xF99FFA0]
```

All non-guard calls resolve to lift-set symbols (`sub_67d2f80`, `sub_67d4020`,
`sub_66a6470`, `sub_66a6190`, `sub_66a65b0`, `sub_aa6580`, `sub_e86b370`,
`sub_e869ff0`, `sub_e935700`, `sub_5679db0`); the `qword ptr [0xF99FFA0]` sites
are the shared_ptr vtable guard and are implemented as `call_vslot` (slot 0 after
the strong count drops to 0, slot 1 after the weak count drops to 0, matching the
`lock dec`/`mov rax,[obj]`/`mov rax,[rax(+8)]` sequences). The chunk source compiles
in the head against the declared `Sub66742f0_C07_State` (full register file, xmm6-xmm15,
frame base + home space, `next_rva` continuation dispatch): entry blocks 0x6679445,
0x6679584, 0x6679b00, 0x6679b17, 0x6679c65, 0x667a111, 0x667a128, 0x667a26d are
modelled as `static` step functions, every branch (including the tag>3 defaults, the
0x1000/0x20 matrix-free header-gap exit to 0x667D178, and the 0x667BF70/0x667BF9D
material exits) writes `next_rva` exactly as the jump does, and the exact x64 ABI is
kept at every call. Extra checks: `python tools/cppsyntax.py ...sub_66742f0_chunk7.cpp`
-> `OK (syntax)`; `verify_oc` on the .cpp -> 53/53 quoted instructions match, on the
dossier -> 48/48 match.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None.

CLOSES? YES
