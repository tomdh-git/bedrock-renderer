## NEXT DONE
step 2

## FILES
- docs/progress/oc_U-EX1.bc5daf0.md (this result file, created)
- src/client/features/render/native/bgfx/sub_bc5daf0.cpp (already existed; verified complete, no change needed)
- src/client/features/render/native/bgfx/sub_bc5daf0.h (already existed; verified complete, no change needed)
- docs/functions/bc5daf0.md (already existed; dossier present, no change needed)

## LIFTCHECK
LIFTCHECK OK 0xbc5daf0

## UNRESOLVED CALL
none

## Summary
Lifted sub_bc5daf0 (0xbc5daf0, size 0x120, range [0xbc5daf0, 0xbc5dc10)), VV frame-graph builder, bgfx region, D0 milestone, depth 1, 3 callees all in the lift set:
- 0xbc5db23  call 0xBC5DC40  -> sub_bc5dc40(a1, a2, static_cast<std::uint32_t>(a6))
- 0xbc5dbb9  call 0x567BCE0  -> sub_567bce0(hdr=[a1+0x08] loaded, begin=hdr->begin, &elem)  (array-full path)
- 0xbc5dbfb  call 0xBC5E400  -> sub_bc5e400(a1+0x18, begin20, a3)  (begin20-full path)
Signature (x64 Microsoft ABI): rcx=a1(container), rdx=a2, r8=a3, r9=a4, stack [rsp+0x28]=a5(byte), stack [rsp+0x30]=a6(byte), returns void.
Structs with static_asserts: Bc5daf0Elem16, Bc5daf0Elem48, Bc5daf0ArrayHdr, Bc5daf0Container, Bc5daf0Arg1, Bc5daf0Arg3, Bc5daf0Arg4.
Key correctness fix: sub_567bce0's rcx is the LOADED pointer [a1+0x08] (mov rcx,[rdi+8] at 0xbc5db38), not a1+0x08 itself; the disassembly quotes match the source verbatim.
cppsyntax: OK. liftcheck: LIFTCHECK OK 0xbc5daf0.

CLOSES? YES
