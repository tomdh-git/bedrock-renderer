## NEXT
DONE

## FILES
- docs/functions/6722cb0.md (appended chunk 162/207 sections: 'Chunk state — chunk 162/207' and 'Reversed source (complete) — chunk 162/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c161.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c161.cpp (new)
- docs/progress/oc_U-EX4.6722cb0.c161.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729338 0x6729346`
Output:
LIFTCHECK OK 0x6722cb0 0x6729338..0x6729346

Chunk range coverage: the whole range 0x6729338..0x6729346 is cited and translated in src/client/features/render/native/framebuilder/sub_6722cb0_c161.cpp:
- 0x6729338  mov r14,[rbp+0x760]
- 0x672933f  lea r15,[rbp+0x110]
Both instructions are inside the translated block `// 0x6729338..0x6729346`; the range's first instruction (0x6729338  mov r14,[rbp+0x760]) and last instruction (0x672933f  lea r15,[rbp+0x110]) are quoted verbatim as plain lines in the `#if 0` block. The range has no `call` instructions.

Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c161.cpp` -> OK (syntax).

## UNRESOLVED CALL
none

CLOSES? YES
