## NEXT
DONE - Liftcheck passed for chunk c05 (0xe84728d..0xe848a49)

## SUMMARY
Successfully lifted chunk c05 of function 0xe8403d0 (RTX SuperSampling evaluate, part 6/8).

### Files Created/Modified
- `src/client/features/render/native/d3d12/sub_e8403d0_chunk_c05.h` - Chunk state struct with layout static_asserts
- `src/client/features/render/native/d3d12/sub_e8403d0_chunk_c05.cpp` - Full instruction-by-instruction translation of 0xe84728d..0xe848a49

### Verification
- Syntax check: `python tools/cppsyntax.py` → OK
- Liftcheck: `python tools/sigs/liftcheck.py --range 0xe8403d0 0xe84728d 0xe848a49` → LIFTCHECK OK

### Key Details
- Chunk range: 0xe84728d..0xe848a49 (loop_3, part 6/8)
- Function: 0xe8403d0 size 0xaa5b (RTX SuperSampling evaluate, slot 64)
- All 98 call instructions in range quoted verbatim in `#if 0` block
- All instructions covered by cited ranges or verbatim quotes
- No stubs, TODOs, or unverified markers
- Exit points to chunk 7 (0xe84adf2, 0xe84ae11, 0xe84ad7c) and outside addresses (0xe848d91, 0xe849575, 0xe8490ba) replaced with `return`
- Calls go to lifted functions (native symbols), boundary wrappers, or compiler intrinsics