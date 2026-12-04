## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e821120_chunk10.cpp (new)
- src/client/features/render/native/d3d12/sub_e821120_chunk10.h (new)
- docs/functions/e821120.md (extended: `## Chunk state - Chunk c10`, `## Reversed source (complete) - Chunk 10`)
- docs/progress/oc_U-EX2.e821120.c09.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xe821120 0xe828d3b 0xe829b50`

Exact output:

```
LIFTCHECK OK 0xe821120 0xe828d3b..0xe829b50
```

Coverage statement for the chunk range 0xe828d3b..0xe829b50 (last real
instruction 0xe829b4e; 0xe829b50 is the first instruction of chunk 11 and is
reached by fall-through):

- First instruction quoted: `0xe828d3b  mov rcx,[rbx+0x130]`
- Last instruction quoted: `0xe829b4e  xchg ax,ax`
- Every instruction is covered by a cited range in
  sub_e821120_chunk10.cpp: 0xe828d3b..0xe828d9a, 0xe828d9f..0xe828e15,
  0xe828e1a..0xe828f3c, 0xe828f43..0xe828fb9, 0xe828fbe..0xe829034,
  0xe829039..0xe82908e, 0xe829093..0xe8290e8, 0xe8290ed..0xe829142,
  0xe829147..0xe8291a2, 0xe8291a7..0xe829202, 0xe829207..0xe82925c,
  0xe829261..0xe8292b6, 0xe8292bb..0xe829310, 0xe829315..0xe82936a,
  0xe82936f..0xe8293c4, 0xe8293c9..0xe82941e, 0xe829423..0xe829478,
  0xe82947d..0xe8294d2, 0xe8294d7..0xe82952c, 0xe829531..0xe829586,
  0xe82958b..0xe8295ea, 0xe8295ef..0xe829619, 0xe82961e..0xe829644,
  0xe829646..0xe829680, 0xe829685..0xe8296ab, 0xe8296ad..0xe8296df,
  0xe8296e4..0xe82970a, 0xe82970c..0xe829739, 0xe82973e..0xe82976b,
  0xe829770..0xe82979d, 0xe8297a2..0xe8297c9, 0xe8297ce..0xe8297f5,
  0xe8297fa..0xe829824, 0xe829829..0xe829853, 0xe829858..0xe829885,
  0xe82988a..0xe8298b7, 0xe8298bc..0xe8298df, 0xe8298e1..0xe829907,
  0xe829913..0xe829940, 0xe829945..0xe829972, 0xe829974..0xe8299a1,
  0xe8299a3..0xe8299d8, 0xe8299dd..0xe829b4e.
- All 48 calls in the range are quoted verbatim as plain lines inside the
  `#if 0` block of sub_e821120_chunk10.cpp: 18x 0x47E8F0 (0xe828d94,
  0xe828e0f, 0xe828fb3, 0xe82902e, 0xe829088, 0xe8290e2, 0xe82913c,
  0xe82919c, 0xe8291fc, 0xe829256, 0xe8292b0, 0xe82930a, 0xe829364,
  0xe8293be, 0xe829418, 0xe829472, 0xe8294cc, 0xe829526), 25x 0xEEC6ED0
  (0xe82953a..0xe8299ac), 0xe8299d3 0xEEC6EC0, 0xe829a1e 0xE8360F0,
  0xe829a83 and 0xe829aa7 `call qword ptr [0xF99FFA0]`, 0xe829b42
  0xEEC6EC0.
- Out-of-range branch targets are continuations, not calls: 0xe827ed6,
  0xe827eeb, 0xe827ef6, 0xe827f03, 0xe827f10 (chunk 9) and 0xe829b50
  (chunk 11); declared `cont_0xADDR` and invoked with the synced chunk state.
- `python tools/cppsyntax.py` compiles the chunk with no syntax or semantic
  errors; it reports only the unresolved continuation symbols, which are the
  sibling chunks of the assembled function (same convention as
  Chunk_e821120_c08.cpp).
- The chunk step is registered with
  `LIFT_FN(sub_e821120_chunk10, "sub_e821120.c10", 0xE821120, chunk_e821120_c10_step, nullptr)`.
  State layout is asserted in sub_e821120_chunk10.h
  (`sizeof == 0x110`, xmm0 at 0x80, xmm8 at 0x100).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
