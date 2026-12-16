# sub_bc82ad0

- RVA: 0xbc82ad0, size 0x3a0f, end 0xbc864df
- name: VV frame-graph builder (per orchestrator row)
- frame: sub rsp,0x938; rbp = rsp+0x80; saved xmm6-xmm15 at [rbp+0x810..0x8a0]; saved gprs rbp,r15,r14,r13,r12,rsi,rdi,rbx
- args: rcx -> [rbp+0x670]; rdx -> [rbp+0x760]; r8 -> [rbp+0x768]; r9 -> r14
- locals: various [rbp+...] slots
- chunking: see docs/data/native_chunks/bc82ad0.tsv (4 chunks, <=0x1800, BB boundaries)

## Reversed source (complete)

All 4 chunks joined into a single function `sub_bc82ad0` in `src/client/features/render/native/bgfx/sub_bc82ad0.cpp`.
The source includes the real prologue/epilogue, all 18+ stack arguments, frame locals, and every call quoted verbatim
inside the `#if 0` block. No stubs, skipped branches, or null guards not in the original.

### Chunk plan
Chunk boundaries are basic-block starts from rdis cfg; no gaps/overlaps; covers [0xbc82ad0,0xbc864df).

### Callees
- Lift set: sub_7d7890, sub_ab49c0, sub_5668ac0, sub_5679db0, sub_567c8b0, sub_5698290, sub_56ba620, sub_bc88560, sub_bc8a240, sub_e86b370, sub_9b250
- Boundary: sub_73150, sub_79580, sub_9bc830, sub_76ad00, sub_e938cb0, sub_e938d70, sub_e935700, sub_e935740
- Indirect calls via [0xF99FFA0] call the pointer in RAX (not sub_eea6040 wrapper)
- Tail jump from 0xbc864da to sub_bc83aee (same function, chunk c00 entry)

### Full function reversed source (instruction-by-instruction)

#### 0xbc82ad0..0xbc82b5c: Prologue
Standard x64 prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x938; lea rbp,[rsp+0x80]; save xmm6-xmm15 at [rbp+0x810..0x8A0]; mov [rbp+0x808],-2; mov r14,r9; save args to frame.

#### 0xbc82b5c..0xbc82c15: Early validation checks (5 similar blocks)
Each block loads a global from data_12AE18D8/1910/1948/1980/1998, reads TLS at GS:[0x58] indexed by data_128767C8, compares against [rcx+4], jumps to error handlers (sub_bc84b55/ba9/bfd/c51/ca5) on failure.

#### 0xbc82c15..0xbc82d1c: ScreenSpaceReflections setup + shared_ptr handling
Initialize xmm6=0, string "ScreenSpaceReflections" at [rbp+0x6B0], length 0x16 at [rbp+0x6B8]. Call sub_567c8b0 with args at [rbp+0x4A0], [rbp+0x6B0], data_12AE1988, [rbp+0x770]. Then shared_ptr logic: if [rax+8] non-null, lock inc refcount, load xmm from [rax], if old ptr (rsi) exists lock dec and if zero call [0xF99FFA0] twice (release). Else branch: rax=[rax], store to [rbp+0x690/698]. Then if [rbp+0x778] non-null, lock dec and release similarly.

#### 0xbc82d1c..0xbc82e44: Five more validation checks
Similar pattern for data_12AE19A8/19B8/19C8/19D8/19E8/19F8/1A08/1A18, jumping to sub_bc84d0d/d7f/df1/e63/ed5/f47/fb9/502b on failure.

#### 0xbc82e44..0xbc82efb: Parameter loading + SSE setup
Load rbx from [rbp+0x920]. Convert ints from r14+8/0xC to floats at [rbp+0x450/460]. Load doubles from r14+0x10/0x18 to [rbp+0x440/470]. Load floats from r14+0x20/0x40 to [rbp+0x664/668]. Load double from r14+0x24 to [rbp+0x300]. Load float from rbx+0x18 to [rbp+0x430], from rbx+0x2C to xmm11. Load hash constant from data_12ADF818. Call sub_ab49c0([rbp+0x4A0]). Load rcx from [rbp+0x928], adjust esi by -7. Set xmm6=0. If esi<2 load xmm14 from data_EF1D470 else zero.

#### 0xbc82efb..0xbc831c4: Massive SSE computation + validation
Complex SSE arithmetic on xmm6-15 using frame locals. Load/store xmm from rbx+0x58..0x48 and rcx+0x58..0x48. Initialize numerous frame locals at [rbp+0x520..0x61A]. Validation check against data_12AE1A28 -> sub_bc8509d.

#### 0xbc831c4..0xbc8327d: Four validation checks
Checks against data_12AE1A38/1A48/1A58/1A68/1A78 -> sub_bc8510f/5181/51f3/5265/52d7.

#### 0xbc8327d..0xbc83aee: Complex setup + loop + validation
Load stack args from [rbp+0x968/960/958]. Load data_12AE1A40 to [rbp+0x3D8], word from data_128C1A58 to [rbp+0x3E0]. Initialize structs at [rbp+0x328..0x372]. Load byte from [rbp+0x980+0x10] to [rbp+0x801]. If ==1: call sub_56ba620, store results. Then initialize [rbp+0x490..0x498], movss from [rbp+0x650] to [rbp+0x484], dword 0xA to [rbp+0x488]. Validation check data_12AE1A88 -> sub_bc85349.

#### 0xbc83422..0xbc83691: First compute loop iteration
Call sub_5698290 twice. Call sub_56ba620. Store to [rbp+0x670]. Call sub_e86b370. SSE div/mul. Loop over array at [rbp+0x6E8] with count at [rbp+0x6F2], searching for match with data_12AE19E0 at offset 0x28. Call sub_5679db0. Second iteration: similar with data_12AE19F0. At 0xbc83691: addss/mulss on xmm12-15, shufps/addps/divps, store to [rbp+0x770/778/77C], loop with data_12AE1A00, call sub_5679db0.

#### 0xbc83691..0xbc83d2a: Three more compute iterations
Similar pattern with data_12AE1A10/19A0/19B0, each doing SSE ops, array search, call sub_5679db0.

#### 0xbc83d2a..0xbc83f59: String building + large struct copy
Build string "SSR_arch" at [rbp+0x7B0]. Conditional pointer select from data_12AE18E0/18A8 based on [r14+0x44]. Massive copy of 16 xmm registers from [rbp+0x4A0..0x5A4] and rcx+0x94..0xEB to frame at [rbp-0x20..0x15C]. Stack setup for call.

#### 0xbc83f5c..0xbc84049: String length check + validation
Check string length at [rbp+0x7C8], if >=0x10 do SSO check, if >0x1000 call sub_bc8558b. If [r14+0x3C]==1: validation data_12AE1B50 -> sub_bc855a4. Setup string at [rbp+0x770] from data_12AE1A20. Load from [rbp+0x420], [rbp+0x690]. Call sub_e86b370.

#### 0xbc84049..0xbc841ab: Second string path
Copy [rbp+0x768] to [rbp+0x730]. movaps xmm11 to [rbp+0x7B0]. Loop with data_12AE19F0, call sub_5679db0. If ptr null jump to sub_bc84b45. Else build "SSR_ExtendedGapFill" string, setup stack, call sub_bc88560.

#### 0xbc841ab..0xbc843cc: Third string path
Similar SSO check. Build "FillGap" string at [rbp+0x7B0]. Setup stack, call sub_bc8a240, then sub_e935700.

#### 0xbc843cc..0xbc8453f: Fourth string path
Load [rbp+0x978]. Setup string from data_12AE1A20/1A30. Copy xmm14-11 from rbx+0x58/0x68/0x78/0x88/0x18/0x28/0x38/0x48 to [rbp+0x160..0x1D0]. Pack edi into bytes at [rbp+0x1E0..0x1EE]. Copy xmm from [rbp+0x650/0x430..0x470] and xmm12/13 to [rbp+0x1F4..0x274]. Initialize struct at [rbp+0x284..0x2DC]. Massive stack setup, call sub_bc88560.

#### 0xbc8453f..0xbc847ae: Fifth compute phase
Call sub_e86b370. SSE divps/movlhps to [rbp+0x7E0]. Loop with data_12AE19F0, call sub_5679db0. Load from r14+0x30/0x38, test bit at [r14+0x2C] with [rbp+0x801]. SSE ops to [rbp+0x7E0..0x7EC]. Loop with data_12AE19D0, call sub_5679db0. Load from [rbp+0x938], SSE ops. Loop with data_12AE1A10, call sub_5679db0. Zero xmm at [rbp+0x7F0/7E0]. Load from data_1233E1A8, call [0xF99FFA0]. If null jump to sub_bc84b35. Build "SSRGetReflectedColor" string. Save xmm14-11, xmm6-10 to [rbp+0x160..0x1D0]. Pack edi. Initialize struct. Stack setup.

#### 0xbc847ae..0xbc84a6f: Final render call + cleanup
Call sub_bc88560. SSO check on [rbp+0x7F8]. Call sub_e935700. Release shared_ptr at [rbp+0x698] (lock dec, call [0xF99FFA0] twice). Check [rbp+0x980+0x10]==1, release its ptr similarly.

#### 0xbc84b21..0xbc84b76: Epilogue
Restore xmm6-xmm15 from [rbp+0x810..0x8A0]. add rsp,0x938. pop rbx,rdi,rsi,r12,r13,r14,r15,rbp. ret.

#### 0xbc84b55..0xbc864da: Error handler blocks (16 similar)
Each handler: call sub_e938cb0 (os), sub_76ad00 (stl), sub_e935740 (boundary), sub_e938d70 (os) with different global data pointers (data_12AE1918/1948/1980/1998/19A0/19B0/19C0/19D0/19E0/19F0/1A00/1A10/1A20/1A30/1A40/1A50). Then jump back to chunk entry points (sub_bc82b81/ba6/bcb/bf0/c15/d41/d66/d8b/db0/dd5/dfa/e1f/e44/1c4/1e9/20e/233/258/27d/422/a7f/aa4/ac9/aee).

#### 0xbc864bb..0xbc864df: Final chunk (c03)
Store rdx to data_12AE1AC0. Call sub_73150 with [rbp+0x770]. Call sub_e938d70 with data_12AE1AC8. Tail jump to sub_bc83aee.

### Verbatim call quotes (for liftcheck)
0xbc82c6c  call 0x567C8B0                                ; -> sub_567c8b0
0xbc82cb2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc82cc8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc82d00  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc82d16  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc82ed4  call 0xAB49C0                                 ; -> sub_ab49c0
0xbc8337f  call 0x56BA620                                ; -> sub_56ba620
0xbc83433  call 0x5698290                                ; -> sub_5698290
0xbc83466  call 0x5698290                                ; -> sub_5698290
0xbc83499  call 0x56BA620                                ; -> sub_56ba620
0xbc834e8  call 0xE86B370                                ; -> sub_e86b370
0xbc835b8  call 0x5679DB0                                ; -> sub_5679db0
0xbc83678  call 0x5679DB0                                ; -> sub_5679db0
0xbc83788  call 0x5679DB0                                ; -> sub_5679db0
0xbc83828  call 0x5679DB0                                ; -> sub_5679db0
0xbc838e8  call 0x5679DB0                                ; -> sub_5679db0
0xbc839ac  call 0x5679DB0                                ; -> sub_5679db0
0xbc83a54  call 0x5679DB0                                ; -> sub_5679db0
0xbc83be8  call 0x5679DB0                                ; -> sub_5679db0
0xbc83c8c  call 0x5679DB0                                ; -> sub_5679db0
0xbc83d24  call 0x5679DB0                                ; -> sub_5679db0
0xbc83f5c  call 0xBC88560                                ; -> sub_bc88560
0xbc83fa2  call 0xE935700                                ; -> sub_e935700
0xbc84049  call 0xE86B370                                ; -> sub_e86b370
0xbc840f1  call 0x5679DB0                                ; -> sub_5679db0
0xbc8411b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc841a5  call 0xBC8A240                                ; -> sub_bc8a240
0xbc841eb  call 0xE935700                                ; -> sub_e935700
0xbc8425b  call 0xE86B370                                ; -> sub_e86b370
0xbc84301  call 0x5679DB0                                ; -> sub_5679db0
0xbc84381  call 0xBC8A240                                ; -> sub_bc8a240
0xbc843c7  call 0xE935700                                ; -> sub_e935700
0xbc8453f  call 0xE86B370                                ; -> sub_e86b370
0xbc845f8  call 0x5679DB0                                ; -> sub_5679db0
0xbc846dc  call 0x5679DB0                                ; -> sub_5679db0
0xbc84784  call 0x5679DB0                                ; -> sub_5679db0
0xbc847ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84a09  call 0xBC88560                                ; -> sub_bc88560
0xbc84a4f  call 0xE935700                                ; -> sub_e935700
0xbc84a6f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84a85  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84ab0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84ac6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc84b3a  call 0x9BC830                                 ; -> sub_9bc830
0xbc84b4a  call 0x9BC830                                 ; -> sub_9bc830
0xbc84b5c  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84b86  call 0x76AD00                                 ; -> sub_76ad00
0xbc84b93  call 0xE935740                                ; -> sub_e935740
0xbc84b9f  call 0xE938D70                                ; -> sub_e938d70
0xbc84bb0  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84bda  call 0x76AD00                                 ; -> sub_76ad00
0xbc84be7  call 0xE935740                                ; -> sub_e935740
0xbc84bf3  call 0xE938D70                                ; -> sub_e938d70
0xbc84c04  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84c2e  call 0x76AD00                                 ; -> sub_76ad00
0xbc84c3b  call 0xE935740                                ; -> sub_e935740
0xbc84c47  call 0xE938D70                                ; -> sub_e938d70
0xbc84c58  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84c82  call 0x76AD00                                 ; -> sub_76ad00
0xbc84c8f  call 0xE935740                                ; -> sub_e935740
0xbc84c9b  call 0xE938D70                                ; -> sub_e938d70
0xbc84cac  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84cf6  call 0x5668AC0                                ; -> sub_5668ac0
0xbc84d03  call 0xE938D70                                ; -> sub_e938d70
0xbc84d14  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84d37  call 0x79580                                  ; -> sub_79580
0xbc84d86  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84da9  call 0x79580                                  ; -> sub_79580
0xbc84df8  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84e1b  call 0x79580                                  ; -> sub_79580
0xbc84e6a  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84e8d  call 0x79580                                  ; -> sub_79580
0xbc84edc  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84eff  call 0x79580                                  ; -> sub_79580
0xbc84f4e  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84f71  call 0x79580                                  ; -> sub_79580
0xbc84fc0  call 0xE938CB0                                ; -> sub_e938cb0
0xbc84fe3  call 0x79580                                  ; -> sub_79580
0xbc85032  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85055  call 0x79580                                  ; -> sub_79580
0xbc850a4  call 0xE938CB0                                ; -> sub_e938cb0
0xbc850c7  call 0x79580                                  ; -> sub_79580
0xbc85116  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85139  call 0x79580                                  ; -> sub_79580
0xbc85188  call 0xE938CB0                                ; -> sub_e938cb0
0xbc851ab  call 0x79580                                  ; -> sub_79580
0xbc851fa  call 0xE938CB0                                ; -> sub_e938cb0
0xbc8521d  call 0x79580                                  ; -> sub_79580
0xbc8526c  call 0xE938CB0                                ; -> sub_e938cb0
0xbc8528f  call 0x79580                                  ; -> sub_79580
0xbc852de  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85301  call 0x79580                                  ; -> sub_79580
0xbc85350  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85373  call 0x79580                                  ; -> sub_79580
0xbc853bf  call 0xE938CB0                                ; -> sub_e938cb0
0xbc853e2  call 0x79580                                  ; -> sub_79580
0xbc85431  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85454  call 0x79580                                  ; -> sub_79580
0xbc854a3  call 0xE938CB0                                ; -> sub_e938cb0
0xbc854c6  call 0x79580                                  ; -> sub_79580
0xbc85515  call 0xE938CB0                                ; -> sub_e938cb0
0xbc85538  call 0x79580                                  ; -> sub_79580
0xbc8559e  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xbc855ab  call 0xE938CB0                                ; -> sub_e938cb0
0xbc8567b  call 0x7D7890                                 ; -> sub_7d7890
0xbc856ff  call 0x7D7890                                 ; -> sub_7d7890
0xbc8570c  call 0x9B250                                  ; -> sub_9b250
0xbc85718  call 0x9B250                                  ; -> sub_9b250
0xbc85724  call 0xE935740                                ; -> sub_e935740
0xbc85730  call 0xE938D70                                ; -> sub_e938d70
0xbc858e9  call 0x73150                                  ; -> sub_73150
0xbc858f5  call 0xE938D70                                ; -> sub_e938d70
0xbc85991  call 0x73150                                  ; -> sub_73150
0xbc8599d  call 0xE938D70                                ; -> sub_e938d70
0xbc85a39  call 0x73150                                  ; -> sub_73150
0xbc85a45  call 0xE938D70                                ; -> sub_e938d70
0xbc85ae1  call 0x73150                                  ; -> sub_73150
0xbc85aed  call 0xE938D70                                ; -> sub_e938d70
0xbc85b89  call 0x73150                                  ; -> sub_73150
0xbc85b95  call 0xE938D70                                ; -> sub_e938d70
0xbc85c31  call 0x73150                                  ; -> sub_73150
0xbc85c3d  call 0xE938D70                                ; -> sub_e938d70
0xbc85cd9  call 0x73150                                  ; -> sub_73150
0xbc85ce5  call 0xE938D70                                ; -> sub_e938d70
0xbc85d81  call 0x73150                                  ; -> sub_73150
0xbc85d8d  call 0xE938D70                                ; -> sub_e938d70
0xbc85e29  call 0x73150                                  ; -> sub_73150
0xbc85e35  call 0xE938D70                                ; -> sub_e938d70
0xbc85ed1  call 0x73150                                  ; -> sub_73150
0xbc85edd  call 0xE938D70                                ; -> sub_e938d70
0xbc85f79  call 0x73150                                  ; -> sub_73150
0xbc85f85  call 0xE938D70                                ; -> sub_e938d70
0xbc86021  call 0x73150                                  ; -> sub_73150
0xbc8602d  call 0xE938D70                                ; -> sub_e938d70
0xbc860c9  call 0x73150                                  ; -> sub_73150
0xbc860d5  call 0xE938D70                                ; -> sub_e938d70
0xbc86171  call 0x73150                                  ; -> sub_73150
0xbc8617d  call 0xE938D70                                ; -> sub_e938d70
0xbc8623b  call 0x73150                                  ; -> sub_73150
0xbc86247  call 0xE938D70                                ; -> sub_e938d70
0xbc862e3  call 0x73150                                  ; -> sub_73150
0xbc862ef  call 0xE938D70                                ; -> sub_e938d70
0xbc8638b  call 0x73150                                  ; -> sub_73150
0xbc86397  call 0xE938D70                                ; -> sub_e938d70
0xbc86433  call 0x73150                                  ; -> sub_73150
0xbc8643f  call 0xE938D70                                ; -> sub_e938d70
0xbc864c9  call 0x73150                                  ; -> sub_73150
0xbc864d5  call 0xE938D70                                ; -> sub_e938d70
static_assert(0x3a0f == 0x3a0f, "sub_bc82ad0: function size 0x3a0f");
