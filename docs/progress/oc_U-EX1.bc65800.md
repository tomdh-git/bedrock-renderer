## NEXT
DONE

## UNIT
U-EX1.bc65800 — lift 0xbc65800 (bgfx::Context::frame(capture) API side), 0x37d bytes, depth 1, D2. 14 calls: 0xebce390 x1, 0xebdb740 x4 (os boundary), 0xebdbf10 x2 (lift), 0xebdbc60 x2 (os boundary), 0xebdbf20 x2 (lift), 0xbc66de0 x1 (lift set), 0xebdbc50 x1 (lift).

## FILES
src/client/features/render/native/bgfx/Context_handoff.cpp
src/client/features/render/native/bgfx/Context_handoff.h

## DISASSEMBLY
Collected 0xbc65800..0xbc65b7c via rdis dis 0xbc65800 800 (202 instructions, 6 pushes, sub rsp,0x48). Full listing captured in this session.

## LIFTCHECK
LIFTCHECK OK 0xbc65800

## GATE
GATE OK 0xBC65800

## UNRESOLVED CALL
none

## CLOSES? YES
Both liftcheck and gate pass. The lifted function is complete in Context_handoff.cpp/h with correct ABI signature, forward declarations, boundary calls, and registry entry.