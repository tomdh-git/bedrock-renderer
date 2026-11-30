// LIFT 0xbb93890 size 0x128 1.26.62.01 sub_bb93890
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb93890.h"
#include "client/features/render/native/helpers/sub_5698290.h"


namespace native {

// sub_eec6d80 (0xeec6d80) tails through data slot 0xF9A8A18 to VCRUNTIME
// _CxxThrowException, forwarding the incoming x64 arguments unchanged; never returns.
// a0 = exception object, a1 = throw info, a2/a3 forwarded and unread by the target.
void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);

} // namespace native

namespace native::helpers {

// sub_5698290's real register convention places the state in RCX and the value
// object in R8 (the 3rd register argument); RDX holds state but is unread by the
// callee. The lifted header declares a 2-parameter signature, so the value object
// is delivered through a 3-argument function-pointer type so R8 receives it.
using Sub5698290Fn = uintptr_t (*)(void*, void*, void*);
static Sub5698290Fn callSub5698290 = reinterpret_cast<Sub5698290Fn>(&sub_5698290);

// Layout assertions for the state structs (offsets proven from the instruction operands).
static_assert(offsetof(sub_bb93890_rcx, f0) == 0x0, "sub_0xbb93890 rcx+0x0 field");
static_assert(offsetof(sub_bb93890_rcx, f8) == 0x8, "sub_0xbb93890 rcx+0x8 field");
static_assert(offsetof(sub_bb93890_rsp, f20) == 0x20, "sub_0xbb93890 rsp+0x20 field");
static_assert(offsetof(sub_bb93890_rsp, f22) == 0x22, "sub_0xbb93890 rsp+0x22 field");
static_assert(offsetof(sub_bb93890_rsp, f24) == 0x24, "sub_0xbb93890 rsp+0x24 field");
static_assert(offsetof(sub_bb93890_rsp, f28) == 0x28, "sub_0xbb93890 rsp+0x28 field");
static_assert(offsetof(sub_bb93890_rsp, f38) == 0x38, "sub_0xbb93890 rsp+0x38 field");
static_assert(offsetof(sub_bb93890_rsp, f3c) == 0x3c, "sub_0xbb93890 rsp+0x3c field");
static_assert(offsetof(sub_bb93890_rsp, f3e) == 0x3e, "sub_0xbb93890 rsp+0x3e field");
static_assert(offsetof(sub_bb93890_rsp, f40) == 0x40, "sub_0xbb93890 rsp+0x40 field");
static_assert(offsetof(sub_bb93890_rsp, f44) == 0x44, "sub_0xbb93890 rsp+0x44 field");
static_assert(offsetof(sub_bb93890_rsp, f4c) == 0x4c, "sub_0xbb93890 rsp+0x4c field");
static_assert(offsetof(sub_bb93890_rsp, f54) == 0x54, "sub_0xbb93890 rsp+0x54 field");
static_assert(offsetof(sub_bb93890_rsp, f58) == 0x58, "sub_0xbb93890 rsp+0x58 field");
static_assert(offsetof(sub_bb93890_rsp, fa0) == 0xa0, "sub_0xbb93890 rsp+0xa0 field");

// sub_e951550 is the CRT stack-cookie failure handler, reached with the recovered
// cookie in RCX.
native::Boundary<void, std::uintptr_t> gsFailure("sub_e951550");

uintptr_t sub_bb93890(void* self, void* state, std::uint32_t valueParam, std::uint32_t limitParam, std::uint32_t stackArg) {
    auto* out = static_cast<sub_bb93890_rcx*>(self);
    std::uint8_t frame[0xA4]{};  // mirrors [rsp..rsp+0x60] plus home area to 0xa4

    // Locals declared before any goto so control flow never skips an initialization.
    std::uint32_t stackArgValue = 0;
    uintptr_t buf1 = 0;
    uintptr_t buf2 = 0;

    const std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    *reinterpret_cast<std::uintptr_t*>(&frame[0x58]) = cookie ^ reinterpret_cast<std::uintptr_t>(frame);

    // 0xbb93890..0xbb938cf: basic block 0
    // 0xbb93897  mov rax,[0x1230A0C0]
    // 0xbb9389e  xor rax,rsp
    // 0xbb938a1  mov [rsp+0x58],rax            (cookie, stored above)
    // 0xbb938a6  mov dword ptr [rsp+0x48],0
    // 0xbb938ae  mov byte ptr [rsp+0x4C],0
    // 0xbb938b3  mov word ptr [rsp+0x44],0
    // 0xbb938ba  mov dword ptr [rsp+0x50],1
    // 0xbb938c2  cmp r9d,0x10000
    // 0xbb938c9  jae 0xBB93985                 -> if u32(limitParam) >=u 0x10000 goto L_0xbb93985
    *reinterpret_cast<std::uint32_t*>(&frame[0x48]) = 0;
    *reinterpret_cast<std::uint8_t*>(&frame[0x4C]) = 0;
    *reinterpret_cast<std::uint16_t*>(&frame[0x44]) = 0;
    *reinterpret_cast<std::uint32_t*>(&frame[0x50]) = 1;

    if (limitParam >= 0x10000u) {
        goto L_0xbb93985;
    }

    // 0xbb938cf..0xbb938e7: basic block 1
    // 0xbb938cf  mov eax,[rsp+0xA0]
    // 0xbb938d6  mov [rsp+0x3C],r9w
    // 0xbb938dc  cmp eax,0x10000
    // 0xbb938e1  jae 0xBB93985                 -> if u32(stackArg) >=u 0x10000 goto L_0xbb93985
    stackArgValue = stackArg;                  // [rsp+0xA0]
    *reinterpret_cast<std::uint16_t*>(&frame[0x3C]) = static_cast<std::uint16_t>(limitParam);

    if (stackArgValue >= 0x10000u) {
        goto L_0xbb93985;
    }

    // 0xbb938e7..0xbb9397a: basic block 2
    // 0xbb938e7  mov rsi,rcx
    // 0xbb938ea  mov [rsp+0x3E],ax
    // 0xbb938ef  mov [rsp+0x40],r8d
    // 0xbb938f4  mov dword ptr [rsp+0x54],3
    // 0xbb938fc  movzx eax,word ptr [rsp+0x3C]
    // 0xbb93901  mov [rsp+0x20],ax
    // 0xbb93906  movzx eax,word ptr [rsp+0x3E]
    // 0xbb9390b  mov [rsp+0x22],ax
    // 0xbb93910  mov eax,[rsp+0x40]
    // 0xbb93914  mov [rsp+0x24],eax
    // 0xbb93918  mov rax,[rsp+0x44]
    // 0xbb9391d  mov [rsp+0x28],rax
    // 0xbb93922  mov rax,[rsp+0x4C]
    // 0xbb93927  mov [rsp+0x30],rax
    // 0xbb9392c  mov dword ptr [rsp+0x24],0x2D
    // 0xbb93934  mov dword ptr [rsp+0x38],3
    // 0xbb9393c  lea r8,[rsp+0x20]
    // 0xbb93941  mov rcx,rdx
    // 0xbb93944  mov rdi,rdx
    // 0xbb93947  call 0x5698290
    // 0xbb9394c  mov rbx,rax
    // 0xbb9394f  lea r8,[rsp+0x3C]
    // 0xbb93954  mov rcx,rdi
    // 0xbb93957  mov rdx,rdi
    // 0xbb9395a  call 0x5698290
    // 0xbb9395f  mov [rsi],rax
    // 0xbb93962  mov [rsi+8],rbx
    *reinterpret_cast<std::uint16_t*>(&frame[0x3E]) = static_cast<std::uint16_t>(limitParam);
    *reinterpret_cast<std::uint32_t*>(&frame[0x40]) = valueParam;
    *reinterpret_cast<std::uint32_t*>(&frame[0x54]) = 3;
    *reinterpret_cast<std::uint16_t*>(&frame[0x20]) = static_cast<std::uint16_t>(limitParam);  // [rsp+0x3C] -> [rsp+0x20]
    *reinterpret_cast<std::uint16_t*>(&frame[0x22]) = static_cast<std::uint16_t>(limitParam);  // [rsp+0x3E] -> [rsp+0x22]
    *reinterpret_cast<std::uint32_t*>(&frame[0x24]) = valueParam;                              // [rsp+0x40] -> [rsp+0x24]
    *reinterpret_cast<std::uint64_t*>(&frame[0x28]) = *reinterpret_cast<std::uint64_t*>(&frame[0x44]);  // [rsp+0x44] -> [rsp+0x28]
    *reinterpret_cast<std::uint64_t*>(&frame[0x30]) = *reinterpret_cast<std::uint64_t*>(&frame[0x4C]);  // [rsp+0x4C] -> [rsp+0x30]
    *reinterpret_cast<std::uint32_t*>(&frame[0x24]) = 0x2Du;
    *reinterpret_cast<std::uint32_t*>(&frame[0x38]) = 3;

    buf1 = callSub5698290(state, state, &frame[0x20]);  // rcx=state, rdx=state, r8=&frame[0x20]
    buf2 = callSub5698290(state, state, &frame[0x3C]);  // rcx=state, rdx=state, r8=&frame[0x3C]

    out->f0 = buf2;   // [rsi]  = second sub_5698290 result
    out->f8 = buf1;   // [rsi+8] = first sub_5698290 result

    // 0xbb93966  mov rax,[rsp+0x58]
    // 0xbb9396b  xor rax,rsp
    // 0xbb9396e  mov rcx,[0x1230A0C0]
    // 0xbb93975  cmp rcx,rax
    // 0xbb93978  jne short 0xBB939AA           -> if gameData(0x1230A0C0) != cookie goto L_0xbb939aa
    if (native::gameData<std::uintptr_t>(0x1230A0C0) != cookie) {
        gsFailure(cookie);
        __assume(false);
    }

    // 0xbb9397a..0xbb93985: basic block 3
    // 0xbb9397a  mov rax,rsi
    // 0xbb9397d  add rsp,0x60
    // 0xbb93981  pop rbx
    // 0xbb93982  pop rdi
    // 0xbb93983  pop rsi
    // 0xbb93984  ret
    return reinterpret_cast<uintptr_t>(self);

L_0xbb93985:
    // 0xbb93985..0xbb939aa: basic block 4 (exception path, sub_eec6d80 never returns)
    // 0xbb93985  xorps xmm0,xmm0
    // 0xbb93988  movups [rsp+0x28],xmm0
    // 0xbb9398d  lea rax,[0xF08E738]            imageBase() + 0xF08E738
    // 0xbb93994  mov [rsp+0x20],rax
    // 0xbb93999  lea rdx,[0xFB3B080]            imageBase() + 0xFB3B080
    // 0xbb939a0  lea rcx,[rsp+0x20]
    // 0xbb939a5  call 0xEEC6D80
    *reinterpret_cast<std::uint64_t*>(&frame[0x28]) = 0;
    *reinterpret_cast<std::uint64_t*>(&frame[0x30]) = 0;
    *reinterpret_cast<void**>(&frame[0x20]) = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    native::sub_eec6d80(&frame[0x20], native::imageBase() + 0xFB3B080, valueParam, limitParam);
    __assume(false);
}

LIFT_FN(sub_bb93890, "sub_bb93890", 0xbb93890, sub_bb93890, nullptr);

} // namespace native::helpers
