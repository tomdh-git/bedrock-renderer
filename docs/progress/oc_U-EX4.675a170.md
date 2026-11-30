## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_675a170.h
src/client/features/render/native/helpers/sub_675a170.cpp
docs/functions/675a170.md

## LIFTCHECK
GATE OK 0x675A170
LIFTCHECK OK 0x675a170

## UNRESOLVED CALL
none

## Reversed source (complete)

The function recursively destroys a ref-counted intrusive list of 16-byte entries
(ptr[0], ptr[1], refcount at +0xC). Each entry is released by decrementing its
refcount (lock dec dword ptr [reg+0xC]); when it reaches zero the vtable slot-1
destructor is invoked via the guarded indirect call `call qword ptr [0xF99FFA0]`
(the value in RAX, i.e. the exe's data-slot indirect call target).

Block-level behaviour:
- 0x675a170: prologue; if (count-1) <= limit take the base case (copy one entry to
  output, zero the source). Otherwise split the list at midpoint and recurse.
- 0x675a1ec (base case): zero output, copy 16 bytes from source to output, zero
  source, advance both by 16; if source+0x10 == endPtr finish, else chain entries.
- 0x675a220 loop: move entries forward, incref each object, release refcounted
  pointers when their count drops to zero.
- 0x675a2ee / 0x675a315 region: process the right half, releasing refcounted
  objects (incref via lock cmpxchg retry loop, release via lock dec + dtor).
- 0x675a394 region: walk the left half releasing entries.
- 0x675a42f: recursive call to sub_675a170 on the remaining segment.
- 0x675a476: move remaining entries, releasing refcounted objects.
- 0x675a4f7: write output base (ptr + count) to [self].
- 0x675a54b: second recursive call to sub_675a170.
- 0x675a59c: call sub_675a5f0(self, r12, midpoint, ..., rsi-count, ...) to finalize,
  then store result (ptr, count) at [self].
- Returns rbx (the output base pointer) in rax.

Calls:
- `call qword ptr [0xF99FFA0]` (0x675a28a, 0x675a2a0, 0x675a2df, 0x675a35f,
  0x675a378, 0x675a3df, 0x675a3fb, 0x675a498, 0x675a4ef, 0x675a543): guarded
  indirect call to the vtable slot-1 destructor held in RAX; never sub_eea6040.
- `call 0x675A170` (0x675a45f, 0x675a56d): direct recursion into sub_675a170.
- `call 0x675A5F0` (0x675a5b9): direct call to lifted sub_675a5f0.

Signatures:
- sub_675a170(void* self, int64_t count, void* endPtr, void* dstBase, int64_t arg5,
  void* arg6, int64_t limit) -> uintptr_t (output base).
- sub_675a5f0(void* self, void* a1, void* a2, uint64_t a3, uint64_t a4, void* a5,
  uint64_t a6) -> uintptr_t.

Layout structs (packed, offsetof-verified): sub_675a170_rcx (+0x8 refcount u32),
sub_675a170_rdx (+0x0 ptr[2], +0x10 u8, +0x18 ptr), sub_675a170_r8 (+0x0 ptr[2]),
sub_675a170_r13 (+0x0 ptr[2], +0x10 u8, +0x18 ptr), sub_675a170_rbp (+0x0 ptr[2],
+0x10 u8), sub_675a170_rsp (stack slots +0x20..+0xf0).

DECISIONS:
- signature: uintptr_t sub_675a170(void*, int64_t, void*, void*, int64_t, void*, int64_t);
  derived from register usage and the recursive call's argument setup at 0x675a45f
  and 0x675a56d.
- count register treated as signed for the (count-1) <= limit test at 0x675a19f (jle)
  and the sign-aware halving at 0x675a1ae (shr 0x3F / sar 1).
- each `call qword ptr [0xF99FFA0]` is a guarded indirect call to RAX; modeled as
  release_obj(obj) which reads vtable[1] and invokes it.
- sub_675a5f0 called with (self, r12, ss_38, 0, 0, rsi-count, 0) per the argument
  setup at 0x675a5ae-0x675a5b6.

CLOSES? YES
