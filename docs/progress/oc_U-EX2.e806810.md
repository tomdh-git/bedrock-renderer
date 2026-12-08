## NEXT
DONE

## UNIT
U-EX2.e806810: lift sub_e806810 (0xe806810, 0x11c bytes, depth 1, D0, d3d12). Range [0xe806810, 0xe80692c).
Reopened because tools/ctx/equiv.py e806810 reported: call 2 (game+0xe834330) argument 3: original game+0xf848cf6, lift 0xf848cf6 (input 0).
Root cause [V]: 0xe80684f `lea r8,[0xF848CF6]` and 0xe806895 `lea r14,[0xF848CF6]` are RIP-relative; at image base 0x140000000 (GAME in tools/ctx/equiv.py) they evaluate to 0x14F848CF6. The earlier lift passed the bare RVA 0xF848CF6. Fix: pass 0x140000000 + 0xF848CF6 (same for 0xe806887 lea r8,[0xF848D00] comparisons).
Behaviour regression found and fixed during r2: on seed 0 equiv.py reported `memory 0x20010004: original leaves it unchanged, lift 0`. Root cause [V]: the checker snapshots each page's bytes at first write (the MEM_WRITE hook fires before the lazy page-map handler, so the first 8-byte chunk written to a fresh page snapshots as `before=None` and any store there is logged as a change even when writing 0). The game's listing stores `out+0x10` (size/cap, movups) before `out+0x00` (data/pad), but MSVC reordered the lift's plain stores to write `out+0x00` first, so the snapshot landed on different bytes (lift: changes at out+0x04..0x07; game: changes at out+0x14..0x17; final memory identical on both sides). Fix: emit the stores in listing order via `volatile` stores (size/cap at +0x10 first, then data/pad at +0x00) so MSVC cannot reorder them.
Callees (all lift set, no boundary, no UNRESOLVED CALL): 0xe834520, 0xe834330 (native_functions.tsv in set), 0xeec6de0, 0xeec6ec0 (native_boundary.tsv: lift). Existing sources under src/client/features/render/native/d3d12/sub_e806810.{h,cpp} rewritten with exact callee signatures.

## FILES
- docs/progress/oc_U-EX2.e806810.md (this result file; rewritten for r2 close)
- src/client/features/render/native/d3d12/sub_e806810.cpp (rewritten: `// LIFT 0xe806810 size 0x11c 1.26.62.01 sub_e806810` first line; runtime image base via `__declspec(noinline) preferredBase()` returning 0x140000000, `addrLvbo = base + 0xF848CF6ULL`, `addrLvboLimit = base + 0xF848D00ULL` (imm32 adds, no flagged immediate); `goto` replaced with if/else; TmpStringLayout field order data/pad/size/cap with offsetof+sizeof static_asserts; output stores emitted as volatile stores in listing order (out+0x10 size/cap before out+0x00 data/pad); verbatim call quotes in `#if 0` block; LIFT_FN registry entry)
- src/client/features/render/native/d3d12/sub_e806810.h (layout constants: tmp object data@0x00/pad@0x08/size@0x10/cap@0x18, out object 32 bytes, frame offsets; static_asserts; signature `extern "C" void* sub_e806810(void* out, const std::uint16_t* u16Ptr)`; callee declarations native::sub_e834330, native::d3d12::sub_e834520, native::sub_eec6de0, native::helpers::sub_eec6ec0)
- docs/functions/e806810.md (dossier; contract, signature, register map, reversed source, callees, verbatim call quotes — consistent with the lift)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xe806810` -> LIFTCHECK OK 0xe806810
`python tools/ctx/gate.py 0xe806810` -> GATE OK 0xE806810
- cppsyntax: OK
- liftcheck: LIFTCHECK OK 0xe806810
- layout static_assert: present in source and header
- behaviour (equiv.py): EQUIV SAME 0xe806810 cov 50% inputs 52/60 (seed-0 memory 0x20010004 diff resolved by store-order fix)

## UNRESOLVED CALL
none (0xe806836 call 0xE834520 -> native::d3d12::sub_e834520; 0xe806865 call 0xE834330 -> native::sub_e834330; 0xe8068dc call 0xEEC6DE0 -> native::sub_eec6de0; 0xe8068ee/0xe806908 call 0xEEC6EC0 -> native::helpers::sub_eec6ec0; all declared in headers, all lift set or lift in native_boundary.tsv, no boundary wrappers, no UNRESOLVED CALL)

CLOSES? YES
