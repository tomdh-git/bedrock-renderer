## NEXT
DONE

## UNIT
U-EX1.bcbb090 — lift sub_bcbb090 (0xbcbb090, size 0x6eb, depth 1, milestone D0, region bgfx, "VV frame-graph builder"). Range [0xbcbb090, 0xbcbb77b) confirmed by `rdis fn 0xbcbb090`.

## FILES
- src/client/features/render/native/bgfx/sub_bcbb090.h (created: layout constants + static_asserts + forward declarations + signature)
- src/client/features/render/native/bgfx/sub_bcbb090.cpp (created: first line `// LIFT 0xbcbb090 size 0x6eb 1.26.62.01 sub_bcbb090`, lifted body, LIFT_FN registry, verbatim call quotes)
- docs/functions/bcbb090.md (created: dossier with Reversed source section)
- docs/progress/oc_U-EX1.bcbb090.md (this file, updated)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbcbb090` printed:
```
LIFTCHECK OK 0xbcbb090
```

## UNRESOLVED CALL
none. All call targets resolved:
- IN SET (lifted, native symbol): sub_567c8b0 (0x567c8b0), sub_e86b370 (0xe86b370), sub_5679db0 (0x5679db0), sub_bcbade0 (0xbcbade0).
- LIFT-not-lifted: sub_e935700 (0xe935700, forwarder jmp to sub_392960, native_functions.tsv D0) — forward-declared and called via native symbol.
- BOUNDARY (native::Boundary): sub_73150 (0x73150), sub_79580 (0x79580), sub_e938cb0 (0xe938cb0), sub_e938d70 (0xe938d70).
- INDIRECT SLOTS (rule #68/#74, not real callees): call qword ptr [0xF99FFA0] (sub_eea6040 guard → vtable dtor slot in RAX, virtual call), call qword ptr [0xF9A8C78] (big-block free → pointer read at slot).

## NOTES
- Signature (x64 MSVC): rcx=a1→rdi, rdx=a2→r14, r8=a3→rsi, r9=a4→rbx; stack a6=[rbp+0x140], a7=[rbp+0x148] (dword), a8=[rbp+0x150], a9=[rbp+0x158], a10=[rbp+0x160], a11=[rbp+0x168]; a5=[rbp+0x138] present for ABI completeness. Return void.
- shared_ptr release shape honoured: second lock dec inside the first `if (dec reached zero)`.
- MSVC free honoured: size>=0x1000 reads h=*(u64*)(p-8), checks (p-8)-h<0x20, calls free with (h, size+0x27); small path (p, size).
- All loads from globals use imageBase()+rva; no value substituted from the exe file.
- Verbatim call quotes in `.cpp` `#if 0` block; every instruction in [0xbcbb090,0xbcbb77b) covered by cited range `// 0xbcbb090..0xbcbb77b` plus per-block cites in the dossier.

CLOSES? YES
