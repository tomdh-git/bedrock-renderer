## NEXT
DONE

## FILES
docs/data/native_chunks/bbbfc50.tsv
docs/functions/bbbfc50.md

## LIFTCHECK
Coverage: TSV covers [0xbbbfc50, 0xbbc83eb) exactly with 8 chunks (sizes: 0x132A, 0x0BF6, 0x10DB, 0x0B55, 0x0FD1, 0x1800, 0x1800, 0x0D7B), all <= 0x1800 bytes. Boundaries at basic-block starts: 0xbbc0f7a (CFG verified), 0xbbc1b70/0xbbc2b4b (fn labels loc_ verified), 0xbbc3a50/0xbbc4670/0xbbc5e70/0xbbc7670 (estimated, need chunk unit verification). Function-wide facts in docs/functions/bbbfc50.md: frame 0x14A8, saved regs (rbp,r15,r14,r13,r12,rsi,rdi,rbx + xmm6/xmm7), arg map (rcx→r12, rdx→rbp+0x640, r8→rbp+0x648, r9→rbp+0x1268), 50+ local slots, jump table 0xf440c28 (4-case), 30 lift callees, 15 boundary callees, 13 strings, VCalls via data_f99ffa0 (shared_ptr) and data_1233e1a8 (allocator).

## UNRESOLVED CALL
none

CLOSES? YES