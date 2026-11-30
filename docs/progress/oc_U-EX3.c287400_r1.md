## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c287400.h
src/client/features/render/native/helpers/sub_c287400.cpp

## LIFTCHECK
GATE OK 0xC287400 (from python tools/ctx/gate.py 0xc287400)
cppsyntax OK for sub_c287400.cpp

## UNRESOLVED CALL
none

## Reversed source (complete)

sub_c287400(sub_c287400_rcx* self, sub_c287400_rdx* source) -> uintptr_t (returns self in RAX).

The function deep-copies three small-string-like blocks {buffer, size, capacity} from a source object to a destination object, plus a u32 field, then delegates a trailing sub-object at +0x78 to sub_58f1b0.

Each block i:
- block0 at self+0x00/+0x10/+0x18; block1 at self+0x20/+0x30/+0x38; block2 at self+0x48/+0x58/+0x60.
- Reads source->size (SSO threshold) and source->capacity.
- If source->capacity <u 0x10: SSO inline copy of 16 bytes from &source+block_data_offset into self->buffer (self's inline buffer at the same offset).
- Else: heap copy — buffer pointer read from source->buffer, capacity >= 0x10, size read.
  - If size < 0 (as i64): call sub_75720(self) — noreturn error path.
  - If size >u 0xF: large allocation via allocator vfptr[1] through data slot 0x1233E1A8 wrapped by sub_eea6040 (allocator, alloc_size = max(0x16, size|0xF)); if size|0xF >= 0x1000 allocate size|0xF+0x28 aligned to 0x20 (store original ptr 8 bytes before aligned result), else allocate size|0xF+1 unaligned. On alloc failure call sub_9bc830(size) then either crash (__debugbreak at 0xc28775c for block0 only) or jump into the aligned path with r14 = nullptr.
  - Else (<= 0xF): SSO inline copy of 16 bytes.
  - Store buffer = alloc result, size = size, capacity = computed capacity, then memcpy(buffer, source_buffer, size + 1) via sub_eec6ec0.
- Then increment size by 1 (memcpy count) — wait, no: the inc rdi happens AFTER the store, so self->size stored is the original size; the increment only affects the memcpy count passed to sub_eec6ec0.

After block2:
- Copy u32 field40 from source+0x40 to self+0x40.
- Zero self->buffer2/size2/cap2 (16 bytes at +0x48 and +0x58) then re-set from source as above (block2).
- Copy 16 bytes from source+0x68 to self+0x68 (movups).
- Call sub_58f1b0(&self+0x78, &source+0x78).
- Return self (RAX).

Notes:
- sub_eea6040 is an allocator virtual call vfptr[1] (slot 1), RCX = allocator from gameData(0x1233E1A8), RDX = size, returns buffer in RAX; large path aligns result up to 0x20 and stashes the original pointer 8 bytes before.
- sub_9bc830 is called with alloc size on failure; for block0 small-alloc failure it is followed by int3 (crash); for others it jumps into the memcpy/store path with r14 = nullptr.
- sub_75720 is a noreturn error handler called when a block size is negative (as i64).
- sub_eec6ec0 is a memcpy thunk (jmp [0xF9A8A98] = memcpy); dst=RCX, src=RDX, n=R8.
- sub_58f1b0(dest, src) deep-cops the trailing {buffer,size,capacity,flag} object at +0x78; returns dest.
- No extern game globals; all game addresses via native::imageBase() + rva through native::gameData<T>(rva).
- LIFT_FN registered with nullptr footprint (pure function per framework contract; it writes through the self pointer passed in).

CLOSES? YES
