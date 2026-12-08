# Unit c01 progress — chunk 2 of 3 for function 0xbb8eb70

## NEXT

DONE: gate.py GATE OK 0xBB8EB70.c01; chunk state + reversed source appended to docs/functions/bb8eb70.md; CLOSES? YES.

## FILES

- `src/client/features/render/native/helpers/sub_bb8eb70_chunk2.h` — header rewritten: `String` struct gained `unk8` field matching chunk3 layout (`ptr@0x0, unk8@0x08, size@0x10, cap@0x18, SSO[32]@0x20`, `sizeof==0x40`); static_asserts updated accordingly.
- `src/client/features/render/native/helpers/sub_bb8eb70_chunk2.cpp` — rewritten to fix all cppsyntax errors: `sub_e935700` first/second args cast to `void*`; void* dereferences cast through `uint8_t*`; `kDataF43FD40` stored as `native::imageBase() + kDataF43FD40`; `sub_655CEA0` → `sub_655cea0`; `__pragma(warning(suppress:2362))` / `static` declarations for goto-skipped variables.

## LIFTCHECK

- cppsyntax: OK (syntax)
- gate.py: GATE OK 0xBB8EB70.c01

## UNRESOLVED CALL

None for this chunk.

## CLOSES?

YES
