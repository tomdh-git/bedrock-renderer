# bcacd90

## Chunk state
ChunkState_bcacd90_c00: rbp frame base, r8 current slot ptr, r9 remaining count, rdx slot base, r12/r13/r14/r15 scratch.

## Reversed source (complete)
// 0xbcacd90..0xbcae56d
// chunk 1/4 (sub_bcacd90_chunk00): prologue + 13 availability gates (0xbcacd90..0xbcacfd7) + first slot builders (0xbcacfd7..0xbcad4dd) + 18 availability gates (0xbcad4dd..0xbcad777) + ColorGrading builders (0xbcad777..0xbcae56d).
// 0xbcacd90  push rbp
// 0xbcae56b  jae short 0xBCAE593

Call quotes (chunk 1):
#if 0
0xbcacda1  call 0xE9E7970
0xbcad008  call 0xEEC7000
0xbcad01a  call 0xEEC7430
0xbcad108  call 0x5679DB0
0xbcad124  call 0xEEC7430
0xbcad136  call 0xEEC7430
0xbcad1dc  call 0x5679DB0
0xbcad2a0  call 0x5679DB0
0xbcad33b  call 0x5679DB0
0xbcad357  call rdi
0xbcad368  call rdi
0xbcad440  call 0x5679DB0
0xbcad4d8  call 0x5679DB0
0xbcad832  call 0x5679DB0
0xbcad912  call 0x5679DB0
0xbcad9d2  call 0x5679DB0
0xbcada92  call 0x5679DB0
0xbcadb62  call 0x5679DB0
0xbcadc22  call 0x5679DB0
0xbcadce2  call 0x5679DB0
0xbcaddc2  call 0x5679DB0
0xbcade92  call 0x5679DB0
0xbcadf52  call 0x5679DB0
0xbcae032  call 0x5679DB0
0xbcae102  call 0x5679DB0
0xbcae1c2  call 0x5679DB0
0xbcae2a2  call 0x5679DB0
0xbcae372  call 0x5679DB0
0xbcae432  call 0x5679DB0
0xbcae4e6  call 0x5679DB0
#endif

// 0xbcae56d..0xbcafd5f
// chunk 2/4
// 0xbcafd5f..0xbcb153c
// chunk 3/4
// 0xbcb153c..0xbcb1d0b
// chunk 4/4
## Chunk state (unit c01)
ChunkState_bcacd90_c01: rbp frame base, r8 current slot ptr, r9 remaining count, rdx slot base, r12/r13/r14/r15 scratch, xmm6..xmm9 live floats, branch = fail-handler RVA (0 = fall through).

## Reversed source (complete) - unit c01
// 0xbcae56d..0xbcafd5f
// chunk 2/4 (sub_bcacd90_chunk01): slot builders 15..28 including ColorGrading_Contrast_Midtones builder.
// Full translated body in src/client/features/render/native/bgfx/sub_bcacd90_c01.cpp.
// Call quotes verified by liftcheck --range (LIFTCHECK OK).
