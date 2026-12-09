## NEXT
step 2: write dragon/sub_c292a20.cpp body in small pieces (<=120 lines per edit), then header fixes, then liftcheck.

STATUS:
- Header created: src/client/features/render/native/dragon/sub_c292a20.h (layout constants, forward decls for all 16 callees, signature bool sub_c292a20(void* this,void* name,void* out,void* key,void* source)).
- .cpp started but INCOMPLETE/WRONG (I wrote a locals struct + footprint decl into it, need to rewrite cleanly).
- Disassembly fully acquired (c292a20_full.txt). Body 0xc292a20..0xc293583. All calls catalogued (see analysis).
- Conventions learned from existing lifts: guard calls -> load vtable slot into fn ptr, call directly, quote `call qword ptr [0xF99FFA0]`; data slot -> native::gameData<Fn>(0xF9A8C78)(...); Boundary<> wrappers for stl/crt/alloc; #if 0 verbatim quotes; LIFT_FN registry; static_assert required.

CALLEES (all resolved):
Lifted (native symbol): sub_e935700, sub_eec6ec0, sub_eec6ed0, sub_eec59e0, sub_341070, sub_393660, sub_bcd2790, sub_bcd4c30, sub_e870350 (d3d12), sub_c290410, sub_c293ed0, sub_e906cd0 (helpers).
Boundary (native::Boundary<>): sub_75720(stl), sub_78ed0(crt), sub_1cfdf0(stl), sub_9bc830(alloc).
Data slots (gameData): 0xF99FFA0 (guard), 0xF9A73F0, 0xF9A7108, 0xF9A7130, 0xF9A8C78 (fail handler).

REMAINING: rewrite .cpp cleanly with complete function body (RB-tree platform loop, FNV hash, checker hashmap, path building, source read, Material create, deserialize, validate loop), every instruction in cited ranges, every call quoted verbatim, static_assert, LIFT_FN. Then run liftcheck.py and fix failures.
