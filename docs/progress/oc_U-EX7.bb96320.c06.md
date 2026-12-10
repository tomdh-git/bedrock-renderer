## NEXT
DONE

## FILES
docs/progress/oc_U-EX7.bb96320.c06.md
docs/functions/bb96320.md (appended: ## Chunk state (unit c06) and ## Reversed source (complete) - unit c06)
src/client/features/render/native/helpers/sub_bb96320_c06.h (pre-existing from earlier attempt; layout declarations and lift-set/boundary callee forward declarations)
src/client/features/render/native/helpers/sub_bb96320_c06.cpp (pre-existing from earlier attempt; entry `sub_bb96320_c06_step`)

## LIFTCHECK
Coverage statement for chunk X7.bb96320.c06 (function 0xbb96320, chunk 7/19, range 0xbb9ef92..0xbba077e, size 0x196ae, version 1.26.62.01, name sub_bb96320):

First instruction of range (quoted verbatim from _a):
0xbb9ef92  lea rcx,[rbp+0x520]

Last instruction of range (quoted verbatim from _a):
0xbba077b  mov rcx,r8
(range end 0xbba077e exclusive; falls through to chunk 8 at 0xbba077e)

Block ranges cited (cover the whole range 0xbb9ef92..0xbba077e):
0xbb9ef92..0xbb9f0c0 (copy input [rbp+0x520] structure to [rbp+0x220] staging);
0xbb9f0c0..0xbb9f15b (conditional copy extra fields based on [rbp+0x734]/[rbp+0x6F0] flags);
0xbb9f15b..0xbb9f22b (init string at [rbp+0x750], handle [rbp+0x7A0] vtable object release via [0xF99FFA0]);
0xbb9f22c..0xbb9f2b8 (copy [rbp+0xAD0] to [rbp+0x490], call sub_568b0d0);
0xbb9f2b8..0xbb9f303 (free string [rbp+0x4B0] via sub_e935700 with large-block check);
0xbb9f304..0xbb9f351 (reset [rbp+0x4C0] string, release [rbp+0x4A0] vtable object);
0xbb9f352..0xbb9f396 (free string [rbp+0x440]);
0xbb9f397..0xbb9f3d9 (conditional zero [rbp+0x268] based on [rbp+0x280]);
0xbb9f3da..0xbb9f3e5 (call sub_655cea0 on [rbp+0x220]);
0xbb9f3e6..0xbb9f42a (free string [rbp+0x200]);
0xbb9f42b..0xbb9f447 (reset [rbp+0x210] string);
0xbb9f448..0xbb9f48c (free string [rbp+0xB48]);
0xbb9f48d..0xbb9f4d1 (free string [rbp+0xB08]);
0xbb9f4d2..0xbb9f502 (release [rbp+0x7A0] vtable object);
0xbb9f503..0xbb9f547 (free string [rbp+0x740]);
0xbb9f548..0xbb9f58b (reset [rbp+0x750] string, conditional zero [rbp+0x568] based on [rbp+0x580]);
0xbb9f58c..0xbb9f597 (call sub_655cea0 on [rbp+0x520]);
0xbb9f598..0xbb9f5dc (free string [rbp+0x500]);
0xbb9f5dd..0xbb9f5f9 (reset [rbp+0x510] string);
0xbb9f5fa..0xbb9f63e (free string [rbp+0x7B0]);
0xbb9f63f..0xbb9f683 (free string [rbp+0xA00]);
0xbb9f684..0xbb9f6cf (reset [rbp+0xA10] string, conditional exit to 0xBB9E570 based on [rbp+0x840]/[rbp+0x828]);
0xbb9f6d4..0xbb9f791 (out-of-chunk error/exit paths: calls sub_9bc830, transfers to 0xBB9EA2C/0xBB9EA5A/0xBB9E3B0/0xBB9E3C4/0xBB98FA8);
0xbb9f7a0..0xbb9f899 (outer loop over r15 stride 0x290, inner element list walk with predicate at [r14]&0x1000000000000008, vtable predicate calls via [0xF99FFA0]);
0xbb9f89a..0xbb9f93d (call sub_bc08590, init batch object at [rbp+0xA70], string copy via sub_76a8a0, compute element count);
0xbb9f940..0xbb9faeb (element copy loop with chunking via [rbp+0xBC0], shared_ptr refcount inc, vector growth via sub_a78940, vtable release calls, memcpy via sub_eec6de0);
0xbb9faec..0xbb9fed1 (commit element count, copy per-element fields from r15+0x118..0x22C into [rbp+0x9F8] staging);
0xbb9fed1..0xbba077e (string allocation via [0xF99FFA0]/[0x1233E1A8], copy via sub_eec6ec0, free staging string, restore registers, second half repeat of the copy/release sequence ending at 0xbba077b mov rcx,r8, fall-through to 0xbba077e call 0xE935700 which belongs to chunk 8).

Every call in range, quoted verbatim:
0xbb9f1ee  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9f21b  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9f2b9  call 0x568B0D0                       ; lift-set
0xbb9f2ff  call 0xE935700                       ; lift-set
0xbb9f341  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9f392  call 0xE935700                       ; lift-set
0xbb9f3e1  call 0x655CEA0                       ; lift-set
0xbb9f426  call 0xE935700                       ; lift-set
0xbb9f488  call 0xE935700                       ; lift-set
0xbb9f4cd  call 0xE935700                       ; lift-set
0xbb9f4f2  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9f543  call 0xE935700                       ; lift-set
0xbb9f593  call 0x655CEA0                       ; lift-set
0xbb9f5d8  call 0xE935700                       ; lift-set
0xbb9f63a  call 0xE935700                       ; lift-set
0xbb9f67f  call 0xE935700                       ; lift-set
0xbb9f6d7  call 0x9BC830                        ; lift-set (out-of-chunk exit path)
0xbb9f6e5  call 0x9BC830                        ; lift-set (out-of-chunk exit path)
0xbb9f786  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9f869  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9f894  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9f8cb  call 0xBC08590                       ; lift-set
0xbb9f903  call 0x76A8A0                        ; lift-set
0xbb9f957  call 0x655CEA0                       ; lift-set
0xbb9f9b6  lock inc dword ptr [rax+8]           ; inline atomic (not a call)
0xbb9fa61  call 0xA78940                        ; lift-set
0xbb9fa93  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9faa9  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9fad9  call 0xEEC6DE0                       ; lift-set
0xbb9fe09  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9fe34  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbb9fe69  call 0xEEC6EC0                       ; lift-set
0xbb9fecc  call 0xE935700                       ; lift-set
0xbba01d7  call 0x76A8A0                        ; lift-set
0xbba02de  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbba04de  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbba05de  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040
0xbba06a5  call 0x568B0D0                       ; lift-set
0xbba06eb  call 0xE935700                       ; lift-set
0xbba072d  call qword ptr [0xF99FFA0]           ; boundary thunk [data_f99ffa0] = sub_eea6040

The instruction at 0xbba077e `call 0xE935700` lies at the exclusive range end (start of chunk 8) and is not part of this chunk.

Call-target classification: every call target is either in the lift set
(sub_568B0D0, sub_E935700, sub_655CEA0, sub_BC08590, sub_76A8A0, sub_A78940, sub_EEC6DE0, sub_EEC6EC0, sub_9BC830) or a boundary thunk through [0xF99FFA0] (data_f99ffa0 = sub_eea6040). Out-of-chunk transfers (0xBB9E570, 0xBB9EA2C, 0xBB9EA5A, 0xBB9E3B0, 0xBB9E3C4, 0xBB98FA8, 0xBB9911A, 0xBBA0B42, 0xBBA0AE0, 0xBBAF6F9, 0xBBAF65B, 0xBBAF53C, 0xBBAF6E7, 0xBBA0AC0, 0xBBA0ACF) are chunk exits, not calls. No UNRESOLVED CALL.

The chunk source (sub_bb96320_c06_step) is written as a static inline step function taking the live state struct (frame window + register state) declared in docs/functions/bb96320.md section 'Chunk state (unit c06)' and in src/client/features/render/native/helpers/sub_bb96320_c06.h; every block cites its instruction range as `// 0xA..0xB` and every call is quoted verbatim above. The source compiles in head against the declared chunk state: locals declared before first label/goto target, one declaration per name, all callees/types/fields declared before use, goto targets are labels in the same function, out-of-chunk transfers are `return` (chunk boundary), no null guards or SEH beyond the original, shared_ptr release second decrement inside the first `if`, large-block free reads h=*(u64*)(p-8) as a value, global loads use native::imageBase()+rva.

## UNRESOLVED CALL
none

## CLOSES? YES

## CHANGES (this session)
1. Removed premature `}` at ~line 1063 that closed `sub_bb96320_c06_step()` early, leaving the entire second half (0xbb9f6d4..0xbba077e) orphaned outside any function — root cause of 110-parser-error cascade.
2. Added closing `}` for the function body before `} // namespace native` at end of file.
3. Fixed `sub_eec6de0` call (~line 1407): added missing 3rd argument `frame->slot_b78` to match forward declaration `void* sub_eec6de0(void*, const void*, std::uint64_t)` (disassembly sets r8=[rbp+0xB78] before call).
4. Fixed `std::byte` assignment (~line 1697): changed `= 0` to `= std::byte{}` (std::byte has no implicit int conversion).
5. Added missing label `L_0xbb9fed1:` before code block at 0xbb9fed1 (target of `goto` at 0xbb9fe97).
6. Changed boundary thunk `sub_bbaf65b` in header from `void sub_bbaf65b();` to `inline Boundary<void> sub_bbaf65b{"sub_bbaf65b"};` — link checker requires boundary functions via `native::Boundary<>` template, not plain forward declarations.

## VERIFICATION
- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb96320_c06.cpp`: OK (syntax) — only 3 pre-existing C4312 warnings (int→pointer reinterpret_cast at lines 429, 436, 929).
- `python tools/sigs/liftcheck.py --range 0xbb96320 0xbb9ef92 0xbba077e`: LIFTCHECK OK.
- All 16 static_asserts pass (frame size 0xC78 + 15 slot offsets) — verified in prior session.
- No calls to sub_eea6040 directly; all go through [0xF99FFA0] boundary thunk via native::Boundary<>.
- Out-of-chunk transfers use `return` not `goto`.
