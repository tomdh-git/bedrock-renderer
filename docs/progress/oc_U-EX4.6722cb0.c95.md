## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c95.cpp (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c95.h (created)
- docs/functions/6722cb0.md (appended 'Chunk state' and 'Reversed source (complete)' sections for chunk 96/207)
- docs/progress/oc_U-EX4.6722cb0.c95.md (this file)

## LIFTCHECK
Chunk item: liftcheck --range runs only on the assembled function, so coverage is stated here.
Chunk 96/207 range [0x67269a4, 0x67269bb) (0x17 bytes, five instructions) is 100% cited in
src/client/features/render/native/framebuilder/sub_6722cb0_c95.cpp (marker `// CHUNK 0x67269a4..0x67269bb`)
and in docs/functions/6722cb0.md under 'Reversed source (complete) — chunk 96/207'.
Every instruction of the range is translated and cited:
  0x67269a4  mov rcx,r14        (first instruction of range)
  0x67269a7  add rcx,0x630
  0x67269ae  lea r8,[rbp+0x560]
  0x67269b5  call 0x14DB710     (the range's only call, quoted verbatim)
  0x67269ba  nop                (last instruction of range)
Verbatim-quote check: `python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_6722cb0_c95.cpp`
-> claimed=5 match=5 mismatch=0 no-such-instr=0.
Call target 0x14DB710 is boundary stl (docs/data/native_boundary.tsv line 192); no other call in range.
The chunk source compiles in-head against ChunkState_6722cb0_c95 (r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; sizeof 0x58).

## UNRESOLVED CALL
none

CLOSES? YES

## TOOL REQUESTS
None
