## NEXT
DONE

Unit: U-EX1.bc79a60 — lift sub_bc79a60 (0xbc79a60, size 0x46f, depth 7, bgfx, D0, 0 callees in set). COMPLETE after fixing a fall-through bug: the original's normal path at bc79d21 falls through into loc_bc79d28 instead of returning nextCursor; it continues into the free-list path code which stamps the free-list node with the old count and returns the free slot index. The lift was incorrectly returning nextCursor at loc_bc79d09, skipping this fall-through. Also fixed: `rdx`/`totalBytes` register aliasing — the original reuses `rdx` for `index+1` (set at bc79aa0 `lea rdx,[r15+1]`) and carries it into bc79c20 `shl rdx,2`; the lift had separate `rdx`/`totalBytes` variables so totalBytes was 0 instead of index+1 when jumping to loc_bc79c20.

## FILES
- src/client/features/render/native/bgfx/sub_bc79a60.cpp (fixed fall-through at loc_bc79d09 -> loc_bc79d28; fixed rdx/totalBytes aliasing; first line `// LIFT 0xbc79a60 size 0x46f 1.26.62.01 sub_bc79a60`, LIFT_FN registry entry)
- src/client/features/render/native/bgfx/sub_bc79a60.h (layout constants + static_asserts, signature, allocator shim reuse; already existed)
- docs/functions/bc79a60.md (dossier with Reversed source (complete); already existed)
- docs/progress/oc_U-EX1.bc79a60.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbc79a60` printed:
LIFTCHECK OK 0xbc79a60

## UNRESOLVED CALL
none — every call target is either a library intrinsic (0xEEC6ED0 = CRT memset, std::memset) or a data-slot indirect call ([0xF99FFA0] = sub_eea6040 vendor thunk via allocator vtable slot 1), both documented; no callees in the lift set.

CLOSES? YES
