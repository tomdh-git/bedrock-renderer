## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56b87d0.h
src/client/features/render/native/helpers/sub_56b87d0.cpp

## LIFTCHECK
GATE OK 0x56B87D0
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x56b87d0

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_56b87d0 lifts to C++ matching the exe listing block-for-block. Signature: `uintptr_t sub_56b87d0(void* self)` where rcx=self (saved to rsi, the output object base rsi = self). rdx=a2 (an input object with a small-buffer pointer at +0x10 and a capacity qword at +0x18).

Logic: copy tag 0x800000008/size 8 into the scratch frame (rbp=rsp+0x80). Read a2+0x10 (rdi). If rdi<0 jump to sub_75720 (error path, then sub_9bc830 abort). If rdi<=0xF, inline small-buffer copy of the first 16 bytes from a2's buffer into the frame's small buffer and set cap70={rdi,0xF}. Otherwise compute allocation size = (rdi|0xF), clamp to >=0x16, cap at 0xFFF, call std::malloc via data slot 0xF99FFA0 (reinterpret_cast<Fn>(rax)); on NULL call sub_9bc830(r14) then retry the small path. On success store the allocation pointer and size into the frame, then memcpy (sub_eec6ec0) rdi+1 bytes from a2's buffer into the allocation.

Then call sub_56b8a20 on the frame scratch (lea rcx,[rbp-0x60]). Afterwards fill the output object rsi: tag0=0x800000008, size8=8, data20=frame buf20, q38=frame small60[0], q48/q58=frame cap70, d40=byte at [rbp-0x58], q70=frame cap70[0], d78=byte at [rbp-0x18], q80/q90=frame [rbp-0x18]..[rbp-8], bA0=byte at [rbp+8], plus b10,b11,b18,b68 from frame bytes. Return rax=rsi (the output object pointer).

Error paths: allocation NULL -> sub_9bc830(r14) then int3 abort. rdi<0 -> sub_75720 then fall into sub_9bc830 abort.

Callees: sub_56b8a20 (lift set), sub_eec6ec0 (memcpy, lift set), sub_9bc830 (alloc abort, boundary), sub_75720 (STL error, boundary), [0xF99FFA0]=std::malloc via data slot (boundary).

CLOSES? YES
