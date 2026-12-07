## NEXT
DONE

Unit U-EX4.6646980.c05 — LIFT CHUNK item group visitor (_insert slot 0x378), dispatch reversed part 6/7, range 0x664e08c..0x664f88b (size 0x17ff). Chunk source translated by hand, every instruction range cited, all 161 call sites quoted verbatim in the `#if 0` block, entry dispatch for all 67 external resume RVAs, FNV-1a string-registration tail 0x664f2cb..0x664f88b included. Chunk ends at `0x664f886  call 0x73150` and hands off to 0x664f88b (chunk 6).

## FILES
- src/client/features/render/native/framebuilder/sub_6646980_c05.h (created: constants, callee ABI, ChunkState_6646980_c05 + layout static_asserts, step signature, LIFT_FN registry)
- src/client/features/render/native/framebuilder/sub_6646980_c05.cpp (created: `// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed`, `// CHUNK 0x664e08c..0x664f88b`, verbatim call quotes, `sub_6646980_c05_step` translated 0x664e08c..0x664f88b)
- docs/functions/6646980.md (extended: 'Reversed source (complete)' chunk 5 subsection, 'Chunk state' ChunkState_6646980_c05 subsection)
- docs/progress/oc_U-EX4.6646980.c05.md (this file)

## LIFTCHECK
```
$ python tools/sigs/liftcheck.py --range 0x6646980 0x664e08c 0x664f88b
LIFTCHECK OK 0x6646980 0x664e08c..0x664f88b

$ python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6646980_c05.cpp
src/client/features/render/native/framebuilder/sub_6646980_c05.cpp: OK (syntax)
```
Coverage proof: first instruction quoted `0x664e08c  nop`; last instruction quoted `0x664f886  call 0x73150`; every range between them carries a `// 0xA..0xB` citation and every `call` in the range is a plain verbatim line in the .cpp's `#if 0` block (161 quotes, address order).

Call classes: lift-set `native::sub_*`; boundary `native::boundary::sub_*` (0x5ABA6D0/0x73150/0x75720/0x75740/0x79580/0x9B250/0xF2EA00 stl, 0x78ED0/0x1166E0/0x1A2800 crt, 0x9BC830 alloc, 0xE935740/0xE938CB0/0xE938D70 os); CFG guard `[0xF99FFA0]` (target read from RAX at the call site); data-slot indirect `[0xF9A8C78]` at 0x664ef6d (target read from the slot, five zero arguments, slot RVA documented in the .h as `kSlotF9A8C78`).

## UNRESOLVED CALL
none

CLOSES? YES
