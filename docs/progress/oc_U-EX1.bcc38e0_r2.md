## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bcc38e0.h
src/client/features/render/native/helpers/sub_bcc38e0.cpp

## LIFTCHECK
GATE OK 0xBCC38E0
LIFTCHECK OK 0xbcc38e0

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bcc38e0.cpp, with offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_bcc38e0.h (static_assert present in both .h and .cpp).

## DECISIONS
- sub_bcc38e0 signature is (self, flag, viewId, t, pass, depth) per docs/functions/fullscreen_pass.md: rcx=self(DrawState*), rdx=flag(full 64-bit), r8=viewId(full 64-bit), r9=t(TransformVariant*), stack+0x80=pass(MaterialPass*), stack+0x88=depth(u32). flag and viewId are declared as std::uintptr_t (not u8/u16) so the full register width is preserved when passed through to tail-call sub_bcc3b90 (edx/r8d read as 32-bit by the callee).
- sub_bcc3b90 declared extern "C" with the same 6-arg signature; tail-call passes all args unchanged.
- sub_bcc3fa0 called via native::bgfx::sub_bcc3fa0(void*, uint32_t, uint32_t, uint64_t, void*, uint32_t) with rcx=self, rdx=flag, r8=viewId, r9=buffer_start, stack_arg5=&local30, stack_arg6=depth.
- sub_bcc4150 called with 6 args: self, flag, viewId, &local30, pass, depth; sub_bcc4150 reads dl (8-bit) from rdx so full width is fine.
- mode byte at t+0x40 is compared signed: >1 -> block 3, ==0 -> tail call sub_bcc3b90, ==1 -> block 6, ==2 -> block 4, other -> sub_b432e0.
- Block 6 (mode==1): rsi = buffer_end - buffer_start; if rsi == -0x40 -> sub_78ed0; else if buffer_start==0 && buffer_end!=0 -> sub_78ed0; else sub_bcc4150.
- Block 5 (mode==2, pass+0xF8==1): local30 = pass->data_e8[0:2]; sub_bcc3fa0(self, flag, viewId, buffer_start, &local30, depth); return depth.
- Block 4 (mode==2, pass+0xF8!=1): return 0.
- offsetof static_asserts pin sub_bcc38e0_r9 (buffer_start+0x0, buffer_end+0x8, mode+0x40) and sub_bcc38e0_r10 (data_e8+0xe8, f0f8+0xf8).

CLOSES? YES
