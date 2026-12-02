# Dossier: queue idle wait / frame-context submit helper (0xe80ecb0)

Static decode from rdis `sum` on `Minecraft.Windows.exe` (1.26.62.01).

## Mechanical facts

- [V] RVA 0xe80ecb0, ~0x1c6 bytes, 17 blocks. Stack cookie `[0x1230A0C0]`.
- [V] Callers (from existing notes): slot 8 path / submit/shutdown/reset flows (used as "wait for queue idle", 6av). In this build: called as `wait(queueMgr, timeout?)` and also coordinates frame-context ring retirement.
- [V] Direct callees: 0xe81b3b0 (poll fence), 0xe818490 (frame retire/deferred-release drain), 0xeec59e0, 0xe951550. Indirect: queue/command vtbl slot 10 `ExecuteCommandLists` (+0x50) and slot 14 `Signal` (+0x70) on `*(mgr)`.

## Signature (real argument list and calling convention)

- [V] `void waitIdle(QueueManager* mgr /*rcx/a0*/, uint32_t timeoutMs /*rdx/a1*/)`. Returns result of retire helper in rax on success path [V sum].
- [V] `mgr` layout (offsets relative to mgr): `+0x0` queue COM object; `+0x2F8C020` pending-submit count/index; `+0x2F8B7A0` array of command-list pointers (indexed by pending count); `+0x2F8C8A8/+0x2F8C8B0` ring head/count (0x110 sentinel/free-pool management, shared with 0xe81ac80/0xe818490); `+0x2F8D148` fence/sync object.

## Pseudocode

```cpp
// [V] 0xe80ecb0
void waitIdle(QueueManager* mgr, uint32_t timeoutMs) {
    if (mgr->pendingSubmitCount /*+0x2F8C020*/ != 0) {          // 0xe80ecde
        // publish a frame context into in-flight ring and ExecuteCommandLists
        FrameCtx* ctx = ringAllocSlot(mgr);                      // uses +0x2F8C8A8/B0 -> +0x2F8C028 entries
        ctx->fenceValue /*+0x2CBD0*/ = mgr->fence->value /*+0x28*/; // 0xe80ed15
        ctx->inFlight  /*+0x2CBD8*/ = 1;                         // 0xe80ed20
        enqueueInflight(mgr, ctx);                               // ring arrays +0x2F8C8B8/heads
        (*mgr->queue)->ExecuteCommandLists(n, &mgr->cmdLists[0]); // vtbl +0x50, 0xe80eda5
        mgr->pendingSubmitCount = 0;
        mgr->fence->value++;                                     // [fence+0x28]
        (*mgr->queue)->Signal(fence, value);                     // vtbl +0x70, 0xe80edcf
        waitFenceObject(fence);                                  // 0xe80ee0c indirect
    }
    pollFence(mgr->fenceObj);                                    // 0xe81b3b0
    retire(mgr, mgr->fence->value - 1, timeoutMs);               // 0xe818490: drain completed frame contexts/releases
}
```

## Structs / storage touched

- [V] Frame context record fields: `+0x2CBD0` fence value, `+0x2CBD8` in-flight byte (matches 0xe818490 retire checks). In-flight ring/pool uses 0x110 slots at `+0x2F8C028` / `+0x2F8C8B8` with heads/counts at `+0x2F8C8A8/+0x2F8C8B0/+0x2F8D138/+0x2F8D140` (shared machinery with 0xe81ac80/0xe81af20/slot 62).
- [V] Fence wrapper: `+0x18` ID3D12Fence*, `+0x28` current/completed value counter manipulated here.

## Version-stable anchors

- [V] Coupling of ExecuteCommandLists (queue vtbl +0x50), Signal (+0x70), fence increment, and retire call 0xe818490; 0x110 ring sentinel; offsets `+0x2F8C020`, `+0x2F8B7A0`, `+0x2F8D148`, frame-ctx `+0x2CBD0/+0x2CBD8`.

## Verification

- [V] Static sum decode on 62.01. Exact queue/fence COM types inferred from vtable slot usage and surrounding code [I]. D2.

## Audit / contradictions

- [V] Extends 6av: gives concrete helper behavior behind "wait for queue idle" (0xe80ecb0) including command-list execution+signal and retirement via 0xe818490. Confirms 0xe818490 is retire/drain (called here to retire completed contexts), contradicting labels that call 0xe818490 "per-view setup".

## Lift decode (1.26.62.01, exact listing)

Corrects this dossier above where it disagreed with the listing: the per-element
notify pointer of the array walked after Signal is at element +0x78 (0xe80edf9
`mov rcx,[r15+0x78]`), stride 0x88 (0xe80ee12 `add r15,0x88`), and every call is
a guarded virtual call through `call qword ptr [0xF99FFA0]` after loading the
target into rax. The `+0x2F8C8B8` free ring is not touched by 0xe80ecb0.

### Signature (x64 Microsoft ABI)
`void sub_e80ecb0(void* manager /*rcx*/, std::uint32_t timeout /*edx*/)`.
Return: none (all paths reach the epilogue at 0xe80ee38..0xe80ee5f and ret with
no defined value). [V]

Register map: rcx/rdi = manager throughout (0xe80ecc2 `mov rdi,rcx`); edx/esi =
timeout (0xe80ecc0 `mov esi,edx`); rbx = manager->fence (0xe80edb6); r15/r12 =
notify array begin/end (0xe80edd9/0xe80eddc); r8 = current context during the
ring fill (0xe80ed3d); rdx = pending index (0xe80ecf2 `xor edx,edx`).

### Phases
1. 0xe80ecb0..0xe80ece1: prologue, /GS cookie `[0x1230A0C0]`, load
   `manager+0x2F8C020` (pending count); zero -> jump to poll (0xe80edb6).
2. 0xe80ece7..0xe80ecf9: byte budget = pending*8, ring head pointer =
   manager+0x2F8C8A8, index 0.
3. 0xe80ed00..0xe80ed91: for each pending slot: wrap-aware ring slot allocation
   (count at +0x2F8C8B0, head at +0x2F8C8A8, sentinel 0x110; the 0x110 case
   zeroes head and count with one 16-byte store), `inflight[slot] = ctx`
   (+0x2F8C028), `ctx->[+0x2CBD0] = fence->value`, `ctx->[+0x2CBD8] = 1`,
   `staging[index] = ctx->[+0x30]`.
4. 0xe80ed96..0xe80edab: guarded call queue vtbl[0x50] ExecuteCommandLists(queue,
   count, staging); pending count := 0.
5. 0xe80edb6..0xe80edd5: guarded call queue vtbl[0x70] Signal(queue,
   fence->[+0x18], fence->value); fence->value++.
6. 0xe80edd9..0xe80ee1c: over the 0x88-stride array [fence+0x0, fence+0x8):
   guarded call elem->[+0x78] vtbl[0x10](notify, &fence->value); null notify ->
   std::_Xbad_function_call (0xe80ee60).
7. 0xe80ee1e..0xe80ee33: sub_e81b3b0(fence); sub_e818490(manager,
   fence->value - 1, timeout).
8. 0xe80ee38..0xe80ee75: cookie check; failure -> 0xe951550 (crt) then int3.

### Struct fields touched
| Object | Offset | Size | Dir | Meaning |
|---|---|---|---|---|
| manager | +0x0 | 8 | R | queue COM object (vtbl +0x50/+0x70) |
| manager | +0x2F8B7A0 | 8*n | R | pending context array (stride 8) |
| manager | +0x2F8C020 | 8 | R/W | pending count (cleared after ExecuteCommandLists) |
| manager | +0x2F8C028 | 0x110*8 | W | in-flight context ring slots |
| manager | +0x2F8C8A8 | 8 | R/W | ring head (also zeroed by the 16-byte store) |
| manager | +0x2F8C8B0 | 8 | R/W | ring count / next slot (also zeroed by the 16-byte store) |
| manager | +0x2F8D148 | 8 | R | fence wrapper pointer |
| fence | +0x0 | 8 | R | notify array begin |
| fence | +0x8 | 8 | R | notify array end |
| fence | +0x18 | 8 | R | fence object passed to Signal |
| fence | +0x28 | 8 | R/W | fence value (read, incremented) |
| context | +0x2CBD0 | 8 | W | frame fence value |
| context | +0x2CBD8 | 1 | W | in-flight flag |
| context | +0x30 | 8 | R | staging payload |
| element (stride 0x88) | +0x78 | 8 | R | notify target |

### Callees
- 0xe81b3b0 `native::sub_e81b3b0(void*) -> bool` at 0xe80ee21 (lift set).
- 0xe818490 `native::sub_e818490(void*, uint64_t, uint32_t) -> bool` at 0xe80ee33 (lift set).
- 0xeec59e0 `native::sub_eec59e0(void)` at 0xe80ee60 (lift set; std::_Xbad_function_call, noreturn).
- 0xe951550 `native::Boundary` at 0xe80ee70 (crt boundary, __security_check_cookie).
- Indirect guarded calls via `call qword ptr [0xF99FFA0]` (jmp rax thunk) at
  0xe80eda5 (queue vtbl +0x50), 0xe80edcf (queue vtbl +0x70), 0xe80ee0c
  (element vtbl +0x10); targets read from the vtable at call time.

## Reversed source (complete)
The complete C++ is src/client/features/render/native/d3d12/sub_e80ecb0.cpp with
layout constants and static_asserts in sub_e80ecb0.h. Every instruction of
[0xe80ecb0, 0xe80ee76) lies inside a cited `// 0xA..0xB` range or is one of the
verbatim call quotes in the `#if 0` block of that source.
