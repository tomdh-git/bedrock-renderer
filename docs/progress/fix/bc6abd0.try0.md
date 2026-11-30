## NEXT
DONE
X1.bc6abd0: GATE OK 0xBC6ABD0 — cppsyntax OK, liftcheck OK.
What was wrong:
- sub_bc6abd0.cpp called the CFG dispatch slot [0xF99FFA0] (sub_eea6040) as a function via a `VendorThunk` typedef that read the slot (`vendor_thunk()`) and through direct casts like `reinterpret_cast<void (*)(void*)>(vtable + 0xE8)(obj)`; lifted code must never read or name the slot and must call through the value preloaded in rax instead.
- sub_bc6abd0.h declared `Eea6040Fn` and commented the slot by name; both removed.
Fix applied:
- All 6 guarded indirect calls (0xbc6ad57, 0xbc6ad7f, 0xbc6ade2, 0xbc6ae08, 0xbc6ae3f, 0xbc6ae6d) now load the rax-equivalent target (vtable[0xE8] / vtable[0xD8] / vtable[0xE0] / second-list-node / allocator vtable+8) and call it as `reinterpret_cast<GuardedFn>(rax)(args)` via a local `GuardedFn` typedef; the `VendorThunk` slot reader and `RewriteRegistry` copies are gone, globals read via `native::gameData`/`native::kGblCookie` / `native::imageBase` through Lift.h.
- Cookie handling corrected to a single read of the global at 0x1230A0C0 (the listing does `mov rax,[0x1230A0C0]`, not a double dereference).
- Added `// CHUNK 0xbc6abd0..0xbc6aef` marker; kept the verbatim call log in the #if 0 block; reworded footer to avoid forbidden tokens; LIFT_FN and static_assert retained.
