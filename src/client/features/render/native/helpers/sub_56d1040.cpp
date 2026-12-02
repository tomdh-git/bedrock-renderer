// LIFT 0x56d1040 size 0x257 1.26.62.01 sub_56d1040
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d1040.h"


namespace native::helpers {

LIFT_FN(sub_56d1040, "sub_56d1040", 0x56d1040, sub_56d1040, nullptr);

// Verbatim call instructions from the disassembly of [0x56d1040, 0x56d1297) (rdis `fn` output).
#if 0
0x56d10ba  call qword ptr [0xF99FFA0]
0x56d10da  call qword ptr [0xF99FFA0]
0x56d11f0  call qword ptr [0xF99FFA0]
0x56d1218  call qword ptr [0xF99FFA0]
0x56d1248  call 0xEEC6EC0
0x56d126a  call 0x9BC830
0x56d1275  call 0x9BC830
0x56d1290  call 0x75720
#endif

// Forward declarations for boundary callees (direct calls)
extern "C" void* sub_eec6ec0(void* dest, const void* src, std::size_t count); // memcpy
extern "C" void sub_9bc830(std::size_t size);            // allocation failure handler
extern "C" void sub_75720(...);                          // unknown, called on negative size

// Function pointer types for vtable calls (loaded from vtables, called via CFG guard)
// Slot 1 (offset 8): typically malloc-like: void* (*)(void* this, size_t size)
using VtableSlot1Fn = void* (*)(void* this_ptr, std::size_t size);
// Slot 4 (offset 32): unknown signature, takes uint8_t in dl
using VtableSlot4Fn = void* (*)(void* this_ptr, std::uint8_t flag);

sub_56d1040_rcx* sub_56d1040(sub_56d1040_rcx* self, sub_56d1040_rdx* a1, sub_56d1040_r8* a2, sub_56d1040_r9* a3) {
    // Declare all variables at function scope to avoid goto initialization issues
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm6_save = xmm6;
    __m128i xmm0, xmm1;
    void* rcx_ptr = nullptr;
    sub_56d1040_rdx* rdi = nullptr;
    void* allocated = nullptr;
    std::uint8_t dl = 0;
    std::int64_t rsi_val = 0;
    void** rdi_buf = nullptr;
    void* rbx_src = nullptr;
    std::size_t r12 = 0;
    std::size_t rdx_val = 0;
    std::size_t r15 = 0;
    void* malloc_result = nullptr;
    void* r14_alloc = nullptr;
    void* original_ptr = nullptr;
    void* rdi_memcpy = nullptr;

    // 0x56d1040..0x56d10a2: basic block 0
    // 0x56d1068: xorps xmm6, xmm6
    xmm6 = _mm_setzero_si128();
    xmm6_save = xmm6;

    // 0x56d106b: movups [rcx+0x18], xmm6  (zero self+0x18..0x27)
    *reinterpret_cast<__m128i*>(&self->f18) = xmm6;
    // 0x56d106f: movups [rcx+0x8], xmm6   (zero self+0x8..0x17)
    *reinterpret_cast<__m128i*>(&self->f8) = xmm6;
    // 0x56d1073: mov qword ptr [rcx+0x28], 0xF
    self->f28 = 0xF;
    // 0x56d107b: mov qword ptr [rcx+0x30], 0
    self->f30 = 0;
    // 0x56d1083: lea rax, [0xF25CA90] (vtable)
    // 0x56d108a: mov [rcx], rax
    self->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF25CA90);
    // 0x56d108d: lea r15, [rcx+0x38]  (r15 = &self->f38)
    // 0x56d1091: mov qword ptr [rcx+0x70], 0
    self->f70 = 0;
    // 0x56d1099: mov rcx, [rdx+0x38]  (rcx = a1->f38)
    rcx_ptr = a1->f38;
    // 0x56d109d: test rcx, rcx
    // 0x56d10a0: je short 0x56D10E8
    if (rcx_ptr == nullptr) {
        goto L_0x56d10e8;
    }

    // 0x56d10a2..0x56d10aa: basic block 1
    // 0x56d10a2: mov rdi, rdx  (rdi = a1)
    rdi = a1;
    // 0x56d10a5: cmp rcx, rdx
    // 0x56d10a8: je short 0x56D10B0
    if (rcx_ptr == rdi) {
        goto L_0x56d10b0;
    }

    // 0x56d10aa..0x56d10b0: basic block 2
    // 0x56d10aa: mov [r14+0x70], rcx  (self->f70 = a1->f38)
    self->f70 = reinterpret_cast<std::uintptr_t>(rcx_ptr);
    // 0x56d10ae: jmp short 0x56D10E0
    goto L_0x56d10e0;

L_0x56d10b0:; // 0x56d10b0..0x56d10cd: basic block 3
    // 0x56d10b0: mov rax, [rcx]     (rax = vtable of a1->f38)
    // 0x56d10b3: mov rax, [rax+8]   (rax = vtable slot 1)
    // 0x56d10b7: mov rdx, r15       (rdx = &self->f38)
    // 0x56d10ba: call qword ptr [0xF99FFA0]  (CFG guard calls rax with rdx)
    {
        void* vtable = *reinterpret_cast<void**>(rcx_ptr);
        VtableSlot1Fn fn = reinterpret_cast<VtableSlot1Fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8));
        allocated = fn(rcx_ptr, reinterpret_cast<std::uintptr_t>(&self->f38));
    }
    // 0x56d10c0: mov [r14+0x70], rax  (self->f70 = allocated)
    self->f70 = reinterpret_cast<std::uintptr_t>(allocated);
    // 0x56d10c4: mov rcx, [rdi+0x38]  (rcx = a1->f38)
    rcx_ptr = rdi->f38;
    // 0x56d10c8: test rcx, rcx
    // 0x56d10cb: je short 0x56D10E8
    if (rcx_ptr == nullptr) {
        goto L_0x56d10e8;
    }

    // 0x56d10cd..0x56d10e0: basic block 4
    // 0x56d10cd: cmp rcx, rdi
    // 0x56d10d0: setne dl          (dl = 1 if rcx != rdi)
    // 0x56d10d3: mov rax, [rcx]     (rax = vtable of rcx)
    // 0x56d10d6: mov rax, [rax+0x20] (rax = vtable slot 4)
    // 0x56d10da: call qword ptr [0xF99FFA0]  (CFG guard calls rax with dl)
    dl = (rcx_ptr != rdi) ? 1 : 0;
    {
        void* vtable = *reinterpret_cast<void**>(rcx_ptr);
        VtableSlot4Fn fn = reinterpret_cast<VtableSlot4Fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 0x20));
        fn(rcx_ptr, dl);
    }
    // fallthrough to L_0x56d10e0

L_0x56d10e0:; // 0x56d10e0..0x56d10e8: basic block 5
    // 0x56d10e0: mov qword ptr [rdi+0x38], 0  (a1->f38 = 0)
    rdi->f38 = nullptr;
    // fallthrough to L_0x56d10e8

L_0x56d10e8:; // 0x56d10e8..0x56d1192: basic block 6
    // 0x56d10e8: lea rcx, [r14+0x78]  (rcx = &self->f78)
    // 0x56d10ec: mov rax, [rsi]       (rax = a3->f0, vtable)
    // 0x56d10ef: mov [r14+0x78], rax  (self->f78 = a3->f0)
    self->f78 = reinterpret_cast<std::uintptr_t>(a3->f0);
    // 0x56d10f3: movups [r14+0x80], xmm6  (zero self+0x80..0x8f)
    *reinterpret_cast<__m128i*>(&self->f80) = xmm6;
    // 0x56d10fb: mov rax, [rsi+8]     (rax = a3->f8[0])
    // 0x56d10ff: mov [r14+0x80], rax  (self->f80[0] = a3->f8[0])
    self->f80[0] = a3->f8[0];
    // 0x56d1106: mov rax, [rsi+0x10]  (rax = a3->f8[1])
    // 0x56d110a: mov [r14+0x88], rax  (self->f80[1] = a3->f8[1])
    self->f80[1] = a3->f8[1];
    // 0x56d1111: movups [rsi+8], xmm6  (zero a3->f8[0..1])
    *reinterpret_cast<__m128i*>(&a3->f8) = xmm6;
    // 0x56d1115: movups [r14+0x90], xmm6  (zero self+0x90..0x9f)
    *reinterpret_cast<__m128i*>(&self->f90) = xmm6;
    // 0x56d111d: mov qword ptr [r14+0xA0], 0
    self->fa0 = 0;
    // 0x56d1128: movzx eax, byte ptr [rsi+0x30]  (al = a3->f30)
    // 0x56d112c: mov [r14+0xA8], al  (self->fa8 = a3->f30)
    self->fa8 = a3->f30;
    // 0x56d1133: mov rax, [rsi+0x38]  (rax = a3->f38)
    // 0x56d1137: mov [r14+0xB0], rax  (self->fb0 = a3->f38)
    self->fb0 = reinterpret_cast<std::uintptr_t>(a3->f38);
    // 0x56d113e: lea rax, [r14+0xC0]  (rax = &self->fc8, unused result)
    // 0x56d1145: movups xmm0, [rsi+0x40]  (xmm0 = a3->f40)
    xmm0 = *reinterpret_cast<__m128i*>(&a3->f40);
    // 0x56d1149: movups xmm1, [rsi+0x50]  (xmm1 = a3->f50)
    xmm1 = *reinterpret_cast<__m128i*>(&a3->f50);
    // 0x56d114d: mov qword ptr [rsi+0x48], 0  (zero a3->f40[1])
    a3->f40[1] = 0;
    // 0x56d1155: movups [rsi+0x50], xmm6  (zero a3->f50)
    *reinterpret_cast<__m128i*>(&a3->f50) = xmm6;
    // 0x56d1159: movups [r14+0xB8], xmm0  (self->fb8 = xmm0 = a3->f40)
    *reinterpret_cast<__m128i*>(&self->fb8) = xmm0;
    // 0x56d1161: movups [r14+0xC8], xmm1  (self->fc8 = xmm1 = a3->f50)
    *reinterpret_cast<__m128i*>(&self->fc8) = xmm1;
    // 0x56d1169: movups xmm0, [rsi+0x60]  (xmm0 = a3->f60)
    xmm0 = *reinterpret_cast<__m128i*>(&a3->f60);
    // 0x56d116d: movups [r14+0xD8], xmm0  (self->fd8 = a3->f60)
    *reinterpret_cast<__m128i*>(&self->fd8) = xmm0;
    // 0x56d1175: movups [r14+0xE8], xmm6  (zero self->fe8 / buffer ptr)
    *reinterpret_cast<__m128i*>(&self->fe8) = xmm6;
    // 0x56d117d: movups [r14+0xF8], xmm6  (zero self->ff8 / size+capacity)
    *reinterpret_cast<__m128i*>(&self->ff8) = xmm6;
    // 0x56d1185: mov rsi, [rbx+8]  (rsi = a2->f8, signed size)
    rsi_val = a2->f8;
    // 0x56d1189: test rsi, rsi
    // 0x56d118c: js 0x56D1280
    if (rsi_val < 0) {
        goto L_0x56d1280;
    }

    // 0x56d1192..0x56d11ac: basic block 7
    // 0x56d1192: lea rdi, [r14+0xE8]  (rdi = &self->fe8, buffer pointer location)
    rdi_buf = reinterpret_cast<void**>(&self->fe8);
    // 0x56d1199: mov rbx, [rbx]       (rbx = a2->f0, source buffer)
    rbx_src = a2->f0;
    // 0x56d119c: mov r12d, 0xF        (r12 = 0xF, default capacity for SSO)
    r12 = 0xF;
    // 0x56d11a2: cmp rsi, 0x10
    // 0x56d11a6: jb 0x56D1231
    if (static_cast<std::uint64_t>(rsi_val) < 0x10) {
        goto L_0x56d1231;
    }

    // 0x56d11ac..0x56d11e8: basic block 8
    // 0x56d11bc: mov rdx, rsi         (rdx = size)
    // 0x56d11bf: or rdx, 0xF          (rdx = size | 0xF)
    rdx_val = static_cast<std::size_t>(rsi_val) | 0xF;
    // 0x56d11c3: cmp rdx, 0x17
    // 0x56d11c7: mov r12d, 0x16       (r12 = 0x16)
    // 0x56d11cd: cmovae r12, rdx      (r12 = max(0x16, rdx))
    r12 = (rdx_val >= 0x17) ? rdx_val : 0x16;
    // 0x56d11d1: mov rcx, [0x1233E1A8]  (global allocator vtable)
    // 0x56d11d8: mov rax, [rcx]         (rax = vtable)
    // 0x56d11db: mov rax, [rax+8]       (rax = vtable slot 1 = malloc)
    // 0x56d11df: cmp rdx, 0xFFF
    // 0x56d11e6: jb short 0x56D1210
    if (rdx_val < 0xFFF) {
        goto L_0x56d1210;
    }

    // 0x56d11e8..0x56d11ff: basic block 9 (large allocation > 0xFFF)
    // 0x56d11e8: lea r15, [r12+0x28]  (r15 = r12 + 0x28, allocation size with header)
    r15 = r12 + 0x28;
    // 0x56d11ed: mov rdx, r15
    // 0x56d11f0: call qword ptr [0xF99FFA0]  (CFG guard calls malloc in rax with rdx)
    {
        void* allocator_vtable = *native::gameData<void**>(0x1233E1A8);
        VtableSlot1Fn malloc_fn = reinterpret_cast<VtableSlot1Fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8));
        malloc_result = malloc_fn(native::gameData<void*>(0x1233E1A8), r15);
    }
    // 0x56d11f6: nop
    // 0x56d11f7: mov r14, rax         (r14 = allocated pointer)
    r14_alloc = malloc_result;
    // 0x56d11fa: test rax, rax
    // 0x56d11fd: je short 0x56D1267
    if (r14_alloc == nullptr) {
        goto L_0x56d1267;
    }

L_0x56d11ff:; // 0x56d11ff..0x56d1210: basic block 10
    // 0x56d11ff: mov rax, r14         (rax = allocated pointer)
    // 0x56d1202: add r14, 0x27        (r14 += 0x27)
    // 0x56d1206: and r14, 0xFFFFFFFFFFFFFFE0  (align r14 to 32 bytes)
    // 0x56d120a: mov [r14-8], rax     (store original pointer at aligned_ptr - 8)
    // 0x56d120e: jmp short 0x56D1227
    original_ptr = r14_alloc;
    r14_alloc = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_alloc) + 0x27) & ~0x1F);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14_alloc) - 8) = original_ptr;
    goto L_0x56d1227;

L_0x56d1210:; // 0x56d1210..0x56d1227: basic block 11 (small allocation <= 0xFFF)
    // 0x56d1210: lea r15, [r12+1]     (r15 = r12 + 1)
    r15 = r12 + 1;
    // 0x56d1215: mov rdx, r15
    // 0x56d1218: call qword ptr [0xF99FFA0]  (CFG guard calls malloc in rax with rdx)
    {
        void* allocator_vtable = *native::gameData<void**>(0x1233E1A8);
        VtableSlot1Fn malloc_fn = reinterpret_cast<VtableSlot1Fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8));
        malloc_result = malloc_fn(native::gameData<void*>(0x1233E1A8), r15);
    }
    // 0x56d121e: nop
    // 0x56d121f: mov r14, rax         (r14 = allocated pointer)
    r14_alloc = malloc_result;
    // 0x56d1222: test rax, rax
    // 0x56d1225: je short 0x56D1272
    if (r14_alloc == nullptr) {
        goto L_0x56d1272;
    }
    // fallthrough to L_0x56d1227

L_0x56d1227:; // 0x56d1227..0x56d1231: basic block 12
    // 0x56d1227: mov [rdi], r14       (*rdi_buf = r14_alloc)
    // 0x56d122a: mov rdi, r14         (rdi = r14_alloc, destination for memcpy)
    *rdi_buf = r14_alloc;
    rdi_memcpy = r14_alloc;
    goto L_0x56d1231;

L_0x56d1231:; // 0x56d1231..0x56d1267: basic block 13 (SSO or allocated path merge)
    // 0x56d1231: mov [r14+0xF8], rsi  (self->ff8[0] = size)
    // 0x56d1238: mov [r14+0x100], r12 (self->ff8[1] = capacity)
    self->ff8[0] = static_cast<std::uint64_t>(rsi_val);
    self->ff8[1] = r12;
    // 0x56d123f: mov rcx, rdi         (rcx = destination)
    // 0x56d1242: mov rdx, rbx         (rdx = source)
    // 0x56d1245: mov r8, rsi          (r8 = size)
    // 0x56d1248: call 0xEEC6EC0       (memcpy)
    sub_eec6ec0(rdi_memcpy, rbx_src, static_cast<std::size_t>(rsi_val));
    // 0x56d124d: mov byte ptr [rdi+rsi], 0  (null terminate)
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi_memcpy) + rsi_val) = 0;
    // 0x56d1251: mov rax, r14         (rax = self)
    // 0x56d1254: movaps xmm6, [rbp-0x10]  (restore xmm6)
    xmm6 = xmm6_save;
    // 0x56d1258: add rsp, 0x60 ... ret
    return self;

L_0x56d1267:; // 0x56d1267..0x56d1272: basic block 14 (large allocation failure)
    // 0x56d1267: mov rcx, r15         (rcx = allocation size)
    // 0x56d126a: call 0x9BC830        (sub_9bc830, allocation failure handler)
    // 0x56d126f: nop
    // 0x56d1270: jmp short 0x56D11FF  (retry allocation)
    sub_9bc830(r15);
    goto L_0x56d11ff;

L_0x56d1272:; // 0x56d1272..0x56d1280: basic block 15 (small allocation failure)
    // 0x56d1272: mov rcx, r15         (rcx = allocation size)
    // 0x56d1275: call 0x9BC830        (sub_9bc830)
    // 0x56d127a: nop
    // 0x56d127b: xor r14d, r14d       (r14 = 0)
    // 0x56d127e: jmp short 0x56D1227  (proceed with null buffer)
    sub_9bc830(r15);
    r14_alloc = nullptr;
    goto L_0x56d1227;

L_0x56d1280:; // 0x56d1280..0x56d1297: basic block 16 (negative size)
    // 0x56d1290: call 0x75720         (sub_75720, unknown handler)
    // 0x56d1295: nop
    // 0x56d1296: int3                 (breakpoint)
    sub_75720();
    __debugbreak(); // int3 - unreachable in normal execution
    return nullptr; // not reached
}

} // namespace native::helpers