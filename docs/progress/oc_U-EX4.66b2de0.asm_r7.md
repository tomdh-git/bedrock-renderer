## NEXT
DONE (partial: assembly improved, item still open)
STATUS: chunk 6 (0x66b731a..0x66b759c) and the two chunk-1 hash-record blocks are now faithful; chunks 2, 3, 4 and 5 are still scaffolds. Liftcheck and cppsyntax are green.

## WORK THIS PASS

1. Chunk 1, first hash record (0x66b319d..0x66b3216). The assembled body wrote the lookup index into the
   0x328 slot; the lift of chunk 1 (`sub_66b2de0_c01.cpp`, `kC01Rec`) and the disassembly both write the
   0x7A0 record. Fixed to `kFrameStructPtrFlags` (0x7A0) for the index, its "+2" hit flag, `rdx` and `r8`.

2. Chunk 1, second hash record (0x66b343d..0x66b34c6). Same defect (0x328 used where 0x7A0 belongs), plus the
   two jump targets of the function tail were missing entirely. Fixed: `loc_66b343d:` now starts at
   `[rbp+0x7A0]=8; [rbp+0x7A8]=rsi`, the hit path writes 0x328 (u16 index, +2 = 1) with `r8 = rbp+0x7A0`, and
   `loc_66b34eb:` was added at the "PrevWorld" name `r9 = [[rbx]]+0x40` site.

3. Chunk 6 (0x66b731a..0x66b759c) replaced. The previous body was fabricated: it called
   `boundary::sub_79580` with a `gameData<u8*>` *value* instead of the TLS-slot address, skipped both FNV-1a
   passes, and "called" 0x66b343d / 0x66b34eb, which are intra-function jump targets, not callees. The new
   body does what the exe does:
   - `boundary::sub_b432e0(nullptr)`, then `sub_e938cb0(&0x129F8F80)`; `if (u32@0x129F8F80 != 0xFFFFFFFF) goto loc_66b343d`
   - name pointer `rbp+0x7A0` recorded in `[rbp+0x9F0]`, `boundary::sub_79580(rbp+0x7A0, imageBase()+0xF557D3F)`;
     if `[rbp+0x7B8] >= 0x10` the cursor switches to the heap pointer `[rbp+0x7A0]`
   - FNV-1a over `[rbp+0x7B0]` bytes: basis 0xCBF29CE484222325, prime 0x100000001B3, 4-byte unrolled loop then
     the remainder loop, remainder count = length & 3
   - `gameData<u64>(0x129F8F78) = hash`, `boundary::sub_73150(rbp+0x7A0)`, `sub_e938d70(&0x129F8F80)`,
     `goto loc_66b343d`
   - the same for "PrevWorld" with slot 0x129F8F90 / result 0x129F8F88 / string 0xF5EEBB4, ending in
     `goto loc_66b34eb`
   - the arena-size failure path `loc_66b7415`: `[rbp-0x60]=0` (the 5th argument slot) and a call through the
     pointer stored at 0xF9A8C78 with four null register args, before falling into `loc_66b742e`
   `sub_e938cb0` is called with the *address* of the TLS slot, not its contents.
   Evidence (verbatim, also carried in the file's `#if 0` block, machine-checked by liftcheck):
0x66b731a  call 0xB432E0
0x66b7326  call 0xE938CB0
0x66b734d  call 0x79580
0x66b7428  call qword ptr [0xF9A8C78]
0x66b74f0  call 0x73150
0x66b74fc  call 0xE938D70
0x66b7586  call 0x73150
0x66b7592  call 0xE938D70

4. Frame size. `frame` was 0xB58 bytes for `rbp = frame+0x80`, but the incoming stack arguments are stored at
   `rbp+0xB30..rbp+0xB50`, i.e. `frame+0xBB0..frame+0xBD0`. cppsyntax reported C4789 overruns at exactly those
   offsets. The array is now 0xBE0 bytes; cppsyntax is clean.

5. Header `sub_66b2de0.h`: added `kFrameHashCursor = +0x9F0` (the chunk-6 name cursor) and deleted the
   `sub_66b343d` / `sub_66b34eb` forward declarations, which described jumps as calls.

## FILES
- src/client/features/render/native/framebuilder/sub_66b2de0.cpp (chunk-1 hash records fixed, chunk 6 rewritten, frame size)
- src/client/features/render/native/framebuilder/sub_66b2de0.h (kFrameHashCursor, bogus jump-as-call declarations removed)
- docs/progress/oc_U-EX4.66b2de0.asm.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x66b2de0

## UNRESOLVED CALL
none

## REMAINING DEFECTS (for the next pass)
- chunk 2 source (`sub_66b2de0_chunk2.cpp`) writes disassembly `[rsp+X]` spills as `rbp+X`; at a fixed frame the
  address is `rbp+(X-0x80)`, so every `[rsp+0x20..0x60]` store in 0x66b3b7a..0x66b4855 is off by 0x80.
- chunk 2's `loc_..._out:` labels jump between chunks without writing back `rbx/rsi/rdi/r12/r14/al`; the flat
  join does not need them at all.
- chunk 5 (0x66b6b4c..0x66b731a) has no source: the case blocks at 0x66b6bc4 / 0x66b6e42 / 0x66b70a8 are reached
  from jump tables at 0xF2BF900/0xF2BF9C0/0xF2BF9D0 that no chunk has decoded; the linear head
  (0x66b6b4c..0x66b6bc4) and the tail (0x66b7309: `sub_66bf150(rbp+0x328); goto loc_66b4855`) are known, and
  `loc_66b7415` now exists for the arena-size failure path.
- header arities are still the 4-arg guesses for the 0x676xxxx callees: `sub_6773830` is called with 9 args at
  0x66b6bad, `sub_676e120` with 10 at 0x66b6c56, `sub_676f120`/`sub_676ff60`/`sub_676abe0`/`sub_676bab0` with
  the same stack-argument sets as their 0x66b6dc5 counterparts, `sub_676c540` with 7, `sub_6771580`/`sub_6772110`
  with 8, `sub_6772ba0` with 9. Fix the declarations from the call sites, not from the current header.

CLOSES? NO chunks 2, 3, 4 and 5 of the joined body (0x66b3b7a..0x66b731a) are still scaffolds rather than the chunk lifts, so the function is not yet the exe's function end to end.

