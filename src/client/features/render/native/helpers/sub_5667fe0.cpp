// LIFT 0x5667fe0 size 0x515 1.26.62.01 sub_5667fe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5667fe0.h"
#include "client/features/render/native/helpers/sub_5698290.h"


namespace native::helpers {

LIFT_FN(sub_5667fe0, "sub_5667fe0", 0x5667fe0, sub_5667fe0, nullptr);

// Layout assertions for the fields this lift reads/writes.
static_assert(offsetof(sub_5667fe0_rsi, color2Hash) == 0x0, "sub_0x5667fe0 rsi+0x0 field");
static_assert(offsetof(sub_5667fe0_rsi, unk08) == 0x8, "sub_0x5667fe0 rsi+0x8 field");
static_assert(offsetof(sub_5667fe0_rsi, zero12) == 0x12, "sub_0x5667fe0 rsi+0x12 field");
static_assert(offsetof(sub_5667fe0_rsi, color1Hash) == 0x18, "sub_0x5667fe0 rsi+0x18 field");
static_assert(offsetof(sub_5667fe0_rsi, unk20) == 0x20, "sub_0x5667fe0 rsi+0x20 field");
static_assert(offsetof(sub_5667fe0_rsi, zero2a) == 0x2a, "sub_0x5667fe0 rsi+0x2a field");
static_assert(offsetof(sub_5667fe0_rsi, color0Hash) == 0x30, "sub_0x5667fe0 rsi+0x30 field");
static_assert(offsetof(sub_5667fe0_rsi, unk38) == 0x38, "sub_0x5667fe0 rsi+0x38 field");
static_assert(offsetof(sub_5667fe0_rsi, zero42) == 0x42, "sub_0x5667fe0 rsi+0x42 field");
static_assert(offsetof(sub_5667fe0_string, size) == 0x10, "sub_0x5667fe0 string+0x10 field");
static_assert(offsetof(sub_5667fe0_string, capacity) == 0x18, "sub_0x5667fe0 string+0x18 field");
static_assert(offsetof(sub_5667fe0_key, param0) == 0x0, "sub_0x5667fe0 key+0x0 field");
static_assert(offsetof(sub_5667fe0_key, param1) == 0x2, "sub_0x5667fe0 key+0x2 field");
static_assert(offsetof(sub_5667fe0_key, kind) == 0x4, "sub_0x5667fe0 key+0x4 field");
static_assert(offsetof(sub_5667fe0_key, zero08) == 0x8, "sub_0x5667fe0 key+0x8 field");
static_assert(offsetof(sub_5667fe0_key, zero0c) == 0xc, "sub_0x5667fe0 key+0xc field");
static_assert(offsetof(sub_5667fe0_key, zero10) == 0x10, "sub_0x5667fe0 key+0x10 field");
static_assert(offsetof(sub_5667fe0_key, one14) == 0x14, "sub_0x5667fe0 key+0x14 field");
static_assert(offsetof(sub_5667fe0_key, three18) == 0x18, "sub_0x5667fe0 key+0x18 field");

// Verbatim call instructions from the disassembly of [0x5667fe0, 0x56684f5)
// (rdis `fn` output). Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0x56680b5  call 0x5698290
0x56680e5  call 0x5698290
0x5668115  call 0x5698290
0x566815d  call 0xE938CB0
0x566817d  call 0x79580
0x56681c0  call 0xE938CB0
0x56681e0  call 0x79580
0x5668223  call 0xE938CB0
0x5668243  call 0x79580
0x5668364  call 0x73150
0x5668370  call 0xE938D70
0x566842b  call 0x73150
0x5668437  call 0xE938D70
0x56684df  call 0x73150
0x56684eb  call 0xE938D70
#endif

// Boundary callees (arguments exactly as the listing sets them up).
extern "C" void sub_73150(void* str);                         // 0x73150, boundary=stl
extern "C" void sub_79580(void* str, const char* text);       // 0x79580, boundary=stl
extern "C" void sub_e938cb0(std::uint32_t* slot);             // 0xE938CB0, boundary=os
extern "C" void sub_e938d70(std::uint32_t* slot);             // 0xE938D70, boundary=os

// gs:[0x58] -> TLS array -> [counter * 8] -> entry -> [entry + 4] = cookie (u32)
static std::uint32_t tlsCookie(std::uint32_t counter) {
    const std::uintptr_t tlsArray = __readgsqword(0x58);
    const std::uintptr_t entry =
        *reinterpret_cast<const std::uintptr_t*>(tlsArray + static_cast<std::uintptr_t>(counter) * 8ULL);
    return *reinterpret_cast<const std::uint32_t*>(entry + 4);
}

// FNV-1 hash (the listing multiplies before every xor) of the string built by
// sub_79580, stored into *resultSlot, then the string is destroyed.
static void hashColor(const char* name, std::uint64_t* resultSlot) {
    sub_5667fe0_string str{};
    sub_79580(&str, name);
    const std::uint64_t length = str.size;
    const char* data = (str.capacity >= 0x10ULL) ? str.bx.ptr : str.bx.buf;
    std::uint64_t hash = 0xCBF29CE484222325ULL;
    for (std::uint64_t i = 0; i < length; ++i) {
        hash *= 0x100000001B3ULL;
        hash ^= static_cast<std::uint8_t>(*(data + i));
    }
    *resultSlot = hash;
    sub_73150(&str);
}

// The exe sets RCX = RDX = renderCtx and R8 = &key for every sub_5698290 call.
using Sub5698290Fn = std::uintptr_t (*)(void*, void*, const void*);

std::uintptr_t sub_5667fe0(sub_5667fe0_rsi* output, void* renderCtx, std::uint32_t a3,
                           std::uint32_t a4) {
    // 0x5667fe0..0x5668032: basic block 0 - guard for slot 0x129CA3A8 ("Color0")
    {
        // 0x5668026: cmp eax,[rcx+4]; 0x566802c: jg -> init path
        if (static_cast<std::int32_t>(native::gameData<std::uint32_t>(0x129CA3A8)) >
            static_cast<std::int32_t>(tlsCookie(native::gameData<std::uint32_t>(0x128767C8)))) {
            // 0x5668156..0x5668169: init slot, then skip hash unless it became -1
            sub_e938cb0(&native::gameData<std::uint32_t>(0x129CA3A8));
            if (native::gameData<std::uint32_t>(0x129CA3A8) == 0xFFFFFFFFu) {
                // 0x566816f..0x5668359: build "Color0", hash, store to 0x129CA3A0
                hashColor("Color0", &native::gameData<std::uint64_t>(0x129CA3A0));
                // 0x5668364 call 0x73150 happened in hashColor; 0x5668370 here.
                sub_e938d70(&native::gameData<std::uint32_t>(0x129CA3A8));
            }
        }
    }

    // 0x5668032..0x5668057: basic block 1 - guard for slot 0x129CA3B8 ("Color1")
    {
        // 0x566804b: cmp eax,[rcx+4]; 0x5668051: jg -> init path
        if (static_cast<std::int32_t>(native::gameData<std::uint32_t>(0x129CA3B8)) >
            static_cast<std::int32_t>(tlsCookie(native::gameData<std::uint32_t>(0x128767C8)))) {
            sub_e938cb0(&native::gameData<std::uint32_t>(0x129CA3B8));
            if (native::gameData<std::uint32_t>(0x129CA3B8) == 0xFFFFFFFFu) {
                hashColor("Color1", &native::gameData<std::uint64_t>(0x129CA3B0));
                sub_e938d70(&native::gameData<std::uint32_t>(0x129CA3B8));
            }
        }
    }

    // 0x5668057..0x566807c: basic block 2 - guard for slot 0x129CA3C8 ("Color2")
    {
        // 0x5668070: cmp eax,[rcx+4]; 0x5668076: jg -> init path
        if (static_cast<std::int32_t>(native::gameData<std::uint32_t>(0x129CA3C8)) >
            static_cast<std::int32_t>(tlsCookie(native::gameData<std::uint32_t>(0x128767C8)))) {
            sub_e938cb0(&native::gameData<std::uint32_t>(0x129CA3C8));
            if (native::gameData<std::uint32_t>(0x129CA3C8) == 0xFFFFFFFFu) {
                hashColor("Color2", &native::gameData<std::uint64_t>(0x129CA3C0));
                sub_e938d70(&native::gameData<std::uint32_t>(0x129CA3C8));
            }
        }
    }

    // 0x566807c..0x5668156: basic block 3 - build key buffers, call sub_5698290 x3, write output
    // 0x566807c dword [rbp-0xC]=0; 0x5668083 byte [rbp-8]=0; 0x5668087 word [rbp-0x10]=0
    // 0x566808d qword [rbp-4]=0x300000001; 0x566809b [rbp-0x18]=r14w; 0x56680a0 [rbp-0x16]=bx
    // 0x56680a4 dword [rbp-0x14]=0x1C
    sub_5667fe0_key key{};
    key.param0 = static_cast<std::uint16_t>(a3);
    key.param1 = static_cast<std::uint16_t>(a4);
    key.kind = 0x1C;
    key.one14 = 1;
    key.three18 = 3;

    const Sub5698290Fn invokeSub5698290 = reinterpret_cast<Sub5698290Fn>(&sub_5698290);

    // 0x56680ab-0x56680ba: call #1 (rcx=rdx=rdi, r8=&key) -> rbx
    const std::uintptr_t call1 = invokeSub5698290(renderCtx, renderCtx, &key);
    // 0x56680bd: r15 = gameData(0x129CA3A0)
    const std::uint64_t color0Hash = native::gameData<std::uint64_t>(0x129CA3A0);

    // 0x56680c4-0x56680ea: copy key, patch dword @4 to 0xA, call #2 -> r14
    sub_5667fe0_key bufA = key;
    bufA.kind = 0xA;
    const std::uintptr_t call2 = invokeSub5698290(renderCtx, renderCtx, &bufA);
    // 0x56680ed: r12 = gameData(0x129CA3B0)
    const std::uint64_t color1Hash = native::gameData<std::uint64_t>(0x129CA3B0);

    // 0x56680f4-0x566811a: copy key, patch dword @4 to 0xC, call #3 -> rax
    sub_5667fe0_key bufB = key;
    bufB.kind = 0xC;
    const std::uintptr_t call3 = invokeSub5698290(renderCtx, renderCtx, &bufB);
    // 0x566811a: rcx = gameData(0x129CA3C0)
    const std::uint64_t color2Hash = native::gameData<std::uint64_t>(0x129CA3C0);

    // 0x5668121-0x5668140: write output object, then return rax (call #3 result)
    output->color2Hash = color2Hash;  // 0x5668121  [rsi]   = rcx
    output->unk08 = call3;            // 0x5668124  [rsi+8] = rax
    output->zero12 = 0;               // 0x5668128  [rsi+0x12] = 0
    output->color1Hash = color1Hash;  // 0x566812c  [rsi+0x18] = r12
    output->unk20 = call2;            // 0x5668130  [rsi+0x20] = r14
    output->zero2a = 0;               // 0x5668134  [rsi+0x2A] = 0
    output->color0Hash = color0Hash;  // 0x5668138  [rsi+0x30] = r15
    output->unk38 = call1;            // 0x566813c  [rsi+0x38] = rbx
    output->zero42 = 0;               // 0x5668140  [rsi+0x42] = 0
    return call3;
}

} // namespace native::helpers
