## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_bc04270.h (extended: added #include <atomic>; sub_bc61560 forward declaration is now exactly the four register parameters the callee reads - void* a0, std::uint16_t a1, void* a2, void* a3 - with R8 documented as native::imageBase() + 0xBC04530, the game address loaded by `lea r8,[0xBC04530]`, never the bare RVA)
src/client/features/render/native/framebuilder/sub_bc04270.cpp (extended: first line `// LIFT 0xbc04270 size 0x95 1.26.62.01 sub_bc04270`; lifted body of [0xbc04270, 0xbc04305) with per-instruction `// 0xA..0xB` citations and verbatim `0xRVA  call` quotes in an #if 0 block; strong/weak release nesting per the listing (weak release inside the strong==1 if); both `call qword ptr [0xF99FFA0]` sites lifted as calls through the RAX-loaded vtable slot (destructor slot 0, deleter slot 8) with RCX = old - never sub_eea6040 by name, never the slot itself; tail call `0xbc04300  jmp 0xBC61560` as `return sub_bc61560(*(void**)(node+0x10), (uint16_t)*(uint16_t*)(node+8), native::imageBase()+0xBC04530, a0)`; static_asserts; footprint {a0+0x3A8, 0x18}; LIFT_FN(sub_bc04270, "sub_bc04270", 0xbc04270, sub_bc04270, sub_bc04270Footprint))
docs/progress/oc_U-EX4.bc04270.md (this result file)
docs/functions/bc04270.md (kept: signature, argument map, instruction-complete phases, fields-touched and callees tables, complete 'Reversed source (complete)' section - no changes needed; every instruction cited, both calls quoted verbatim)

## LIFTCHECK
LIFTCHECK OK 0xbc04270

## UNRESOLVED CALL
none: the two `call qword ptr [0xF99FFA0]` sites (0xbc042c5, 0xbc042db) target the pointer the listing has in RAX at each call (vtable slot 0 destructor, slot 8 deleter), called with RCX = old; sub_eea6040 (class vendor boundary, docs/data/native_boundary.tsv) is the thunk body `jmp rax` and is never called or named; the tail call targets lift-set sub_bc61560, called by its native symbol via forward declaration (lifted by its own unit, links at the milestone gate).

CLOSES? YES
