## NEXT
DONE (U-EX2.e81a610, 0xe81a610 reset handler slot 60 lifted, gate OK)

## DONE
- `docs/functions/e81a610.md` extended with the full reversed source, phases 0..14,
  structs, callees and verbatim quotes.
- New lift `src/client/features/render/native/d3d12/RendererContextD3D12_resetSlot60.cpp`
  (first line `// LIFT 0xe81a610 size 0x670 1.26.62.01 reset handler (slot 60, base)`),
  header `RendererContextD3D12_resetSlot60.h` with every touched offset asserted,
  `LIFT_FN(e81a610, "sub_e81a610", 0xE81A610, sub_e81a610, nullptr)`.
- Signature: `extern "C" int sub_e81a610(void* self, const ResetParams* params)`
  (r8 is never read before it is overwritten at 0xe81a69d, so two arguments).
- Report: after the stack-cookie check was reproduced, `sub_e81a610` was typed so it
  returns the original's `mov al,1` value (upper 24 bits retained) on the reset path.

## FILES
- docs/functions/e81a610.md (changed: added/replaced Reversed source (complete) + analysis)
- src/client/features/render/native/d3d12/RendererContextD3D12_resetSlot60.cpp (new)
- src/client/features/render/native/d3d12/RendererContextD3D12_resetSlot60.h (new)
- docs/progress/oc_U-EX2.e81a610.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0xe81a610
```
(gate: `GATE OK 0xE81A610`)

## UNRESOLVED CALL
none. Closest call not in the lift set: `0xe81a902  call 0xEBCE430` and
`0xe81a91d  call 0xEBCE430` - 0xebce430 is the 3-instruction memset forwarder
`0xebce430  movzx edx,dl` / `0xebce433  jmp 0xEEC6ED0` and 0xeec6ed0 is the crt
memset thunk in docs/data/native_boundary.tsv; it is called through the forward
declaration used by the existing lift bgfx/Context_frame_chunk_c01.h. All other
calls go to lift-set symbols (0xe81a0c0, 0xe80afc0, 0xe80b780, 0xe80ee80,
0xe81ac80) or to the crt boundary 0xe951550 (__security_check_cookie), or are the
`call qword ptr [0xF99FFA0]` CFG dispatch cells (sub_eea6040 `jmp rax`) whose real
target is the vtable entry loaded into rax immediately before each call.

## TOOL REQUESTS
None.

CLOSES? YES
