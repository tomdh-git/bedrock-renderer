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
static_assert(offsetof(sub_661a0e0_this, frameData) == 0x48, "layout: this+0x48");
static_assert(offsetof(sub_661a0e0_this, dirtyFlag) == 0x6e8, "layout: this+0x6e8");
static_assert(offsetof(sub_661a0e0_renderContext, vtable) == 0x0, "layout: renderContext+0x0");
static_assert(offsetof(sub_661a0e0_renderContext, resourcePtr) == 0x20, "layout: renderContext+0x20");
static_assert(offsetof(sub_661a0e0_renderContext, contextData) == 0x28, "layout: renderContext+0x28");
static_assert(offsetof(sub_661a0e0_renderContext, flags) == 0x30, "layout: renderContext+0x30");

uintptr_t sub_661a0e0(void* self, std::uint8_t flag) {
    // Pre-declare all variables to avoid C2362 (goto skipping initialization)
    auto* thiz = static_cast<sub_661a0e0_this*>(self);
    sub_661a0e0_renderContext* renderCtx = nullptr;
    std::uint32_t oldFlags = 0;
    std::uint32_t newFlags = 0;
    void* resourcePtr = nullptr;
    std::uint32_t flagsCopy = 0;
    void* contextData = nullptr;
    sub_661a0e0_stackArg stackArg{};
    void* stackArgPtr = nullptr;
    void* frameData = nullptr;
    void* abd50Result = nullptr;
    void* localStackArgAddr = nullptr;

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
    // -> if *u32(*(this+0x28)+0x30) == newValue goto L_0x661a184
    // -> if *u32(*(this+0x28)+0x30) != newValue goto L_0x661a122
    L_0x661a0e0:;
    thiz->dirtyFlag = (flag == 1) ? 1 : 0;

    renderCtx = static_cast<sub_661a0e0_renderContext*>(thiz->renderContext);
    oldFlags = renderCtx->flags;
    newFlags = (oldFlags & 0xFFFFFF7F) | (static_cast<std::uint32_t>(thiz->dirtyFlag) << 7);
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
    // -> if ret@661a14b != 0 goto L_0x661a156
    L_0x661a122:;
    resourcePtr = renderCtx->resourcePtr;
    flagsCopy = renderCtx->flags;
    contextData = renderCtx->contextData;

    stackArg.globalDataPtr = native::gameData<void*>(0xF478950);
    stackArgPtr = &stackArg;

    // RCX for sub_abd50 comes from this->frameData (at offset 0x48)
    frameData = thiz->frameData;
    abd50Result = reinterpret_cast<void*>(sub_abd50(frameData));

    if (abd50Result == nullptr) {
        goto L_0x661a163;
    }

    // 0x661a156..0x661a163: basic block 2
    // 0x661a156  lea rdx,[rbp-0x48]
    // 0x661a15a  mov rcx,rax
    // 0x661a15d  call 0x5F6920
    // 0x661a162  nop
    // -> if fallthrough goto L_0x661a163
    L_0x661a156:;
    sub_5f6920(abd50Result, stackArgPtr);

    // 0x661a163..0x661a16c: basic block 3
    // 0x661a163  mov rcx,[rbp-0x10]
    // 0x661a167  test rcx,rcx
    // 0x661a16a  je short 0x661A184
    // -> if stackArgPtr == 0 goto L_0x661a184
    // -> if stackArgPtr != 0 goto L_0x661a16c
    L_0x661a163:;
    if (stackArgPtr == nullptr) {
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
    // -> if fallthrough goto L_0x661a184
    L_0x661a16c:;
    localStackArgAddr = &stackArg;
    if (stackArgPtr != localStackArgAddr) {
        // stackArgPtr points to a vtable'd object; call vtable slot 4 (offset 0x20)
        // directly with rcx=object, dl=(stackArgPtr != &stackArg)
        void* obj = stackArgPtr;
        void* vtable = *static_cast<void**>(obj);
        void* vfunc = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x20);
        using GuardedVfn = std::uintptr_t(*)(void*, std::uint8_t);
        return reinterpret_cast<GuardedVfn>(vfunc)(obj, stackArgPtr != localStackArgAddr ? 1 : 0);
    }

    // 0x661a184..0x661a18a: basic block 5
    // 0x661a184  add rsp,0x70
    // 0x661a188  pop rbp
    // 0x661a189  ret
    // -> (fall-through / ret / end)
    L_0x661a184:;
    return reinterpret_cast<std::uintptr_t>(renderCtx);
}

} // namespace native::helpers