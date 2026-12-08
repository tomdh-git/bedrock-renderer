## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc385e0.h
- src/client/features/render/native/bgfx/sub_bc385e0.cpp
- docs/functions/bc385e0.md

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbc385e0` -> `LIFTCHECK OK 0xbc385e0`
`python tools/ctx/gate.py 0xbc385e0` -> `GATE OK 0xBC385E0` (cppsyntax + equiv behaviour check)

## UNRESOLVED CALL
`native::Boundary` wrappers for `sub_75720` (0x75720) and `sub_9bc830` (0x9bc830); boundary callees are resolved via the boundary wrapper mechanism, not direct stubs.

## CLOSES?
YES
