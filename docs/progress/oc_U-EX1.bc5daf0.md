## NEXT
DONE: U-EX1.bc5daf0 LIFT sub_bc5daf0 (0xbc5daf0, 0x120 bytes, depth 1, D0, 3 callees in set) — source + header + registry entry complete, liftcheck prints `LIFTCHECK OK 0xbc5daf0`.

## FILES
- docs/progress/oc_U-EX1.bc5daf0.md (this result file, created)
- src/client/features/render/native/bgfx/sub_bc5daf0.cpp (fixed: `*begin = elem` replaced with `std::memcpy(begin, &elem, 0x30)` so bytes 0x31..0x37 and 0x41..0x47 of the destination are NOT written, matching the original's 3 movups which only cover elem+0x00..0x2F; this fixes the gate finding that memory 0x20010020 was changed by the lift but left as 16 by the original)
- src/client/features/render/native/bgfx/sub_bc5daf0.h (unchanged; layout constants + static_asserts + signature already correct)
- docs/functions/bc5daf0.md (dossier: Reversed source (complete) updated to match the corrected struct-copy logic)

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
Key correctness fix: the original advances the WRITE CURSOR, not the end limit — 0xbc5dbae `add qword ptr [rcx+0x10],0x48` = hdr->begin += 0x48 and 0xbc5dbea `add qword ptr [rdi+0x20],0x10` = begin20 += 0x10. Additionally, the original copies only elem+0x00..0x2F to the destination (3 movups at 0xbc5db85..0xbc5db97) then writes state/data38/flag40 individually, leaving bytes 0x31..0x37 and 0x41..0x47 at the destination untouched. The previous `*begin = elem` copied all 48 bytes including uninitialized padding, overwriting destination bytes the original leaves unchanged (e.g. memory 0x20010020 left as 16 by the original but changed by the lift). Fixed with `std::memcpy(begin, &elem, 0x30)`.

CLOSES? YES
