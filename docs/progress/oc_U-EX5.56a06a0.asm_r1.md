## NEXT
DONE — 0x56a06a0 joined into one whole-function lift (real prologue/epilogue, locals, single registry entry), dossier consolidated with one `Reversed source (complete)` section and no chunk-state sections, whole-function liftcheck passes.

## FILES
- `src/client/features/render/native/passes/sky_probe_deferred_shading.cpp` (new)
- `src/client/features/render/native/passes/sky_probe_deferred_shading.h` (new)
- `docs/functions/56a06a0.md` (rewritten: analysis kept, one complete reversed-source section, chunk-state sections removed)
- `docs/progress/oc_U-EX5.56a06a0.asm.md` (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0x56a06a0
```

## UNRESOLVED CALL
none

Notes: every `call` in `[0x56a06a0, 0x56a2660)` is quoted verbatim in the source; the remaining ranges (`0x56a2660..0x56a5233`) are cited as ranges. The indirect site `0x56a0c40`/`0x56a0c76`/… is the vendor free thunk loaded from data slot `0xF99FFA0` at run time (never a baked pointer). `0xe935700`, `0xeec6de0`, `0xeec6ec0`, `0xe869ff0` and `0xe93b480` are the allocator/string helpers recorded in the dossier boundary table; they are called through `native::boundary::` declarations.

CLOSES? YES
