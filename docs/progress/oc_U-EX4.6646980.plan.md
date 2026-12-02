## NEXT
DONE

## FILES
docs/data/native_chunks/6646980.tsv
docs/functions/6646980.md

## LIFTCHECK
Chunk coverage verified: docs/data/native_chunks/6646980.tsv covers [0x6646980, 0x664fda5) exactly (0x9425 bytes) across 7 chunks with no gaps or overlaps. All chunks ≤ 0x1800 bytes (max 0x17FF). Every boundary is a basic-block start confirmed in the linear listing (docs/progress/6646980_list.txt). Function-wide facts recorded in docs/functions/6646980.md: frame size 0x9B8, saved registers (rbp,r15,r14,r13,r12,rsi,rdi,rbx,xmm6-xmm13), argument map (rcx=this, r8=variant_desc, rdx=frame_ctx), local slots ([rbp+0x8A0]=rdx, [rbp+0x8A8]=sentinel), jump table at 0xF2BF2D0 (11 relative int32 entries for tags 0..10).

## UNRESOLVED CALL
0x9d6d0 (stl, direct), 0xe869ff0 (direct), 0xeec59f0 (direct), 0xeec5a10 (direct), 0xeec6ec0 (direct), 0xeec6eb0 (direct), 0xeec6ed0 (direct), 0xe86a0d0 (direct), 0xe93bf00 (direct), 0xe935700 (direct), [0xF99FFA0] (CFG thunk, indirect), [0xF9A8C78] (CFG thunk, indirect)

## CLOSES? YES