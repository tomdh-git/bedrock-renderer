## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb7efb0_chunk_c00.h
src/client/features/render/native/helpers/sub_bb7efb0_chunk_c00.cpp

## LIFTCHECK
Chunk 1 (0xbb7efb0..0xbb7f8b8) lifted with full instruction coverage:
- All 435 instructions in range translated (prologue, 3 TLS guards, 0x567C8B0 call + shared_ptr refcount, 0xE86B370, key setup, 0xC4BBA0, small-string logic, param block copy xmm6-xmm15/frame, switch on [rdi+0x40] 4 cases, 0x56B8630, 0xE869FF0, descriptor setup, flags, second key, 0x568AD40, 0xBC2E890, allocator dispatch via [0xF99FFA0], 0x130 object vtable fill).
- First instruction: `0xbb7efb0 push rbp`
- Last instruction: `0xbb7f8b2 jne 0xBB80498` (0xbb7f8b8 `mov [rbp+0x2A0],rdi` is chunk2 boundary, excluded)
- All 13 direct calls quoted verbatim in `#if 0` block and implemented in step function.
- Indirect `call qword ptr [0xF99FFA0]` sites (5x) resolved to RAX guard-thunk target with real args.
- Cold-path branches to chunk3 territory left as labeled returns.
- State struct SubBb7efb0ChunkC00State matches c02/c03 layout (rbp,rsp,r12,r13,r14,r15,rdi,rsi).
- Layout static_asserts pass.

## UNRESOLVED CALL
None. All callee targets are class `lift` (0x567C8B0, 0xE86B370, 0xC4BBA0, 0xE935700, 0x56B8630, 0xE869FF0, 0x568AD40, 0xBC2E890) and forward-declared in header; [0xF99FFA0] dispatch slots documented with RAX target convention.

## TOOL REQUESTS
None

CLOSES? YES