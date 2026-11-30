// LIFT 0x56b87d0 size 0x204 1.26.62.01 sub_56b87d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b87d0.h"
#include "client/features/render/native/helpers/sub_56b8a20.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

static_assert(offsetof(sub_56b87d0_rbp, sentinel80) == 0x80, "sub_56b87d0 rbp layout");

LIFT_FN(sub_56b87d0, "sub_56b87d0", 0x56b87d0, sub_56b87d0, nullptr);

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

// [vtable slot 1 load] The listing loads the global allocator object at
// 0x1233E1A8, reads its vtable ptr and vtable slot 1, then immediately calls
// malloc through the IAT slot 0xF99FFA0. The loaded vtable slot value is
// clobbered by the malloc call and never used, so the loads are pure reads
// with no effect on lifted state. They are reproduced as volatile reads to
// match the original's reads exactly.
static inline void read_allocator_slot1() {
    volatile uintptr_t g = native::gameData<uintptr_t>(0x1233E1A8);
    volatile uintptr_t vt0 = *reinterpret_cast<uintptr_t*>(g);
    volatile uintptr_t vt1 = *reinterpret_cast<uintptr_t*>(vt0 + 8);
    (void)g; (void)vt0; (void)vt1;
}

void* sub_56b87d0(void* a1, void* a2) {
    // x64 Microsoft ABI: RCX = a1 (output object), RDX = a2 (input object).
    sub_56b87d0_rdx* a2s = reinterpret_cast<sub_56b87d0_rdx*>(a2);
    sub_56b87d0_rbx* b = reinterpret_cast<sub_56b87d0_rbx*>(a2s->buffer);
    sub_56b87d0_rsi* out = reinterpret_cast<sub_56b87d0_rsi*>(a1);

    uint8_t local0[0x108];   // rbp-0x108 .. rbp-1 (frame)
    sub_56b87d0_rbp* fr = reinterpret_cast<sub_56b87d0_rbp*>(local0 + 0x80); // rbp = rsp+0x80

    uint64_t rax = 0;   // malloc result / scratch
    uint64_t rcx = 0;   // memcpy dst / scratch
    uint64_t r14 = 0;   // alloc size / scratch
    uint64_t r13 = 0;   // capacity / aligned size
    void* rdx = nullptr;   // saved a2 / scratch

    void* rsi = a1;
    uint64_t r15 = 0x800000008ull;
    void* rdi = reinterpret_cast<void*>(a2s->ptr8);
    void* rbx = a2;

    // Block-local results computed only in block 10 (declared here so goto
    // never jumps over an initialization).
    uint64_t rdx_size = 0;
    uint8_t  al = 0;
    uint64_t rcx2 = 0;
    uint64_t rdx2 = 0;
    uint8_t* p61 = nullptr;

    // 0x56b87d0..0x56b8827: basic block 0
    fr->sentinel80 = 0xFFFFFFFFFFFFFFFEull;
    fr->tag50 = r15;
    fr->size58 = 8;
    fr->small60[0] = 0;
    fr->small60[1] = 0;
    fr->cap70[0] = 0;
    fr->cap70[1] = 0;
    if (a2s->cap8 < 0x10ull) goto L_0x56b882a;
    goto L_0x56b8827;

    // 0x56b8827..0x56b882a: basic block 1
    L_0x56b8827:;
    rbx = reinterpret_cast<void*>(&a2s->buffer[0]);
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
    fr->cap70[0] = reinterpret_cast<uintptr_t>(rdi);
    fr->cap70[1] = 0xFull;
    fr->small60[0] = b->buf0[0];
    fr->small60[1] = b->buf0[1];
    goto L_0x56b88e4;

    // 0x56b8856..0x56b8886: basic block 5
    L_0x56b8856:;
    fr->savedA2 = a2;
    rdx_size = reinterpret_cast<uintptr_t>(rdi) | 0xFull;
    r13 = (rdx_size >= 0x17ull) ? rdx_size : 0x16ull;
    read_allocator_slot1();
    if (rdx_size < 0xFFFull) goto L_0x56b88ad;
    goto L_0x56b8886;

    // 0x56b8886..0x56b889c: basic block 6
    L_0x56b8886:;
    r14 = r13 + 0x28;
    rax = reinterpret_cast<uint64_t>(std::malloc(static_cast<size_t>(r14)));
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
    rax = reinterpret_cast<uint64_t>(std::malloc(static_cast<size_t>(r14)));
    if (rax == 0) goto L_0x56b89cb;
    rcx = rax;
    goto L_0x56b88c6;

    // 0x56b88c6..0x56b88e4: basic block 9
    L_0x56b88c6:;
    fr->small60[0] = rcx;
    fr->cap70[0] = reinterpret_cast<uintptr_t>(rdi);
    fr->cap70[1] = r13;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 1);
    sub_eec6ec0(reinterpret_cast<void*>(fr->small60[0]), rbx, reinterpret_cast<size_t>(rdi));
    rdx = reinterpret_cast<void*>(fr->savedA2);
    goto L_0x56b88e4;

    // 0x56b88e4..0x56b89b3: basic block 10
    L_0x56b88e4:;
    fr->tag10 = r15;
    fr->size18 = 8;
    fr->buf20[0] = fr->small60[0];
    fr->buf20[1] = fr->small60[1];
    fr->buf30[0] = fr->cap70[0];
    fr->buf30[1] = fr->cap70[1];
    fr->cap70[0] = 0;
    fr->cap70[1] = 0xF;
    fr->small60[0] = (fr->small60[0] & 0xFFFFFFFFFFFFFF00ull);
    sub_56b8a20(reinterpret_cast<void*>(local0 + 0x20), a2);
    al = static_cast<uint8_t>(fr->buf20[0]);
    rdx2 = fr->small60[1];                       // [rbp+0x68]
    rcx2 = 0;
    p61 = reinterpret_cast<uint8_t*>(&fr->small60[0]) + 1;
    std::memcpy(&rcx2, p61, 7);
    std::memcpy(reinterpret_cast<uint8_t*>(&rcx2) + 7, &fr->small60[1], 1);
    out->b18 = static_cast<uint8_t>(rdx2);       // [rsi+0x18]
    out->b11 = static_cast<uint8_t>(rcx2);       // [rsi+0x11]
    out->tag0 = r15;                             // [rsi]
    out->size8 = 8;                              // [rsi+8]
    out->b10 = al;                               // [rsi+0x10]
    out->data20[0] = fr->buf30[0];               // [rsi+0x20]
    out->data20[1] = fr->buf30[1];
    out->q38 = local0[0];                        // [rsi+0x38] = [rbp-0x60]
    out->d40 = local0[8];                        // [rsi+0x40] = [rbp-0x58]
    out->q48[0] = local0[16];                    // [rsi+0x48]
    out->q48[1] = local0[24];
    out->q58[0] = local0[32];                    // [rsi+0x58]
    out->q58[1] = local0[40];
    out->b68 = local0[48];                       // [rsi+0x68]
    out->q70 = local0[56];                       // [rsi+0x70]
    out->d78 = local0[64];                       // [rsi+0x78]
    out->q80[0] = local0[72];                    // [rsi+0x80]
    out->q80[1] = local0[80];
    out->bA0 = local0[88];                       // [rsi+0xA0]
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

} // namespace native::helpers
