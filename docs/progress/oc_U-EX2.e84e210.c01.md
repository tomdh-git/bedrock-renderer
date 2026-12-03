## NEXT
DONE

## FILES
src/client/features/render/native/d3d12/sub_e84e210_chunk_c01.h
src/client/features/render/native/d3d12/sub_e84e210_chunk_c01.cpp

## LIFTCHECK
Chunk 0xe84f9e7..0xe84ff63 (loop_body_1, part 2/6 of 0xe84e210):
- Full instruction range cited: 0xe84f9e7..0xe84ff63 (274 instructions)
- All calls quoted verbatim in #if 0 block and implemented in source:
  0xe84fad3  call 0xE83ABB0
  0xe84faf3  call 0xBC5F110
  0xe84fc03  call 0xE83ABB0
  0xe84fc23  call 0xBC5F110
  0xe84fd33  call 0xE83ABB0
  0xe84fd53  call 0xBC5F110
  0xe84fe63  call 0xE83ABB0
  0xe84fe83  call 0xBC5F110
- First instruction: 0xe84f9e7  lea rcx,[r9-0xB8000]
- Last instruction: 0xe84ff60  mov rcx,r9 (chunk ends at 0xe84ff63 exclusive)
- C++ syntax check: OK

## UNRESOLVED CALL
none

## CLOSES? YES