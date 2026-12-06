## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c04.cpp (rewritten: chunk body, verbatim call quotes, layout static_asserts include)
- src/client/features/render/native/helpers/sub_bb96320_c04.h (chunk state, frame window, static_asserts, callee declarations, step signature)
- docs/functions/bb96320.md (added/replaced "Reversed source (complete)" chunk 5/19 section, "Chunk state" section; added the missing 0xbb9d309 call quote)
- docs/progress/oc_U-EX7.bb96320.c04.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xbb96320 0xbb9c0c7 0xbb9d7e4`

```
LIFTCHECK OK 0xbb96320 0xbb9c0c7..0xbb9d7e4
```

Coverage statement: every instruction of [0xbb9c0c7, 0xbb9d7e4) is inside a
cited `// 0xA..0xB` range beside the C++ that implements it in
sub_bb96320_c04.cpp; the range's first instruction (0xbb9c0c7
`lea rax,[rbp+0x170]`) and last instruction (0xbb9d7dd
`mov byte ptr [rbp+0x580],1`) are quoted, and all 42 call instructions are
quoted verbatim as plain lines in the `#if 0` block (verify_oc:
claimed=78 match=78 mismatch=0 no-such-instr=0). Layout static_asserts are in
sub_bb96320_c04.h (state offsets/size 0x58, frame window 0xC78).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
