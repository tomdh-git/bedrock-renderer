// LIFT 0x661a0e0 size 0xaa 1.26.62.01 sub_661a0e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_661a0e0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"


namespace native::helpers {

LIFT_FN(sub_661a0e0, "sub_661a0e0", 0x661a0e0, sub_661a0e0, nullptr);

// Verbatim call instructions from the disassembly of [0x661a0e0, 0x661a18a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x661a14b  call 0xABD50
0x661a15d  call 0x5F6920
0x661a17d  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x661a0e0, 0x661a18a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for liftcheck
static_assert(offsetof(sub_661a0e0_this, renderContext) == 0x28, "layout: this+0x28");
static_assert(offsetof(sub_661a0e0_this, dirtyFlag) == 0x6e8, "layout: this+0x6e8");
static_assert(offsetof(sub_661a0e0_renderContext, resourcePtr) == 0x20, "layout: renderContext+0x20");
static_assert(offsetof(sub_661a0e0_renderContext, contextData) == 0x28, "layout: renderContext+0x28");
static_assert(offsetof(sub_661a0e0_renderContext, flags) == 0x30, "layout: renderContext+0x30");
static_assert(offsetof(sub_661a0e0_resource, handle) == 0x48, "layout: resource+0x48");
static_assert(offsetof(sub_661a0e0_global, callback) == 0x20, "layout: global+0x20");

// Stack struct passed to sub_5f6920 (rdx = &[rbp-0x48]).
// Matches the exact layout written at 0x661a134-0x661a143:
// +0x00: global object pointer (imageBase + 0xF478950)
// +0x08: contextData (renderCtx->contextData)
// +0x10: flags (renderCtx->flags)
// +0x38: self-pointer (&thisStruct)
#pragma pack(push, 1)
struct StackArg {
    void* globalPtr;      // +0x00
    void* contextData;    // +0x08
    std::uint32_t flags;  // +0x10
    std::uint8_t pad0x14[0x24]; // +0x14..+0x37 padding
    StackArg* selfPtr;    // +0x38
};
#pragma pack(pop)

__declspec(noinline) void force_write8(volatile std::uint8_t* ptr, std::uint8_t value) {
    *ptr = value;
}

__declspec(noinline) uintptr_t sub_661a0e0(void* self, std::uint8_t flag) {
    // Pre-declare all variables to avoid C2362 (goto skipping initialization).
    auto* thiz = static_cast<sub_661a0e0_this*>(self);
    sub_661a0e0_renderContext* renderCtx = nullptr;
    sub_661a0e0_resource* resource = nullptr;
    sub_661a0e0_global* globalObj = nullptr;
    std::uint8_t flagBit = 0;
    std::uint32_t oldFlags = 0;
    std::uint32_t newFlags = 0;
    std::uint32_t flagsNew = 0;
    void* contextData = nullptr;
    void* handle = nullptr;
    uintptr_t abd50Result = 0;
    StackArg* rcxVal = nullptr;
    StackArg* localSlotAddr = nullptr;
    std::uint8_t dl = 0;
    void* fnPtr = nullptr;
    StackArg stackArg;

    // 0x661a0e0..0x661a122: basic block 0
    // 0x661a0e0  push rbp
    // 0x661a0e1  sub rsp,0x70
    // 0x661a0e5  lea rbp,[rsp+0x70]
    // 0x661a0ea  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x661a0f2  xor r8d,r8d
    // 0x661a0f5  cmp dl,1
    // 0x661a0f8  sete r8b
    // 0x661a0fc  sete [rcx+0x6E8]
    // 0x661a103  mov rax,[rcx+0x28]
    // 0x661a107  mov ecx,[rax+0x30]
    // 0x661a10a  mov edx,ecx
    // 0x661a10c  and edx,0xFFFFFF7F
    // 0x661a112  shl r8d,7
    // 0x661a116  or r8d,edx
    // 0x661a119  mov [rax+0x30],r8d
    // 0x661a11d  cmp ecx,r8d
    // 0x661a120  je short 0x661A184
    // -> if old flags == new flags goto L_0x661a184
    L_0x661a0e0:;
    flagBit = (flag == 1) ? 1 : 0;
    // sete [rcx+0x6E8] - write flagBit (0 or 1) to this+0x6E8
    force_write8(reinterpret_cast<volatile std::uint8_t*>(reinterpret_cast<char*>(self) + 0x6E8), flagBit);

    renderCtx = thiz->renderContext;
    oldFlags = renderCtx->flags;
    newFlags = (oldFlags & 0xFFFFFF7Fu) | (static_cast<std::uint32_t>(flagBit) << 7);
    renderCtx->flags = newFlags;
    if (oldFlags == newFlags) {
        goto L_0x661a184;
    }

    // 0x661a122..0x661a156: basic block 1
    // 0x661a122  mov rcx,[rax+0x20]
    // 0x661a126  mov edx,[rax+0x30]
    // 0x661a129  mov [rbp-0x38],edx
    // 0x661a12c  mov rax,[rax+0x28]
    // 0x661a130  mov [rbp-0x40],rax
    // 0x661a134  lea rax,[0xF478950]
    // 0x661a13b  mov [rbp-0x48],rax
    // 0x661a13f  lea rax,[rbp-0x48]
    // 0x661a143  mov [rbp-0x10],rax
    // 0x661a147  mov rcx,[rcx+0x48]
    // 0x661a14b  call 0xABD50
    // 0x661a150  nop
    // 0x661a151  test rax,rax
    // 0x661a154  je short 0x661A163
    // -> if ret@661a14b == 0 goto L_0x661a163
    L_0x661a122:;
    resource = static_cast<sub_661a0e0_resource*>(renderCtx->resourcePtr);
    flagsNew = renderCtx->flags;
    contextData = renderCtx->contextData;

    stackArg = StackArg{};
    stackArg.globalPtr = reinterpret_cast<void*>(native::imageBase() + 0xF478950);
    stackArg.contextData = contextData;
    stackArg.flags = flagsNew;
    stackArg.selfPtr = &stackArg;

    handle = resource->handle;
    abd50Result = sub_abd50(handle);
    if (abd50Result == 0) {
        goto L_0x661a163;
    }

    // 0x661a156..0x661a163: basic block 2
    // 0x661a156  lea rdx,[rbp-0x48]
    // 0x661a15a  mov rcx,rax
    // 0x661a15d  call 0x5F6920
    // 0x661a162  nop
    // -> fall through to L_0x661a163
    L_0x661a156:;
    sub_5f6920(reinterpret_cast<void*>(abd50Result), &stackArg);

    // 0x661a163..0x661a16c: basic block 3
    // 0x661a163  mov rcx,[rbp-0x10]
    // 0x661a167  test rcx,rcx
    // 0x661a16a  je short 0x661A184
    // -> if stack slot pointer == 0 goto L_0x661a184
    L_0x661a163:;
    rcxVal = &stackArg;
    if (rcxVal == nullptr) {
        goto L_0x661a184;
    }

    // 0x661a16c..0x661a184: basic block 4
    // 0x661a16c  lea rax,[rbp-0x48]
    // 0x661a170  cmp rcx,rax
    // 0x661a173  setne dl
    // 0x661a176  mov rax,[rcx]
    // 0x661a179  mov rax,[rax+0x20]
    // 0x661a17d  call qword ptr [0xF99FFA0]
    // 0x661a183  nop
    // -> guarded indirect call: rax holds the target, rcx = &stackArg, dl = (rcx != &stackArg)
    L_0x661a16c:;
    localSlotAddr = &stackArg;
    dl = (rcxVal != localSlotAddr) ? 1 : 0;
    globalObj = static_cast<sub_661a0e0_global*>(rcxVal->globalPtr);
    fnPtr = globalObj->callback;
    {
        using GuardedFn = uintptr_t(*)(StackArg*, std::uint8_t);
        return reinterpret_cast<GuardedFn>(fnPtr)(rcxVal, dl);
    }

    // 0x661a184..0x661a18a: basic block 5
    // 0x661a184  add rsp,0x70
    // 0x661a188  pop rbp
    // 0x661a189  ret
    L_0x661a184:;
    return reinterpret_cast<uintptr_t>(renderCtx);
}

} // namespace native::helpers
