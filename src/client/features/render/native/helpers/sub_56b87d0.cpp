// LIFT 0x56b87d0 size 0x204 1.26.62.01 sub_56b87d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b87d0.h"
#include "client/features/render/native/helpers/sub_56b8a20.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstring>

namespace native::helpers {

static_assert(offsetof(sub_56b87d0_frame, f100) == 0x100, "sub_56b87d0 frame layout");

// Verbatim call instructions from the disassembly of [0x56b87d0, 0x56b89d4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b888d  call qword ptr [0xF99FFA0]
0x56b88b4  call qword ptr [0xF99FFA0]
0x56b88db  call 0xEEC6EC0
0x56b891a  call 0x56B8A20
0x56b89b9  call 0x9BC830
0x56b89c6  call 0x75720
0x56b89ce  call 0x9BC830
#endif

// The two `call qword ptr [0xF99FFA0]` sites are guarded indirect calls to
// std::malloc (sub_eea6040). Following the sub_eec6ec0 precedent, the CRT
// intrinsic is called directly as std::malloc; sub_eea6040 is never named and
// the 0xF99FFA0 slot is never read or stored as a pointer.
static Boundary<void, uint64_t> sub_9bc830_call("sub_9bc830");
static Boundary<void> sub_75720_call("sub_75720");

// [vtable slot 1 allocator] The listing loads the global allocator object at
// 0x1233E1A8, reads its vtable ptr and vtable slot 1, then calls slot-1 as the
// allocator: fn(obj, size) returning the block in rax. The vtable reads are
// reproduced exactly; the loaded function pointer is invoked directly.
static inline uint64_t alloc_vtable_slot1(uint64_t size) {
    void* obj = native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = uint64_t (__cdecl*)(void*, uint64_t);
    Fn fn = reinterpret_cast<Fn>(vt[1]);
    return fn(obj, size);
}

void* sub_56b87d0(void* a1, void* a2) {
    // x64 Microsoft ABI: RCX = a1 (output object), RDX = a2 (input object).
    sub_56b87d0_rdx* a2s = reinterpret_cast<sub_56b87d0_rdx*>(a2);
    uint8_t* outb = reinterpret_cast<uint8_t*>(a1);

    uint8_t local0[0x108];   // frame at rsp; rbp = rsp + 0x80
    uint8_t* f = local0;     // f[off] == [rbp + (off - 0x80)]

    uint64_t rax = 0;   // malloc result / scratch
    uint64_t rcx = 0;   // memcpy dst / scratch
    uint64_t r14 = 0;   // alloc size / scratch
    uint64_t r13 = 0;   // capacity / aligned size
    void* rdx = nullptr;   // saved a2 / scratch

    void* rsi = a1;
    uint64_t r15 = 0x800000008ull;
    void* rdi = reinterpret_cast<void*>(a2s->size10);
    void* rbx = a2;

    // 0x56b87d0..0x56b8827: basic block 0
    *reinterpret_cast<uint64_t*>(f + 0x100) = 0xFFFFFFFFFFFFFFFEull; // sentinel80 [rbp+0x80]
    *reinterpret_cast<uint64_t*>(f + 0xd0) = r15;                    // tag50 [rbp+0x50]
    *reinterpret_cast<uint32_t*>(f + 0xd8) = 8;                      // size58 [rbp+0x58]
    *reinterpret_cast<uint64_t*>(f + 0xe0) = 0;                      // small60[0] [rbp+0x60]
    *reinterpret_cast<uint64_t*>(f + 0xe8) = 0;                      // small60[1] [rbp+0x68]
    *reinterpret_cast<uint64_t*>(f + 0xf0) = 0;                      // cap70[0] [rbp+0x70]
    *reinterpret_cast<uint64_t*>(f + 0xf8) = 0;                      // cap70[1] [rbp+0x78]
    if (a2s->cap8 < 0x10ull) goto L_0x56b882a;
    goto L_0x56b8827;

    // 0x56b8827..0x56b882a: basic block 1
    L_0x56b8827:;
    rbx = reinterpret_cast<void*>(a2s->buffer[0]);  // mov rbx,[rdx]  (heap pointer value at a2+0x0)
    goto L_0x56b882a;

    // 0x56b882a..0x56b8833: basic block 2
    L_0x56b882a:;
    if (static_cast<int64_t>(reinterpret_cast<uintptr_t>(rdi)) < 0) goto L_0x56b89c6;
    goto L_0x56b8833;

    // 0x56b8833..0x56b883d: basic block 3
    L_0x56b8833:;
    if (reinterpret_cast<uintptr_t>(rdi) > 0xFull) goto L_0x56b8856;
    goto L_0x56b883d;

    // 0x56b883d..0x56b8856: basic block 4
    L_0x56b883d:;
    *reinterpret_cast<uint64_t*>(f + 0xf0) = reinterpret_cast<uintptr_t>(rdi); // cap70[0] [rbp+0x70]
    *reinterpret_cast<uint64_t*>(f + 0xf8) = 0xFull;                         // cap70[1] [rbp+0x78]
    *reinterpret_cast<uint64_t*>(f + 0xe0) = *reinterpret_cast<uint64_t*>(rbx); // small60[0] = [rbx+0]
    *reinterpret_cast<uint64_t*>(f + 0xe8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 8); // small60[1] = [rbx+8]
    goto L_0x56b88e4;

    // 0x56b8856..0x56b8886: basic block 5
    L_0x56b8856:;
    *reinterpret_cast<void**>(f + 0xc8) = a2;                                // savedA2 [rbp+0x48]
    {
        uintptr_t rdi_u = reinterpret_cast<uintptr_t>(rdi);
        uint64_t rdx_size = rdi_u | 0xFull;
        r13 = (rdx_size >= 0x17ull) ? rdx_size : 0x16ull;
        (void)rdx_size;
    }
    {
        uintptr_t rdi_u = reinterpret_cast<uintptr_t>(rdi);
        uint64_t rdx_size = rdi_u | 0xFull;
        if (rdx_size < 0xFFFull) goto L_0x56b88ad;
        goto L_0x56b8886;
    }

    // 0x56b8886..0x56b889c: basic block 6
    L_0x56b8886:;
    r14 = r13 + 0x28;
    rax = alloc_vtable_slot1(r14);
    if (rax == 0) goto L_0x56b89b3;
    goto L_0x56b889c;

    // 0x56b889c..0x56b88ad: basic block 7
    L_0x56b889c:;
    rcx = (rax + 0x27) & ~0x1Full;
    *reinterpret_cast<uint64_t*>(rcx - 8) = rax;
    goto L_0x56b88c6;

    // 0x56b88ad..0x56b88c6: basic block 8
    L_0x56b88ad:;
    r14 = r13 + 1;
    rax = alloc_vtable_slot1(r14);
    if (rax == 0) goto L_0x56b89cb;
    rcx = rax;
    goto L_0x56b88c6;

    // 0x56b88c6..0x56b88e4: basic block 9
    L_0x56b88c6:;
    *reinterpret_cast<uint64_t*>(f + 0xe0) = rcx;                            // small60[0] [rbp+0x60]
    *reinterpret_cast<uint64_t*>(f + 0xf0) = reinterpret_cast<uintptr_t>(rdi); // cap70[0] [rbp+0x70]
    *reinterpret_cast<uint64_t*>(f + 0xf8) = r13;                            // cap70[1] [rbp+0x78]
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 1);
    sub_eec6ec0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(f + 0xe0)), rbx, reinterpret_cast<size_t>(rdi));
    rdx = reinterpret_cast<void*>(*reinterpret_cast<void**>(f + 0xc8));      // savedA2
    goto L_0x56b88e4;

    // 0x56b88e4..0x56b89b3: basic block 10
    L_0x56b88e4:;
    *reinterpret_cast<uint64_t*>(f + 0x90) = r15;                            // tag10 [rbp+0x10]
    *reinterpret_cast<uint32_t*>(f + 0x98) = 8;                              // size18 [rbp+0x18]
    *reinterpret_cast<uint64_t*>(f + 0xa0) = *reinterpret_cast<uint64_t*>(f + 0xe0); // buf20[0] [rbp+0x20]
    *reinterpret_cast<uint64_t*>(f + 0xa8) = *reinterpret_cast<uint64_t*>(f + 0xe8); // buf20[1] [rbp+0x28]
    *reinterpret_cast<uint64_t*>(f + 0xb0) = *reinterpret_cast<uint64_t*>(f + 0xf0); // buf30[0] [rbp+0x30]
    *reinterpret_cast<uint64_t*>(f + 0xb8) = *reinterpret_cast<uint64_t*>(f + 0xf8); // buf30[1] [rbp+0x38]
    *reinterpret_cast<uint64_t*>(f + 0xf0) = 0;                              // cap70[0] = 0 [rbp+0x70]
    *reinterpret_cast<uint64_t*>(f + 0xf8) = 0xF;                            // cap70[1] = 0xF [rbp+0x78]
    f[0xe0] &= 0x00u;                                                        // mov byte [rbp+0x60],0 (clears byte 0 of small60[0])
    sub_56b8a20(reinterpret_cast<void*>(f + 0x20), a2);

    // --- output writes, in listing order ---
    // [rsi+0x18] = [rbp+0x68] (small60[1], 8 bytes)
    std::memcpy(outb + 0x18, f + 0xe8, 8);
    // [rsi+0x11] = [rbp+0x61] (small60+1, 8 bytes)
    std::memcpy(outb + 0x11, f + 0xe1, 8);
    // [rsi] = r15
    *reinterpret_cast<uint64_t*>(outb + 0x00) = r15;
    // [rsi+8] = 8
    *reinterpret_cast<uint32_t*>(outb + 0x08) = 8;
    // [rsi+0x10] = al = [rbp+0x20] byte 0 (buf20[0], captured pre-clear)
    outb[0x10] = f[0xa0];
    // [rsi+0x20] = [rbp+0x30] (buf30, 16 bytes)
    std::memcpy(outb + 0x20, f + 0xb0, 16);
    // [rsi+0x38] = [rbp-0x60] (f20, 8 bytes)
    *reinterpret_cast<uint64_t*>(outb + 0x38) = *reinterpret_cast<uint64_t*>(f + 0x20);
    // [rsi+0x40] = [rbp-0x58] (f28, dword)
    *reinterpret_cast<uint32_t*>(outb + 0x40) = *reinterpret_cast<uint32_t*>(f + 0x28);
    // [rsi+0x48] = [rbp-0x50] (f30..f38, 16 bytes movups)
    std::memcpy(outb + 0x48, f + 0x30, 16);
    // [rsi+0x58] = [rbp-0x40] (f40..f48, 16 bytes movups)
    std::memcpy(outb + 0x58, f + 0x40, 16);
    // [rsi+0x68] = [rbp-0x30] (f50, byte)
    outb[0x68] = f[0x50];
    // [rsi+0x70] = [rbp-0x28] (f58, 8 bytes)
    *reinterpret_cast<uint64_t*>(outb + 0x70) = *reinterpret_cast<uint64_t*>(f + 0x58);
    // [rsi+0x78] = [rbp-0x20] (f60, dword)
    *reinterpret_cast<uint32_t*>(outb + 0x78) = *reinterpret_cast<uint32_t*>(f + 0x60);
    // [rsi+0x80] = [rbp-0x18] (f68..f70, 16 bytes movups)
    std::memcpy(outb + 0x80, f + 0x68, 16);
    // [rsi+0x90] = [rbp-0x8] (f78..f80, 16 bytes movups)
    std::memcpy(outb + 0x90, f + 0x78, 16);
    // [rsi+0xa0] = [rbp+0x8] (f88, byte)
    outb[0xa0] = f[0x88];
    return a1;

    // 0x56b89b3..0x56b89c6: basic block 11
    L_0x56b89b3:;
    sub_9bc830_call(r14);
    rax = r14;
    goto L_0x56b889c;

    // 0x56b89c6..0x56b89cb: basic block 12
    L_0x56b89c6:;
    sub_75720_call();
    goto L_0x56b89cb;

    // 0x56b89cb..0x56b89d4: basic block 13
    L_0x56b89cb:;
    sub_9bc830_call(r14);
    __debugbreak();
    return a1;
}

LIFT_FN(sub_56b87d0, "sub_56b87d0", 0x56b87d0, sub_56b87d0, nullptr);

} // namespace native::helpers
