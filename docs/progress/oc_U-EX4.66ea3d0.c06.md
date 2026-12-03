## NEXT
DONE

## UNIT
U-EX4.66ea3d0.c06 — chunk c06 of function 0x66ea3d0 (terrain/chunk draw builder), checklist X4.66ea3d0.c06 "LIFT CHUNK terrain/chunk draw builder part 7/22 range 0x66ec64c..0x66eca7c".

## GOAL
Lift chunk range 0x66ec64c..0x66eca7c (body_a_pass2_loop) as a `static` inline step function with live state in a struct, into src/client/features/render/native/framebuilder/ (new .cpp + .h only). Cite every instruction range, quote every call verbatim, quote first and last instruction. No stubs/TODO/UNVERIFIED in source; callees must be lift-set symbols, boundary wrappers, or UNRESOLVED CALL.

## FILES
- src/client/features/render/native/framebuilder/sub_66ea3d0_c06.h (created)
- src/client/features/render/native/framebuilder/sub_66ea3d0_c06.cpp (created)
- docs/progress/oc_U-EX4.66ea3d0.c06.md (created/updated)

## LIFTCHECK
LIFTCHECK OK 0x66ea3d0 0x66ec64c..0x66eca7c

## UNRESOLVED CALL
none

## RANGE
0x66ec64c..0x66eca7c (0x430 bytes). First instruction: `0x66ec64c  cmp rdi,[rbp+0x1690]`. Last instruction starting in range: `0x66eca75  mov [rbp+0x15D8],ax`.

## CALLS IN RANGE (all lift-set, called directly via native::sub_*)
- 0x66ec713  call 0xAA6580   (sub_aa6580, mat4 multiply) x2 (0x66ec77c)
- 0x66ec7da  call 0x678C4C0  (sub_678c4c0, draw-list builder)
- 0x66ec83d  call 0x5679DB0  (sub_5679db0, uniform write)
- 0x66ec93e  call 0x67A75D0  (sub_67a75d0, matrix copy + pass-record fill) x3 (0x66ecb60, 0x66ecf00)
- 0x66ec972  call 0x678E1D0  (sub_678e1d0, geometry+material) x2 (0x66ecd80)
- 0x66ec9e3  call 0x67E23F0  (sub_67e23f0, release) x2 (0x66ecdf1)
- 0x66eca0a  call 0x678E420  (sub_678e420, assemble) x2 (0x66ece18)
- 0x66ecb7e  call 0x678F640  (sub_678f640, ChunkDrawDescriptor pack) x2 (0x66ecf1e)
- 0x66ecc00  call 0x5ABA5C0  (sub_5aba5c0, thread-local getter) x3 (0x66ecfa0, 0x66ed028... n/a)
- 0x66ececa  call 0x67E1990  (sub_67e1990, copy/hash run)
- 0x66eced7  call 0x67E1660  (sub_67e1660, destroy) x2 (0x66ecee3)
- Indirect (CFG guard via data slot 0xF99FFA0, real target = vtable[2] of object at global 0x1233E1B0, feature id 0x4A) x2: 0x66ecaf6, 0x66ed007 -- modelled as inlined virtual calls, not as sub_eea6040.

CLOSES? YES