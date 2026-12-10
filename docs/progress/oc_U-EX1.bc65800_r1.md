## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/Context_handoff.h
- src/client/features/render/native/bgfx/Context_handoff.cpp
- docs/functions/bc65800.md

## LIFTCHECK
LIFTCHECK OK 0xbc65800

## UNRESOLVED CALL
- 0xebce390 (0xbc6585f, memcpy-like, not yet lifted)
- 0xebdbf10 (0xbc65883, 0xbc65a5a, event wait, not yet lifted)
- 0xebdbc50 (0xbc65afe, semaphore post, not yet lifted)
- 0xebdbf20 (0xbc65b5e, 0xbc65b68, event signal, not yet lifted)

## CLOSES? YES