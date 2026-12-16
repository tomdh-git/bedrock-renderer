# sub_bbbd7f0 (0xbbbd7f0)

Mechanical facts: RVA 0xbbbd7f0, size 0x1ed, range [0xbbbd7f0, 0xbbbd9dd).
Caller: sub_55f1450 (1 call site at 0x5633300; return ignored, void return).
Callees (rdis): sub_5669ae0 x1, sub_bb66e20 x1, sub_bbbda20 x1, sub_e935700 x1.
8 parameters (x64 MS ABI): RCX=a0 self, RDX=a1 dead (overwritten at entry),
R8=a2, R9=a3, stack a4 (entry rsp+0x28), a5 (+0x30), a6 (+0x38), a7 (+0x40).

Frame: 4 pushes + sub rsp,0x268; rbp = entry rsp - 0x208.
Spills: rsi=a0, rdx=a2, rax=a3, rcx=a4, rdi=a5, rbx=a6, r8=a7.
Locals: out object at [rbp-0x48]; [rbp+0x60] is out+0xA8;
overlay block at [rbp+0x120]; bound copy at [rbp+0x1A0] (16B from *a4);
scalar at [rbp+0x1B0] (qword 0 + dword 0); context at [rbp+0x108] (byte +0x10 = 0);
pass object at [rbp+0x1C0] {magic 0x73736150, pad, field8, size=4, cap=0xF}.

Call classification:
- 0xBB66E20 sub_bb66e20: lift set, native symbol native::helpers::sub_bb66e20.
- 0x5669AE0 sub_5669ae0: lift set, native symbol native::helpers::sub_5669ae0.
- 0xE935700 sub_e935700: lifted thunk, native::sub_e935700(rcx,rdx).
- 0xBBBDA20 sub_bbbda20: lift-classified future unit (size 0x1db4), not in
  docs/data/native_boundary.tsv; forward-declared and called directly by native
  symbol. See result file UNRESOLVED CALL section.
- Slot 0xF9A8C78: fail-fast data slot (5 zero args, then int3), lifted as
  native::gameData<FailFn>(0xF9A8C78), same shape as sub_bb66e20.

## Reversed source (complete)

// 0xbbbd7f0..0xbbbd856
// 0xbbbd856..0xbbbd8d8
// 0xbbbd8d8..0xbbbd919
// 0xbbbd919..0xbbbd96c
// 0xbbbd96c..0xbbbd9ad
// 0xbbbd9ad..0xbbbd9dc

0xbbbd914  call 0xBB66E20
0xbbbd966  call 0xBBBDA20
0xbbbd9a8  call 0xE935700
0xbbbd9b1  call 0x5669AE0
0xbbbd9d6  call qword ptr [0xF9A8C78]

```cpp
void sub_bbbd7f0(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7) {
    (void)a1;
    const std::uint8_t* const src7 = static_cast<const std::uint8_t*>(a7);
    alignas(16) std::uint8_t out[0x180]{};
    alignas(16) std::uint8_t blk120[0x80]{};
    alignas(16) std::uint8_t stk1A0[16]{};
    alignas(16) std::uint8_t stk108[0x18]{};
    alignas(8) std::uint8_t stk1B0[16]{};
    SubBbbd7f0Pass pass{};

    // 0xbbbd7f0..0xbbbd856
    std::memset(stk1B0, 0, 12);
    stk108[0x10] = 0;
    blk120[0x78] = 0;

    // 0xbbbd856..0xbbbd8d8
    if (src7[0x78] == 1) {
        copy16(blk120 + 0x00, src7 + 0x00);
        copy16(blk120 + 0x10, src7 + 0x10);
        blk120[0x34] = 0;
        if (src7[0x34] == 1) {
            blk120[0x20] = src7[0x20];
            copy16(blk120 + 0x24, src7 + 0x24);
            blk120[0x34] = 1;
        }
        copy16(blk120 + 0x38, src7 + 0x38);
        copy16(blk120 + 0x48, src7 + 0x48);
        copy16(blk120 + 0x58, src7 + 0x58);
        copy16(blk120 + 0x66, src7 + 0x66);
        blk120[0x78] = 1;
    }

    // 0xbbbd8d8..0xbbbd919
    copy16(stk1A0, a4);
    sub_bb66e20(out, a2, a3, stk1A0, blk120, stk108,
                reinterpret_cast<const double*>(stk1B0));

    // 0xbbbd919..0xbbbd96c
    pass = {};
    pass.size = 4;
    pass.cap = 0xF;
    pass.magic = 0x73736150u;
    sub_bbbda20(a0, &out[0xA8], 1u, &pass, static_cast<std::uint8_t>(1), a5, a6);

    // 0xbbbd96c..0xbbbd9ad
    const std::uint64_t cap = pass.cap;
    if (cap >= 0x10) {
        const std::uint64_t ptr64 = *reinterpret_cast<const std::uint64_t*>(&pass);
        void* const ptr = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ptr64));
        const std::uint64_t sz1 = cap + 1;
        if (sz1 < 0x1000) {
            ::native::sub_e935700(ptr64, sz1);
        } else {
            const std::uint64_t h =
                *reinterpret_cast<const std::uint64_t*>(static_cast<char*>(ptr) - 8);
            if (static_cast<std::uint64_t>(
                    reinterpret_cast<std::uintptr_t>(static_cast<char*>(ptr) - 8) - h) >= 0x20) {
                fail_fast(); // 0xbbbd9c3..0xbbbd9dc
            }
            ::native::sub_e935700(h, cap + 0x28);
        }
    }

    // 0xbbbd9ad..0xbbbd9dc
    sub_5669ae0(out);
}
```

Ownership/notes:
- sub_bb66e20 fills the out object at [rbp-0x48]; sub_5669ae0 releases it on the
  normal return path. The sized free (cap>=0x10) falls through to that release.
- The pass object's cap field is read after sub_bbbda20 returns, so it is re-read
  from memory (sub_bbbda20 may update it through R9).
- Large-block free: h is the qword value at ptr-8 (never dereferenced); on
  ((ptr-8)-h) >= 0x20 the fail-fast slot path runs; otherwise free(h, cap+0x28).
  Small path in this function passes (ptr, cap+1) per the lea at 0xbbbd980.
