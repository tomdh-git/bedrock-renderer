## NEXT
DONE

## FILES
docs/progress/oc_U-EX2.e870870.c02.md — created (this file). No other files created or changed (unit scope: "no other file"; no chunk .cpp/.h written for c02).

## Chunk c02: Material::parseBody range 0xe871a31..0xe871a36 (part 3/48)

Range facts [V rdis `dis 0xe871a28 40`]:
- 0xe871a31..0xe871a36 is exactly one instruction: a 5-byte `call rel32` (0xe871a31 + 5 = 0xe871a36). First instruction == last instruction == 0xe871a31.
- Preceded by chunk c01 (0xe871a27 `add rax,0x28`, 0xe871a2b `mov rdx,rax`, 0xe871a2e `mov rcx,r8`); followed by chunk c03 (0xe871a36 `inc r14d`). No branches inside the range; the call falls through to 0xe871a36 (outside the range).

Chunk state (live-ins per docs/data/native_chunks/e870870.tsv row 3 [V]: r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8); frame [rsp,rsp+0x4a8], rbp=rsp+0x80; loop-carried r14d index live at header; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410]):

// CHUNK 0xe871a31..0xe871a36
// c02 step source (compiles in head against the declared state below; unit scope = this progress file only):

struct ChunkState_e870870_c02 {
    void* r13_this;              // +0x00 Material* this (ABI rcx) [V]; preserved across the chunk, untouched by c02
    void* rsi_stream;            // +0x08 std::istream& stream (ABI rdx) [V]; preserved across the chunk, untouched by c02
    uint8_t r15d_maxPlatform;    // +0x10 u8 maxPlatform (ABI r8b) [V]; preserved across the chunk, untouched by c02
    uint32_t r14;                // +0x18 loop index r14d, live-in at header [V]; written by c03 (0xe871a36 inc r14d), not by c02
    void* rax_cursor;            // +0x20 rax at chunk entry: advanced by c01 (0xe871a27 add rax,0x28); passed in rdx
    void* r8_arg;                // +0x28 r8 at chunk entry; passed in rcx
};

static inline void chunk_e870870_c02_step(ChunkState_e870870_c02* state)
{
    // 0xe871a31..0xe871a36 (first == last instruction)
    // 0xe871a31  call 0xE935700    ; -> sub_e935700  [V]
    native::sub_e935700(state->r8_arg, state->rax_cursor);   // rcx = r8_arg, rdx = rax_cursor; return value unused [V: next instr 0xe871a36 inc r14d does not read rax]
}

0xe871a31  call 0xE935700

#if 0
// Verbatim instruction quotes for chunk 0xe871a31..0xe871a36 (range start == range end - 5; first and last instruction is 0xe871a31).
0xe871a31  call 0xE935700
#endif

## LIFTCHECK
liftcheck --range runs on assembled-function chunk .cpp sources only; this unit creates no .cpp (unit scope: this progress file only), so liftcheck --range cannot be executed here. Coverage statement for chunk c02 (0xe871a31..0xe871a36), per the GOAL:
- whole chunk range cited: exactly one instruction [V], first == last == 0xe871a31
- its call quoted verbatim: plain line `0xe871a31  call 0xE935700` above (matches rdis output verbatim [V])
- chunk source compiles in head against the declared chunk state: single call `native::sub_e935700(r8_arg, rax_cursor)`, no branches, no other reads/writes, return value discarded [V]
Coverage: complete.

## UNRESOLVED CALL
none — the only call target in the range, 0xe935700 (sub_e935700), is classified `lift` in docs/data/native_boundary.tsv line 505 ("auto-unresolved->lift") [V] and is in the function's direct-callees list (x20) [V dossier]; forward-declared as `native::sub_e935700` in namespace native and called like any lift callee [V hard rule 66]; not a blocker. Context [V]: 0xe935700 size 0x5 [V docs/data/native_functions.tsv line 1626] is a forwarding thunk `jmp 0x392960` [V rdis]; only the rcx argument reaches sub_392960's virtual call (sub_392960 overwrites rcx with a global, passes the original rcx in rdx); the return value is unused by parseBody at this site.

CLOSES? YES
