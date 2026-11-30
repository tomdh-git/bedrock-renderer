// LIFT 0x6753290 size 0x3c5 1.26.62.01 sub_6753290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6753290.h"


namespace native::helpers {

static_assert(offsetof(sub_6753290_out, fC) == 0xC, "out+0xC");
static_assert(offsetof(sub_6753290_r8, f40) == 0x40, "r8+0x40");
static_assert(offsetof(sub_6753290_entry, f240) == 0x240, "entry+0x240");
static_assert(offsetof(sub_6753290_entry, f244) == 0x244, "entry+0x244");
static_assert(offsetof(sub_6753290_entry, f245) == 0x245, "entry+0x245");

LIFT_FN(sub_6753290, "sub_6753290", 0x6753290, sub_6753290, nullptr);

// No direct calls in [0x6753290, 0x6753655).
#if 0
#endif

void sub_6753290(sub_6753290_out* a0, const void* a1, const sub_6753290_r8* a2) {
    // 0x6753290..0x67532f4: prologue + enable test
    // 0x6753290  push r15 ... 0x67532e1  movaps [rsp+0x10],xmm6
    // 0x67532e6  mov rax,rcx
    // 0x67532e9  cmp byte ptr [r8+0x40],0
    // 0x67532ee  je 0x67535F8
    if (a2->f40 == 0) {
        // 0x67535f8..0x67535fe: copy path (a2 disabled) - 16 raw bytes a1 -> a0
        // 0x67535f8  movups xmm0,[rdx]
        // 0x67535fb  movups [rax],xmm0
        const std::uint64_t* src = reinterpret_cast<const std::uint64_t*>(a1);
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(a0);
        dst[0] = src[0];
        dst[1] = src[1];
        return; // 0x67535fe epilogue
    }

    // 0x67532f4..0x67534cb: load indices/weights, accumulate f240 scalar and flags
    // 0x67532f4  mov rcx,[r8]            base = a2->f0
    // 0x67532f7..0x67534b0  per-entry: acc = w*entry.f240 + acc (entries 0..7)
    // 0x67534b5  test byte ptr [rcx+rbx+0x244],1   (entry6 flag a)
    // 0x67534bd  mov r10d,1
    // 0x67534c3  mov r8d,1
    // 0x67534c9  jne 0x67534D3
    const std::uint8_t* base = static_cast<const std::uint8_t*>(a2->f0);
    const std::uint8_t idx[8] = {
        a2->f18, a2->f19, a2->f1a, a2->f1b,
        a2->f1c, a2->f1d, a2->f1e, a2->f1f};
    const float w[8] = {
        a2->f20, a2->f24, a2->f28, a2->f2c,
        a2->f30, a2->f34, a2->f38, a2->f3c};
    auto E = [&](unsigned n) -> const sub_6753290_entry* {
        return reinterpret_cast<const sub_6753290_entry*>(
            base + static_cast<std::size_t>(idx[n]) * 0x248);
    };

    // scalar accumulation over entry.f240 (xmm1..xmm8)
    float s = w[0] * E(0)->f240;
    s = w[1] * E(1)->f240 + s;
    s = w[2] * E(2)->f240 + s;
    s = w[3] * E(3)->f240 + s;
    s = w[4] * E(4)->f240 + s;
    s = w[5] * E(5)->f240 + s;
    s = w[6] * E(6)->f240 + s;
    s = w[7] * E(7)->f240 + s;

    // vec2 accumulation over entry.f238/f23c (xmm11,xmm0,xmm1,xmm3..xmm7)
    float vx = w[0] * E(0)->f238;
    float vy = w[0] * E(0)->f23c;
    vx = w[1] * E(1)->f238 + vx; vy = w[1] * E(1)->f23c + vy;
    vx = w[2] * E(2)->f238 + vx; vy = w[2] * E(2)->f23c + vy;
    vx = w[3] * E(3)->f238 + vx; vy = w[3] * E(3)->f23c + vy;
    vx = w[4] * E(4)->f238 + vx; vy = w[4] * E(4)->f23c + vy;
    vx = w[5] * E(5)->f238 + vx; vy = w[5] * E(5)->f23c + vy;
    vx = w[6] * E(6)->f238 + vx; vy = w[6] * E(6)->f23c + vy;
    vx = w[7] * E(7)->f238 + vx; vy = w[7] * E(7)->f23c + vy;

    // 0x67534cb..0x67534d3: flag-a default from entry7 (dword at +0x244, low byte used)
    // 0x67534cb  mov r8d,[rcx+r9+0x244]
    std::uint32_t r8d = 1;
    if ((E(6)->f244 & 1) == 0) {
        std::uint32_t dword = 0;
        std::memcpy(&dword, reinterpret_cast<const std::uint8_t*>(E(7)) + 0x244, 4);
        r8d = dword;
    }

    // 0x67534d3..0x67535e2: fold remaining flag-a tests and all flag-b tests
    // 0x67534dd  test bpl,1           (entry5 flag a)
    // 0x67534ef  test [rsp+9],1       (entry4 flag a)
    // 0x6753502  test [rsp+0xA],1     (entry3 flag a)
    // 0x6753515  test [rsp+0xC],1     (entry2 flag a)
    // 0x675351e  test r11b,1          (entry0|entry1 flag a)
    if (E(5)->f244 & 1) r8d = 1;
    if (E(4)->f244 & 1) r8d = 1;
    if (E(3)->f244 & 1) r8d = 1;
    if (E(2)->f244 & 1) r8d = 1;
    if ((E(0)->f244 | E(1)->f244) & 1) r8d = 1;
    const std::uint8_t flag0 = static_cast<std::uint8_t>(r8d);

    // 0x6753535  movzx r11d,byte [rcx+r9+0x245]  (entry7 flag b default)
    // 0x6753526  test [rsp+8],1       (entry6 flag b)
    // 0x675354c  test [rsp+0xB],1     (entry5 flag b)
    // 0x675355f  test [rsp+0xD],1     (entry4 flag b)
    // 0x6753582  test [rsp+0xE],1     (entry3 flag b)
    // 0x675358b  test [rsp+0xF],1     (entry2 flag b)
    // 0x6753594  test dl,1            (entry0|entry1 flag b)
    std::uint32_t r11d = E(7)->f245;
    if (E(6)->f245 & 1) r11d = 1;
    if (E(5)->f245 & 1) r11d = 1;
    if (E(4)->f245 & 1) r11d = 1;
    if (E(3)->f245 & 1) r11d = 1;
    if (E(2)->f245 & 1) r11d = 1;
    if ((E(0)->f245 | E(1)->f245) & 1) r11d = 1;
    const std::uint8_t flag1 = static_cast<std::uint8_t>(r11d);

    // 0x67535e5..0x67535f2: store results
    // 0x67535e5  movlps [rax],xmm7
    // 0x67535e8  movss [rax+8],xmm8
    // 0x67535ee  mov [rax+0xC],r8b
    // 0x67535f2  mov [rax+0xD],r11b
    a0->v0 = vx;
    a0->v1 = vy;
    a0->f8 = s;
    a0->fC = flag0;
    a0->fD = flag1;
    // 0x67535f6  jmp 0x67535FE -> epilogue
}

} // namespace native::helpers