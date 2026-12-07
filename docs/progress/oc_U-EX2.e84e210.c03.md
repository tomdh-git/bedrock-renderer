## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e84e210_chunk_c03.cpp (new)
- src/client/features/render/native/d3d12/sub_e84e210_chunk_c03.h (extended: layout constants, exit enum, rax handoff field, asserts)
- docs/functions/e84e210.md (extended: 'Chunk state' entry for ChunkState_e84e210_c03 and 'Reversed source (complete)' section 'Chunk 4/6: slots 21..41')
- docs/progress/oc_U-EX2.e84e210.c03.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range e84e210 0xe851763 0xe852f63 --explain`
Output:
```
LIFTCHECK OK 0xe84e210 0xe851763..0xe852f63
```
Also: `python tools/sigs/verify_oc.py` on the .cpp reports claimed=45 match=45 mismatch=0 no-such-instr=0, on the dossier claimed=51 match=51 mismatch=0 no-such-instr=0; `python tools/cppsyntax.py` reports OK (syntax). The chunk body is 734 lines for 6144 bytes (0.119 lines/byte, above the 0.05 gate).

## Chunk coverage
- Range 0xe851763..0xe852f63 (plan line 4/6, loop_body_3) translated in full: entry (0xe851763..0xe851773, c02 walk/direct handoff), slots 21..41 (0xe851773..0xe852e93), and slot 41's cut page walk (0xe852e93..0xe852f63).
- Every instruction is inside a cited `// 0xA..0xB` range; all 42 `call` instructions are quoted as plain `0xRVA  call ...` lines in the `#if 0` block of the .cpp and in the dossier.
- Range first instruction (starts inside the range): `0xe851766  ja short 0xE851720` (the range starts 3 bytes into c02's `0xe85175f  cmp rcx,0xB7FFF`; c02 executes it and passes chain_pending). Last instruction starting inside the range: `0xe852f60  mov rax,[r8+0xB8000]` (the byte cut at 0xe852f63 is 3 bytes into it).
- Handoff to c04 documented in the dossier: exit 0 = resume 0xe852fa8 `add rcx,r8`, exit 1 = resume 0xe852fad `add r9,r15`, exit 2 = resume 0xe852f67 with rax from 0xe852f60.

## UNRESOLVED CALL
none

CLOSES? YES
