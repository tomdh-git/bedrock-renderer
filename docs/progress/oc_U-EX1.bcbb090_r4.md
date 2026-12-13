## NEXT
DONE

## FILES
- docs/progress/oc_U-EX1.bcbb090.md (this file)
- src/client/features/render/native/bgfx/sub_bcbb090.cpp (rewritten: first line `// LIFT 0xbcbb090 size 0x6eb 1.26.62.01 sub_bcbb090`, 12-arg signature (a1..a12, a12=[rbp+0x170]), lifted body with full cited coverage `// 0xbcbb090..0xbcbb77b`, per-block cites, all locals declared before any goto target (C2362), shared_ptr release shape with second lock dec inside the first if, [rbp+0x78] release added, MSVC big-block free reads slot pointer then calls fn(0,0,0,0,0) per disassembly, cookie TLS cell via __readgsqword(0x58)+TLS array not gameData(0), verbatim call quotes in `#if 0` block, LIFT_FN registry entry)
- src/client/features/render/native/bgfx/sub_bcbb090.h (rewritten: layout constants incl. kStr_DebugMode/kStr_ClipPlanes/kLocal_N0x78, static_asserts, callee forward declarations in native::bgfx::helpers, signature 12 params)
- docs/functions/bcbb090.md (dossier: signature updated to 12 params incl. a12=[rbp+0x170]; 'Reversed source (complete)' section present and clean of [?]/[I]/TODO/UNVERIFIED)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbcbb090` printed:
```
LIFTCHECK OK 0xbcbb090
```

## UNRESOLVED CALL
none. All call targets resolved:
- IN SET (lifted, native symbol): sub_567c8b0 (0x567c8b0), sub_e86b370 (0xe86b370), sub_5679db0 (0x5679db0), sub_bcbade0 (0xbcbade0).
- LIFT-not-lifted: sub_e935700 (0xe935700, forwarder jmp to sub_392960) — forward-declared and called via native symbol.
- BOUNDARY (native::Boundary): sub_73150 (0x73150), sub_79580 (0x79580), sub_e938cb0 (0xe938cb0), sub_e938d70 (0xe938d70).
- INDIRECT SLOTS (rule #68/#74, not real callees): call qword ptr [0xF99FFA0] (sub_eea6040 guard -> vtable dtor slot in RAX, invoked via loaded pointer), call qword ptr [0xF9A8C78] (big-block free; pointer read at slot).
- UNRESOLVED CALL = none.

CLOSES? YES
