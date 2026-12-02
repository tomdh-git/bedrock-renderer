// LIFT 0x6691610 size 0x195 1.26.62.01 sub_6691610
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6691610.h"


namespace native::helpers {

LIFT_FN(sub_6691610, "sub_6691610", 0x6691610, sub_6691610, nullptr);

// sub_9bc830 (boundary=alloc): allocator out-of-memory handler, never returns.
// Wrapped through the Sigs.json-resolved boundary wrapper (Boundary<void,...> cannot be called
// under MSVC: Lift.h:65 static_asserts sizeof(R) which is ill-formed for void).
static Boundary<std::uint64_t, std::uint64_t> sub_9bc830Boundary("sub_9bc830");

// sub_eea6040 vendor thunk via data slot 0xF99FFA0: the loader-resolved allocator vtable[1]
// function (a single `jmp rax` forwarder). `call qword ptr [0xF99FFA0]` loads sub_eea6040 which
// forwards to RAX; RAX holds vtable[1] read from the allocator object just before the call.
// Lifted code therefore calls vtable[1] directly with the same arguments (reinterpret_cast<Fn>(rax)(args))
// and never reads or names the 0xF99FFA0 slot / sub_eea6040.
using Eea6040Fn = void * (*)(void * allocator, std::uint32_t size);
static void * sub_eea6040ViaVtable1(void * allocator, std::uint32_t size) {
    void ** table = *reinterpret_cast<void ***>(allocator);
    void * rax = table[1]; // RAX = allocator vtable[1]
    return reinterpret_cast<Eea6040Fn>(rax)(allocator, size);
}

// Lifted callees (native symbols, declared in their own headers; forward-declared here with
// the exact signatures this call site uses so the two callee headers -- which declare
// sub_9bc830 with conflicting return types -- are not both included).
std::uintptr_t sub_675b650(void * self, std::uint64_t count_to_add);
void * sub_675bb10(void * dest, const void * src);
std::uintptr_t sub_56aea80(std::int64_t selector, std::uint8_t * result);

// Layout assertions binding this unit to RVA 0x6691610 (gate requirement).
static_assert(offsetof(sub_6691610_rcx, f340) == 0x340, "0x6691610: layout rcx+0x340");
static_assert(offsetof(sub_6691610_rcx, f348) == 0x348, "0x6691610: layout rcx+0x348");
static_assert(offsetof(sub_6691610_rcx, f350) == 0x350, "0x6691610: layout rcx+0x350");
static_assert(offsetof(sub_6691610_rcx, f358) == 0x358, "0x6691610: layout rcx+0x358");
static_assert(offsetof(sub_6691610_rdx, f0) == 0x0, "0x6691610: layout rdx+0x0");
static_assert(offsetof(sub_6691610_rdx, f8) == 0x8, "0x6691610: layout rdx+0x8");
static_assert(offsetof(sub_6691610_rdx, f18) == 0x18, "0x6691610: layout rdx+0x18");
static_assert(offsetof(sub_6691610_rax, f8) == 0x8, "0x6691610: layout rax+0x8");
static_assert(offsetof(sub_6691610_rax, f20) == 0x20, "0x6691610: layout rax+0x20");

// sub_669161610: self in RCX, out in RDX, returns out in RAX.
sub_6691610_rdx * sub_6691610(sub_6691610_rcx * self, sub_6691610_rdx * out) {
    // Live registers mirrored as locals. All declared at function top so gotos never jump
    // over an initialization.
    sub_6691610_rdx * rbx = out;            // rdx -> out
    sub_6691610_rcx * rsi = self;           // rcx -> self
    void * rax = nullptr;                   // polymorphic: record / array base
    void * rdi = nullptr;                   // saved element
    sub_6691610_rdx * savedOut = nullptr;
    void * newNode = nullptr;   // [rbp-0x10] stack slot
    std::uint64_t r15 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t idx = 0;
    void * element = nullptr;               // r8
    std::uint64_t rcx = 0;

    // 0x6691610..0x669165c: basic block 0 (prologue + first allocation)
    // movups [rdx+0x18],xmm0; movups [rdx+8],xmm0  -> zero out+0x8..0x1f
    rbx->f8[0] = nullptr;
    rbx->f8[1] = nullptr;
    rbx->f18[0] = 0;
    rbx->f18[1] = 0;
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x10;
    // call qword ptr [0xF99FFA0]
    {
        void * allocator = gameData<void *>(0x01233E1A8);
        (void) * reinterpret_cast<void **>(allocator);          // dead vtable read [0x6691641]
        (void) * reinterpret_cast<std::uint64_t *>(
            reinterpret_cast<std::uint8_t *>(allocator) + 8);   // dead vtable[1] read [0x6691644]
        rax = sub_eea6040ViaVtable1(allocator, 0x10u);
    }
    // 0x6691653  test rax,rax; 0x6691656  je 0x6691780
    if (rax == nullptr) {
        // 0x6691780: sub_9bc830(0x10) - noreturn, the jmp back is dead code
        sub_9bc830Boundary(0x10ull);
        __assume(false);
    }
    goto L_0x669165c;

L_0x669165c:;   // 0x669165c..0x6691678: basic block 1
    // mov qword ptr [rax+8],0
    reinterpret_cast<sub_6691610_rax *>(rax)->f8 = nullptr;
    // mov [rbx],rax; mov [rax],rbx
    rbx->f0 = rax;
    reinterpret_cast<sub_6691610_rax *>(rax)->f0 = rbx;
    // 0x669166a  cmp qword ptr [rsi+0x358],0; 0x6691672  je 0x6691770
    if (rsi->f358 == 0) {
        goto L_0x6691770;
    }
    goto L_0x6691678;

L_0x6691678:;   // 0x6691678..0x66916d0: basic block 2
    // mov rax,[rsi+0x340]; mov rcx,[rsi+0x348]; dec rcx; and rcx,[rsi+0x350];
    // mov rdi,[rax+rcx*8]
    {
        void * arrayBase = rsi->f340;
        std::uint64_t index = (rsi->f348 - 1) & rsi->f350;
        rdi = reinterpret_cast<void **>(arrayBase)[index];
    }
    // mov edx,1; mov [rbp-0x10],rbx; mov rcx,rbx; call 0x675B650  (out, 1)
    savedOut = rbx;
    sub_675b650(rbx, 1ull);
    // mov rcx,[rbp-0x10]; mov rax,[rcx+8]; mov r15,[rcx+0x10]; dec r15;
    rbx = savedOut;
    rax = rbx->f8[0];                              // array base (set by sub_675b650)
    r15 = reinterpret_cast<std::uintptr_t>(rbx->f8[1]) - 1;
    // mov r14,[rcx+0x18]; and r14,r15; mov [rcx+0x18],r14
    r14 = rbx->f18[0];
    r14 &= r15;
    rbx->f18[0] = r14;
    // add r14,[rcx+0x20]; and r15,r14; mov rcx,[rax+r15*8]
    r14 += rbx->f18[1];
    r15 &= r14;
    element = reinterpret_cast<void **>(rax)[r15];
    // test rcx,rcx; jne 0x6691714; else 0x66916d0
    if (element != nullptr) {
        goto L_0x6691714;
    }
    goto L_0x66916d0;

L_0x66916d0:;   // 0x66916d0..0x66916f6: basic block 3
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x60;
    // call qword ptr [0xF99FFA0]; mov rbx,rax
    {
        void * allocator = gameData<void *>(0x01233E1A8);
        (void) * reinterpret_cast<void **>(allocator);
        (void) * reinterpret_cast<std::uint64_t *>(
            reinterpret_cast<std::uint8_t *>(allocator) + 8);
        rax = sub_eea6040ViaVtable1(allocator, 0x60u);
    }
    newNode = rax; // allocated node inserted into output table
    // test rax,rax; je 0x6691795
    if (rbx == nullptr) {
        // 0x6691795: sub_9bc830(0x60) - noreturn
        sub_9bc830Boundary(0x60ull);
        __assume(false);
    }
    goto L_0x66916f6;

L_0x66916f6:;   // 0x66916f6..0x6691714: basic block 4
    // mov rcx,[rbp-0x10]; mov rax,[rcx+8]; mov [rax+r15*8],rbx
    rbx = savedOut;                                // rbx = out
    rax = rbx->f8[0];                              // array base
    reinterpret_cast<void **>(rax)[r15] = reinterpret_cast<void *>(rbx);
    // mov rax,[rcx+8]; mov rcx,[rcx+0x10]; dec rcx; and rcx,r14;
    // mov rcx,[rax+rcx*8]
    rax = rbx->f8[0];                              // array base
    rcx = reinterpret_cast<std::uintptr_t>(rbx->f8[1]) - 1;
    rcx &= r14;
    element = reinterpret_cast<void **>(rax)[rcx];
    goto L_0x6691714;

L_0x6691714:;   // 0x6691714..0x6691770: basic block 5
    // mov rdx,rdi; call 0x675BB10  -> sub_675bb10(dest=element, src=rdi)
    sub_675bb10(element, rdi);
    // mov rbx,[rbp-0x10]; inc qword ptr [rbx+0x20]  -> out->f18[1]++
    rbx = savedOut;
    ++rbx->f18[1];
    // mov rax,[rsi+0x348]; dec rax; and rax,[rsi+0x350];
    // mov rcx,[rsi+0x340]; mov r8,[rcx+rax*8]
    idx = (rsi->f348 - 1) & rsi->f350;
    element = reinterpret_cast<void **>(rsi->f340)[idx];
    // movsx rcx,byte ptr [r8+0x58]; inc rcx; lea rdx,[rbp-1]; call 0x56AEA80
    {
        std::int8_t byte58 = *reinterpret_cast<std::int8_t *>(
            reinterpret_cast<std::uint8_t *>(element) + 0x58);
        std::uint64_t selector = static_cast<std::uint64_t>(byte58) + 1;
        (void)selector;
        // rdx = [rbp-1] is a dead stack slot; sub_56aea80(self=element) releases the element
        std::uint8_t resultByte = 0;
        sub_56aea80(selector, &resultByte);
    }
    // mov rax,[rsi+0x350]; inc rax; xor ecx,ecx; dec qword ptr [rsi+0x358];
    // cmovne rcx,rax; mov [rsi+0x350],rcx
    {
        if (--rsi->f358 != 0) {
            rsi->f350 = rsi->f350 + 1;
        } else {
            rsi->f350 = 0;
        }
    }
    goto L_0x6691770;

L_0x6691770:;   // 0x6691770..0x6691780: basic block 6
    return rbx;
}

} // namespace native::helpers
