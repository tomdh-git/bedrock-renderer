## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c01.cpp — completed chunk c01 body translation (0xe841bb9..0xe843356), added extern decls for sub_bc5f110 and sub_e854b10, added uint32_t eax/ebx/ecx/esi and uint8_t al/cl/dl locals, added missing goto labels, state write-back + closing braces
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c01.h — sizeof 0x90 assert (unchanged, previously fixed)

## LIFTCHECK
LIFTCHECK OK 0xe8403d0 0xe841bb9..0xe843356

## UNRESOLVED CALL
0xBC5F110 at 0xe842109 — classified as boundary/unresolved (native_functions.tsv: 'RendererContextD3D12 base slot 59'), declared as extern "C" boundary callee, called via sub_bc5f110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)).

## CLOSES? YES
