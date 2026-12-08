## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc6e360.cpp (created: first line `// LIFT 0xbc6e360 size 0x1eb 1.26.62.01 sub_bc6e360`; 8-parameter exact x64 ABI signature rcx/rdx/r8/r9 + stack [rsp+0x28]..[rsp+0x40]; allocator_global() = *(void**)(imageBase()+0x12ADF800); vtable slot [1] call via (*(void***)heap)[1] per hard rule 69; sub_eec6ed0 via native::Boundary<void,void*,u64,u64,u64> (crt memset, native_boundary.tsv:507); footprint {{a0,sizeof(*a0)}}; layout static_asserts; LIFT_FN registry; verbatim call quotes in #if 0 block; covers every instruction of [0xbc6e360, 0xbc6e54a))
- src/client/features/render/native/bgfx/sub_bc6e360.h (created: sub_bc6e360_state / sub_bc6e360_entry / sub_bc6e360_item structs, layout constants, offsetof/sizeof static_asserts, 8-parameter signature declaration)
- docs/functions/bc6e360.md (changed: Reversed source section now references the lifted source; d read corrected to byte-offset *(u32*)((u8*)a4 + a5*k) matching the listing; no [?]/[I]/TODO/UNVERIFIED tags; no unresolved calls)

## LIFTCHECK
LIFTCHECK OK 0xbc6e360

## UNRESOLVED CALL
none

CLOSES? YES
