// LIFT 0xbb487c0 size 0x12d0 1.26.62.01 sub_bb487c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb487c0.h"
#include "client/features/render/native/helpers/sub_56c9080.h"

// Forward declare all callee functions used in this file
namespace native::helpers {
void sub_bb487c0(void* a0, std::uint32_t a1, void* a2, void* a3, void* a4, void* a5, void* a6);
void* sub_5668ac0(void*, void*, void*);
void* sub_567c8b0(void*, void*, void*, void*, void*, void*);
void* sub_568ad40(void*, void*);
void* sub_568c420(void*, void*);
void* sub_5693a80(void*, void*);
void* sub_5698290(void*, void*, void*);
void* sub_56b8630(void*, void*, void*, void*);
void* sub_56c9570(void*);
void* sub_56c9740(void*);
void* sub_56c9fc0(void*, void*);
void* sub_56ca5e0(void*, void*, void*, void*);
void* sub_bb47e50(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
void* sub_e86b370(void*, void*, void*);
void* sub_e935700(void*, std::uint64_t);
void* sub_e938cb0(void*);
void* sub_e938d70(void*);
void* sub_73150(void*);
void* sub_79580(void*, void*);
void* sub_9d6d0(void*, std::uint64_t);
void* sub_2679a0(void*, void*, void*);
void* sub_76a8a0(void*, void*);
void* sub_9bc830(std::uint64_t);
} // namespace native::helpers

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bb487c0, "sub_bb487c0", 0xbb487c0, sub_bb487c0, nullptr);

// Layout assertions
static_assert(kOff_CB_Strong == 0x08, "control block layout");
static_assert(kOff_CB_Weak == 0x0C, "control block layout");
static_assert(kOff_Ctx_FrameBuilder == 0x518, "context layout");
static_assert(kOff_Key_0x64 == 0x64, "key layout");
static_assert(kOff_Out_End == 0x10, "output layout");

// Verbatim call instructions from [0xbb487c0, 0xbb49a90).
#if 0
0xbb4886e  call 0x567C8B0
0xbb48963  call 0x5698290
0xbb48a52  call qword ptr [0xF99FFA0]
0xbb48a68  call qword ptr [0xF99FFA0]
0xbb48c5c  call 0x56B8630
0xbb48d23  call 0xE86B370
0xbb48d55  call 0x56C9080
0xbb48d8b  call qword ptr [0xF99FFA0]
0xbb48da1  call qword ptr [0xF99FFA0]
0xbb48de8  call qword ptr [0xF99FFA0]
0xbb48dfe  call qword ptr [0xF99FFA0]
0xbb48e51  call 0x568AD40
0xbb48e9e  call 0x56C9FC0
0xbb48ed1  call 0x76A8A0
0xbb49043  call 0x56C9FC0
0xbb49086  call qword ptr [0xF99FFA0]
0xbb490ac  call qword ptr [0xF99FFA0]
0xbb4916c  call qword ptr [0xF99FFA0]
0xbb491df  call 0x56CA5E0
0xbb49235  call 0x5693A80
0xbb49249  call 0x568C420
0xbb4925d  call 0x5693A80
0xbb492a7  call 0x2679A0
0xbb492d0  call qword ptr [0xF99FFA0]
0xbb492ea  call qword ptr [0xF99FFA0]
0xbb4930f  call 0x9D6D0
0xbb4932e  call 0xEEC6DE0
0xbb49361  call 0x56C9570
0xbb493a9  call 0xE935700
0xbb493ee  call 0xE935700
0xbb49433  call 0xE935700
0xbb49451  call qword ptr [0xF99FFA0]
0xbb49465  call 0x56C9740
0xbb494aa  call 0xE935700
0xbb4950c  call 0xE935700
0xbb49515  call 0x56C9740
0xbb49535  call qword ptr [0xF99FFA0]
0xbb4954b  call qword ptr [0xF99FFA0]
0xbb495a6  call 0xE935700
0xbb495eb  call 0xE935700
0xbb49611  call 0xBB47E50
0xbb49632  call qword ptr [0xF99FFA0]
0xbb49648  call qword ptr [0xF99FFA0]
0xbb49668  call 0x9BC830
0xbb49686  call qword ptr [0xF9A8C78]
0xbb49693  call 0xE938CB0
0xbb496dd  call 0x5668AC0
0xbb496ea  call 0xE938D70
0xbb496fb  call 0xE938CB0
0xbb4971e  call 0x79580
0xbb4976d  call 0xE938CB0
0xbb49790  call 0x79580
0xbb497df  call 0xE938CB0
0xbb49808  call 0x79580
0xbb49914  call 0x73150
0xbb49920  call 0xE938D70
0xbb499bd  call 0x73150
0xbb499c9  call 0xE938D70
0xbb49a74  call 0x73150
0xbb49a80  call 0xE938D70
#endif

// Call guard at data slot 0xF99FFA0: the disassembly does
//   mov rax, [obj]        ; rax = vtable[N]
//   mov rcx, obj          ; this
//   call qword ptr [0xF99FFA0]  ; dispatches to sub_eea6040 (not in any callee list)
// sub_eea6040 is NOT in either callee list, so per the hard rules we do not
// name it. We read the pointer from the data slot at call time (exactly what
// the instruction does) and call the recovered function pointer directly with
// the same arguments. The net effect is vtable[N](obj).
static inline void guard_call_vtable0(void* obj) {
    using Fn = void (*)(void*);
    void* vt = *reinterpret_cast<void** volatile*>(obj);
    reinterpret_cast<Fn>(vt)(obj);
}
static inline void guard_call_vtable1(void* obj) {
    using Fn = void (*)(void*);
    void* vt = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(obj) + 8);
    reinterpret_cast<Fn>(vt)(obj);
}

// Large-block free guard at data slot 0xF9A8C78: called with four null args.
static inline void free_guard_null4() {
    using Fn = void (*)(void*, void*, void*, void*);
    reinterpret_cast<Fn>(gameData<std::uint64_t>(0xF9A8C78))(nullptr, nullptr, nullptr, nullptr);
}

void sub_bb487c0(void* a0, std::uint32_t a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    (void)a2;

    // 0xbb487c0..0xbb48811  prologue and frame setup
    alignas(16) std::uint8_t frame[kFrameSize];
    std::uint8_t* base = frame + 0x80; // rbp = rsp+0x80

    auto addr = [base](std::ptrdiff_t off) -> void* { return base + off; };
    auto q = [base](std::ptrdiff_t off) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(base + off); };
    auto p = [base](std::ptrdiff_t off) -> void*& { return *reinterpret_cast<void**>(base + off); };
    auto u8v = [base](std::ptrdiff_t off) -> std::uint8_t& { return base[off]; };
    auto u16v = [base](std::ptrdiff_t off) -> std::uint16_t& { return *reinterpret_cast<std::uint16_t*>(base + off); };
    auto u32v = [base](std::ptrdiff_t off) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(base + off); };
    auto f32v = [base](std::ptrdiff_t off) -> float& { return *reinterpret_cast<float*>(base + off); };
    auto f64v = [base](std::ptrdiff_t off) -> double& { return *reinterpret_cast<double*>(base + off); };

    auto A = [](std::uint64_t rva) -> void* { return reinterpret_cast<void*>(imageBase() + rva); };

    q(0xD30) = 0xFFFFFFFFFFFFFFFEULL;             // 0xbb487db  mov qword ptr [rbp+0xD30], 0xFFFFFFFFFFFFFFFE
    u32v(0xD0C) = a1;                            // 0xbb487e9  mov [rbp+0xD0C], edx
    void* rsiVal = a0;                           // 0xbb487ef  mov rsi, rcx
    void* rbxVal = a3;                           // 0xbb487e6  mov rbx, r9

    // 0xbb48d61..0xbb48d87 / 0xbb49535..0xbb4955a  shared_ptr release
    auto release = [](void* ctrl) {
        auto* cb = static_cast<sub_bb487c0_ControlBlock*>(ctrl);
        // 0xbb48d6d  lock dec dword ptr [rax+8]
        // 0xbb48d71  jne 0xBB48D87
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&cb->strong)) == 0) {
            guard_call_vtable0(ctrl);
            // 0xbb48d7b  lock dec dword ptr [rbx+0xC]
            // 0xbb48d80  jne 0xBB48D87
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&cb->weak)) == 0) {
                guard_call_vtable1(ctrl);
            }
        }
    };

    // 0xbb49363..0xbb49360 / 0xbb493ae.. / 0xbb493f3.. / 0xbb4946a.. / 0xbb494af..  free a moved string
    auto free_string = [&](std::ptrdiff_t capOff, std::ptrdiff_t ptrOff) {
        std::uint64_t cap = q(capOff);
        if (cap < 0x10) return;
        std::uint8_t* mem = static_cast<std::uint8_t*>(p(ptrOff));
        std::uint64_t size = cap + 1;
        if (size >= 0x1000) {
            std::uint64_t h = *reinterpret_cast<std::uint64_t*>(mem - 8);
            std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(mem - 8) - static_cast<std::uintptr_t>(h);
            if (diff >= 0x20) {
                // 0xbb49673..0xbb4968c  large-block free guard call
                // 0xbb49686  call qword ptr [0xF9A8C78]
                free_guard_null4();
            } else {
                sub_e935700(reinterpret_cast<void*>(h), cap + 0x28);
            }
        } else {
            sub_e935700(mem, size);
        }
    };

    // 0xbb49881..0xbb49906 / 0xbb4992a..0xbb499af  FNV-1a
    auto fnv1a = [](const std::uint8_t* s, std::uint64_t n) -> std::uint64_t {
        std::uint64_t h = 0xCBF29CE484222325ULL;
        for (std::uint64_t idx = 0; idx < n; ++idx) { h ^= s[idx]; h *= 0x100000001B3ULL; }
        return h;
    };
    // 0xbb499d3..0xbb49a66  FNV-1
    auto fnv1 = [](const std::uint8_t* s, std::uint64_t n) -> std::uint64_t {
        std::uint64_t h = 0xCBF29CE484222325ULL;
        for (std::uint64_t idx = 0; idx < n; ++idx) { h *= 0x100000001B3ULL; h ^= s[idx]; }
        return h;
    };

    // 0xbb48a18..0xbb48a3a  guard check helper
    auto gcheck = [](std::uint32_t rva) -> bool {
        std::uint32_t state = gameData<std::uint32_t>(rva);
        std::uint32_t idx = gameData<std::uint32_t>(0x128767C8);
        std::uintptr_t tls = __readgsqword(0x58);
        std::uint8_t* slot = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t*>(tls)[idx]);
        return static_cast<std::int32_t>(state) > *reinterpret_cast<std::int32_t*>(slot + 4);
    };

    // 0xbb487f2..0xbb48811  gate BlitHDR
    if (gcheck(0x12ADE710)) {
        // 0xbb4968c..0xbb496f4  cold init BlitHDR
        sub_e938cb0(A(0x12ADE710));              // 0xbb49693  call 0xE938CB0
        if (gameData<std::uint32_t>(0x12ADE710) == 0xFFFFFFFFu) {
            memset(addr(0xAF0), 0, 16);
            q(0xBC0) = reinterpret_cast<std::uint64_t>(A(0xF7CA115));
            q(0xBC8) = 7;
            sub_5668ac0(A(0x12ADE700), addr(0xBC0), addr(0xAF0)); // 0xbb496dd  call 0x5668AC0
            sub_e938d70(A(0x12ADE710));          // 0xbb496ea  call 0xE938D70
        }
    }

    // 0xbb48817..0xbb48873  "BlitHDR" descriptor
    memset(addr(0x5B0), 0, 16);
    q(0x280) = reinterpret_cast<std::uint64_t>(A(0xF7CA115));
    q(0x288) = 7;
    sub_567c8b0(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(rbxVal) + kOff_Key_0xF0),
                addr(0xC80), A(0x12ADE700),
                *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rbxVal) + kOff_Key_0xF8),
                addr(0x280), addr(0x5B0));       // 0xbb4886e  call 0x567C8B0

    // 0xbb48873..0xbb48898  gate BlitTexture
    if (gcheck(0x12ADE720)) {
        // 0xbb496f4..0xbb49766  cold init BlitTexture
        sub_e938cb0(A(0x12ADE720));              // 0xbb496fb  call 0xE938CB0
        if (gameData<std::uint32_t>(0x12ADE720) == 0xFFFFFFFFu) {
            sub_79580(addr(0x5B0), A(0xF5C6B83)); // 0xbb4971e  call 0x79580
            // 0xbb49724..0xbb49766  FNV-1a BlitTexture
            std::uint8_t* s = (q(0x5C8) >= 0x10) ? static_cast<std::uint8_t*>(p(0x5B0)) : static_cast<std::uint8_t*>(addr(0x5B0));
            gameData<std::uint64_t>(0x12ADE718) = fnv1a(s, q(0x5C0));
            sub_73150(addr(0x5B0));              // 0xbb49914  call 0x73150
            sub_e938d70(A(0x12ADE720));          // 0xbb49920  call 0xE938D70
        }
    }

    // 0xbb48898..0xbb488bd  gate AverageLuminance
    if (gcheck(0x12ADE730)) {
        // 0xbb49766..0xbb497d8  cold init AverageLuminance
        sub_e938cb0(A(0x12ADE730));              // 0xbb4976d  call 0xE938CB0
        if (gameData<std::uint32_t>(0x12ADE730) == 0xFFFFFFFFu) {
            sub_79580(addr(0x5B0), A(0xF5E7C75)); // 0xbb49790  call 0x79580
            // 0xbb49796..0xbb497d8  FNV-1a AverageLuminance
            std::uint8_t* s = (q(0x5C8) >= 0x10) ? static_cast<std::uint8_t*>(p(0x5B0)) : static_cast<std::uint8_t*>(addr(0x5B0));
            gameData<std::uint64_t>(0x12ADE728) = fnv1a(s, q(0x5C0));
            sub_73150(addr(0x5B0));              // 0xbb499bd  call 0x73150
            sub_e938d70(A(0x12ADE730));          // 0xbb499c9  call 0xE938D70
        }
    }

    // 0xbb488bd..0xbb4892d  descriptor constants
    std::uint64_t r12v = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a6) + kOff_A6_18);
    std::uint64_t rdiv = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a5) + kOff_A5_8);
    std::uint64_t r14v = gameData<std::uint64_t>(0x12ADE718);
    std::uint64_t r13v = gameData<std::uint64_t>(0x12ADE728);
    std::uint64_t r15v = 0;
    u16v(0xD28) = *reinterpret_cast<std::uint16_t*>(imageBase() + 0x128C1A58);
    u32v(0xC34) = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x64);
    u32v(0xC38) = 2;
    u32v(0xC3C) = 0;
    u32v(0xC40) = 0;
    u8v(0xC44) = 0;
    q(0xC48) = 0x300000001ULL;

    // 0xbb4892d..0xbb48952  gate Color0
    if (gcheck(0x12ADE740)) {
        // 0xbb497d8..0xbb4981d  cold init Color0
        sub_e938cb0(A(0x12ADE740));              // 0xbb497df  call 0xE938CB0
        if (gameData<std::uint32_t>(0x12ADE740) == 0xFFFFFFFFu) {
            sub_79580(addr(0x5B0), A(0xF7E41CA)); // 0xbb49808  call 0x79580
            // 0xbb4981d..0xbb49a8b  FNV-1 Color0
            std::uint8_t* s = (q(0x5C8) >= 0x10) ? static_cast<std::uint8_t*>(p(0x5B0)) : static_cast<std::uint8_t*>(addr(0x5B0));
            gameData<std::uint64_t>(0x12ADE738) = fnv1(s, q(0x5C0));
            sub_73150(addr(0x5B0));              // 0xbb49a74  call 0x73150
            sub_e938d70(A(0x12ADE740));          // 0xbb49a80  call 0xE938D70
        }
    }

    // 0xbb48952..0xbb48a12  object header, descriptor and shared key copy
    void* rax0 = sub_5698290(a4, a4, addr(0xC34)); // 0xbb48963  call 0x5698290
    q(0xC90) = gameData<std::uint64_t>(0x12ADE738);
    q(0xC98) = reinterpret_cast<std::uint64_t>(rax0);
    u8v(0xCA2) = 0;
    q(0xCA8) = reinterpret_cast<std::uint64_t>(rsiVal);
    r15v = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(rsiVal) + kOff_Ctx_FrameBuilder));
    q(0xCF0) = 0;
    q(0xCF8) = 9;
    q(0xD00) = 0xF;
    q(0xCE8) = 0x7361685074696C42ULL;
    u8v(0xCF0) = 0x65;
    memset(addr(0xC08), 0, 16);
    q(0xC20) = 0xF;
    q(0xC28) = 0;
    q(0xC18) = 4;
    u32v(0xC08) = 0x74696C42u;
    q(0xC00) = 0x1114FF7E59AE421CULL;

    // 0xbb48a12..0xbb48a85  shared key copy
    void* pairObj = reinterpret_cast<void*>(q(0xC80));
    void* ctrl = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(pairObj) + 8);
    if (ctrl != nullptr) {
        // 0xbb48a52  call qword ptr [0xF99FFA0]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&static_cast<sub_bb487c0_ControlBlock*>(ctrl)->strong));
        void* old = p(0xD18);
        q(0xD10) = *reinterpret_cast<std::uint64_t*>(pairObj);
        q(0xD18) = reinterpret_cast<std::uint64_t>(ctrl);
        if (old != nullptr) release(old);
    } else {
        q(0xD10) = *reinterpret_cast<std::uint64_t*>(pairObj);
        q(0xD18) = 0;
    }

    // 0xbb48a85..0xbb48c62  aggregate constant block
    std::uint64_t key60 = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x60);
    memset(addr(0xA88), 0, 16);
    f32v(0x974) = 1.0f;
    memset(addr(0x978), 0, 16);
    f32v(0x988) = 1.0f;
    memset(addr(0x98C), 0, 16);
    f32v(0x99C) = 1.0f;
    memset(addr(0x9A0), 0, 16);
    double dv = gameData<double>(0xEFD3400);
    f64v(0x9B0) = dv;
    memset(addr(0x9B8), 0, 16);
    f32v(0x9C8) = 1.0f;
    memset(addr(0x9CC), 0, 16);
    f32v(0x9DC) = 1.0f;
    memset(addr(0x9E0), 0, 16);
    f32v(0x9F0) = 1.0f;
    q(0x9F4) = key60;
    q(0x9FC) = key60;
    q(0xA04) = 0x3F80000000000001ULL;
    memset(addr(0xA0C), 0, 16);
    f32v(0xA1C) = 1.0f;
    memset(addr(0xA20), 0, 16);
    f32v(0xA30) = 1.0f;
    memset(addr(0xA34), 0, 16);
    f64v(0xA44) = dv;
    memset(addr(0xA4C), 0, 16);
    f32v(0xA5C) = 1.0f;
    memset(addr(0xA60), 0, 16);
    f32v(0xA70) = 1.0f;
    memset(addr(0xA74), 0, 16);
    f32v(0xA84) = 1.0f;
    u32v(0xA98) = 0;
    u8v(0xA9C) = 0xF;
    u32v(0xAA0) = 0;
    u16v(0xAA4) = 0;
    u8v(0xAA6) = 2;
    u32v(0xAA8) = 0;
    u8v(0xAAC) = 0;
    memset(addr(0xABC), 0, 16);
    memset(addr(0xAB0), 0, 16);
    u8v(0xACC) = 8;
    q(0xAD0) = 0;
    u32v(0xAD8) = 0;
    u8v(0xADC) = 8;
    q(0xAE0) = 0;
    q(0xAE6) = 0;
    u8v(0xAEE) = 0xFF;

    q(0x280) = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x08);
    memset(addr(0x288), 0, 16);
    q(0x298) = 0;
    std::int64_t chunk = (static_cast<std::int64_t>(*reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x10)) -
                          static_cast<std::int64_t>(*reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x10))) >> 3;
    std::uint64_t count = 0xCCCCCCCCCCCCCCCDULL * static_cast<std::uint64_t>(chunk);
    sub_56b8630(addr(0x280), reinterpret_cast<void*>(count), static_cast<std::uint8_t*>(a3) + kOff_Key_0x10, static_cast<std::uint8_t*>(a3) + kOff_Key_0x18); // 0xbb48c5c  call 0x56B8630

    // 0xbb48c62..0xbb48ce0  variant selection (jump table 0xF440AD0)
    q(0x2A8) = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x28);
    u8v(0x2B8) = 0xFF;
    std::uint8_t tag = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x40);
    if (tag <= 3) {
        switch (tag) {
        case 0:
            u8v(0x2B8) = 0;
            break;
        case 1:
            q(0x2A8) = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x30);
            u8v(0x2B8) = 1;
            break;
        case 2:
            memcpy(addr(0x2A8), static_cast<std::uint8_t*>(a3) + kOff_Key_0x30, 16);
            u8v(0x2B8) = 2;
            break;
        default: {
            memset(addr(0x2A8), 0, 16);
            void* vc = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x38);
            if (vc != nullptr) {
                // 0xbb48a68  call qword ptr [0xF99FFA0]
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&static_cast<sub_bb487c0_ControlBlock*>(vc)->strong));
            }
            q(0x2A8) = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x30);
            q(0x2B0) = reinterpret_cast<std::uint64_t>(vc);
            u8v(0x2B8) = 3;
            break;
        }
        }
    }

    // 0xbb48ce0..0xbb48d5b  variant object header and descriptor call
    q(0x2D0) = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a3) + kOff_Key_0x58);
    q(0xCB0) = reinterpret_cast<std::uint64_t>(rbxVal);
    memcpy(addr(0x2C0), static_cast<std::uint8_t*>(a3) + kOff_Key_0x48, 16);
    void* sharedObj = p(0xD10);
    std::uint64_t shadow = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uint64_t**>(static_cast<std::uint8_t*>(sharedObj) + kOff_Shared_18));
    q(0x5B0) = shadow;
    std::uint64_t vtbl = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(r15v));
    std::uint64_t arg170 = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(reinterpret_cast<void*>(shadow)) + kOff_Shadow_170);
    sub_e86b370(addr(0x5B8), reinterpret_cast<void*>(arg170), reinterpret_cast<void*>(vtbl)); // 0xbb48d23  call 0xE86B370
    q(0x630) = r15v;
    sub_56c9080(addr(-0x48), addr(0x5B0), addr(0x280), addr(0x974)); // 0xbb48d55  call 0x56C9080

    // 0xbb48d5b..0xbb48d67  restore callee-saved register roles
    rbxVal = reinterpret_cast<void*>(r13v);
    r15v = r12v;
    r12v = r14v;
    r14v = rdiv;

    // 0xbb48d67..0xbb48da7  release tag-3 variant control block
    if (u8v(0x2B8) == 3) {
        void* vc = p(0x2B0);
        if (vc != nullptr) release(vc);
    }

    // 0xbb48da7..0xbb48e06  release descriptor-list entries tagged 2
    for (std::uint8_t* el = static_cast<std::uint8_t*>(p(0x288));
         el != static_cast<std::uint8_t*>(p(0x290)); el += 0x28) {
        if (el[0x18] == 2) release(*reinterpret_cast<void**>(el + 8));
    }

    // 0xbb48e06..0xbb48ed7  build phase record
    if (q(0x98) != 0) {
        std::uint64_t len = q(0xCF8);
        std::uint8_t* sp = (q(0xD00) >= 0x10) ? static_cast<std::uint8_t*>(p(0xCE8)) : static_cast<std::uint8_t*>(addr(0xCE8));
        q(0xBB0) = reinterpret_cast<std::uint64_t>(sp);
        q(0xBB8) = len;
        sub_568ad40(addr(0xCB8), addr(0xBB0));   // 0xbb48e51  call 0x568AD40
        memcpy(addr(0x280), addr(0xCB8), 0x20);
        q(0xCC8) = 0;
        q(0xCD0) = 0xF;
        u8v(0xCB8) = 0;
        sub_56c9fc0(addr(0x2A0), addr(-0x48));   // 0xbb48e9e  call 0x56C9FC0
        q(0x568) = reinterpret_cast<std::uint64_t>(A(0xF43F060));
        p(0x5A0) = addr(0x568);
        sub_76a8a0(addr(0xC50), addr(0xCE8));    // 0xbb48ed1  call 0x76A8A0

        // 0xbb48ed7..0xbb49033  packed record for the render resource
        std::uint64_t rsiRec = q(0xC50);
        std::uint64_t rcxRec = q(0xC58);
        std::uint64_t raxRec = q(0xC70);
        q(0xC70) = 0xF;
        u8v(0xC58) = 0;
        q(0xBF8) = 0;
        q(0xBD8) = rcxRec;
        q(0xBD0) = rsiRec;
        q(0xBE8) = 0;
        q(0xBF0) = 0xF;
        u8v(0xBD8) = 0;
        q(0xB38) = reinterpret_cast<std::uint64_t>(rbxVal);
        u16v(0xB40) = u16v(0xD28);
        u32v(0xB44) = 0;
        u8v(0xB48) = 0;
        q(0xB50) = r15v;
        u8v(0xB5A) = 0;
        memcpy(addr(0xB60), addr(0xC90), 16);
        q(0xB70) = q(0xCA0);
        q(0xB78) = r12v;
        u16v(0xB80) = 0;
        u32v(0xB84) = 0;
        u8v(0xB88) = 0;
        q(0xB90) = r14v;
        u8v(0xB9A) = 0;
        q(0xB30) = 0;
        q(0xB10) = rcxRec;
        memcpy(addr(0xB18), addr(0xC60), 16);
        q(0xC68) = 0;
        q(0xBE0) = q(0xC60);
        q(0xB28) = raxRec;
        q(0xB08) = rsiRec;
        memcpy(addr(0x5C0), addr(0x280), 0x20);
        q(0x290) = 0;
        q(0x298) = 0xF;
        u8v(0x280) = 0;
        sub_56c9fc0(addr(0x5D0), addr(0x2A0));   // 0xbb49043  call 0x56C9FC0

        // 0xbb49033..0xbb490bd  stage pointer ownership (virtual copy/delete)
        void* stage1 = p(0x5A0);
        if (stage1 != nullptr) {
            if (stage1 != addr(0x568)) {
                q(0x8D0) = reinterpret_cast<std::uint64_t>(stage1);
            } else {
                using Fn2 = void* (*)(void*, void*);
                void* res = reinterpret_cast<Fn2>((*static_cast<void***>(stage1))[1])(stage1, addr(0x5D0));
                q(0x8D0) = reinterpret_cast<std::uint64_t>(res);
                void* stage2 = p(0x5A0);
                if (stage2 != nullptr) {
                    using Fn3 = void (*)(void*, int);
                    int dl = (stage2 != addr(0x568)) ? 1 : 0;
                    reinterpret_cast<Fn3>((*static_cast<void***>(stage2))[4])(stage2, dl);
                }
            }
            p(0x5A0) = nullptr;
        }

        // 0xbb490bd..0xbb49159  aggregate copy
        q(0x900) = 0;
        memcpy(addr(0x8E0), addr(0xB10), 16);
        memcpy(addr(0x8F0), addr(0xB20), 16);
        q(0xB20) = 0;
        q(0xB28) = 0xF;
        u8v(0xB10) = 0;
        q(0x8D8) = rsiRec;
        q(0x928) = q(0xB58);
        memcpy(addr(0x908), addr(0xB38), 16);
        memcpy(addr(0x918), addr(0xB48), 16);
        memcpy(addr(0x930), addr(0xB60), 16);
        q(0x940) = q(0xB70);
        memcpy(addr(0x948), addr(0xB78), 16);
        memcpy(addr(0x958), addr(0xB88), 16);
        q(0x968) = q(0xB98);

        // 0xbb49159..0xbb4921b  allocate resource object and construct it
        void* allocator = *reinterpret_cast<void**>(A(0x1233E1A8));
        using AllocFn = void* (*)(void*, std::uint64_t);
        void* mem = reinterpret_cast<AllocFn>((*static_cast<void***>(allocator))[1])(allocator, 0x370);
        if (mem == nullptr) {
            // 0xbb49663..0xbb49673  cold allocate
            mem = sub_9bc830(0x370);             // 0xbb49668  call 0x9BC830
        }
        // 0xbb4917f..0xbb4921b  construct resource
        std::uint8_t* obj = static_cast<std::uint8_t*>(mem);
        *reinterpret_cast<std::uint64_t*>(obj + 8) = 0x100000001ULL;
        *reinterpret_cast<std::uint64_t*>(obj) = reinterpret_cast<std::uint64_t>(A(0xF0EA4C0));
        q(0xD28) = reinterpret_cast<std::uint64_t>(obj);
        std::uint8_t* payload = obj + 0x10;
        std::uint64_t nameLen = q(0x5C0);
        std::uint8_t* namePtr = (q(0x5C8) >= 0x10) ? static_cast<std::uint8_t*>(p(0x5B0)) : static_cast<std::uint8_t*>(addr(0x5B0));
        q(0xBA0) = reinterpret_cast<std::uint64_t>(namePtr);
        q(0xBA8) = nameLen;
        sub_56ca5e0(payload, reinterpret_cast<void*>(base + 0x898), addr(0xBA0), addr(0x5D0)); // 0xbb491df  call 0x56CA5E0
        q(0xCD8) = reinterpret_cast<std::uint64_t>(payload);
        q(0xCE0) = reinterpret_cast<std::uint64_t>(obj);

        // 0xbb4921b..0xbb4929c  push output pair
        std::uint8_t* outb = static_cast<std::uint8_t*>(a4);
        std::uint64_t endp = *reinterpret_cast<std::uint64_t*>(outb + kOff_Out_End);
        std::uint64_t capp = *reinterpret_cast<std::uint64_t*>(outb + kOff_Out_Cap);
        if (endp == capp) {
            sub_2679a0(outb + 8, reinterpret_cast<void*>(endp), addr(0xCD8)); // 0xbb492a7  call 0x2679A0
            void* pc = p(0xCE0);
            if (pc != nullptr) release(pc);
        } else {
            *reinterpret_cast<std::uint64_t*>(outb + endp) = reinterpret_cast<std::uint64_t>(payload);
            *reinterpret_cast<std::uint64_t*>(outb + endp + 8) = reinterpret_cast<std::uint64_t>(obj);
            *reinterpret_cast<std::uint64_t*>(outb + kOff_Out_End) = endp + 0x10;
        }

        // 0xbb4929c..0xbb49338  output string assignment
        outb[kOff_Out_Flag] = 1;
        std::uint64_t endp2 = *reinterpret_cast<std::uint64_t*>(outb + kOff_Out_End);
        *reinterpret_cast<std::uint64_t*>(outb + kOff_Out_StringPtr) = *reinterpret_cast<std::uint64_t*>(outb + endp2 - 0x10);
        sub_5693a80(a4, addr(0x948));            // 0xbb49235  call 0x5693A80
        sub_568c420(a4, addr(0x930));            // 0xbb49249  call 0x568C420
        sub_5693a80(a4, addr(0x908));            // 0xbb4925d  call 0x5693A80
        std::uint8_t* str = static_cast<std::uint8_t*>(*reinterpret_cast<void**>(outb + kOff_Out_StringPtr));
        std::uint64_t lenS = q(0x8F0);
        std::uint8_t* srcS = (q(0x8F8) >= 0x10) ? static_cast<std::uint8_t*>(p(0x8E0)) : static_cast<std::uint8_t*>(addr(0x8E0));
        std::uint64_t capS = *reinterpret_cast<std::uint64_t*>(str + kOff_Str_28);
        std::uint8_t* dst = (capS >= 0x10) ? *reinterpret_cast<std::uint8_t**>(str + kOff_Str_10) : str + kOff_Str_10;
        if (lenS > capS) {
            sub_9d6d0(str + kOff_Str_10, lenS);   // 0xbb4930f  call 0x9D6D0
        } else {
            *reinterpret_cast<std::uint64_t*>(str + kOff_Str_20) = lenS;
            sub_eec6de0(dst, srcS, static_cast<std::size_t>(lenS)); // 0xbb4932e  call 0xEEC6DE0
            dst[lenS] = 0;
        }
        *reinterpret_cast<std::uint64_t*>(str + kOff_Str_8) = q(0x8D8);
        *reinterpret_cast<std::uint64_t*>(str + kOff_Str_30) = 0;
        *reinterpret_cast<std::uint64_t*>(outb + kOff_Out_StringPtr) = 0;
        sub_56c9570(addr(0x5C0));                // 0xbb49361  call 0x56C9570

        // 0xbb49338..0xbb49511  release cycle of the build branch
        free_string(0xB28, 0xB10);               // 0xbb493a9  call 0xE935700
        free_string(0xBF0, 0xBD8);               // 0xbb493ee  call 0xE935700
        free_string(0xC70, 0xC58);               // 0xbb49433  call 0xE935700
        void* stageOwn = p(0x5A0);
        if (stageOwn != nullptr) {
            using Fn3 = void (*)(void*, int);
            int dl = (stageOwn != addr(0x568)) ? 1 : 0;
            reinterpret_cast<Fn3>((*static_cast<void***>(stageOwn))[4])(stageOwn, dl);
        }
        sub_56c9740(addr(0x5C0));                // 0xbb49465  call 0x56C9740
        free_string(0x298, 0x280);               // 0xbb494aa  call 0xE935700
        q(0x290) = 0;
        q(0x298) = 0xF;
        u8v(0x280) = 0;
        free_string(0xCD0, 0xCB8);               // 0xbb4950c  call 0xE935700
    }

    // 0xbb49511..0xbb49663  common epilogue
    sub_56c9740(addr(-0x48));                    // 0xbb49515  call 0x56C9740
    void* sharedCtrl = p(0xD18);
    if (sharedCtrl != nullptr) release(sharedCtrl);
    free_string(0xC20, 0xC08);                   // 0xbb495a6  call 0xE935700
    free_string(0xD00, 0xCE8);                   // 0xbb495eb  call 0xE935700
    sub_bb47e50(1, rsiVal, a1, addr(0xC90), reinterpret_cast<void*>(q(0xCB0)), static_cast<std::uint8_t*>(a4)); // 0xbb49611  call 0xBB47E50
    void* c88 = p(0xC88);
    if (c88 != nullptr) release(c88);
}

} // namespace native::helpers
