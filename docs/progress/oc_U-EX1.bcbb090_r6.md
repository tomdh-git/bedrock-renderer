## NEXT
DONE

## UNIT
U-EX1.bcbb090 - lift sub_bcbb090 (0xbcbb090, size 0x6eb, depth 1, milestone D0, region bgfx, "VV frame-graph builder"). Range [0xbcbb090, 0xbcbb77b).

## FILES
- src/client/features/render/native/bgfx/sub_bcbb090.cpp (changed: fixed call 1 (0x567c8b0) argument 4 / r9 from a5 [rbp+0x138] to a6 [rbp+0x140] per disassembly `bcbb0ec mov r9,[rbp+0x140]`; fixed shared_ptr acquire block to zero local_0x98 ([rbp+0x98]) in the loc_bcbb196 rcx==0 path per `bcbb1a0 mov qword ptr [rbp+0x98],0`; fixed sub_e86b370 r8 argument from `r14` to `*reinterpret_cast<void**>(r14)` per `bcbb1c1 mov r8,[r14]`; verbatim call quotes; LIFT_FN registry entry)
- src/client/features/render/native/bgfx/sub_bcbb090.h (already existed: layout constants, static_asserts, callee forward declarations, 12-param signature)
- docs/progress/oc_U-EX1.bcbb090.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0xbcbb090
```

## UNRESOLVED CALL
none. All call targets resolved:
- IN SET (lifted, native symbol): sub_567c8b0 (0x567c8b0), sub_e86b370 (0xe86b370), sub_5679db0 (0x5679db0), sub_bcbade0 (0xbcbade0).
- LIFT-not-lifted: sub_e935700 (0xe935700, forwarder jmp to sub_392960) — forward-declared and called via native symbol.
- BOUNDARY (native::Boundary): sub_73150 (0x73150), sub_79580 (0x79580), sub_e938cb0 (0xe938cb0), sub_e938d70 (0xe938d70).
- INDIRECT SLOTS (rule #68/#74, not real callees): call qword ptr [0xF99FFA0] (sub_eea6040 guard -> vtable dtor slot in RAX, invoked via loaded pointer), call qword ptr [0xF9A8C78] (big-block free; pointer read at slot, called as fn(0,0,0,0,0)).
- UNRESOLVED CALL = none.

## NOTES
- Signature (x64 MSVC): rcx=a1, rdx=a2, r8=a3, r9=a4, then stack rbp+0x138=a5, rbp+0x140=a6, rbp+0x148=a7 (dword), rbp+0x150=a8, rbp+0x158=a9, rbp+0x160=a10, rbp+0x168=a11, rbp+0x170=a12. Return void.
- ORCHESTRATOR HINT fix: call 1 (0x567c8b0) argument 4 (r9) = [rbp+0x140] = a6, not a5. Disassembly `0xbcbb0ec  mov r9,[rbp+0x140]` confirmed via rdis on Minecraft.Windows.exe. Lift now passes rbp_a6.
- shared_ptr release shape honoured: second lock dec inside the first `if (dec reached zero)`.
- local_0x98 ([rbp+0x98], descriptor length 0x1B) zeroed on the loc_bcbb196 (rcx==0) path per `bcbb1a0 mov qword ptr [rbp+0x98],0`.
- sub_e86b370 r8 argument dereferences r14 (a2) per `bcbb1c1 mov r8,[r14]`.
- All loads from globals use imageBase()+rva; no value substituted from the exe file.
- Verbatim call quotes in `.cpp` `#if 0` block; every instruction in [0xbcbb090,0xbcbb77b) covered by cited range `// 0xbcbb090..0xbcbb77b` plus per-block cites.
- Cold paths (0xBCBB4C1, 0xBCBB51A, 0xBCBB58C) lifted with boundary calls and FNV hash.

CLOSES? YES
