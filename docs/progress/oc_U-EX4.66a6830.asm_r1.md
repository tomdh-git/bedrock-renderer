## NEXT
step 3: read full listing (done 1-320), then write joined sub_66a6830.cpp + sub_66a6830.h, update dossier, run liftcheck until OK.

## KNOWN FACTS
- Function 0x66a6830 size 0x2097 ([0x66a6830, 0x66a88c7)), void, 5 args (rcx,rdx,r8,r9,stack [rbp+0x650]=const float*). Caller sub_666aca0 declares it `extern "C" uint64_t sub_66a6830(uint64_t rcx,uint64_t rdx,uint64_t r8,uint64_t r9,uint64_t stack)` and calls with 5th arg from frame+0x28 (docs/src: sub_666aca0_chunk_c02.cpp:15,1257). Dossier signature stands: void sub_66a6830(void*a0,void*a1,void*a2,void*a3,const float*a4).
- Prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x668; lea rbp,[rsp+0x80]; save xmm6..xmm10 at rbp+0x590..0x5D0; mov [rbp+0x588],0xFFFFFFFFFFFFFFFE; r12=r9(a3), r15=r8(a2), [rbp+0x580]=rdx(a1), r14=rcx(a0).
- Chunk sources exist: sub_66a6830_chunk0.cpp/h (0x66a6830..0x66a7cc8, liftcheck OK per chunk), sub_66a6830_body.cpp/h (0x66a7cc8..0x66a861f, OK), sub_66a6830_cold.cpp/h (0x66a861f..0x66a88c7, OK). They use a state-passing model; must be joined into ONE function with real prologue/epilogue/locals; cold entry points become labels/gotos; `state->rax=X;return` paths replaced by gotos to inlined cold code.
- Known chunk bug: chunk0.cpp zeroes rsi_val before computing sil (orig: `0x66a6a0e test rsi,rsi / 0x66a6a11 setne sil` BEFORE 2nd object); orig `0x66a6abe je 0x66A8577` jumps INTO body chunk at 0x66a8577, not return.
- Callees: lift set (call by native symbol) per _d row + boundary.tsv `lift` rows: 0x73150,0x79580,0x9bc830,0xe935740,0xe938cb0,0xe938d70,0xe935700. Outside both tables: 0x75740,0x75b60,0x1770a70,0x1ef6f90,0x5aba6d0,0xeec6de0,0xeec6ec0 (not in native_functions.tsv rows nor Sigs.json). Indirect slots [0xF99FFA0] and [0xF9A8C78] read at call time (hard rule #83, not blockers). Sigs.json has NO entries for any of these (grep clean).
- Listing file: docs/data/listings/effect_shadow_extractor_alt_66a6830_66a88c8.txt (1708 lines), read lines 1-320.

## NEXT STEP
Read listing 321-700 (rest of chunk0 incl. end flow into body), then write files.
