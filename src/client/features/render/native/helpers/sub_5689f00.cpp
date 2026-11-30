// LIFT 0x5689f00 size 0x402 1.26.62.01 sub_5689f00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5689f00.h"


namespace native::helpers {

static_assert(offsetof(sub_5689f00_elem, key) == 0x0, "sub_0x5689f00 elem+0x0 key");
static_assert(offsetof(sub_5689f00_elem, f8)  == 0x8, "sub_0x5689f00 elem+0x8 field");
static_assert(offsetof(sub_5689f00_elem, f10) == 0x10, "sub_0x5689f00 elem+0x10 field");
static_assert(sizeof(sub_5689f00_elem) >= 0x18, "sub_0x5689f00 elem sizeof lower bound");

LIFT_FN(sub_5689f00, "sub_5689f00", 0x5689f00, sub_5689f00, nullptr);

// 0xE951550 is the CRT __report_gsfailure boundary (docs/data/native_boundary.tsv).
Boundary<std::uintptr_t, std::uintptr_t> sub_e951550("sub_e951550");

// Verbatim call instructions from the disassembly of [0x5689f00, 0x568a302) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568a2fc  call 0xE951550
#endif

// 24-byte element swap matching the 16+8 load/store pattern of the listing:
// read y (f10, then the low 16 bytes) into a temp, copy x into y, write temp into x.
static void swap24(sub_5689f00_elem* x, sub_5689f00_elem* y) {
    sub_5689f00_elem t;
    t.f10 = y->f10;
    t.key = y->key;
    t.f8  = y->f8;
    y->f10 = x->f10;
    y->key = x->key;
    y->f8  = x->f8;
    x->f10 = t.f10;
    x->key = t.key;
    x->f8  = t.f8;
}

void sub_5689f00(void* a0p, void* a1p, void* a2p) {
    // All locals are declared up-front so the goto-based control flow below never
    // jumps past a variable initialization.
    uintptr_t a0 = (uintptr_t)a0p;   // rcx
    uintptr_t a1 = (uintptr_t)a1p;   // rdx
    uintptr_t a2 = (uintptr_t)a2p;   // r8
    std::uint64_t cookie = native::gameData<std::uint64_t>(0x1230A0C0);
    uintptr_t anchor = (uintptr_t)&cookie;
    std::uint64_t guard = cookie ^ (std::uint64_t)anchor;
    std::int64_t  diff = 0;
    std::uint64_t rax = 0, r9 = 0, r10 = 0, r10n = 0, r11d = 0;
    std::uint64_t r11v = 0, r11c = 0, r10v = 0, r8v = 0, r8w = 0, rcxv = 0;
    std::uint64_t raxs = 0, raxs2 = 0;
    std::int64_t  rsi = 0, rsi2 = 0;
    uintptr_t r11 = 0, raxp = 0, r11b = 0, rcxp = 0, rcx2 = 0, r9p = 0;

    // 0x5689f00..0x5689f26: basic block 0
    diff = (std::int64_t)(a2 - a0);            // mov rax,r8; sub rax,rcx
    if (diff < 0x3C1) goto L_0x568a230;        // cmp rax,0x3C1; jl

    // 0x5689f26..0x5689f5a: basic block 1
    rax = (std::uint64_t)(a2 - a0);
    rax >>= 3;                                 // shr rax,3
    r9 = rax * 0xAAAAAAAAAAAAAAABULL;          // imul r9,rax
    r9 += 1;                                   // inc r9
    r9 >>= 3;                                  // shr r9,3
    r10 = r9 + r9 * 2;                         // lea r10,[r9+r9*2]
    r11 = a0 + (r10 << 4);                     // lea r11,[rcx+r10*16]
    raxp = a0 + r10 * 8;                       // lea rax,[rcx+r10*8]
    rsi = ((sub_5689f00_elem*)raxp)->key;      // mov rsi,[rcx+r10*8]
    if (rsi >= ((sub_5689f00_elem*)a0)->key) goto L_0x5689f8d;  // cmp rsi,[rcx]; jge

    // 0x5689f5a..0x5689f8d: basic block 2
    swap24((sub_5689f00_elem*)raxp, (sub_5689f00_elem*)a0);
    rsi = ((sub_5689f00_elem*)raxp)->key;      // mov rsi,[rax]

    // 0x5689f8d..0x5689f92: basic block 3
    L_0x5689f8d:
    if (((sub_5689f00_elem*)r11)->key >= rsi) goto L_0x5689ffc;  // cmp [r11],rsi; jge

    // 0x5689f92..0x5689fcc: basic block 4
    swap24((sub_5689f00_elem*)r11, (sub_5689f00_elem*)raxp);
    r11v = (std::uint64_t)((sub_5689f00_elem*)raxp)->key;  // mov r11,[rax]

    // 0x5689fcc..0x5689ffc: basic block 5
    if ((std::int64_t)r11v >= ((sub_5689f00_elem*)a0)->key) goto L_0x5689ffc;  // cmp r11,[rcx]; jge
    swap24((sub_5689f00_elem*)raxp, (sub_5689f00_elem*)a0);

    // 0x5689ffc..0x568a017: basic block 6
    L_0x5689ffc:
    r11b = a1 + r10 * 8;                       // lea r11,[rdx+r10*8]
    rcx2 = 0;                                  // (rcx register reused below as scalar)
    r10n = (std::uint64_t)(-(std::int64_t)r9); // mov rcx,r9; neg rcx; lea r10,[rcx+rcx*2]
    r10n = r10n + r10n * 2;
    rcxp = a1 + r10n * 8;                      // lea rcx,[rdx+r10*8]
    rsi2 = ((sub_5689f00_elem*)a1)->key;       // mov rsi,[rdx]
    if (rsi2 >= ((sub_5689f00_elem*)rcxp)->key) goto L_0x568a04a;  // cmp rsi,[rdx+r10*8]; jge

    // 0x568a017..0x568a04a: basic block 7
    swap24((sub_5689f00_elem*)a1, (sub_5689f00_elem*)rcxp);
    rsi2 = ((sub_5689f00_elem*)a1)->key;       // mov rsi,[rdx]

    // 0x568a04a..0x568a052: basic block 8
    L_0x568a04a:
    r9 = r9 + r9;                              // add r9,r9
    if (((sub_5689f00_elem*)r11b)->key >= rsi2) goto L_0x568a0bc;  // cmp [r11],rsi; jge

    // 0x568a052..0x568a08c: basic block 9
    swap24((sub_5689f00_elem*)r11b, (sub_5689f00_elem*)a1);
    r11c = (std::uint64_t)((sub_5689f00_elem*)a1)->key;  // mov r11,[rdx]

    // 0x568a08c..0x568a0bc: basic block 10
    if ((std::int64_t)r11c >= ((sub_5689f00_elem*)rcxp)->key) goto L_0x568a0bc;  // cmp r11,[rcx]; jge
    swap24((sub_5689f00_elem*)a1, (sub_5689f00_elem*)rcxp);

    // 0x568a0bc..0x568a0d5: basic block 11
    L_0x568a0bc:
    rcx2 = a2 + r10n * 8;                      // lea rcx,[r8+r10*8]
    r9 = (std::uint64_t)(-(std::int64_t)r9);   // neg r9
    r11d = r9 + r9 * 2;                        // lea r11,[r9+r9*2]
    r9p = a2 + r11d * 8;                       // lea r9,[r8+r11*8]
    r10v = ((sub_5689f00_elem*)rcx2)->key;     // mov r10,[r8+r10*8]
    if ((std::int64_t)r10v >= ((sub_5689f00_elem*)r9p)->key) goto L_0x568a10a;  // cmp r10,[r8+r11*8]; jge

    // 0x568a0d5..0x568a10a: basic block 12
    swap24((sub_5689f00_elem*)rcx2, (sub_5689f00_elem*)r9p);
    r10v = (std::uint64_t)((sub_5689f00_elem*)rcx2)->key;  // mov r10,[rcx]

    // 0x568a10a..0x568a10f: basic block 13
    L_0x568a10a:
    if (((sub_5689f00_elem*)a2)->key >= (std::int64_t)r10v) goto L_0x568a17b;  // cmp [r8],r10; jge

    // 0x568a10f..0x568a149: basic block 14
    swap24((sub_5689f00_elem*)a2, (sub_5689f00_elem*)rcx2);
    r8v = (std::uint64_t)((sub_5689f00_elem*)rcx2)->key;   // mov r8,[rcx]
    if ((std::int64_t)r8v >= ((sub_5689f00_elem*)r9p)->key) goto L_0x568a17b;  // cmp r8,[r9]; jge

    // 0x568a149..0x568a17b: basic block 15
    swap24((sub_5689f00_elem*)rcx2, (sub_5689f00_elem*)r9p);

    // 0x568a17b..0x568a183: basic block 16
    L_0x568a17b:
    r8w = ((sub_5689f00_elem*)a1)->key;        // mov r8,[rdx]
    if ((std::int64_t)r8w >= ((sub_5689f00_elem*)raxp)->key) goto L_0x568a1b6;  // cmp r8,[rax]; jge

    // 0x568a183..0x568a1b6: basic block 17
    swap24((sub_5689f00_elem*)a1, (sub_5689f00_elem*)raxp);
    r8w = ((sub_5689f00_elem*)a1)->key;        // mov r8,[rdx]

    // 0x568a1b6..0x568a1bf: basic block 18
    L_0x568a1b6:
    if (((sub_5689f00_elem*)rcx2)->key >= (std::int64_t)r8w) goto L_0x568a2da;  // cmp [rcx],r8; jge

    // 0x568a1bf..0x568a1fb: basic block 19
    swap24((sub_5689f00_elem*)rcx2, (sub_5689f00_elem*)a1);
    rcxv = ((sub_5689f00_elem*)a1)->key;       // mov rcx,[rdx]
    if ((std::int64_t)rcxv >= ((sub_5689f00_elem*)raxp)->key) goto L_0x568a2da;  // cmp rcx,[rax]; jge

    // 0x568a1fb..0x568a230: basic block 20
    swap24((sub_5689f00_elem*)a1, (sub_5689f00_elem*)raxp);
    goto L_0x568a2da;                          // jmp 0x568A2DA

    // 0x568a230..0x568a238: basic block 21
    L_0x568a230:
    raxs = ((sub_5689f00_elem*)a1)->key;       // mov rax,[rdx]
    if ((std::int64_t)raxs >= ((sub_5689f00_elem*)a0)->key) goto L_0x568a26b;  // cmp rax,[rcx]; jge

    // 0x568a238..0x568a26b: basic block 22
    swap24((sub_5689f00_elem*)a1, (sub_5689f00_elem*)a0);
    raxs = ((sub_5689f00_elem*)a1)->key;       // mov rax,[rdx]

    // 0x568a26b..0x568a270: basic block 23
    L_0x568a26b:
    if (((sub_5689f00_elem*)a2)->key >= (std::int64_t)raxs) goto L_0x568a2da;  // cmp [r8],rax; jge

    // 0x568a270..0x568a2aa: basic block 24
    swap24((sub_5689f00_elem*)a2, (sub_5689f00_elem*)a1);
    raxs2 = ((sub_5689f00_elem*)a1)->key;      // mov rax,[rdx]
    if ((std::int64_t)raxs2 >= ((sub_5689f00_elem*)a0)->key) goto L_0x568a2da;  // cmp rax,[rcx]; jge

    // 0x568a2aa..0x568a2da: basic block 25
    swap24((sub_5689f00_elem*)a1, (sub_5689f00_elem*)a0);

    // 0x568a2da..0x568a2ee: basic block 26
    L_0x568a2da:
    if ((cookie ^ (std::uint64_t)anchor) != guard) {
        // 0x568a2f4..0x568a302: basic block 28 (mismatch path, noreturn)
        sub_e951550(cookie);  // call 0xE951550
        return;
    }
    // 0x568a2ee..0x568a2f3: basic block 27 (normal return)
    return;
}

} // namespace native::helpers