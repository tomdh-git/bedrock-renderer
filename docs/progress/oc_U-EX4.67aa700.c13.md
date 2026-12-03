## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c13.h (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c13.cpp (new)
- docs/functions/67aa700.md (extended: sections 'Chunk state' and 'Reversed source (complete) — chunk 14/50')
- docs/progress/oc_U-EX4.67aa700.c13.md (this file)

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac45a 0x67ac4df
LIFTCHECK OK 0x67aa700 0x67ac45a..0x67ac4df

cppsyntax: src/client/features/render/native/framebuilder/sub_67aa700_c13.cpp: OK (syntax)

## UNRESOLVED CALL
none

## NOTES
- Chunk range 0x67ac45a..0x67ac4df (0x85 bytes, 26 instructions): two indirect calls through data
  slot [0xF99FFA0], each dispatching the vtable slot-2 pointer the exe loads into rax
  ([vtable+0x10]); lifted as a direct call of that pointer (hard rule: indirect calls through data
  slots are not blockers). Quoted verbatim in the .cpp #if 0 block:
  0x67ac46f  call qword ptr [0xF99FFA0]
  0x67ac4af  call qword ptr [0xF99FFA0]
- Two chunk exits: 0x67ac4ca `je 0x67AC612` and 0x67ac4da `jmp 0x67AC61F`.

## TOOL REQUESTS
None

CLOSES? YES
