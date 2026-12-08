## NEXT
DONE
## FILES

- src/client/features/render/native/d3d12/Chunk_e82e230_c01.h
- src/client/features/render/native/d3d12/Chunk_e82e230_c01.cpp

## LIFTCHECK

- Range: 0xe82fa30..0xe831230 (matches CHUNK marker)
- Entry state: rcx=this, rdx=frame, rbx/rsi/rdi/r12-r15 live, rbp=frame base, xmm6/xmm7 preserved
- All local variables declared at function top before first label (MSVC C2362 compliant)
- Stack frame backing via rbp-relative addressing (rbp = stack + 0x80 per original function)
- All callees resolved: direct callees from dossier + boundary functions via extern "C" declarations
- Indirect calls via [0xF99FFA0] (sub_eea6040) modeled by loading slot and calling
- Verbose disassembly comments for every instruction block
- Static assertions in header validate ChunkState_e82e230_c01 layout (0x70 bytes, correct offsets)
- Boundary exits set state->next_rva and goto exit_chunk

## UNRESOLVED CALL

Boundary exits (state->next_rva set, control leaves chunk):
- 0xE832F7C: from je at 0xe830d63 (sub_e832f76 boundary)
- 0xE832FA8: from earlier block
- 0xE832D1B: from earlier block
- 0xE832FB4: from earlier block
- 0xE832D46: from earlier block
- 0xE832D35: from earlier block
- 0xE830572: from earlier block
- 0xE832FBA: from earlier block
- 0xE82E9F7: from earlier block (loc_e82fff0 cmp rbx,rdi -> jne)
- 0xE8304F3: from earlier block
- 0xE8304EC: from earlier block
- 0xE8314FB: from loc_e830ca0..0xe830cee bounds checks (enters chunk c02)
- 0xE832F76: from je at 0xe830d63 (sub_e832f76 boundary)

All unresolved targets are either in docs/data/native_boundary.tsv or chunk c02 entry points.

## CLOSES?

yes - chunk c01 (0xe82fa30..0xe831230) fully lifted, covers executor_draw_loop through last instruction at 0xe83122f