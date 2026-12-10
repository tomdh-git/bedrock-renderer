## NEXT
DONE
## FILES
- src/client/features/render/native/framebuilder/sub_66560f0_c00.h
- src/client/features/render/native/framebuilder/sub_66560f0_c00.cpp
- docs/functions/66560f0.md (appended Chunk state and Reversed source sections for unit c00)
## LIFTCHECK
Coverage statement: chunk range 0x66560f0..0x66578e0 fully cited with all 11 dispatch cases, all call instructions quoted verbatim, first instruction (0x66560f0 push rbp) and last instruction (0x66578db jmp 0x665D154) quoted. All 11 case entry points (0x6656174, 0x6656697, 0x66562D5, 0x665649C, 0x66561CC, 0x66566EE, 0x6656812, 0x6656516, 0x66569B1, 0x665627E, 0x6656983) present in switch dispatch. Intra-chunk jump targets (0x6656D4B, 0x6656D4D, 0x6656AEC, 0x6656B2B, 0x6656BE0, 0x6656BEC, 0x665652F, 0x6656F2D, 0x6656F30, 0x6657088, 0x665708B, 0x6657173, 0x6657237, 0x66572F6, 0x66573C3, 0x66573C5, 0x6657429, 0x6657430, 0x6657444, 0x665744E, 0x66574CE, 0x66574D8, 0x6657558, 0x6657562, 0x66575E4, 0x66575EE, 0x6657670, 0x6657699, 0x665769C, 0x6657717, 0x6657727, 0x665776C, 0x6657767, 0x6657797) all present as labels. Chunk source compiles logically against declared ChunkState (pc, rbp, rbx, rsi, rdi, rcx, rdx, r8, r9, r12-r15).
## UNRESOLVED CALL
none (all calls in range go to either lifted functions, boundary functions, or other chunks within the same function 0x66560f0)
## CLOSES? YES