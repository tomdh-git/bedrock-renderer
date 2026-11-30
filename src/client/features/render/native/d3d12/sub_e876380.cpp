// LIFT 0xe876380 size 0x92 1.26.62.01 BgfxFrameBuilder slot 16
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e876380.h"

static_assert(offsetof(native::d3d12::sub_e876380_state, field_0x08) == 0x08);
static_assert(offsetof(native::d3d12::sub_e876380_state, field_0x18) == 0x18);
static_assert(offsetof(native::d3d12::sub_e876380_state, field_0x20) == 0x20);
static_assert(sizeof(native::d3d12::sub_e876380_state) >= 0x28);

// Boundary callees (class stl / crt per docs/data/native_boundary.tsv)
namespace native::boundary {
    extern "C" void sub_1f5ef50(void* a1, void* a2, void* a3);   // 0x1f5ef50 (stl)
}

// Lift-set callee sub_e935700 (0xe935700, jmp 0x392960): its single definition lives in
// namespace native (see helpers/sub_392960). Its real ABI takes (rcx = pointer, rdx = size).
namespace native {
    void* sub_e935700(void* a0);
}

// Verbatim call instructions from the disassembly of [0xe876380, 0xe876412).
// Targets: 0x1F5EF50 (stl boundary), 0xE935700 (lift-set), qword ptr [0xF9A8C78] (crt).
// 0xe876397  call 0x1F5EF50
// 0xe8763a5  call 0xE935700
// 0xe8763df  call 0xE935700
// 0xe87640b  call qword ptr [0xF9A8C78]

namespace native::d3d12 {

void sub_e876380(void* a0) {
    using State = sub_e876380_state;
    auto* rsi = reinterpret_cast<unsigned char*>(a0);
    // 0xe876380..0xe876397
    // 0xe876388  add rcx,0x20 ; 0xe87638c mov rax,[rsi+0x20] ; 0xe876390 mov r8,[rax+8]
    // 0xe876394  mov rdx,rcx ; 0xe876397 call 0x1F5EF50
    void* node = *reinterpret_cast<void**>(rsi + 0x20);
    void* r8 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(node) + 0x8);
    void* rcx = rsi + 0x20;
    void* rdx = rcx;
    native::boundary::sub_1f5ef50(rcx, rdx, r8);
    // 0xe87639c..0xe8763a5
    // 0xe87639c  mov rcx,[rsi+0x20] ; 0xe8763a0 mov edx,0x50 ; 0xe8763a5 call 0xE935700
    void* rcx2 = *reinterpret_cast<void**>(rsi + 0x20);
    native::sub_e935700(reinterpret_cast<void*>(rcx2));
    // 0xe8763aa..0xe8763b1
    // 0xe8763aa  mov rcx,[rsi+8] ; 0xe8763ae test rcx,rcx ; 0xe8763b1 je 0xE8763F2
    void* rcx3 = *reinterpret_cast<void**>(rsi + 0x8);
    if (rcx3 == nullptr) {
        // 0xe8763f2..0xe8763f7
        return;
    }
    // 0xe8763b3..0xe8763db
    // 0xe8763b3  mov rdx,[rsi+0x18] ; 0xe8763b7 sub rdx,rcx ; 0xe8763ba cmp rdx,0x1000
    // 0xe8763c1  jb 0xE8763DB
    std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rsi + 0x18)) -
                          reinterpret_cast<std::uintptr_t>(rcx3);
    if (diff < 0x1000) {
        // 0xe8763db  add rsi,8 ; 0xe8763df call 0xE935700
        rsi += 0x8;
        native::sub_e935700(rcx3);
        // 0xe8763e4..0xe8763ea  xorps xmm0,xmm0 ; movups [rsi],xmm0 ; mov [rsi+0x10],0
        *reinterpret_cast<std::uint64_t*>(rsi) = 0;
        *reinterpret_cast<std::uint64_t*>(rsi + 0x8) = 0;
        *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = 0;
        // 0xe8763f2..0xe8763f7
        return;
    }
    // 0xe8763c3..0xe8763d2
    // 0xe8763c3  mov rax,[rcx-8] ; 0xe8763c7 add rcx,0xFFFFFFFFFFFFFFF8 ; 0xe8763cb sub rcx,rax
    // 0xe8763ce  cmp rcx,0x20 ; 0xe8763d2 jae 0xE8763F8
    void* rax2 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(rcx3) - 0x8);
    std::uintptr_t rcxv = reinterpret_cast<std::uintptr_t>(reinterpret_cast<unsigned char*>(rcx3) - 0x8) -
                          reinterpret_cast<std::uintptr_t>(rax2);
    if (rcxv >= 0x20) {
        // 0xe8763f8..0xe876411  invalid allocation header: error handler then int3
        // 0xe8763f8  mov qword ptr [rsp+0x20],0 ; 0xe876401..0xe876408 xor ecx/edx/r8d/r9d
        // 0xe87640b  call qword ptr [0xF9A8C78] ; 0xe876411 int3
        native::gameData<ErrorHandlerFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
        __debugbreak();
    }
    // 0xe8763d4..0xe8763d8
    // 0xe8763d4  add rdx,0x27 ; 0xe8763d8 mov rcx,rax
    diff += 0x27;
    void* rcx4 = rax2;
    // 0xe8763db..0xe8763ea
    // 0xe8763db  add rsi,8 ; 0xe8763df call 0xE935700
    rsi += 0x8;
    native::sub_e935700(rcx4);
    // 0xe8763e4..0xe8763ea  xorps xmm0,xmm0 ; movups [rsi],xmm0 ; mov [rsi+0x10],0
    *reinterpret_cast<std::uint64_t*>(rsi) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x8) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = 0;
    // 0xe8763f2..0xe8763f7
}

} // namespace native::d3d12

LIFT_FN(sub_e876380, "sub_e876380", 0xe876380, native::d3d12::sub_e876380, nullptr);