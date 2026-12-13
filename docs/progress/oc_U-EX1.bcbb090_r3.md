## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bcbb090.cpp (rewritten: first line `// LIFT 0xbcbb090 size 0x6eb 1.26.62.01 sub_bcbb090`, lifted body, all locals declared before any goto target to avoid C2362, callee declarations fixed to `native::bgfx::helpers` namespace with exact arity matching the disassembly (sub_5679db0 3 args rcx/rdx/r8, sub_bcbade0 8 args, sub_567c8b0 13 args, sub_5668ac0 3 args, sub_e86b370 3 args), shared_ptr release shape with second lock dec inside the first if, MSVC big-block free via slot 0xF9A8C78 called as (h, size+0x27), verbatim call quotes in `#if 0` block, LIFT_FN registry entry)
- src/client/features/render/native/bgfx/sub_bcbb090.h (rewritten: layout constants + static_asserts + callee forward declarations in `native::bgfx::helpers` + signature)
- docs/functions/bcbb090.md (existing dossier; 'Reversed source (complete)' section present and clean of [?]/[I]/TODO/UNVERIFIED)
- docs/progress/oc_U-EX1.bcbb090.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbcbb090` printed:
```
LIFTCHECK OK 0xbcbb090
```

Gate: `python tools/ctx/gate.py 0xbcbb090` printed `GATE OK 0xBCBB090` (cppsyntax OK, liftcheck OK, layout static_assert present, hollow lift check clean, behaviour/equiv check clean).

## UNRESOLVED CALL
none. All call targets resolved:
- IN SET (lifted, native symbol): sub_567c8b0 (0x567c8b0), sub_e86b370 (0xe86b370), sub_5679db0 (0x5679db0), sub_bcbade0 (0xbcbade0).
- LIFT-not-lifted: sub_e935700 (0xe935700, forwarder jmp to sub_392960) — forward-declared and called via native symbol.
- BOUNDARY (native::Boundary): sub_73150 (0x73150), sub_79580 (0x79580), sub_e938cb0 (0xe938cb0), sub_e938d70 (0xe938d70).
- INDIRECT SLOTS (rule #68/#74, not real callees): call qword ptr [0xF99FFA0] (vtable dtor slot in RAX, invoked via the loaded pointer, never the slot itself), call qword ptr [0xF9A8C78] (big-block free, pointer read at slot).
- UNRESOLVED CALL = none.

CLOSES? YES
