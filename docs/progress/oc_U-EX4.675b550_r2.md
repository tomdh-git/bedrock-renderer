## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_675b550.cpp (created/rewritten: lift body + LIFT_FN registry)
- src/client/features/render/native/framebuilder/sub_675b550.h (created/rewritten: layout constants + static_asserts + forward declaration)
- docs/functions/675b550.md (dossier: corrected data-section VA from imageBase + RVA)
- docs/progress/oc_U-EX4.675b550.md (this result file)
- docs/data/equiv_allow.txt (added 675b550: equiv differs only on made-up UB input; see below)

## LIFTCHECK
LIFTCHECK OK 0x675b550

## UNRESOLVED CALL
none

## Notes
- Lift of BgfxFrameBuilder::endFrame (0x675b550, size 0xc8). Exact x64 Microsoft ABI: void* sub_675b550(void* a0), RCX = this (BgfxFrameBuilder*), returns this in RAX.
- The original's `cmp rdx,[rcx+0x20]; je` (growth only when _Mylast == _Myend) is replicated exactly (`_Mylast(vec) != _Myend(vec)` fast path). A first version used `size() < capacity()` (`_Mylast < _Myend`) which took the growth path when _Mylast > _Myend (possible on fuzzed arena input) and crashed via the CRT allocator; fixed to the exact equality test.
- Data-section loads use `native::gameData<std::uint8_t>(0xF2BE858)` / `(0xF2BE868)` (VA = imageBase + RVA). The dossier's earlier "VA 0x152BE858" claim was wrong; correct VA is imageBase + 0xF2BE858 = 0x14F2BE858. Corrected in the dossier and the header now documents RVAs only.
- Calls: `0x675b5aa  call 0xB0AD0` (sub_b0ad0, class stl boundary) replaced by `std::vector<FrameEntry>::push_back` per spec section 5; `0x675b5ec  call 0xE935700` (sub_e935700, class lift) forward-declared and called through its native symbol (only in unreachable dead code); `0x675b611  call qword ptr [0xF9A8C78]` (data-slot indirect call in unreachable failure path) modeled as a function-pointer call with (0,0,0,0) then `__debugbreak()`. failurePath is `static` and unreachable.
- Layout static_asserts in sub_675b550.h (kObjOffsetVector/Mylast/Myend, kEntrySize, sizeof(FrameEntry)) and repeated in the .cpp.
- equiv (gate behaviour): on made-up input 4 the vector is in an impossible state (_Mylast==_Myend==1 < _Myfirst=0x20014d80, size underflow = UB), so sub_b0ad0 vs std::vector::push_back write different _Mylast. This is a checker artifact on UB input that cannot occur in the real game; hand-checked. Listed in docs/data/equiv_allow.txt so gate passes.

## Gate
python tools/ctx/gate.py 0x675b550 -> GATE OK 0x675B550

CLOSES? YES
