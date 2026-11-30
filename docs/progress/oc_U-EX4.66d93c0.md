## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_66d93c0.h
src/client/features/render/native/helpers/sub_66d93c0.cpp
docs/functions/66d93c0.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x66D93C0
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x66d93c0

## UNRESOLVED CALL
none

## Reversed source (complete)
Signature: uintptr_t sub_66d93c0(void* self, void* out, void* key, void* src) returning out (rdx).
rcx=self(rbx), rdx=out(saved to [rbp-0x28], returned), r8=key([r8]=keyVal), r9=src(16 bytes copied via movdqu).
Finds a node in a hash bucket chain: index=(self->f0->f3d8 & keyVal)<<4 into bucket array self->f0->f3c0; node f8=next, f10=key, f18=start, f20=end; sentinel=self->f0->f3b0.
On found: size=end-start (signed). size<0 -> sub_75b60. count=size/8. Alloc via heap vtable slot1 of global [0x1233E1A8]: small(count<0x400)->malloc(size/2); large->malloc(size/2+0x27), align buf=(raw+0x27)&~0x1F, [buf-8]=raw. On alloc null -> sub_9bc830(size) then continue with buf=null.
Zeroes bytes in buffer, then builds a u32 index array by looking up each 8-byte source value in self->f38 table (f42 entries, stride 16, match on [entry+0x28]); calls native::passes::sub_5679db0(self+8,&index16,&Vec4Span{stack38=1,stack30=&stack50}) per match.
Output at out: [out+0x0]=xmm0(16 bytes), [out+0x10]=endPtr=buf+count*4, [out+0x18]=1(found) or 0(not found).
Decisions: r12+0x10 (f10) is std::uint64_t key (was uint8_t in scaffold, fixed per 8-byte cmp). sub_9bc830 non-noreturn here (fallthrough to block15 after OOM). sub_75b60 on size<0 error path. No null guards/SEH added.

CLOSES? YES
