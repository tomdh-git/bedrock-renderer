## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_678d170.h
- src/client/features/render/native/helpers/sub_678d170.cpp
- docs/functions/678d170.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0x678D170
cppsyntax: OK (syntax)
LIFTCHECK OK 0x678d170

## UNRESOLVED CALL
none — all call targets are boundary: sub_eea6040 via data slot 0xF99FFA0 (vtable[1] of the
global allocator, called as reinterpret_cast<Fn>(rax)(allocator, size)); sub_9bc830 (alloc OOM
handler, boundary/alloc); sub_75740 (stl bad_array_new_length, boundary/stl). The block-16
`jmp 0x678D2E0` is the function's tail path: 0x678d2e0 leaves RAX = new buffer + count*24, which
the lift returns directly (0x678d2e0 is outside this function's [0x678d170,0x678d2d3) range).

## DECISIONS (recorded)
- Signature: RCX = self (3-pointer vector {begin,end,cap_end}), RDX = request (ptr to new count);
  returns RAX = new buffer + count*24 (value the tail target 0x678d2e0 leaves in RAX).
- Allocator: `mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; call [0xF99FFA0]` is the
  guarded indirect call — call the vtable[1] value in RAX as sub_eea6040(allocator, size).
- Small requests (count < 0xAB) use the raw allocation as the buffer; large requests add 0x27
  and align down to 32, storing the raw base at [aligned-8].
- Refcounted elements (flag byte == 1) are copied with `lock inc [refcount+8]`; the 16-byte
  movups zeroing is preserved before the element copy overwrites it.
- sub_9bc830 / sub_75740 are noreturn in practice; modeled as calls followed by the original's
  int3 / unreachable.

CLOSES? YES
