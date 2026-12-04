## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6634db0_chunk_c02.h (new)
- src/client/features/render/native/framebuilder/sub_6634db0_chunk_c02.cpp (new)
- docs/functions/6634db0.md (appended section `## Reversed source (complete) — Chunk 3/4: 0x66361c0..0x6636c16`)
- docs/progress/oc_U-EX4.6634db0.c02.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6634db0 0x66361c0 0x6636c16`
Output:
```
LIFTCHECK OK 0x6634db0 0x66361c0..0x6636c16
```

Coverage statement (CHUNK item): every instruction in 0x66361c0..0x6636c16 is inside a cited
`// 0xA..0xB` range of `sub_6634db0_chunk_c02_step`; the range's first instruction
`0x66361c0  mov ax,1` and last instruction `0x6636c15  ret` are quoted; all 16 `call` sites in
the range are quoted verbatim in the `#if 0` block:
0x66362f1, 0x66363a7, 0x6636523, 0x66365c2, 0x66365da, 0x6636624, 0x663663f, 0x6636671,
0x66366a6, 0x6636a61, 0x6636aaa, 0x6636af3, 0x6636aff, 0x6636b51, 0x6636b9a, 0x6636bdf.

Supporting checks:
- `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6634db0_chunk_c02.cpp` -> `OK (syntax)`
- `python tools/sigs/verify_oc.py docs/functions/6634db0.md` -> `claimed=44 match=44 mismatch=0 no-such-instr=0`
- Chunk state `ChunkStateC02` documented in the dossier section `### Chunk state`; the header has
  offset/size `static_assert`s (sizeof 0x40) plus frame-offset asserts.

## UNRESOLVED CALL
none. Calls in the chunk: 0xBC56610, 0xE935700, 0x5667860, 0x56B7980 (all lift-set callees,
declared with their call-site ABI in the chunk header) and the two allocator-virtual calls at
0x66365da / 0x66366a6, which call the function pointer in RAX obtained from
`[0x1233E1A8] -> vtable -> [vtable+8]` with (allocator, 2), slot 0xF99FFA0 documented.

## TOOL REQUESTS
None.

CLOSES? YES
