## NEXT
DONE — lift 0xbc65800 verified by liftcheck, unit closed.

## UNIT
U-EX1.bc65800 — lift 0xbc65800 (bgfx::Context::frame(capture) API side), 0x37d bytes, depth 1, D2, 1 callee in set (0xbc66de0). Other callees: 0xebdb740 (os boundary x4), 0xebdbc60 (os boundary x2), 0xebce390/0xebdbf10/0xebdbf20/0xebdbc50 (lift-classified, forward-declared).

## FILES
src/client/features/render/native/bgfx/Context_handoff.cpp  (lift source, first line `// LIFT 0xbc65800 size 0x37d 1.26.62.01 bgfx::Context::handoff`, passes liftcheck)
src/client/features/render/native/bgfx/Context_handoff.h    (layout constants + static_asserts + forward declarations)
docs/functions/bc65800.md                                   (dossier, Reversed source section complete, no [?]/[I]/TODO/UNVERIFIED)
docs/progress/oc_U-EX1.bc65800.md                           (this result file, created by this unit)

## DISASSEMBLY
Collected 0xbc65800..0xbc65b7c via rdis dis 0xbc65800 800. 202 instructions, 6 pushes, stack frame 0x48. Calls: 0xebce390 (0xbc6585f), 0xebdb740 (0xbc6586c, 0xbc65a9d, 0xbc65ab4, 0xbc65b15), 0xebdbf10 (0xbc65883, 0xbc65a5a), 0xebdbc60 (0xbc658b8, 0xbc65aae), 0xbc66de0 (0xbc65ae3), 0xebdbc50 (0xbc65afe), 0xebdbf20 (0xbc65b5e, 0xbc65b68).

## REVERSED SOURCE
Complete in docs/functions/bc65800.md section 'Reversed source (complete)' and in src/client/features/render/native/bgfx/Context_handoff.cpp with // 0xA..0xB range citations beside every block and verbatim call quotes. All 0x37d bytes covered by cited ranges. No [?]/[I]/TODO/UNVERIFIED.

## LIFTCHECK
LIFTCHECK OK 0xbc65800

## UNRESOLVED CALL
none — all callees are either boundary (0xebdb740 os, 0xebdbc60 os) or lift-classified (0xebce390, 0xebdbf10, 0xebdbf20, 0xebdbc50, 0xbc66de0).

CLOSES? YES
