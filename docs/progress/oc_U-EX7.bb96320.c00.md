## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb96320.c00.md
- docs/functions/bb96320.md
- src/client/features/render/native/helpers/sub_bb96320_c00.cpp
- src/client/features/render/native/helpers/sub_bb96320_c00.h

## LIFTCHECK
```
LIFTCHECK OK 0xbb96320 0xbb96320..0xbb97a70
```

## GATE
```
GATE OK 0xBB96320.c00
```

Coverage statement for chunk 1/19 [0xbb96320, 0xbb97a70): every instruction
in the range is quoted verbatim as a plain `0xRVA  instr` line inside the
`#if 0` block of sub_bb96320_c00.cpp and covered by the cited ranges
0xbb96320..0xbb96343, 0xbb9634b..0xbb9635f, 0xbb96366..0xbb96443,
0xbb96444..0xbb964b4, 0xbb964b8..0xbb9651f, 0xbb96520..0xbb96667,
0xbb9666c..0xbb967e4, 0xbb967e5..0xbb969fe, 0xbb969ff..0xbb96c7f,
0xbb96c80..0xbb96ee7, 0xbb96ef0..0xbb9710c, 0xbb97120..0xbb97205,
0xbb97206..0xbb9743b, 0xbb9743c..0xbb97606, 0xbb97607..0xbb976a0,
0xbb976a1..0xbb9781a, 0xbb9781b..0xbb97a18, 0xbb97a1f..0xbb97a69. First
instruction `0xbb96320  push rbp` and last instruction
`0xbb97a69  mov byte ptr [rbp+0x6F0],1` are quoted. All 41 call instructions
are quoted verbatim: 0xbb964ed, 0xbb9652a, 0xbb965ae, 0xbb96613, 0xbb96661,
0xbb9671c, 0xbb9679a, 0xbb967e0, 0xbb9681a, 0xbb9687a, 0xbb968d9, 0xbb969f9,
0xbb96bd4, 0xbb96d42, 0xbb96d6d, 0xbb96e24, 0xbb96e5d, 0xbb96e7a, 0xbb96fb3,
0xbb96fda, 0xbb97059, 0xbb97092, 0xbb970af, 0xbb970df, 0xbb9714d, 0xbb97183,
0xbb971b5, 0xbb971cb, 0xbb971f0, 0xbb97214, 0xbb97286, 0xbb973a5, 0xbb973d7,
0xbb973ed, 0xbb97429, 0xbb9766a, 0xbb97694, 0xbb9774f, 0xbb97784, 0xbb977b5,
0xbb97816. Each `call qword ptr [0xF99FFA0]` is quoted verbatim and modeled
as the allocator/object vtable function-pointer call at that site; every other
target is classified in docs/data/native_functions.tsv (lift) or
docs/data/native_boundary.tsv (0x9D6D0/0x76A8A0/0x655CEA0 `stl`, 0x9BC830
`alloc`). Chunk source compiles: `cppsyntax.py ... OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None | - | -

CLOSES? YES
