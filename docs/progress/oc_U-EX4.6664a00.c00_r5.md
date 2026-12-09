## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6664a00.c00.md (this result, created this session)
- src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp (pre-existing, LIFT 0x6664a00 size 0x3b10, CHUNK 0x6664a00..0x666581e; verified this session: liftcheck OK, cppsyntax OK)
- src/client/features/render/native/framebuilder/sub_6664a00_c00.h (pre-existing: ChunkOffsets + ChunkState_6664a00_c00, static_asserts, callee forward declarations)
- docs/functions/6664a00.md (pre-existing: sections '## Chunk state (unit c00)' and '## Reversed source (complete) - unit c00' already appended)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6664a00 0x6664a00 0x666581e`:
```
LIFTCHECK OK 0x6664a00 0x6664a00..0x666581e
```

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp`:
```
src/client/features/render/native/framebuilder/sub_6664a00_c00.cpp: OK (syntax)
  C:\Users\Atomi\Desktop\BlueySenseV2\src\client\features\render\native\framebuilder\sub_6664a00_c00.cpp(971): warning C4312: 'reinterpret_cast': conversion from 'uint32_t' to 'void *' of greater size
```

Coverage statement: the chunk range [0x6664a00,0x666581e) is cited end to end in contiguous `// 0xA..0xB` blocks with no gaps; all 24 `call` instructions in the range are quoted verbatim as plain lines inside the `#if 0 ... #endif` block of `sub_6664a00_c00.cpp`; the range's first instruction `0x6664a00  push rbp` and last instruction `0x6665817  inc qword ptr [rbp+0x258]` are quoted. All `[0xF99FFA0]` guard-slot calls are translated as direct vtable-slot calls (slot 0 and slot 1) per the hard rule; no `sub_eea6040` wrapper invented. Layout static_asserts live in the chunk header. Registry entry `LIFT_FN(sub_6664a00_chunk_c00, "sub_6664a00", 0x6664A00, native::framebuilder::sub_6664a00_chunk_c00, nullptr)` present. No `[?]`/`[I]`/`TODO`/`UNVERIFIED` tags in source.

## UNRESOLVED CALL
- 0x66ADE80 — case-0 tail jump: caller instruction `0x6664aa6  jmp 0x66ADE80` (after full epilogue `mov rcx,r13 / mov rdx,r14 / mov r8,r9`, xmm6-9 restore, `add rsp,0x5F8`, pops, at 0x6664a6c..0x6664aa6). Seen target: `sub_66ade80`. It has a D1 dossier (`docs/functions/66ade80.md`) but is absent from both `docs/data/native_functions.tsv` and `docs/data/native_boundary.tsv`, so it is neither a lift-set callee nor a boundary function. The chunk source forward-declares `extern "C" uintptr_t sub_66ade80(uintptr_t,uintptr_t,uintptr_t)` and tail-calls it with `(s.r13, s.r14, r9)`; no wrapper was invented.

## CLOSES?
CLOSES? NO 0x66ADE80 is neither in the lift set nor the boundary table (case-0 tail-jump target at `0x6664aa6  jmp 0x66ADE80`); all other calls resolve to lift-set functions or vtable slots, range fully cited, calls quoted, syntax OK, layout asserts present, registry entry present.
