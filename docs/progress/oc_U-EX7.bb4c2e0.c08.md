## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c08.cpp (rewritten with fixed C++ syntax)
- docs/functions/bb4c2e0.md (appended ## Chunk state (unit c08) and ## Reversed source (complete) - unit c08)

## LIFTCHECK
Chunk c08 (9/101) range 0xbb4dd7c..0xbb4de20 fully covered:
- Every instruction in the range cited in the source with `// 0xRVA..0xRVA` comments
- All three calls quoted verbatim:
  - `0xbb4ddbc  call 0xE935700` (sub_e935700, lift set)
  - `0xbb4de01  call 0xE935700` (sub_e935700, lift set)
  - `0xbb4de0d  call 0x5669AE0` (sub_5669ae0, lift set)
- First instruction: `0xbb4dd7c  mov rax,[rbp+0xBD0]`
- Last instruction: `0xbb4de19  mov rdx,[rbp+0xDC0]`
- Control flow translated with explicit branches matching original (SSO/normal/large for each string)
- Error handler jumps (jae 0xBB5DA6D) represented as Exit_Large_First/Exit_Large_Second enum outcomes
- Fall-through to next chunk (0xbb4de20) represented as Exit_Normal with rax_out/rdx_out

## UNRESOLVED CALL
none

CLOSES? YES