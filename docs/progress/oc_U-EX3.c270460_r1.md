## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/BgfxContext_endFrame.cpp (created/modified)
- docs/functions/c270460.md (extended with Reversed source section)

## LIFTCHECK
LIFTCHECK OK 0xc270460

## UNRESOLVED CALL
- 0xeec58f0 at 0xc27055a: jmp [0xF9A75F0], no table entry, not in native_functions.tsv or native_boundary.tsv
- 0xebdbc50 at 0xc270604: mov rcx,[rcx]; jmp [0xF9A7B40], no table entry, not in native_functions.tsv or native_boundary.tsv

## CLOSES? NO
Two unresolved calls (0xeec58f0 and 0xebdbc50) are neither lifted nor boundary; they are not in native_functions.tsv or native_boundary.tsv.