## NEXT
DONE

# U-EX4.666aca0.c07 -- LIFT CHUNK 8/9 of sub_666aca0 (range 0x6670032..0x6670c35)

Function 0x666aca0, size 0x6c7c, name "Effect group visitor, dispatch reversed".
Chunk 8 = epilogue + early-error/alloc-continuation block. Translated as
`sub_666aca0_chunk_c07_step(ChunkState_666aca0_c07*)`, a static inline member of the assembled
function, live state in the chunk-state struct.

## FILES
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c07.cpp (new)
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c07.h (new)
- docs/functions/0x666aca0.md (extended with 'Chunk state (unit c07...)' and
  'Reversed source (complete) -- unit c07, chunk 8/9')
- docs/progress/oc_U-EX4.666aca0.c07.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x666aca0 0x6670032 0x6670c35` ->
```
LIFTCHECK OK 0x666aca0 0x6670032..0x6670c35
```
Coverage statement (chunk): every instruction of 0x6670032..0x6670c35 (0xC03 bytes, end
exclusive) is translated in the chunk source, each block carrying its `// 0x...` range:
0x6670032..0x667005b epilogue (restore xmm6/7/8, add rsp,0x738, pops, ret);
0x667005c..0x66700de visitor construction (0xE86B370 + release of [rbp+0x3F8]);
0x66700de..0x6670103 TLS profiler gate; 0x6670103..0x667017d material-name compares
(0xEEC6EB0 x2); 0x667017d..0x667020f first lookup + 0x5679DB0; 0x667020f..0x66702b8 second
lookup + 0xBCABA00; 0x66702b8..0x66706a8 main record (0xBBD7F70, 0xEEC6ED0, 0x66E5C50,
0xE869FF0, 0xE86A0D0, 0x66E5DC0, render-state copies, buffer free with 0x1000/0x20 header
check, dirty flags, 0x67DB350, 0x67DB7A0, 0x6774ED0 x2, vector releases);
0x66706a8..0x667072d free + clear; 0x667072d..0x6670771 list teardown (0x9B250, 0xE935700);
0x6670771..0x66707b7 shared_ptr moves; 0x66707b7..0x6670847 (0x67DAA20, 0x66E5B10, free);
0x6670847..0x66708ee releases + vector teardown; 0x66708ee..0x66709b2 frees + list teardown;
0x66709b7..0x6670a75 eleven alloc continuations (0x9BC830); 0x6670a7a..0x6670a99 bad_alloc
([0xF9A8C78] + 0x75B60); 0x6670a9a..0x6670c30 four profiler unwind handlers (0xE938CB0,
0x5668AC0, 0x9B020, 0xE935740, 0xE938D70).
First instruction quoted: `0x6670032  movaps xmm6,[rbp+0x680]`; last instruction quoted:
`0x6670c30  jmp 0x666B228`. All 66 `call` instructions of the range are quoted verbatim as plain
lines in the `#if 0` block of the chunk .cpp (and in the dossier section). Every call target is a
lift callee (forward-declared with its call-site ABI), a boundary function, the two data-slot
indirect calls (0xF99FFA0 jmp-rax thunk: the RAX pointer is called; 0xF9A8C78 bad_alloc throw
helper), or the one UNRESOLVED entry below.
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_666aca0_chunk_c07.cpp`
-> `OK (syntax)`.
`python tools/sigs/verify_oc.py docs/functions/0x666aca0.md` -> claimed=117 match=117 mismatch=0
no-such-instr=0.

## UNRESOLVED CALL
0xE86A0D0 -- `0x667036c  call 0xE86A0D0` (chunk main record block, in the [rbp+0x158]==1 branch of
the E869FF0 pair). The address is neither in docs/data/native_functions.tsv nor in
docs/data/native_boundary.tsv. Forward-declared in sub_666aca0_chunk_c07.h as
`native::sub_e86a0d0` (lift) per the auto-unresolved -> lift policy, to be lifted by its own unit.

## TOOL REQUESTS
None.

CLOSES? YES
