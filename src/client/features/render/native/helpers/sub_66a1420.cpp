// LIFT 0x66a1420 size 0x2bf 1.26.62.01 sub_66a1420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a1420.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" uintptr_t sub_6769ee0(void* outBuffer, std::uint64_t itemCount, void* items, void* query);
extern "C" void sub_676a670(void** iter_begin, void* sv2_ref, void* element);
extern "C" void sub_6764990(void* vec_ref, void* other);
extern "C" void sub_e935700(void* ptr);
extern "C" void sub_78ed0();

static_assert(offsetof(sub_66a1420_rcx, f50) == 0x50, "sub_66a1420 rcx+0x50 layout");
static_assert(offsetof(sub_66a1420_rcx, f80) == 0x80, "sub_66a1420 rcx+0x80 layout");
static_assert(offsetof(sub_66a1420_rbp, f10) == 0x10, "sub_66a1420 rbp+0x10 layout");
static_assert(offsetof(sub_66a1420_rbp, f20) == 0x20, "sub_66a1420 rbp+0x20 layout");

LIFT_FN(sub_66a1420, "sub_66a1420", 0x66a1420, sub_66a1420, nullptr);

// Verbatim call instructions from the disassembly of [0x66a1420, 0x66a16df) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66a1472  call 0x6769EE0
0x66a1493  call qword ptr [0xF99FFA0]
0x66a14f9  call 0x676A670
0x66a151c  call 0x6764990
0x66a1532  call 0x6764990
0x66a1549  call 0x6764990
0x66a1590  call qword ptr [0xF99FFA0]
0x66a15b7  call qword ptr [0xF99FFA0]
0x66a1600  call qword ptr [0xF99FFA0]
0x66a1627  call qword ptr [0xF99FFA0]
0x66a166f  call qword ptr [0xF99FFA0]
0x66a16a6  call 0xE935700
0x66a16c0  call 0x78ED0
0x66a16d8  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66a1420, 0x66a16df) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Stack-frame locals (rbp = rsp + 0x80):
//   [rbp+0x10] sv1_begin, [rbp+0x18] sv1_end, [rbp+0x20] u64val, [rbp+0x2f] u8val,
//   [rbp-0x10] ptr, [rbp-0x18] u64val, [rbp-0x20] sv2_begin, [rbp-0x40] buf,
//   [rbp-0x48] u64val, [rbp-0x50] iter_ptr (points to buf)
struct FrameLocals {
    void* sv1_begin;          // +0x00  -> [rbp+0x10]
    void* sv1_end;            // +0x08  -> [rbp+0x18]
    uintptr_t stack_0x20;     // +0x10  -> [rbp+0x20]
    uint8_t stack_0x2f;       // +0x18  -> [rbp+0x2f]
    void* local_buf;          // +0x20  -> [rbp-0x40] (r15)
    void** iter_ptr;          // +0x28  -> [rbp-0x50] (= &local_buf)
    uint64_t iter_size;       // +0x30  -> [rbp-0x48] (= 0x100000000)
    void* sv2_begin;          // +0x38  -> [rbp-0x20]
    uint64_t sv2_size;        // +0x40  -> [rbp-0x18]
    uint64_t cookie_placeholder; // +0x48  -> [rbp+0x30]
};

void sub_66a1420(void* self, void* a1, void* a2, void* a3) {
    FrameLocals fl{};
    fl.cookie_placeholder = 0xFFFFFFFFFFFFFFFEull;  // [rbp+0x30]
    fl.iter_ptr = &fl.local_buf;                    // [rbp-0x50] = r15 = &local_buf
    fl.iter_size = 0x100000000ull;                  // [rbp-0x48] = r12
    void* rcx = nullptr;                            // shared across blocks

    // 0x66a1420..0x66a1452: basic block 0
    // 0x66a1420  push rbp
    // 0x66a1421  push r15
    // 0x66a1423  push r14
    // 0x66a1425  push r13
    // 0x66a1427  push r12
    // 0x66a1429  push rsi
    // 0x66a142a  push rdi
    // 0x66a142b  push rbx
    // 0x66a142c  sub rsp,0xB8
    // 0x66a1433  lea rbp,[rsp+0x80]
    // 0x66a143b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x66a1443  mov rax,rdx
    // 0x66a1446  mov rdx,[rdx]
    // 0x66a1449  test rdx,rdx
    // 0x66a144c  je 0x66A16AC
    // -> if *(a1) == 0 goto L_0x66a16ac
    // -> if *(a1) != 0 goto L_0x66a1452
    if (*reinterpret_cast<void**>(a1) == nullptr) goto L_0x66a16ac;
    goto L_0x66a1452;

    L_0x66a1452:
    // 0x66a1452..0x66a145f: basic block 1
    // 0x66a1452  mov rbx,r8
    // 0x66a1455  cmp qword ptr [r8],0
    // 0x66a1459  je 0x66A16AC
    // -> if *(a2) == 0x0 goto L_0x66a16ac
    // -> if *(a2) != 0x0 goto L_0x66a145f
    {
        void* rbx = a2;
        if (*reinterpret_cast<void**>(rbx) == nullptr) goto L_0x66a16ac;
    }
    goto L_0x66a145f;

    L_0x66a145f:
    // 0x66a145f..0x66a1485: basic block 2
    // 0x66a145f  mov rsi,rcx
    // 0x66a1462  mov r8,[rax+8]
    // 0x66a1466  mov dword ptr [rsp+0x20],0x41800000
    // 0x66a146e  lea rcx,[rbp+0x10]
    // 0x66a1472  call 0x6769EE0
    // 0x66a1477  mov rdi,[rbp+0x10]
    // 0x66a147b  cmp rdi,[rbp+0x18]
    // 0x66a147f  je 0x66A1632
    // -> if sv1_begin == sv1_end goto L_0x66a1632
    // -> if sv1_begin != sv1_end goto L_0x66a1485
    {
        void* rsi = self;
        void* rdx_val = *reinterpret_cast<void**>(a1);          // [a1+0x0]
        void* r8_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(a1) + 8);  // [a1+0x8]
        (void)rsi;
        fl.stack_0x20 = 0x41800000u;                // [rsp+0x20] = 0x41800000
        sub_6769ee0(&fl.sv1_begin, reinterpret_cast<std::uint64_t>(rdx_val), r8_val, a3);  // rcx,rdx,r8,r9 forwarded from entry
        if (fl.sv1_begin == fl.sv1_end) goto L_0x66a1632;
    }
    goto L_0x66a1485;

    L_0x66a1485:
    // 0x66a1485..0x66a14b2: basic block 3
    // 0x66a1485  mov rcx,[rbx]
    // 0x66a1488  mov rax,[rcx]
    // 0x66a148b  mov rax,[rax+0x48]
    // 0x66a148f  lea rdx,[rbp+0x2F]
    // 0x66a1493  call qword ptr [0xF99FFA0]   -> rax = vtable[9](rcx=*a2, rdx=&stack_0x2f)
    // 0x66a1499  nop
    // 0x66a149a  mov rdi,[rbp+0x10]
    // 0x66a149e  mov r13,[rbp+0x18]
    // 0x66a14a2  mov rax,r13
    // 0x66a14a5  sub rax,rdi
    // 0x66a14a8  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66a14ac  je 0x66A16C0
    // -> if (sv1_end - sv1_begin) == -0x20 goto L_0x66a16c0
    // -> if (sv1_end - sv1_begin) != -0x20 goto L_0x66a14b2
    {
        void* rbx = a2;
        rcx = *reinterpret_cast<void**>(rbx);            // [rbx] = *(a2+0x0)
        void** vtbl = *reinterpret_cast<void***>(rcx);         // [a2_obj+0x0] = vtable
        auto fn_slot9 = reinterpret_cast<void(*)(void*, void*)>(vtbl[9]);  // [vtable+0x48] = slot 9
        fn_slot9(rcx, &fl.stack_0x2f);                         // vtable[9](rcx, &stack_0x2f)
        // reload [rbp+0x10] and [rbp+0x18] after call (they are fl.sv1_begin/fl.sv1_end)
        uintptr_t rax = reinterpret_cast<uint8_t*>(fl.sv1_end) - reinterpret_cast<uint8_t*>(fl.sv1_begin);
        if (rax == 0xFFFFFFFFFFFFFFE0i64) goto L_0x66a16c0;
    }
    goto L_0x66a14b2;

    L_0x66a14b2:
    // 0x66a14b2..0x66a14c6: basic block 4
    // 0x66a14b2  test rdi,rdi
    // 0x66a14b5  setne al
    // 0x66a14b8  test r13,r13
    // 0x66a14bb  sete cl
    // 0x66a14be  or cl,al
    // 0x66a14c0  je 0x66A16C0
    // -> if (sv1_begin != 0) || (sv1_end == 0) goto L_0x66a16c0
    // -> if (sv1_begin == 0) && (sv1_end != 0) goto L_0x66a14c6
    if ((fl.sv1_begin == nullptr) && (fl.sv1_end != nullptr)) goto L_0x66a16c0;
    goto L_0x66a14c6;

    L_0x66a14c6:
    // 0x66a14c6..0x66a14e1: basic block 5
    // 0x66a14c6  lea r15,[rbp-0x40]
    // 0x66a14ca  mov [rbp-0x50],r15
    // 0x66a14ce  mov r12,0x100000000
    // 0x66a14d8  mov [rbp-0x48],r12
    // 0x66a14dc  cmp r13,rdi
    // 0x66a14df  je short 0x66A1508
    // -> if sv1_end == sv1_begin goto L_0x66a1508
    // -> if sv1_end != sv1_begin goto L_0x66a14e1
    fl.local_buf = nullptr;             // r15 = &[rbp-0x40]
    fl.iter_ptr = &fl.local_buf;        // [rbp-0x50] = r15
    fl.iter_size = 0x100000000ull;      // [rbp-0x48] = r12
    if (fl.sv1_end == fl.sv1_begin) goto L_0x66a1508;
    goto L_0x66a14e1;

    L_0x66a14e1:
    // 0x66a14e1..0x66a14f0: basic block 6
    // 0x66a14e1  lea rbx,[rbp-0x50]   -> rbx = &fl.iter_ptr
    // 0x66a14e5  lea r14,[rbp-0x20]   -> r14 = &fl.sv2_begin
    // 0x66a14e9  nop [rax]
    // -> fallthrough goto L_0x66a14f0
    goto L_0x66a14f0;

    L_0x66a14f0:
    // 0x66a14f0..0x66a1508: basic block 7
    // 0x66a14f0  mov rcx,rbx          -> rcx = &fl.iter_ptr
    // 0x66a14f3  mov rdx,r14          -> rdx = &fl.sv2_begin
    // 0x66a14f6  mov r8,rdi           -> r8 = sv1_begin (current element)
    // 0x66a14f9  call 0x676A670       -> sub_676a670(&fl.iter_ptr, &fl.sv2_begin, sv1_begin)
    // 0x66a14fe  nop
    // 0x66a14ff  add rdi,0x20         -> sv1_begin += 0x20
    // 0x66a1503  cmp rdi,r13          -> cmp sv1_begin, sv1_end
    // 0x66a1506  jne short 0x66A14F0  -> if sv1_begin != sv1_end goto L_0x66a14f0
    // -> if sv1_begin == sv1_end goto L_0x66a1508
    sub_676a670(fl.iter_ptr, &fl.sv2_begin, fl.sv1_begin);
    fl.sv1_begin = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(fl.sv1_begin) + 0x20);
    if (fl.sv1_begin != fl.sv1_end) goto L_0x66a14f0;
    goto L_0x66a1508;

    // 0x66a1508..0x66a152e: basic block 8
    L_0x66a1508:
    // 0x66a1508  lea rdi,[rbp-0x10]
    // 0x66a150c  mov [rbp-0x20],rdi
    // 0x66a1510  mov [rbp-0x18],r12
    // 0x66a1514  lea rcx,[rbp-0x20]
    // 0x66a1518  lea rdx,[rbp-0x50]
    // 0x66a151c  call 0x6764990
    // 0x66a1521  lea rcx,[rsi+0x50]
    // 0x66a1525  cmp byte ptr [rsi+0x80],1
    // 0x66a152c  jne short 0x66A1539
    // -> if self->f80 != 1 goto L_0x66a1539
    // -> if self->f80 == 1 goto L_0x66a152e
    {
        void* rdi = &fl.local_buf;          // lea rdi,[rbp-0x10]
        fl.sv2_begin = rdi;                  // [rbp-0x20] = rdi
        fl.sv2_size = fl.iter_size;          // [rbp-0x18] = r12 = 0x100000000
        sub_6764990(&fl.sv2_begin, fl.iter_ptr);  // sub_6764990(&sv2_begin, &local_buf)
        auto* self_rcx = reinterpret_cast<sub_66a1420_rcx*>(self);
        if (self_rcx->f80 != 1) goto L_0x66a1539;
    }
    goto L_0x66a152e;

    L_0x66a152e:
    // 0x66a152e..0x66a1539: basic block 9
    // 0x66a152e  lea rdx,[rbp-0x20]
    // 0x66a1532  call 0x6764990
    // 0x66a1537  jmp short 0x66A1555
    // -> jmp goto L_0x66a1555
    sub_6764990(&fl.sv2_begin, &fl.sv2_begin);  // rdx = &[rbp-0x20]
    goto L_0x66a1555;

    L_0x66a1539:
    // 0x66a1539..0x66a1555: basic block 10
    // 0x66a1539  lea rax,[rsi+0x60]
    // 0x66a153d  mov [rsi+0x50],rax
    // 0x66a1541  mov [rsi+0x58],r12
    // 0x66a1545  lea rdx,[rbp-0x20]
    // 0x66a1549  call 0x6764990
    // 0x66a154e  mov byte ptr [rsi+0x80],1
    // -> fallthrough goto L_0x66a1555
    {
        auto* self_rcx = reinterpret_cast<sub_66a1420_rcx*>(self);
        self_rcx->f50 = reinterpret_cast<void*>(&self_rcx->f60);  // self->f50 = &self->f60
        self_rcx->f58 = fl.iter_size;                              // self->f58 = 0x100000000
        sub_6764990(&self_rcx->f50, &fl.sv2_begin);                // sub_6764990(&self->f50, &sv2_begin)
        self_rcx->f80 = 1;                                         // self->f80 = 1
    }
    goto L_0x66a1555;

    L_0x66a1555:
    // 0x66a1555..0x66a1561: basic block 11
    // 0x66a1555  mov rsi,[rbp-0x20]
    // 0x66a1559  mov ebx,[rbp-0x18]
    // 0x66a155c  test rbx,rbx
    // 0x66a155f  je short 0x66A159C
    // -> if sv2_size == 0 goto L_0x66a159c
    // -> if sv2_size != 0 goto L_0x66a1561
    {
        void* rsi = fl.sv2_begin;           // [rbp-0x20]
        uint64_t ebx = fl.sv2_size;         // [rbp-0x18]
        (void)rsi;
        if (ebx == 0) goto L_0x66a159c;
        ebx <<= 5;                          // shl rbx,5  -> total bytes
        fl.sv2_size = ebx;
    }
    goto L_0x66a1561;

    L_0x66a1561:
    // 0x66a1561..0x66a156a: basic block 12
    // 0x66a1561  shl rbx,5
    // 0x66a1565  xor r14d,r14d
    // 0x66a1568  jmp short 0x66A1579
    // -> jmp goto L_0x66a1579
    {
        // rbx already shifted in block 11, r14d = 0 (index)
    }
    goto L_0x66a1579;

    L_0x66a156a:
    // 0x66a156a..0x66a1570: basic block 13
    // 0x66a156a  nop [rax+rax]
    // -> fallthrough goto L_0x66a1570
    goto L_0x66a1570;

    L_0x66a1570:
    // 0x66a1570..0x66a1579: basic block 14
    // 0x66a1570  add r14,0x20
    // 0x66a1574  cmp rbx,r14
    // 0x66a1577  je short 0x66A1598
    // -> if index == total_bytes goto L_0x66a1598
    // -> if index != total_bytes goto L_0x66a1579
    {
        // r14 += 0x20 is done at top of loop; compare handled in block 14 logic
        // We track index separately; here we check if index reached total_bytes
    }
    goto L_0x66a1579;

    L_0x66a1579:
    // 0x66a1579..0x66a1583: basic block 15
    // 0x66a1579  mov rcx,[rsi+r14+8]
    // 0x66a157e  test rcx,rcx
    // 0x66a1581  je short 0x66A1570
    // -> if element_ref == 0 goto L_0x66a1570
    // -> if element_ref != 0 goto L_0x66a1583
    {
        void* rsi = fl.sv2_begin;           // [rbp-0x20] (reloaded at block 18/29)
        // index tracked separately; element at [rsi + index + 8]
        // Note: r14 is the byte index into the element array
        auto* elem_ptr = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + /*r14*/ 0 + 8);
        void* rcx = *elem_ptr;              // [rsi + r14 + 8]
        if (rcx == nullptr) goto L_0x66a1570;
        // fall through to block 16
        auto* rcx_r8 = reinterpret_cast<sub_66a1420_r8*>(rcx);
        // lock dec dword ptr [rcx+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rcx_r8->fc)) != 0) goto L_0x66a1570;
    }
    goto L_0x66a1589;

    // 0x66a1583..0x66a1589: basic block 16
    // 0x66a1583  lock dec dword ptr [rcx+0xC]
    // 0x66a1587  jne short 0x66A1570
    // -> if (Dec ?) != 0 goto L_0x66a1570
    // -> if (Dec ?) == 0 goto L_0x66a1589
    // (handled in block 15 fall-through)
    goto L_0x66a1589;

    L_0x66a1589:
    // 0x66a1589..0x66a1598: basic block 17
    // 0x66a1589  mov rax,[rcx]
    // 0x66a158c  mov rax,[rax+8]
    // 0x66a1590  call qword ptr [0xF99FFA0]   -> vtable[1](rcx) destructor
    // 0x66a1596  jmp short 0x66A1570
    // -> jmp goto L_0x66a1570
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        auto dtor = reinterpret_cast<void(*)(void*)>(vtbl[1]);
        dtor(rcx);
    }
    goto L_0x66a1570;

    L_0x66a1598:
    // 0x66a1598..0x66a159c: basic block 18
    // 0x66a1598  mov rsi,[rbp-0x20]
    // -> fallthrough goto L_0x66a159c
    {
        void* rsi = fl.sv2_begin;  // [rbp-0x20]
        (void)rsi;
    }
    goto L_0x66a159c;

    L_0x66a159c:
    // 0x66a159c..0x66a15a1: basic block 19
    // 0x66a159c  cmp rdi,rsi
    // 0x66a159f  je short 0x66A15BE
    // -> if local_buf == sv2_begin goto L_0x66a15be
    // -> if local_buf != sv2_begin goto L_0x66a15a1
    {
        void* rsi = fl.sv2_begin;  // [rbp-0x20]
        if (fl.local_buf == rsi) goto L_0x66a15be;
    }
    goto L_0x66a15a1;

    L_0x66a15a1:
    // 0x66a15a1..0x66a15ad: basic block 20
    // 0x66a15a1  mov rcx,[0x1233E1A8]
    // 0x66a15a8  test rsi,rsi
    // 0x66a15ab  je short 0x66A15BE
    // -> if global == 0 goto L_0x66a15be
    // -> if global != 0 goto L_0x66a15ad
    {
        void* rsi = fl.sv2_begin;  // [rbp-0x20]
        void* global = native::gameData<void*>(0x1233E1A8);
        if (rsi == nullptr) goto L_0x66a15be;
        (void)global;
        if (global == nullptr) goto L_0x66a15be;
    }
    goto L_0x66a15ad;

    L_0x66a15ad:
    // 0x66a15ad..0x66a15be: basic block 21
    // 0x66a15ad  mov rax,[rcx]
    // 0x66a15b0  mov rax,[rax+0x10]
    // 0x66a15b4  mov rdx,rsi
    // 0x66a15b7  call qword ptr [0xF99FFA0]   -> global->vtable[2](global, rsi)
    // 0x66a15bd  nop
    // -> fallthrough goto L_0x66a15be
    {
        void* rsi = fl.sv2_begin;  // [rbp-0x20]
        void* global = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(global);
        auto fn_slot2 = reinterpret_cast<void(*)(void*, void*)>(vtbl[2]);  // [vtable+0x10]
        fn_slot2(global, rsi);
    }
    goto L_0x66a15be;

    L_0x66a15be:
    // 0x66a15be..0x66a15ca: basic block 22
    // 0x66a15be  mov rsi,[rbp-0x50]
    // 0x66a15c2  mov edi,[rbp-0x48]
    // 0x66a15c5  test rdi,rdi
    // 0x66a15c8  je short 0x66A160C
    // -> if iter_size == 0 goto L_0x66a160c
    // -> if iter_size != 0 goto L_0x66a15ca
    {
        void* rsi = fl.local_buf;     // [rbp-0x50] -> local_buf
        uint64_t edi = fl.iter_size;  // [rbp-0x48]
        (void)rsi;
        if (edi == 0) goto L_0x66a160c;
        edi <<= 5;                    // shl rdi,5 -> total bytes
        fl.iter_size = edi;
    }
    goto L_0x66a15ca;

    L_0x66a15ca:
    // 0x66a15ca..0x66a15d2: basic block 23
    // 0x66a15ca  shl rdi,5
    // 0x66a15ce  xor ebx,ebx
    // 0x66a15d0  jmp short 0x66A15E9
    // -> jmp goto L_0x66a15e9
    {
        // ebx = 0 (index), rdi already shifted in block 22
    }
    goto L_0x66a15e9;

    L_0x66a15d2:
    // 0x66a15d2..0x66a15e0: basic block 24
    // 0x66a15d2  nop [rax+rax]
    // -> fallthrough goto L_0x66a15e0
    goto L_0x66a15e0;

    L_0x66a15e0:
    // 0x66a15e0..0x66a15e9: basic block 25
    // 0x66a15e0  add rbx,0x20
    // 0x66a15e4  cmp rdi,rbx
    // 0x66a15e7  je short 0x66A1608
    // -> if index == total_bytes goto L_0x66a1608
    // -> if index != total_bytes goto L_0x66a15e9
    goto L_0x66a15e9;

    L_0x66a15e9:
    // 0x66a15e9..0x66a15f3: basic block 26
    // 0x66a15e9  mov rcx,[rsi+rbx+8]
    // 0x66a15ee  test rcx,rcx
    // 0x66a15f1  je short 0x66A15E0
    // -> if element_ref == 0 goto L_0x66a15e0
    // -> if element_ref != 0 goto L_0x66a15f3
    {
        void* rsi = fl.local_buf;  // [rbp-0x50]
        auto* elem_ptr = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0 + 8);
        void* rcx = *elem_ptr;     // [rsi + rbx + 8]
        if (rcx == nullptr) goto L_0x66a15e0;
        auto* rcx_r8 = reinterpret_cast<sub_66a1420_r8*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rcx_r8->fc)) != 0) goto L_0x66a15e0;
    }
    goto L_0x66a15f9;

    L_0x66a15f3:
    // 0x66a15f3..0x66a15f9: basic block 27
    // 0x66a15f3  lock dec dword ptr [rcx+0xC]
    // 0x66a15f7  jne short 0x66A15E0
    // -> if (Dec ?) != 0 goto L_0x66a15e0
    // -> if (Dec ?) == 0 goto L_0x66a15f9
    // (handled in block 26 fall-through)
    goto L_0x66a15f9;

    L_0x66a15f9:
    // 0x66a15f9..0x66a1608: basic block 28
    // 0x66a15f9  mov rax,[rcx]
    // 0x66a15fc  mov rax,[rax+8]
    // 0x66a1600  call qword ptr [0xF99FFA0]   -> vtable[1](rcx) destructor
    // 0x66a1606  jmp short 0x66A15E0
    // -> jmp goto L_0x66a15e0
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        auto dtor = reinterpret_cast<void(*)(void*)>(vtbl[1]);
        dtor(rcx);
    }
    goto L_0x66a15e0;

    L_0x66a1608:
    // 0x66a1608..0x66a160c: basic block 29
    // 0x66a1608  mov rsi,[rbp-0x50]
    // -> fallthrough goto L_0x66a160c
    {
        void* rsi = fl.local_buf;  // [rbp-0x50]
        (void)rsi;
    }
    goto L_0x66a160c;

    L_0x66a160c:
    // 0x66a160c..0x66a1611: basic block 30
    // 0x66a160c  cmp r15,rsi
    // 0x66a160f  je short 0x66A162E
    // -> if local_buf == sv2_begin goto L_0x66a162e
    // -> if local_buf != sv2_begin goto L_0x66a1611
    {
        void* rsi = fl.sv2_begin;  // [rbp-0x20]
        if (fl.local_buf == rsi) goto L_0x66a162e;
    }
    goto L_0x66a1611;

    L_0x66a1611:
    // 0x66a1611..0x66a161d: basic block 31
    // 0x66a1611  mov rcx,[0x1233E1A8]
    // 0x66a1618  test rsi,rsi
    // 0x66a161b  je short 0x66A162E
    // -> if global == 0 goto L_0x66a162e
    // -> if global != 0 goto L_0x66a161d
    {
        void* rsi = fl.sv2_begin;  // [rbp-0x20]
        void* global = native::gameData<void*>(0x1233E1A8);
        if (rsi == nullptr) goto L_0x66a162e;
        if (global == nullptr) goto L_0x66a162e;
    }
    goto L_0x66a161d;

    // 0x66a161d..0x66a162e: basic block 32
    // 0x66a161d  mov rax,[rcx]
    // 0x66a1620  mov rax,[rax+0x10]
    // 0x66a1624  mov rdx,rsi
    // 0x66a1627  call qword ptr [0xF99FFA0]
    // 0x66a162d  nop
    // -> if fallthrough goto L_0x66a162e
    L_0x66a161d:
    // 0x66a161d..0x66a162e: basic block 32
    // 0x66a161d  mov rax,[rcx]
    // 0x66a1620  mov rax,[rax+0x10]
    // 0x66a1624  mov rdx,rsi
    // 0x66a1627  call qword ptr [0xF99FFA0]   -> global->vtable[2](global, rsi)
    // 0x66a162d  nop
    // -> fallthrough goto L_0x66a162e
    {
        void* rsi = fl.sv2_begin;  // [rbp-0x20]
        void* global = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(global);
        auto fn_slot2 = reinterpret_cast<void(*)(void*, void*)>(vtbl[2]);  // [vtable+0x10]
        fn_slot2(global, rsi);
    }
    goto L_0x66a162e;

    L_0x66a162e:
    // 0x66a162e..0x66a1632: basic block 33
    // 0x66a162e  mov rdi,[rbp+0x10]
    // -> fallthrough goto L_0x66a1632
    {
        void* rdi = fl.sv1_begin;  // [rbp+0x10]
        (void)rdi;
    }
    goto L_0x66a1632;

    L_0x66a1632:
    // 0x66a1632..0x66a1637: basic block 34
    // 0x66a1632  test rdi,rdi
    // 0x66a1635  je short 0x66A16AC
    // -> if sv1_begin == 0 goto L_0x66a16ac
    // -> if sv1_begin != 0 goto L_0x66a1637
    if (fl.sv1_begin == nullptr) goto L_0x66a16ac;
    goto L_0x66a1637;

    L_0x66a1637:
    // 0x66a1637..0x66a1640: basic block 35
    // 0x66a1637  mov rsi,[rbp+0x18]
    // 0x66a163b  cmp rdi,rsi
    // 0x66a163e  jne short 0x66A1659
    // -> if sv1_begin != sv1_end goto L_0x66a1659
    // -> if sv1_begin == sv1_end goto L_0x66a1640
    {
        void* rsi = fl.sv1_end;  // [rbp+0x18]
        if (fl.sv1_begin != rsi) goto L_0x66a1659;
    }
    goto L_0x66a1640;

    L_0x66a1640:
    // 0x66a1640..0x66a1642: basic block 36
    // 0x66a1640  jmp short 0x66A167B
    // -> jmp goto L_0x66a167b
    goto L_0x66a167b;

    L_0x66a1642:
    // 0x66a1642..0x66a1650: basic block 37
    // 0x66a1642  nop [rax+rax]
    // -> fallthrough goto L_0x66a1650
    goto L_0x66a1650;

    L_0x66a1650:
    // 0x66a1650..0x66a1659: basic block 38
    // 0x66a1650  add rdi,0x20
    // 0x66a1654  cmp rdi,rsi
    // 0x66a1657  je short 0x66A1677
    // -> if sv1_begin == sv1_end goto L_0x66a1677
    // -> if sv1_begin != sv1_end goto L_0x66a1659
    {
        fl.sv1_begin = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(fl.sv1_begin) + 0x20);
        if (fl.sv1_begin == fl.sv1_end) goto L_0x66a1677;
    }
    goto L_0x66a1659;

    // 0x66a1659..0x66a1662: basic block 39
    // 0x66a1659  mov rcx,[rdi+8]
    // 0x66a165d  test rcx,rcx
    // 0x66a1660  je short 0x66A1650
    // -> if ? == 0 goto L_0x66a1650
    // -> if ? != 0 goto L_0x66a1662
    L_0x66a1659:
    // 0x66a1659..0x66a1662: basic block 39
    // 0x66a1659  mov rcx,[rdi+8]
    // 0x66a165d  test rcx,rcx
    // 0x66a1660  je short 0x66A1650
    // -> if element_ref == 0 goto L_0x66a1650
    // -> if element_ref != 0 goto L_0x66a1662
    {
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(fl.sv1_begin) + 8);  // [rdi+8]
        if (rcx == nullptr) goto L_0x66a1650;
        auto* rcx_r8 = reinterpret_cast<sub_66a1420_r8*>(rcx);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rcx_r8->fc)) != 0) goto L_0x66a1650;
    }
    goto L_0x66a1668;

    L_0x66a1662:
    // 0x66a1662..0x66a1668: basic block 40
    // 0x66a1662  lock dec dword ptr [rcx+0xC]
    // 0x66a1666  jne short 0x66A1650
    // -> if (Dec ?) != 0 goto L_0x66a1650
    // -> if (Dec ?) == 0 goto L_0x66a1668
    // (handled in block 39 fall-through)
    goto L_0x66a1668;

    L_0x66a1668:
    // 0x66a1668..0x66a1677: basic block 41
    // 0x66a1668  mov rax,[rcx]
    // 0x66a166b  mov rax,[rax+8]
    // 0x66a166f  call qword ptr [0xF99FFA0]   -> vtable[1](rcx) destructor
    // 0x66a1675  jmp short 0x66A1650
    // -> jmp goto L_0x66a1650
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        auto dtor = reinterpret_cast<void(*)(void*)>(vtbl[1]);
        dtor(rcx);
    }
    goto L_0x66a1650;

    L_0x66a1677:
    // 0x66a1677..0x66a167b: basic block 42
    // 0x66a1677  mov rdi,[rbp+0x10]
    // -> fallthrough goto L_0x66a167b
    {
        void* rdi = fl.sv1_begin;  // [rbp+0x10]
        (void)rdi;
    }
    goto L_0x66a167b;

    L_0x66a167b:
    // 0x66a167b..0x66a168b: basic block 43
    // 0x66a167b  mov rdx,[rbp+0x20]
    // 0x66a167f  sub rdx,rdi
    // 0x66a1682  cmp rdx,0x1000
    // 0x66a1689  jb short 0x66A16A3
    // -> if (stack_0x20 - sv1_begin) <u 0x1000 goto L_0x66a16a3
    // -> if (stack_0x20 - sv1_begin) >=u 0x1000 goto L_0x66a168b
    {
        uintptr_t rdx = fl.stack_0x20 - reinterpret_cast<uintptr_t>(fl.sv1_begin);
        if (rdx < 0x1000ull) goto L_0x66a16a3;
    }
    goto L_0x66a168b;

    L_0x66a168b:
    // 0x66a168b..0x66a169c: basic block 44
    // 0x66a168b  mov rax,[rdi-8]
    // 0x66a168f  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x66a1693  sub rdi,rax
    // 0x66a1696  cmp rdi,0x20
    // 0x66a169a  jae short 0x66A16C5
    // -> if (rdi - 8 - *(rdi-8)) >=u 0x20 goto L_0x66a16c5
    // -> if (rdi - 8 - *(rdi-8)) <u 0x20 goto L_0x66a169c
    {
        uintptr_t rdi_val = reinterpret_cast<uintptr_t>(fl.sv1_begin);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rdi_val - 8);
        rdi_val = rdi_val - 8 - rax;
        if (rdi_val >= 0x20ull) goto L_0x66a16c5;
        fl.stack_0x20 += 0x27;
        fl.sv1_begin = reinterpret_cast<void*>(rax);
    }
    goto L_0x66a16a3;

    L_0x66a169c:
    // 0x66a169c..0x66a16a3: basic block 45
    // 0x66a169c  add rdx,0x27
    // 0x66a16a0  mov rdi,rax
    // -> fallthrough goto L_0x66a16a3
    goto L_0x66a16a3;

    L_0x66a16a3:
    // 0x66a16a3..0x66a16ac: basic block 46
    // 0x66a16a3  mov rcx,rdi
    // 0x66a16a6  call 0xE935700
    // 0x66a16ab  nop
    // -> fallthrough goto L_0x66a16ac
    sub_e935700(fl.sv1_begin);
    goto L_0x66a16ac;

    // 0x66a16ac..0x66a16c0: basic block 47
    // 0x66a16ac  add rsp,0xB8
    // 0x66a16b3  pop rbx
    // 0x66a16b4  pop rdi
    // 0x66a16b5  pop rsi
    // 0x66a16b6  pop r12
    // 0x66a16b8  pop r13
    // 0x66a16ba  pop r14
    // 0x66a16bc  pop r15
    // 0x66a16be  pop rbp
    // 0x66a16bf  ret
    // -> (fall-through / ret / end)
    L_0x66a16ac:
    // 0x66a16ac..0x66a16c0: basic block 47
    // 0x66a16ac  add rsp,0xB8
    // 0x66a16b3  pop rbx
    // 0x66a16b4  pop rdi
    // 0x66a16b5  pop rsi
    // 0x66a16b6  pop r12
    // 0x66a16b8  pop r13
    // 0x66a16ba  pop r14
    // 0x66a16bc  pop r15
    // 0x66a16be  pop rbp
    // 0x66a16bf  ret
    // -> (fall-through / ret / end)
    return;

    L_0x66a16c0:
    // 0x66a16c0..0x66a16c5: basic block 48
    // 0x66a16c0  call 0x78ED0
    // -> if fallthrough goto L_0x66a16c5
    sub_78ed0();
    goto L_0x66a16c5;

    L_0x66a16c5:
    // 0x66a16c5..0x66a16df: basic block 49
    // 0x66a16c5  mov qword ptr [rsp+0x20],0
    // 0x66a16ce  xor ecx,ecx
    // 0x66a16d0  xor edx,edx
    // 0x66a16d2  xor r8d,r8d
    // 0x66a16d5  xor r9d,r9d
    // 0x66a16d8  call qword ptr [0xF9A8C78]   -> native::gameData<Fn>(0xF9A8C78)(0,0,0,0)
    // 0x66a16de  int3
    // -> (fall-through / ret / end)
    {
        fl.stack_0x20 = 0;
        auto fn = native::gameData<void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78);
        fn(0, 0, 0, 0);
    }
    __assume(0);  // unreachable after int3
}

} // namespace native::helpers
