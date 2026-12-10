## NEXT
DONE - unit U-EX1.bc660a0 lifted (0xbc660a0 size 0x9ab, bgfx::Context::shutdown sequence)

## FILES
- src/client/features/render/native/bgfx/sub_bc660a0.cpp (fixed emitPost to use `frame` instead of `r15` for queue writes; matches disassembly queue writes at [rax+0xE498AC]/[rax+0xE478AC] where rax = frame ptr)
- src/client/features/render/native/bgfx/sub_bc660a0.h (existing, no changes needed)
- docs/progress/oc_U-EX1.bc660a0.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xbc660a0

## UNRESOLVED CALL
none

## FIX APPLIED
emitPost() in sub_bc660a0.cpp used `r15` (ctx) as base pointer for queue count/array writes:
  `std::uint16_t count = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + queueCount);`
  `*reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + queueArray + count * 2) = handle;`
  `*reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + queueCount) = ...`
The disassembly (0xbc6616b-0xbc66185 and 0xbc66342-0xbc6635c) uses `frame` pointer: `mov rax,[r15+0x1CFD0C8]` then `[rax+0xE498AC]` (count) and `[rax+0xE478AC]` (array). These are different addresses (`ctx + 0xE498AC` vs `frame + 0xE498AC` where `frame = [ctx+0x1CFD0C8]`). Fixed by changing `r15` to `frame` in all queue reads/writes inside emitPost, and removing the now-unused `r15` parameter from emitPost and its 7 call sites. This resolves the gate fail on memory 0x20e57828: original leaves it unchanged (writes to frame+0xE498AC), lift was writing there (wrote to ctx+0xE498AC which equals 0x20e57828 when test sets ctx such that ctx+0xE498AC=0x20e57828).

CLOSES? YES
