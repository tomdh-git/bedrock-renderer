## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc63150.h
- src/client/features/render/native/bgfx/sub_bc63150.cpp
- docs/functions/bc63150.md
- docs/progress/oc_U-EX1.bc63150.md

## LIFTCHECK
LIFTCHECK OK 0xbc63150

## UNRESOLVED CALL
none

## NOTES
- 0xbc63150 is lifted with its exact x64 ABI: `std::uint32_t sub_bc63150(void* ctx /*rcx*/, std::int32_t msecs /*edx*/)`, 32-bit return proven by 0xbc63472 `movzx eax,byte [rsi+0x1EBF2EF]` / 0xbc63479 `lea eax,[rax*2+1]` and by both callers testing `eax` against 3.
- Every direct call is quoted verbatim in the `#if 0` block of sub_bc63150.cpp. 0xebdb740/0xebdbc60/0xe951550 are boundary functions, 0xebdbc50 is classed `lift` in docs/data/native_boundary.tsv and is forward-declared, and 0xbc68840/0xbc68e40 are in-set lifted callees. The guarded indirect calls go through the pointer in RAX (`call qword ptr [0xF99FFA0]`), never through sub_eea6040.

X1.bc63150 LIFT bgfx::Context::renderFrame (0xbc63150, 0x35d bytes, depth 1, D2, 2 callees in set)

CLOSES? YES
