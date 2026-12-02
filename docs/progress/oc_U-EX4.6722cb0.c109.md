## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c109.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c109.h (new)
- docs/functions/6722cb0.md (extended: chunk 110/207 state + reversed source)
- docs/progress/oc_U-EX4.6722cb0.c109.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672724e..0x6727262

(Also: python tools/cppsyntax.py ...sub_6722cb0_c109.cpp -> OK (syntax); python tools/sigs/verify_oc.py docs/functions/6722cb0.md -> claimed=133 match=133 mismatch=0 no-such-instr=0.)

## UNRESOLVED CALL
none

## COVERAGE
Chunk 110/207 range 0x672724e..0x6727262 is 20 bytes, four instructions, all cited:
- 0x672724e  mov rcx,rdi
- 0x6727251  call 0x67E1840  (callee in lift set: sub_67e1840, lifted in src/client/features/render/native/helpers/sub_67e1840.cpp/.h, signature uintptr_t sub_67e1840(void* self))
- 0x6727256  lea rcx,[rbp+0x370]
- 0x672725d  jmp 0x672A1A0  (tail transfer to chunk 195/207; no fall-through)

CLOSES? YES
