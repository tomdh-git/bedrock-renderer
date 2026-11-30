## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_66ad950.h
src/client/features/render/native/helpers/sub_66ad950.cpp
docs/functions/66ad950.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x66AD950
LIFTCHECK OK 0x66ad950

## UNRESOLVED CALL
none

## Reversed source (complete)

The function takes two arguments: `rcx` = output buffer pointer (written at +0x0, +0x10, +0x18), `rdx` = input struct pointer (read at +0x0, +0x10, +0x18). It builds a heap-allocated buffer with a "BUILDIN" magic header (0x5F4E49544C495542), copying up to `size_field` bytes from the input's +0x0 field into the buffer at +8, then null-terminates. Returns the output buffer pointer, or raises _Xlength_error if the size field is sentinel 0xFFFFFFFFFFFFFFF.

Decisions:
- sub_eea6040 via [0xF99FFA0] = std::malloc (boundary alloc)
- sub_eec6ec0 = std::memcpy (boundary CRT)
- sub_9bc830 = std::free (boundary alloc)
- sub_75720 = std::_Xlength_error (boundary STL)
- Field f10 of the input struct holds the size (uint64_t), read at 0x66ad963 and used throughout
- Field f0 of the input struct is the source data pointer, read at 0x66ad981
- Field f18 of the input struct is the source length/capacity, read at 0x66ad984

CLOSES? YES
