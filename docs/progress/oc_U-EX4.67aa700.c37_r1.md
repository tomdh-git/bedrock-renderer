## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.67aa700.c37.md (this result file)
- docs/functions/67aa700.md (appended 'Chunk state (chunk 38/50)' + 'Reversed source (complete) — chunk 38/50')
- src/client/features/render/native/framebuilder/sub_67aa700_c37.cpp (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c37.h (new)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x67aa700 0x67ad0f8 0x67ad160` ->
```
LIFTCHECK OK 0x67aa700 0x67ad0f8..0x67ad160
```
Coverage statement (chunk item): the whole chunk range 0x67ad0f8..0x67ad160 is cited in
sub_67aa700_c37.cpp under `// CHUNK 0x67ad0f8..0x67ad160` and in the dossier section
'Reversed source (complete) — chunk 38/50'; all 24 instructions are translated (cmp/jne tag check,
rsi load/test, two lock-dec refcount releases with vtable loads, two `call qword ptr [0xF99FFA0]`,
nop, then r14/r12 frame loads, je exit to 0x67AAAB0, jmp to 0x67AD164). First instruction of the
range: `0x67ad0f8  cmp byte ptr [rbp+0x80],3`. Last instruction of the range:
`0x67ad153  nop [rax+rax]`. Calls in the range (quoted verbatim as plain lines in the #if 0 block):
`0x67ad119  call qword ptr [0xF99FFA0]` and `0x67ad12f  call qword ptr [0xF99FFA0]` — both read
the function pointer from data slot 0xF99FFA0 at call time (sub_eea6040, vendor boundary,
docs/data/native_boundary.tsv line 506), exactly as the instruction does. cppsyntax:
`src/client/features/render/native/framebuilder/sub_67aa700_c37.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES

## TOOL REQUESTS
none
