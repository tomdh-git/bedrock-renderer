## NEXT
step 2

## STATUS
Merging the four chunk sources into ONE whole-function lift of sub_5369b30 (insert Sky/Stars).
- Size: 0x4b9c bytes, range [0x5369b30, 0x536e6cc).
- Header: src/client/features/render/native/framebuilder/sub_5369b30.h (frame offsets, RVAs, callee decls) - keep/extend.
- Source to write: src/client/features/render/native/framebuilder/sub_5369b30.cpp (replace 62-line scaffold).
- First line must be `// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30`.
- Signature: void sub_5369b30(void* a1, void* a2, void* a3, void* a4) (rcx,rdx,r8,r9; void return).
- Join chunk bodies with labels/gotos replacing next_ip switch dispatch; real prologue/epilogue; LIFT_FN entry; verbatim call quote block; static_asserts.
- Then: cppsyntax -> liftcheck --explain until LIFTCHECK OK; complete dossier Reversed source; finish progress with ## NEXT DONE + CLOSES? YES/NO.

## GAPS
- chunk1.cpp cites through ~0x536a3e7 but its tail says "Remaining code up to 0x536b330 - set next_ip to continue"; gap ~0x536a3ee..0x536b330 needs disassembly (rdis.exe).
- rdis.exe PowerShell quoting of exe path with spaces previously failed ("Unexpected token"); use & 'path' quoting.

## FILES
src/client/features/render/native/framebuilder/sub_5369b30.cpp
src/client/features/render/native/framebuilder/sub_5369b30.h
docs/progress/oc_U-EX4.5369b30.asm.md
docs/functions/5369b30.md

## LIFTCHECK
not yet run

## UNRESOLVED CALL
none yet

CLOSES? NO in progress
