## NEXT
DONE — plan written: 3 chunks, TSV covers the function exactly, dossier has frame/args/slots/jump-table facts. Next units are the chunks the checklist generator --expand emits (X7.bb7efb0.c1/c2/c3).

## FILES
- docs/progress/oc_U-EX7.bb7efb0.plan.md (this file)
- docs/data/native_chunks/bb7efb0.tsv (new)
- docs/functions/bb7efb0.md (new dossier: function-wide facts, chunk state)

No source files, no Sigs.json, no CMake, no shared headers, no other unit files were touched. No builds, no game.

## LIFTCHECK
PLAN item: the requested coverage statement (not a liftcheck binary run).

```
COVERAGE OK 0xbb7efb0..0xbb807dc size 0x182c
chunk 1 0xbb7efb0 0xbb7f8b8 0x908
chunk 2 0xbb7f8b8 0xbb800d7 0x81f
chunk 3 0xbb800d7 0xbb807dc 0x705
contiguous: yes (start of each = end of previous), no gap, no overlap
limit: 0x908, 0x81f, 0x705 all <= 0x1800
tsv: 3 lines, 4 tab-separated fields (start end role live-state)
```

Boundary justification (both boundaries are basic-block starts that are not branch targets; each has exactly one predecessor, the fallthrough of a not-taken conditional branch, so each has a single clean entry):

- 0xbb7f8b8: predecessor block starts 0xbb7f7e7 and ends at `0xbb7f8b2  jne 0xBB80498` (jne not taken); boundary instruction `0xbb7f8b8  mov [rbp+0x2A0],rdi`.
- 0xbb800d7: predecessor block starts 0xbb800ca and ends at `0xbb800d5  jbe short 0xBB800E5` (jbe not taken); boundary instruction `0xbb800d7  mov rcx,rdi`.
- Function end 0xbb807dc = rva + 0x182c; last decoded instruction is `0xbb807db  int3` (padding).

Checklist line satisfied: `X7.bb7efb0.plan PLAN sub_bb7efb0: split 0xbb7efb0..0xbb807dc at basic-block boundaries into chunks of <= 0x1800 bytes, write docs/data/native_chunks/bb7efb0.tsv (start end role), then the checklist generator --expand adds the chunk items`.

## UNRESOLVED CALL
none.

All 73 call sites (52 direct + 21 indirect) resolve to either a lift function (0x567C8B0, 0xE86B370, 0xC4BBA0, 0xE935700, 0x56B8630, 0xE869FF0, 0x568AD40, 0xBC2E890, 0xEEC6EC0, 0x130EE0, 0x568C420, 0x568CB30, 0x5693A80, 0x56939C0, 0xEEC6DE0, 0x56ADBB0, 0x5668AC0) or to a docs/data/native_boundary.tsv wrapper (0x76A8A0 stl, 0x9BC830 alloc, 0x9D6D0 stl, 0x655CEA0 stl, 0x78ED0 crt, 0xE938CB0 os, 0xE938D70 os, 0x79580 stl, 0x75720 stl, 0x75740 stl, 0x73150 stl). The 21 indirect call sites are 20 through the allocator slot 0xF99FFA0 (first `0xbb7f7d4  call qword ptr [0xF99FFA0]`) and 1 through the fatal-error slot 0xF9A8C78 (`0xbb804fe  call qword ptr [0xF9A8C78]`); these are indirect in the original and must be reproduced verbatim, not replaced by wrappers. Note for the chunk units: 0xE869FF0 (call at 0xbb7f510) and 0xEEC6EC0 (call at 0xbb7fdc0) are not in this row's callee list in docs/progress/_d_U-EX7.bb7efb0.plan.txt but are present in docs/data/native_functions.tsv and classified `lift` (auto-unresolved->lift) in docs/data/native_boundary.tsv, so they are not unresolved.

CLOSES? YES
