## NEXT
step 2: write .cpp header + first ~100 lines of chunk_c00 body (prologue through first main-loop setup)

## FILES
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.h (written: offsets, LiveStateC00, callee forward decls, helpers)
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.cpp (stub exists; needs full body)

## STATE
- Disassembly read fully from _a_U-EX4.67762e0.c00.txt (0x67762e0..0x6777ab8, 1155 lines)
- Plan rows and function facts read from _s file
- Range to lift: 0x67762e0..0x6777ab9 (chunk c00, entry chunk of sub_67761b0)
- Model: [rbp+off] = s.frame+off for off>=0; [rbp-0x40]=s.rax field, [rbp-0x38]=s.rcx field (overlap register save area)
- s.r12 = addr of frame slot 0x570 (lea r12,[rbp+0x570]); passed as pointer to callees
- No subagents, no tools.rtools; cppsyntax.py after each piece; liftcheck --range at end
