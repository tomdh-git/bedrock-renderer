## NEXT
DONE

## FILES
src/client/features/render/native/d3d12/sub_e84e210_chunk_c00.cpp (fixed)
src/client/features/render/native/d3d12/sub_e84e210_chunk_c00.h (unchanged)

## LIFTCHECK
LIFTCHECK OK 0xe84e210 0xe84e210..0xe84f9e7

## UNRESOLVED CALL
none

## CLOSES? YES

## SUMMARY OF FIXES
1. **Hollow lift fix**: Replaced all `call qword ptr [0xF99FFA0]` (guard dispatch) with calls to the vtable function pointer loaded in RAX at each call site (offsets 0x88, 0x98, etc.). The original code loads a vtable destructor/function pointer into RAX, then calls through the CFG guard at 0xF99FFA0. The lifted code now calls the RAX value directly.

2. **C2601 local function definition**: Moved `chunk_e84e210_c00_step` out of `sub_e84e210_chunk_c00_step` to be a separate static function at namespace scope.

3. **C2362 initialization skipped by goto**: Declared all volatile register temporaries (rax, rax2...rax16, rcx, rdx, r8, r9, r10, r11, eax, ecx, edx, r8d, r9d, eax_val, ecx_val, mul_result, eax14, rdx14, rcx12, fn4, fn_ptr) at function scope before any labels/gotos.

4. **Missing label definitions**: Added `loc_e84ea54:;` and `loc_e84e916:;` as empty labeled statements for labels referenced from initial setup but targeting loop body (modeled by while loop).

5. **Game address rebasing (WHY_RAW)**: Removed `ChunkState::imageBase()` method (returned 0, causing constant-folding of raw RVAs). Changed all `s.imageBase() + offset` to `native::imageBase() + offset` which calls `RewriteRegistry::imageBase()` - a non-constant function that prevents compiler constant-folding of game data section addresses (0xF4EEB90..0x1383E000 range).

6. **Call quotes**: Updated #if 0 block with all 40 verbatim call instructions in chunk range 0xe84e210..0xe84f9e7, matching disassembly exactly (verified with liftcheck --explain).