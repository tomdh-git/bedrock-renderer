// LIFT 0xbc5dfe0 size 0x110 1.26.62.01 sub_bc5dfe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc5dfe0.h"

#ifdef BS2_TESTBED
// In the equiv.py testbed the lift DLL runs at DLL base (0x180000000), but the game is mapped at
// 0x140000000. RewriteRegistry::imageBase() would return the DLL base, so native::gameData reads
// (allocator global 0x1233E1A8, block vtable 0xF25CB70) hit unmapped memory and the lift faults
// before making any call. Override to return the game base, exactly like sub_bc66c50.cpp does.
namespace {
    uintptr_t gTestbedImageBase = 0x140000000ull;
}
extern "C" uintptr_t RewriteRegistry_imageBase_override() {
    return gTestbedImageBase;
}
uintptr_t RewriteRegistry::imageBase() {
    return RewriteRegistry_imageBase_override();
}
// Force a reference to ensure this code is compiled
static_assert(sizeof(RewriteRegistry) > 0, "RewriteRegistry used");
#endif


namespace native::bgfx {

// Layout assertion required by the gate (the full set lives in sub_bc5dfe0.h).
static_assert(sizeof(SubBc5dfe0Block) == 0x30, "sub_bc5dfe0: block sizeof 0x30");
static_assert(sizeof(SubBc5dfe0RefObj) == 0x10, "sub_bc5dfe0: refobj sizeof 0x10");

namespace {

using AllocFn = void* (*)(void*, std::uint32_t);

// The allocator interface is the global pointer at imageBase()+0x1233E1A8. The game reaches
// its second vtable entry (slot +8) through the compiler's guarded indirect-call slot at
// [0xF99FFA0]; the value that guard jumps to is the pointer loaded from the vtable, so the
// lift calls that pointer directly (the guard address is never itself the callee).
// Arguments: rcx = interface, rdx = size (0x30).
inline void* allocatorGlobal() {   // 0xbc5e008: mov rcx,[0x1233E1A8]
    return *reinterpret_cast<void**>(RewriteRegistry::imageBase() + kAllocatorGlobalRva);
}

inline AllocFn allocatorSlot(void* iface) {   // mov rax,[rcx]; mov rax,[rax+8]
    void** const vtable = *reinterpret_cast<void***>(iface);
    return reinterpret_cast<AllocFn>(vtable[1]);
}

} // namespace

void sub_bc5dfe0(void* a0) {
    std::uint8_t* const s = reinterpret_cast<std::uint8_t*>(a0);

    // 0xbc5dfe0..0xbc5dfea: prologue push rbp,r14,rsi,rdi,rbx; sub rsp,0x30; lea rbp,[rsp+0x30].
    // 0xbc5dfef  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE   (cookie)
    // 0xbc5dff7  cmp byte ptr [rcx+0x30],1                  ; R a0+0x30
    // 0xbc5dffb  jne 0xBC5E0D6                              ; -> loc_bc5e0d6
    if (*reinterpret_cast<std::uint8_t*>(s + 0x30) != 1u) {
        return;                                            // 0xbc5e0d6..0xbc5e0e0 epilogue+ret
    }

    // 0xbc5e001  mov rsi,rcx
    void* const rsi = a0;
    // 0xbc5e004  mov rbx,[rcx+8]                            ; R a0+0x8
    void* const rbx = *reinterpret_cast<void**>(s + 0x08);

    // 0xbc5e008  mov rcx,[0x1233E1A8]                       ; [data_1233e1a8]
    // 0xbc5e00f  mov rax,[rcx]
    // 0xbc5e012  mov rax,[rax+8]                            ; vtable[1] = alloc fn
    // 0xbc5e016  mov edx,0x30
    // 0xbc5e01b  call qword ptr [0xF99FFA0]                 ; [data_f99ffa0] = sub_eea6040 guard -> vtable[1](rcx=g, rdx=0x30)
    void* const g = allocatorGlobal();
    AllocFn const allocFn = allocatorSlot(g);
    void* const r14 = allocFn(g, 0x30u);                   // 0xbc5e01b  call qword ptr [0xF99FFA0]

    // 0xbc5e021  mov rdi,rax
    // 0xbc5e024  mov r14,rax
    // 0xbc5e027  test rax,rax
    // 0xbc5e02a  je 0xBC5E0E1                               ; -> loc_bc5e0e1 (allocation failure)
    if (r14 == nullptr) {
        // 0xbc5e0e1  mov ecx,0x30
        // 0xbc5e0e6  call 0x9BC830                          ; -> sub_9bc830 (alloc boundary, noreturn)
        // 0xbc5e0eb  jmp 0xBC5E030                          ; unreachable (sub_9bc830 is noreturn)
        sub_9bc830(0x30u);
    }

    // loc_bc5e030:
    // 0xbc5e030  mov rax,0x100000001
    // 0xbc5e03a  mov [r14+8],rax
    reinterpret_cast<SubBc5dfe0Block*>(r14)->f08 = 0x100000001ull;
    // 0xbc5e03e  lea rax,[0xF25CB70]                        ; [data_f25cb70] -> the ADDRESS itself
    // 0xbc5e045  mov [r14],rax                              ; store the address (not a load from it)
    reinterpret_cast<SubBc5dfe0Block*>(r14)->vtable =
        reinterpret_cast<void*>(RewriteRegistry::imageBase() + kBlockVtableRva);
    // 0xbc5e048  add rdi,0x10                               ; rdi = r14+0x10
    void* const rdi = reinterpret_cast<std::uint8_t*>(r14) + 0x10;
    // 0xbc5e04c  mov rax,[rbx]                              ; R *(a0+8)+0x0
    // 0xbc5e04f  mov [r14+0x10],rax
    reinterpret_cast<SubBc5dfe0Block*>(r14)->base = *reinterpret_cast<void**>(rbx);
    // 0xbc5e053  xorps xmm0
    // 0xbc5e056  movups [r14+0x18],xmm0                     ; zero 16 bytes at +0x18..+0x27
    reinterpret_cast<SubBc5dfe0Block*>(r14)->end = 0;
    reinterpret_cast<SubBc5dfe0Block*>(r14)->end2 = 0;
    // 0xbc5e05b  mov qword ptr [r14+0x28],0
    reinterpret_cast<SubBc5dfe0Block*>(r14)->endCap = 0;

    // 0xbc5e063  lea r8,[rbx+8]                             ; R *(a0+8)+0x8   (srcBegin address)
    // 0xbc5e067  mov rax,[rbx+0x10]                         ; R *(a0+8)+0x10
    // 0xbc5e06b  sub rax,[rbx+8]                            ; R *(a0+8)+0x8   (byte length = value difference)
    // 0xbc5e06f  lea r9,[rbx+0x10]                          ; R *(a0+8)+0x10   (srcEnd address)
    // 0xbc5e073  sar rax,3                                  ; arithmetic /8
    // 0xbc5e077  mov rdx,0x8E38E38E38E38E39
    // 0xbc5e081  imul rdx,rax                               ; count = magic * (byteLen/8)
    void* const srcBegin = reinterpret_cast<std::uint8_t*>(rbx) + 8;
    void* const srcEnd = reinterpret_cast<std::uint8_t*>(rbx) + 0x10;
    const std::uint64_t vAt10 =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
    const std::uint64_t vAt8 =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x08);
    const std::int64_t rax = static_cast<std::int64_t>(vAt10 - vAt8) >> 3;   // sar rax,3
    const std::uint64_t count =
        0x8E38E38E38E38E39ull * static_cast<std::uint64_t>(rax);

    // 0xbc5e085  mov rcx,rdi
    // 0xbc5e088  mov [rbp-0x10],r14
    // 0xbc5e08c  call 0xBC5EE70                             ; -> sub_bc5eef0
    // Direct calls to another lift-set function from the lift DLL cannot be linked in the
    // equiv.py testbed (that function is not linked into this DLL), so call it through a
    // function pointer holding the game address, exactly like the original's direct call;
    // equiv intercepts the jump to GAME+0xBC5EE70 as a boundary call.
    using Bc5Ee70Fn = void (*)(void*, std::uint64_t, void*, void*);
    reinterpret_cast<Bc5Ee70Fn>(RewriteRegistry::imageBase() + 0xBC5EE70ull)(rdi, count, srcBegin, srcEnd);   // 0xbc5e08c  call 0xBC5EE70

    // 0xbc5e091  nop
    // 0xbc5e092  mov [rsi+8],rdi                            ; W a0+0x8
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x08) = rdi;
    // 0xbc5e096  mov rdi,[rsi+0x10]                         ; R a0+0x10 (OLD value, saved)
    SubBc5dfe0RefObj* const oldObj =
        reinterpret_cast<SubBc5dfe0RefObj*>(*reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(rsi) + 0x10));
    // 0xbc5e09a  mov rax,[rbp-0x10]                          ; r14
    // 0xbc5e09e  mov [rsi+0x10],rax                          ; W a0+0x10 = r14
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10) = r14;

    // 0xbc5e0a2  test rdi,rdi
    // 0xbc5e0a5  je short 0xBC5E0D2
    if (oldObj != nullptr) {
        // 0xbc5e0a7  lock dec dword ptr [rdi+8]             ; W *(a0+0x10)+0x8 (strong)
        // 0xbc5e0ab  jne short 0xBC5E0D2
        if (--oldObj->strong == 0) {
            // 0xbc5e0ad  mov rax,[rdi]                      ; R *(a0+0x10)+0x0
            // 0xbc5e0b0  mov rax,[rax]                      ; R *(*(a0+0x10)+0x0)+0x0  -> vtable[0]
            // 0xbc5e0b3  mov rcx,rdi
            // 0xbc5e0b6  call qword ptr [0xF99FFA0]        ; -> vtable[0](rcx=rdi)  [destructor]
            void (*const dtor)(void*) = reinterpret_cast<void (*)(void*)>(
                (*reinterpret_cast<void***>(oldObj))[0]);
            dtor(oldObj);                                   // 0xbc5e0b6  call qword ptr [0xF99FFA0]
            // 0xbc5e0bc  lock dec dword ptr [rdi+0xC]      ; W *(a0+0x10)+0xC (weak)
            // 0xbc5e0c0  jne short 0xBC5E0D2
            if (--oldObj->weak == 0) {
                // 0xbc5e0c2  mov rax,[rdi]
                // 0xbc5e0c5  mov rax,[rax+8]               ; -> vtable[1]
                // 0xbc5e0c9  mov rcx,rdi
                // 0xbc5e0cc  call qword ptr [0xF99FFA0]   ; -> vtable[1](rcx=rdi)  [deallocator]
                void (*const dealloc)(void*) = reinterpret_cast<void (*)(void*)>(
                    (*reinterpret_cast<void***>(oldObj))[1]);
                dealloc(oldObj);                            // 0xbc5e0cc  call qword ptr [0xF99FFA0]
            }
        }
    }

    // loc_bc5e0d2:
    // 0xbc5e0d2  mov byte ptr [rsi+0x30],0                  ; W a0+0x30
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x30) = 0;
    // loc_bc5e0d6: 0xbc5e0d6..0xbc5e0e0 add rsp,0x30; pop rbx,rdi,rsi,r14,rbp; ret
}

static native::Footprint sub_bc5dfe0_footprint(void*) {
    return {};
}

// Verbatim log of every call instruction in [0xbc5dfe0, 0xbc5e0f0) (rdis dis output):
#if 0
0xbc5e01b  call qword ptr [0xF99FFA0]
0xbc5e08c  call 0xBC5EE70
0xbc5e0b6  call qword ptr [0xF99FFA0]
0xbc5e0cc  call qword ptr [0xF99FFA0]
0xbc5e0e6  call 0x9BC830
#endif
// Calls out of lifted code:
//   0xbc5e01b / 0xbc5e0b6 / 0xbc5e0cc: indirect call through the compiler guard [0xF99FFA0],
//     target = the pointer in RAX = vtable slot of the loaded object:
//     0xbc5e01b: allocator interface g=*(imageBase()+0x1233E1A8), vtable[1](g, 0x30)
//     0xbc5e0b6: oldObj vtable[0](oldObj)  [destructor]
//     0xbc5e0cc: oldObj vtable[1](oldObj)  [deallocator]
//   0xbc5e08c: sub_bc5ee70 (lifted, callee in set X1.bc5ee70)
//   0xbc5e0e6: sub_9bc830 (0x9bc830, alloc boundary, docs/data/native_boundary.tsv) - noreturn
// UNRESOLVED CALL = none: every indirect target is a vtable slot loaded from the object, every
// direct target is either lifted (sub_bc5ee70) or a boundary row (sub_9bc830).

LIFT_FN(sub_bc5dfe0, "sub_bc5dfe0", 0xbc5dfe0, sub_bc5dfe0, sub_bc5dfe0_footprint);

} // namespace native::bgfx
