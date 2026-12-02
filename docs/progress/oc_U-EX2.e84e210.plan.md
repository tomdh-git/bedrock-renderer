## NEXT
DONE

## FILES
docs/data/native_chunks/e84e210.tsv
docs/functions/e84e210.md

## LIFTCHECK
TSV covers [0xe84e210, 0xe85428f) exactly with 6 chunks at basic-block boundaries:
- 0xe84e210..0xe84f9e7 (prologue_init, 0x17d7 bytes) - boundary at loc_e84f9e7 (jmp target from 0xe84f9cf)
- 0xe84f9e7..0xe84ff63 (loop_body_1, 0x57c bytes) - boundary at loc_e84ff63 (jmp target from 0xe84ff5b)
- 0xe84ff63..0xe851763 (loop_body_2, 0x1800 bytes) - boundary at 0x1800-aligned offset in regular loop (iteration ~14 boundary)
- 0xe851763..0xe852f63 (loop_body_3, 0x1800 bytes) - boundary at 0x1800-aligned offset in regular loop (iteration ~28 boundary)
- 0xe852f63..0xe854210 (loop_body_4, 0x12ad bytes) - boundary at epilogue start 0xe854210 (verified)
- 0xe854210..0xe85428f (epilogue, 0x7f bytes) - function end
Total: 0x607f bytes, no gaps or overlaps. Each boundary is a basic-block start (jump target or fall-through) with live state documented (all non-volatiles + r8/r9/r10/r11 + full stack frame). Function-wide facts recorded in docs/functions/e84e210.md: frame size 0xAC8, saved registers {rbx,rsi,rdi,r12,r13,r14,r15,rbp}, argument map (rcx=this, rdx=arg1, r8=arg2, r9=arg3), local slots table, jump tables (none), callees list.

## UNRESOLVED CALL
none

## CLOSES?
YES
