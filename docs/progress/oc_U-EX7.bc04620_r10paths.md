## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc04620.h
src/client/features/render/native/helpers/sub_bc04620.cpp

## LIFTCHECK
GATE OK 0xBC04620
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xbc04620

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_bc04620(void* self, void* a1, void* a2, void* a3) lifts [0xbc04620, 0xbc04968). It initializes the rcx object (vtable from data slot 0xF43EA90, zeroed f8/f18, f28=0xF, f30=0), copies a1->f38 link into rcx->f38 (via &rcx+0x38), nulls rcx->f70, then either stores the link or calls std::malloc (the [0xF99FFA0]=sub_eea6040 library intrinsic, lifted per spec §5) on the link address. Calls sub_56c9fc0(&rcx->f78, a3), sets rcx->f380=0xFF, and copies a3's float payload into rcx->f340..f37c depending on a3->f308 (0: individual floats; 1: 64-bit block at f2c8; 2: movups block, clear source, steal f2d8 pointer into f350). Then zeroes rcx->f388/f398, reads a2's buffer pointer/length; if length<0 calls sub_75720 (fatal) and returns its pointer. Otherwise rounds length up to a 16-byte boundary with 0xF min, std::malloc's with size >=0x1000 taking an aligned-chunk path (stores bookkeeping at [aligned-8]) else a 0x10 path; on malloc failure calls sub_9bc830(size) and retries the alternate path. Writes the allocated chunk to rcx->f388, memcpy's a2's buffer into it via sub_eec6ec0, null-terminates, sets rcx->f398[0]=length and rcx->f398[1]=sizeLo, returns rcx.

CLOSES? YES
