// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed part 4/9
// CHUNK 0x666c846..0x666ce59
// Unit U-EX4.666aca0.c03 -- shared material/refcount tail (chunk 4/9).
// Static inline step function; live state in ChunkState_666aca0_c03
// (docs/functions/0x666aca0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_666aca0_chunk_c03.h"
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x666aca0 0x666c846 0x666ce59.
// First instruction: 0x666c846  mov rsi,[rbp+0x3E8]
// Last instruction:  0x666ce51  movzx r9d,byte ptr [rbp+0x670] (range end 0x666ce59 is exclusive).
0x666c846  mov rsi,[rbp+0x3E8]
0x666c84d  test rsi,rsi
0x666c850  jne 0x666FB88
0x666c856  jmp 0x6670032
0x666c85b  mov rax,[rsi]
0x666c85e  mov rax,[rax+0x18]
0x666c862  mov rbx,[rax]
0x666c865  test rbx,rbx
0x666c868  je 0x666FB78
0x666c86e  mov r14,[r12]
0x666c872  mov rax,[rbp+0x630]
0x666c879  xorps xmm0,xmm0
0x666c87c  movaps [rbp+0x3F0],xmm0
0x666c883  mov rcx,[rax+8]
0x666c887  test rcx,rcx
0x666c88a  je 0x666CF20
0x666c890  lock inc dword ptr [rcx+8]
0x666c894  mov rsi,[rbp+0x3F8]
0x666c89b  movups xmm0,[rax]
0x666c89e  movaps [rbp+0x3F0],xmm0
0x666c8a5  test rsi,rsi
0x666c8a8  je 0x666CF35
0x666c8ae  lock dec dword ptr [rsi+8]
0x666c8b2  jne 0x666CF35
0x666c8b8  mov rax,[rsi]
0x666c8bb  mov rax,[rax]
0x666c8be  mov rcx,rsi
0x666c8c1  call qword ptr [0xF99FFA0]
0x666c8c7  lock dec dword ptr [rsi+0xC]
0x666c8cb  jne 0x666CF35
0x666c8d1  mov rax,[rsi]
0x666c8d4  mov rax,[rax+8]
0x666c8d8  mov rcx,rsi
0x666c8db  call qword ptr [0xF99FFA0]
0x666c8e1  jmp 0x666CF35
0x666c8e6  mov rax,[rax]
0x666c8e9  mov rax,[rax+0x18]
0x666c8ed  mov rdi,[rax]
0x666c8f0  test rdi,rdi
0x666c8f3  je 0x666EEBE
0x666c8f9  mov eax,[0x129FA150]
0x666c8ff  mov ecx,[0x128767C8]
0x666c905  mov rdx,gs:[0x58]
0x666c90e  mov rcx,[rdx+rcx*8]
0x666c912  cmp eax,[rcx+4]
0x666c918  jg 0x6670E44
0x666c91e  mov eax,[0x129FA160]
0x666c924  mov ecx,[0x128767C8]
0x666c92a  mov rdx,gs:[0x58]
0x666c933  mov rcx,[rdx+rcx*8]
0x666c937  cmp eax,[rcx+4]
0x666c93d  jg 0x6670EB6
0x666c943  mov eax,[0x129FA170]
0x666c949  mov ecx,[0x128767C8]
0x666c94f  mov rdx,gs:[0x58]
0x666c958  mov rcx,[rdx+rcx*8]
0x666c95c  cmp eax,[rcx+4]
0x666c962  jg 0x6670F28
0x666c968  mov [rbp+0x668],r15
0x666c96f  mov edi,[r15+0x84]
0x666c976  mov r15,[r12]
0x666c97a  mov rax,[rbp+0x5C0]
0x666c981  xorps xmm0,xmm0
0x666c984  movaps [rbp+0x3F0],xmm0
0x666c98b  mov rcx,[rax+8]
0x666c98f  test rcx,rcx
0x666c992  mov [rbp+0x648],rbx
0x666c999  je 0x666D254
0x666c99f  lock inc dword ptr [rcx+8]
0x666c9a3  mov rsi,[rbp+0x3F8]
0x666c9aa  movups xmm0,[rax]
0x666c9ad  movaps [rbp+0x3F0],xmm0
0x666c9b4  test rsi,rsi
0x666c9b7  je 0x666D269
0x666c9bd  lock dec dword ptr [rsi+8]
0x666c9c1  jne 0x666D269
0x666c9c7  mov rax,[rsi]
0x666c9ca  mov rax,[rax]
0x666c9cd  mov rcx,rsi
0x666c9d0  call qword ptr [0xF99FFA0]
0x666c9d6  lock dec dword ptr [rsi+0xC]
0x666c9da  jne 0x666D269
0x666c9e0  mov rax,[rsi]
0x666c9e3  mov rax,[rax+8]
0x666c9e7  mov rcx,rsi
0x666c9ea  call qword ptr [0xF99FFA0]
0x666c9f0  jmp 0x666D269
0x666c9f5  mov rcx,[0x1233E1A8]
0x666c9fc  mov rax,[rcx]
0x666c9ff  mov rax,[rax+8]
0x666ca03  mov rdx,r15
0x666ca06  call qword ptr [0xF99FFA0]
0x666ca0c  nop
0x666ca0d  mov r14,rax
0x666ca10  test rax,rax
0x666ca13  jne short 0x666CA21
0x666ca15  mov rcx,r15
0x666ca18  call 0x9BC830
0x666ca1d  nop
0x666ca1e  xor r14d,r14d
0x666ca21  mov [r14+rbx],r13b
0x666ca25  movups [r14+rbx+4],xmm6
0x666ca2b  cmp rdi,[rsi+0x338]
0x666ca32  je short 0x666CA62
0x666ca34  add rbx,r14
0x666ca37  add rbx,0x14
0x666ca3b  mov rdx,[rsi+0x330]
0x666ca42  mov r8,rdi
0x666ca45  sub r8,rdx
0x666ca48  mov rcx,r14
0x666ca4b  call 0xEEC6DE0
0x666ca50  mov r8,[rsi+0x338]
0x666ca57  sub r8,rdi
0x666ca5a  mov rcx,rbx
0x666ca5d  mov rdx,rdi
0x666ca60  jmp short 0x666CA72
0x666ca62  mov rdx,[rsi+0x330]
0x666ca69  sub rdi,rdx
0x666ca6c  mov rcx,r14
0x666ca6f  mov r8,rdi
0x666ca72  call 0xEEC6DE0
0x666ca77  mov rcx,[rsi+0x330]
0x666ca7e  test rcx,rcx
0x666ca81  je short 0x666CAB7
0x666ca83  mov rdx,[rsi+0x340]
0x666ca8a  sub rdx,rcx
0x666ca8d  cmp rdx,0x1000
0x666ca94  jb short 0x666CAB2
0x666ca96  mov rax,[rcx-8]
0x666ca9a  add rcx,0xFFFFFFFFFFFFFFF8
0x666ca9e  sub rcx,rax
0x666caa1  cmp rcx,0x20
0x666caa5  jae 0x6670A7A
0x666caab  add rdx,0x27
0x666caaf  mov rcx,rax
0x666cab2  call 0xE935700
0x666cab7  mov [rsi+0x330],r14
0x666cabe  mov rax,[rbp+0x648]
0x666cac5  lea rax,[rax+rax*4]
0x666cac9  lea rax,[r14+rax*4]
0x666cacd  mov [rsi+0x338],rax
0x666cad4  lea rax,[r12+r12*4]
0x666cad8  lea rax,[r14+rax*4]
0x666cadc  mov [rsi+0x340],rax
0x666cae3  movzx r8d,byte ptr [rbp+0x670]
0x666caeb  mov rcx,[0x1233E1B0]
0x666caf2  mov rax,[rcx]
0x666caf5  mov rax,[rax+0x10]
0x666caf9  mov edx,r8d
0x666cafc  call qword ptr [0xF99FFA0]
0x666cb02  nop
0x666cb03  mov rax,0x400000000000000
0x666cb0d  mov [rbp+0x3F0],rax
0x666cb14  mov eax,[rsi+0x338]
0x666cb1a  sub eax,[rsi+0x330]
0x666cb20  shr eax,2
0x666cb23  imul eax,0xFFFFCCCD
0x666cb29  dec eax
0x666cb2b  mov [rbp+0x474],ax
0x666cb32  mov rcx,[0x1233E1B0]
0x666cb39  mov rax,[rcx]
0x666cb3c  mov rax,[rax+0x10]
0x666cb40  mov dl,0x4A
0x666cb42  call qword ptr [0xF99FFA0]
0x666cb48  mov [rbp+0x670],al
0x666cb4e  mov rax,[rsi+8]
0x666cb52  cmp rax,[rsi+0x10]
0x666cb56  je short 0x666CB77
0x666cb58  lea rdx,[rbp+0x3F0]
0x666cb5f  mov r8d,0xC8
0x666cb65  mov rcx,rax
0x666cb68  call 0xEEC6EC0
0x666cb6d  add qword ptr [rsi+8],0xC8
0x666cb75  jmp short 0x666CB8A
0x666cb77  lea r8,[rbp+0x3F0]
0x666cb7e  mov rcx,rsi
0x666cb81  mov rdx,rax
0x666cb84  call 0x5ABA6D0
0x666cb89  nop
0x666cb8a  mov rcx,[0x1233E1B0]
0x666cb91  mov rax,[rcx]
0x666cb94  mov rax,[rax+0x10]
0x666cb98  movzx edx,byte ptr [rbp+0x670]
0x666cb9f  call qword ptr [0xF99FFA0]
0x666cba5  nop
0x666cba6  jmp 0x6670032
0x666cbab  mov rcx,[0x1233E1A8]
0x666cbb2  mov rax,[rcx]
0x666cbb5  mov rax,[rax+8]
0x666cbb9  mov rdx,r12
0x666cbbc  call qword ptr [0xF99FFA0]
0x666cbc2  nop
0x666cbc3  mov r14,rax
0x666cbc6  test rax,rax
0x666cbc9  jne short 0x666CBD7
0x666cbcb  mov rcx,r12
0x666cbce  call 0x9BC830
0x666cbd3  nop
0x666cbd4  xor r14d,r14d
0x666cbd7  lea rax,[r14+r13]
0x666cbdb  xorps xmm0,xmm0
0x666cbde  movups [r14+r13],xmm0
0x666cbe3  mov rcx,[rbx+8]
0x666cbe7  test rcx,rcx
0x666cbea  je short 0x666CBF0
0x666cbec  lock inc dword ptr [rcx+8]
0x666cbf0  mov rcx,[rbx]
0x666cbf3  mov [rax],rcx
0x666cbf6  mov rcx,[rbx+8]
0x666cbfa  mov [rax+8],rcx
0x666cbfe  mov rcx,[rbx+0x50]
0x666cc02  mov [rax+0x50],rcx
0x666cc06  movups xmm0,[rbx+0x10]
0x666cc0a  movups xmm1,[rbx+0x20]
0x666cc0e  movups xmm2,[rbx+0x30]
0x666cc12  movups xmm3,[rbx+0x40]
0x666cc16  movups [rax+0x40],xmm3
0x666cc1a  movups [rax+0x30],xmm2
0x666cc1e  movups [rax+0x20],xmm1
0x666cc22  movups [rax+0x10],xmm0
0x666cc26  mov rdi,[rsi+0x78]
0x666cc2a  mov rax,[rsi+0x80]
0x666cc31  cmp r15,rax
0x666cc34  je 0x666CD29
0x666cc3a  cmp rdi,r15
0x666cc3d  je short 0x666CCAC
0x666cc3f  xorps xmm0,xmm0
0x666cc42  mov rax,r14
0x666cc45  jmp short 0x666CC93
0x666cc47  nop [rax+rax]
0x666cc50  mov rcx,[rdi]
0x666cc53  mov [rax],rcx
0x666cc56  mov rcx,[rdi+8]
0x666cc5a  mov [rax+8],rcx
0x666cc5e  movups xmm1,[rdi+0x10]
0x666cc62  movups xmm2,[rdi+0x20]
0x666cc66  movups xmm3,[rdi+0x30]
0x666cc6a  movups xmm4,[rdi+0x40]
0x666cc6e  movups [rax+0x10],xmm1
0x666cc72  movups [rax+0x20],xmm2
0x666cc76  movups [rax+0x30],xmm3
0x666cc7a  movups [rax+0x40],xmm4
0x666cc7e  mov rcx,[rdi+0x50]
0x666cc82  mov [rax+0x50],rcx
0x666cc86  add rax,0x58
0x666cc8a  add rdi,0x58
0x666cc8e  cmp rdi,r15
0x666cc91  je short 0x666CCA5
0x666cc93  movups [rax],xmm0
0x666cc96  mov rcx,[rdi+8]
0x666cc9a  test rcx,rcx
0x666cc9d  je short 0x666CC50
0x666cc9f  lock inc dword ptr [rcx+8]
0x666cca3  jmp short 0x666CC50
0x666cca5  mov rax,[rsi+0x80]
0x666ccac  cmp r15,rax
0x666ccaf  je 0x666CD95
0x666ccb5  lea rcx,[r14+r13]
0x666ccb9  add rcx,0x58
0x666ccbd  xorps xmm0,xmm0
0x666ccc0  jmp short 0x666CD17
0x666ccc2  nop [rax+rax]
0x666ccd0  mov rdx,[r15]
0x666ccd3  mov [rcx],rdx
0x666ccd6  mov rdx,[r15+8]
0x666ccda  mov [rcx+8],rdx
0x666ccde  movups xmm1,[r15+0x10]
0x666cce3  movups xmm2,[r15+0x20]
0x666cce8  movups xmm3,[r15+0x30]
0x666cced  movups xmm4,[r15+0x40]
0x666ccf2  movups [rcx+0x10],xmm1
0x666ccf6  movups [rcx+0x20],xmm2
0x666ccfa  movups [rcx+0x30],xmm3
0x666ccfe  movups [rcx+0x40],xmm4
0x666cd02  mov rdx,[r15+0x50]
0x666cd06  mov [rcx+0x50],rdx
0x666cd0a  add r15,0x58
0x666cd0e  add rcx,0x58
0x666cd12  cmp r15,rax
0x666cd15  je short 0x666CD95
0x666cd17  movups [rcx],xmm0
0x666cd1a  mov rdx,[r15+8]
0x666cd1e  test rdx,rdx
0x666cd21  je short 0x666CCD0
0x666cd23  lock inc dword ptr [rdx+8]
0x666cd27  jmp short 0x666CCD0
0x666cd29  cmp rdi,r15
0x666cd2c  je short 0x666CD99
0x666cd2e  xorps xmm0,xmm0
0x666cd31  mov rax,r14
0x666cd34  jmp short 0x666CD83
0x666cd36  nop [rax+rax]
0x666cd40  mov rcx,[rdi]
0x666cd43  mov [rax],rcx
0x666cd46  mov rcx,[rdi+8]
0x666cd4a  mov [rax+8],rcx
0x666cd4e  movups xmm1,[rdi+0x10]
0x666cd52  movups xmm2,[rdi+0x20]
0x666cd56  movups xmm3,[rdi+0x30]
0x666cd5a  movups xmm4,[rdi+0x40]
0x666cd5e  movups [rax+0x10],xmm1
0x666cd62  movups [rax+0x20],xmm2
0x666cd66  movups [rax+0x30],xmm3
0x666cd6a  movups [rax+0x40],xmm4
0x666cd6e  mov rcx,[rdi+0x50]
0x666cd72  mov [rax+0x50],rcx
0x666cd76  add rax,0x58
0x666cd7a  add rdi,0x58
0x666cd7e  cmp rdi,r15
0x666cd81  je short 0x666CD95
0x666cd83  movups [rax],xmm0
0x666cd86  mov rcx,[rdi+8]
0x666cd8a  test rcx,rcx
0x666cd8d  je short 0x666CD40
0x666cd8f  lock inc dword ptr [rcx+8]
0x666cd93  jmp short 0x666CD40
0x666cd95  mov rdi,[rsi+0x78]
0x666cd99  test rdi,rdi
0x666cd9c  je 0x666CE2C
0x666cda2  mov r13,[rsi+0x80]
0x666cda9  cmp rdi,r13
0x666cdac  jne short 0x666CDB9
0x666cdae  jmp short 0x666CDF5
0x666cdb0  add rdi,0x58
0x666cdb4  cmp rdi,r13
0x666cdb7  je short 0x666CDF1
0x666cdb9  mov r15,[rdi+8]
0x666cdbd  test r15,r15
0x666cdc0  je short 0x666CDB0
0x666cdc2  lock dec dword ptr [r15+8]
0x666cdc7  jne short 0x666CDB0
0x666cdc9  mov rax,[r15]
0x666cdcc  mov rax,[rax]
0x666cdcf  mov rcx,r15
0x666cdd2  call qword ptr [0xF99FFA0]
0x666cdd8  lock dec dword ptr [r15+0xC]
0x666cddd  jne short 0x666CDB0
0x666cddf  mov rax,[r15]
0x666cde2  mov rax,[rax+8]
0x666cde6  mov rcx,r15
0x666cde9  call qword ptr [0xF99FFA0]
0x666cdef  jmp short 0x666CDB0
0x666cdf1  mov rdi,[rsi+0x78]
0x666cdf5  mov rdx,[rsi+0x88]
0x666cdfc  sub rdx,rdi
0x666cdff  cmp rdx,0x1000
0x666ce06  jb short 0x666CE24
0x666ce08  mov rax,[rdi-8]
0x666ce0c  add rdi,0xFFFFFFFFFFFFFFF8
0x666ce10  sub rdi,rax
0x666ce13  cmp rdi,0x20
0x666ce17  jae 0x6670A7A
0x666ce1d  add rdx,0x27
0x666ce21  mov rdi,rax
0x666ce24  mov rcx,rdi
0x666ce27  call 0xE935700
0x666ce2c  mov [rsi+0x78],r14
0x666ce30  imul rax,[rbp+0x648],0x58
0x666ce38  add rax,r14
0x666ce3b  mov [rsi+0x80],rax
0x666ce42  add r12,r14
0x666ce45  mov [rsi+0x88],r12
0x666ce4c  mov edi,0x800000
0x666ce51  movzx r9d,byte ptr [rbp+0x670]
#endif

namespace native { namespace framebuilder {

// 16-byte copy / clear helpers: the original uses movups/movaps on [rbp+..] and
// on the 0x58-byte vector elements; memcpy has identical reads/writes.
static inline void c03_copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}
static inline void c03_clear16(void* dst) {
    std::uint64_t zero[2] = { 0, 0 };
    std::memcpy(dst, zero, 16);
}
// call qword ptr [0xF99FFA0] is the compiler's jmp-rax thunk: the real target is
// the function pointer loaded into RAX just before it. Call that pointer.
static inline void* c03_vcall_ptr(void* object, std::size_t slotByteOffset, void* arg) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<void* (*)(void*, void*)>(vt[slotByteOffset / sizeof(void*)]);
    return fn(object, arg);
}
static inline void c03_vcall_void(void* object, std::size_t slotByteOffset) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<void (*)(void*)>(vt[slotByteOffset / sizeof(void*)]);
    fn(object);
}

// 0x666c846..0x666ce59 -- shared material/refcount tail.
// Every path leaves through nextRva/transfer; the function is entered at the
// labels listed in the header and never returns normally.
static inline void sub_666aca0_chunk_c03_step(ChunkState_666aca0_c03* s) {
    // 0x666c846..0x666ce59: whole-chunk range (see per-block citations below).
    std::uint8_t* const frame = s->frame;
    void* rax = s->rax;
    void* rbx = s->rbx;
    void* r12 = s->r12;
    void* r15 = s->r15;
    void* rsi = s->rsi;
    void* rdi = s->rdi;
    std::uint64_t r13 = s->r13;
    std::uint64_t r14 = s->r14;
    std::uint64_t r8 = s->r8;
    std::uint64_t r9 = s->r9;
    std::uint64_t xmm6lo = s->xmm6[0];
    std::uint64_t xmm6hi = s->xmm6[1];
    void* t0 = nullptr;
    void* t1 = nullptr;
    std::uint64_t q0 = 0;
    std::uint64_t q1 = 0;
    std::uint64_t xmm6[2] = { xmm6lo, xmm6hi };

    auto leave = [&](std::uintptr_t to) {
        s->rax = rax; s->rbx = rbx; s->r12 = r12; s->r15 = r15;
        s->rsi = rsi; s->rdi = rdi; s->r13 = r13; s->r14 = r14;
        s->r8 = r8; s->r9 = r9;
        s->xmm6[0] = xmm6[0]; s->xmm6[1] = xmm6[1];
        s->nextRva = to;
        s->transfer = true;
    };

    switch (s->nextRva) {
    case 0x666c846: goto loc_666c846;
    case 0x666c85b: goto loc_666c85b;
    case 0x666c8e6: goto loc_666c8e6;
    case 0x666c8f0: goto loc_666c8f0;
    case 0x666c9f5: goto loc_666c9f5;
    case 0x666ca1e: goto loc_666ca1e;
    case 0x666ca21: goto loc_666ca21;
    case 0x666cbab: goto loc_666cbab;
    case 0x666cbd4: goto loc_666cbd4;
    case 0x666cbd7: goto loc_666cbd7;
    default: __assume(0);
    }

    // 0x666c846..0x666c856: entry 0x666c846 -- [rbp+0x3E8] gate.
loc_666c846:
    rsi = *reinterpret_cast<void**>(frame + kC03Slot3E8);          // 0x666c846  mov rsi,[rbp+0x3E8]
    if (rsi != nullptr) {                                          // 0x666c84d  test rsi,rsi ; 0x666c850  jne 0x666FB88
        leave(0x666FB88);
        return;
    }
    leave(0x6670032);                                              // 0x666c856  jmp 0x6670032
    return;

    // 0x666c85b..0x666c8e1: shared_ptr copy from [rbp+0x630] and release of [rbp+0x3F8].
loc_666c85b:
    rax = *reinterpret_cast<void**>(rsi);                          // 0x666c85b  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18); // 0x666c85e  mov rax,[rax+0x18]
    rbx = *reinterpret_cast<void**>(rax);                          // 0x666c862  mov rbx,[rax]
    if (rbx == nullptr) {                                          // 0x666c865  test rbx,rbx ; 0x666c868  je 0x666FB78
        leave(0x666FB78);
        return;
    }
    r14 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(r12)); // 0x666c86e  mov r14,[r12]
    rax = *reinterpret_cast<void**>(frame + kC03Slot630);          // 0x666c872  mov rax,[rbp+0x630]
    c03_clear16(frame + kC03Slot3F0);                              // 0x666c879  xorps xmm0,xmm0 ; 0x666c87c  movaps [rbp+0x3F0],xmm0
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x666c883  mov rcx,[rax+8]
    if (t0 == nullptr) {                                           // 0x666c887  test rcx,rcx ; 0x666c88a  je 0x666CF20
        leave(0x666CF20);
        return;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(t0) + 8)); // 0x666c890  lock inc dword ptr [rcx+8]
    rsi = *reinterpret_cast<void**>(frame + kC03Slot3F8);          // 0x666c894  mov rsi,[rbp+0x3F8]
    c03_copy16(frame + kC03Slot3F0, rax);                          // 0x666c89b  movups xmm0,[rax] ; 0x666c89e  movaps [rbp+0x3F0],xmm0
    if (rsi == nullptr) {                                          // 0x666c8a5  test rsi,rsi ; 0x666c8a8  je 0x666CF35
        leave(0x666CF35);
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) != 0) { // 0x666c8ae  lock dec dword ptr [rsi+8] ; 0x666c8b2  jne 0x666CF35
        leave(0x666CF35);
        return;
    }
    rax = *reinterpret_cast<void**>(rsi);                          // 0x666c8b8  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rax);                          // 0x666c8bb  mov rax,[rax]
    c03_vcall_void(rsi, 0);                                        // 0x666c8be  mov rcx,rsi ; 0x666c8c1  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) != 0) { // 0x666c8c7  lock dec dword ptr [rsi+0xC] ; 0x666c8cb  jne 0x666CF35
        leave(0x666CF35);
        return;
    }
    rax = *reinterpret_cast<void**>(rsi);                          // 0x666c8d1  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x666c8d4  mov rax,[rax+8]
    c03_vcall_void(rsi, 8);                                        // 0x666c8d8  mov rcx,rsi ; 0x666c8db  call qword ptr [0xF99FFA0]
    leave(0x666CF35);                                              // 0x666c8e1  jmp 0x666CF35
    return;

    // 0x666c8e6..0x666c9f0: tag 6 tail -- material check, three profiler gates,
    // second shared_ptr copy from [rbp+0x5C0], release to 0x666D269.
loc_666c8e6:
    rax = *reinterpret_cast<void**>(rax);                          // 0x666c8e6  mov rax,[rax]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18); // 0x666c8e9  mov rax,[rax+0x18]
    rdi = *reinterpret_cast<void**>(rax);                          // 0x666c8ed  mov rdi,[rax]
    // fall through to 0x666c8f0 (also an entry point)
loc_666c8f0:
    if (rdi == nullptr) {                                          // 0x666c8f0  test rdi,rdi ; 0x666c8f3  je 0x666EEBE
        leave(0x666EEBE);
        return;
    }
    q0 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC03Data129FA150); // 0x666c8f9  mov eax,[0x129FA150]
    q1 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC03Data128767C8); // 0x666c8ff  mov ecx,[0x128767C8]
    t0 = reinterpret_cast<void*>(__readgsqword(0x58));             // 0x666c905  mov rdx,gs:[0x58]
    t1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(t0) + q1 * 8); // 0x666c90e  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(q0) > reinterpret_cast<std::int32_t*>(t1)[1]) { // 0x666c912  cmp eax,[rcx+4] ; 0x666c918  jg 0x6670E44
        leave(0x6670E44);
        return;
    }
    q0 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC03Data129FA160); // 0x666c91e  mov eax,[0x129FA160]
    q1 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC03Data128767C8); // 0x666c924  mov ecx,[0x128767C8]
    t0 = reinterpret_cast<void*>(__readgsqword(0x58));             // 0x666c92a  mov rdx,gs:[0x58]
    t1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(t0) + q1 * 8); // 0x666c933  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(q0) > reinterpret_cast<std::int32_t*>(t1)[1]) { // 0x666c937  cmp eax,[rcx+4] ; 0x666c93d  jg 0x6670EB6
        leave(0x6670EB6);
        return;
    }
    q0 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC03Data129FA170); // 0x666c943  mov eax,[0x129FA170]
    q1 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC03Data128767C8); // 0x666c949  mov ecx,[0x128767C8]
    t0 = reinterpret_cast<void*>(__readgsqword(0x58));             // 0x666c94f  mov rdx,gs:[0x58]
    t1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(t0) + q1 * 8); // 0x666c958  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(q0) > reinterpret_cast<std::int32_t*>(t1)[1]) { // 0x666c95c  cmp eax,[rcx+4] ; 0x666c962  jg 0x6670F28
        leave(0x6670F28);
        return;
    }
    *reinterpret_cast<void**>(frame + kC03Slot668) = r15;          // 0x666c968  mov [rbp+0x668],r15
    rdi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r15) + 0x84))); // 0x666c96f  mov edi,[r15+0x84]
    r15 = *reinterpret_cast<void**>(r12);                          // 0x666c976  mov r15,[r12]
    rax = *reinterpret_cast<void**>(frame + kC03Slot5C0);          // 0x666c97a  mov rax,[rbp+0x5C0]
    c03_clear16(frame + kC03Slot3F0);                              // 0x666c981  xorps xmm0,xmm0 ; 0x666c984  movaps [rbp+0x3F0],xmm0
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x666c98b  mov rcx,[rax+8]
    *reinterpret_cast<void**>(frame + kC03Slot648) = rbx;          // 0x666c992  mov [rbp+0x648],rbx
    if (t0 == nullptr) {                                           // 0x666c98f  test rcx,rcx ; 0x666c999  je 0x666D254
        leave(0x666D254);
        return;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(t0) + 8)); // 0x666c99f  lock inc dword ptr [rcx+8]
    rsi = *reinterpret_cast<void**>(frame + kC03Slot3F8);          // 0x666c9a3  mov rsi,[rbp+0x3F8]
    c03_copy16(frame + kC03Slot3F0, rax);                          // 0x666c9aa  movups xmm0,[rax] ; 0x666c9ad  movaps [rbp+0x3F0],xmm0
    if (rsi == nullptr) {                                          // 0x666c9b4  test rsi,rsi ; 0x666c9b7  je 0x666D269
        leave(0x666D269);
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) != 0) { // 0x666c9bd  lock dec dword ptr [rsi+8] ; 0x666c9c1  jne 0x666D269
        leave(0x666D269);
        return;
    }
    rax = *reinterpret_cast<void**>(rsi);                          // 0x666c9c7  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(rax);                          // 0x666c9ca  mov rax,[rax]
    c03_vcall_void(rsi, 0);                                        // 0x666c9cd  mov rcx,rsi ; 0x666c9d0  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) != 0) { // 0x666c9d6  lock dec dword ptr [rsi+0xC] ; 0x666c9da  jne 0x666D269
        leave(0x666D269);
        return;
    }
    rax = *reinterpret_cast<void**>(rsi);                          // 0x666c9e0  mov rax,[rsi]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x666c9e3  mov rax,[rax+8]
    c03_vcall_void(rsi, 8);                                        // 0x666c9e7  mov rcx,rsi ; 0x666c9ea  call qword ptr [0xF99FFA0]
    leave(0x666D269);                                              // 0x666c9f0  jmp 0x666D269
    return;

    // 0x666c9f5..0x666cb02: entry 0x666c9f5 -- allocate the new element buffer,
    // construct the 0x14-byte element, shift the vector tail and append the 0xC8
    // record to [rsi+8].
loc_666c9f5:
    t0 = native::gameData<void*>(kC03Data1233E1A8);                // 0x666c9f5  mov rcx,[0x1233E1A8]
    rax = c03_vcall_ptr(t0, 8, r15);                               // 0x666c9fc  mov rax,[rcx] ; 0x666c9ff  mov rax,[rax+8] ; 0x666ca03  mov rdx,r15 ; 0x666ca06  call qword ptr [0xF99FFA0]
    r14 = reinterpret_cast<std::uint64_t>(rax);                    // 0x666ca0d  mov r14,rax
    if (rax == nullptr) {                                          // 0x666ca10  test rax,rax ; 0x666ca13  jne 0x666CA21
        sub_9bc830(static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(r15))); // 0x666ca15  mov rcx,r15 ; 0x666ca18  call 0x9BC830
        r14 = 0;                                                   // 0x666ca1e  xor r14d,r14d
    }
    goto loc_666ca21;
loc_666ca1e:
    r14 = 0;                                                       // 0x666ca1e  xor r14d,r14d (entry from chunk 3)
loc_666ca21:
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r14) + reinterpret_cast<std::uintptr_t>(rbx)) = static_cast<std::uint8_t>(r13); // 0x666ca21  mov [r14+rbx],r13b
    std::memcpy(reinterpret_cast<char*>(r14) + reinterpret_cast<std::uintptr_t>(rbx) + 4, xmm6, 16); // 0x666ca25  movups [r14+rbx+4],xmm6
    if (rdi == *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x338)) { // 0x666ca2b  cmp rdi,[rsi+0x338] ; 0x666ca32  je 0x666CA62
        goto loc_666ca62;
    }
    rbx = reinterpret_cast<void*>(static_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rbx) + 0x14); // 0x666ca34  add rbx,r14 ; 0x666ca37  add rbx,0x14
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x330); // 0x666ca3b  mov rdx,[rsi+0x330]
    r8 = reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(t0); // 0x666ca42  mov r8,rdi ; 0x666ca45  sub r8,rdx
    sub_eec6de0(reinterpret_cast<void*>(r14), t0, r8);             // 0x666ca48  mov rcx,r14 ; 0x666ca4b  call 0xEEC6DE0
    r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x338)) - reinterpret_cast<std::uintptr_t>(rdi); // 0x666ca50  mov r8,[rsi+0x338] ; 0x666ca57  sub r8,rdi
    sub_eec6de0(rbx, rdi, r8);                                     // 0x666ca5a  mov rcx,rbx ; 0x666ca5d  mov rdx,rdi ; 0x666ca60  jmp 0x666CA72 ; 0x666ca72  call 0xEEC6DE0
    goto loc_666ca77;
loc_666ca62:
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x330); // 0x666ca62  mov rdx,[rsi+0x330]
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(t0)); // 0x666ca69  sub rdi,rdx
    sub_eec6de0(reinterpret_cast<void*>(r14), t0, reinterpret_cast<std::uintptr_t>(rdi)); // 0x666ca6c  mov rcx,r14 ; 0x666ca6f  mov r8,rdi ; 0x666ca72  call 0xEEC6DE0
loc_666ca77:
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x330); // 0x666ca77  mov rcx,[rsi+0x330]
    if (t0 == nullptr) {                                           // 0x666ca7e  test rcx,rcx ; 0x666ca81  je 0x666CAB7
        goto loc_666cab7;
    }
    t1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x340); // 0x666ca83  mov rdx,[rsi+0x340]
    q0 = reinterpret_cast<std::uintptr_t>(t1) - reinterpret_cast<std::uintptr_t>(t0); // 0x666ca8a  sub rdx,rcx
    if (q0 >= 0x1000) {                                            // 0x666ca8d  cmp rdx,0x1000 ; 0x666ca94  jb 0x666CAB2
        q1 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(t0) - 8); // 0x666ca96  mov rax,[rcx-8]
        std::uintptr_t p = reinterpret_cast<std::uintptr_t>(t0) - 8; // 0x666ca9a  add rcx,0xFFFFFFFFFFFFFFF8
        p -= q1;                                                  // 0x666ca9e  sub rcx,rax
        if (p >= 0x20) {                                          // 0x666caa1  cmp rcx,0x20 ; 0x666caa5  jae 0x6670A7A
            leave(0x6670A7A);
            return;
        }
        q0 += 0x27;                                               // 0x666caab  add rdx,0x27
        t0 = reinterpret_cast<void*>(q1);                         // 0x666caaf  mov rcx,rax
    }
    sub_e935700(t0, q0);                                           // 0x666cab2  call 0xE935700
loc_666cab7:
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x330) = reinterpret_cast<void*>(r14); // 0x666cab7  mov [rsi+0x330],r14
    q0 = *reinterpret_cast<std::uint64_t*>(frame + kC03Slot648);   // 0x666cabe  mov rax,[rbp+0x648]
    q0 = q0 + q0 * 4;                                              // 0x666cac5  lea rax,[rax+rax*4]
    q0 = r14 + q0 * 4;                                             // 0x666cac9  lea rax,[r14+rax*4]
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x338) = reinterpret_cast<void*>(q0); // 0x666cacd  mov [rsi+0x338],rax
    q0 = reinterpret_cast<std::uint64_t>(r12) + reinterpret_cast<std::uint64_t>(r12) * 4; // 0x666cad4  lea rax,[r12+r12*4]
    q0 = r14 + q0 * 4;                                             // 0x666cad8  lea rax,[r14+rax*4]
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x340) = reinterpret_cast<void*>(q0); // 0x666cadc  mov [rsi+0x340],rax
    r8 = *reinterpret_cast<std::uint8_t*>(frame + kC03Slot670);    // 0x666cae3  movzx r8d,byte ptr [rbp+0x670]
    t0 = native::gameData<void*>(kC03Data1233E1B0);                // 0x666caeb  mov rcx,[0x1233E1B0]
    c03_vcall_ptr(t0, 0x10, reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint32_t>(r8)))); // 0x666caf2  mov rax,[rcx] ; 0x666caf5  mov rax,[rax+0x10] ; 0x666caf9  mov edx,r8d ; 0x666cafc  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint64_t*>(frame + kC03Slot3F0) = 0x0400000000000000ULL; // 0x666cb03  mov rax,0x400000000000000 ; 0x666cb0d  mov [rbp+0x3F0],rax
    q0 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + 0x338); // 0x666cb14  mov eax,[rsi+0x338]
    q0 -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi) + 0x330); // 0x666cb1a  sub eax,[rsi+0x330]
    q0 = static_cast<std::uint32_t>(q0) >> 2;                      // 0x666cb20  shr eax,2
    q0 = static_cast<std::uint32_t>(q0 * 0xFFFFCCCDu);             // 0x666cb23  imul eax,0xFFFFCCCD
    q0 = static_cast<std::uint32_t>(q0 - 1);                       // 0x666cb29  dec eax
    *reinterpret_cast<std::uint16_t*>(frame + kC03Slot474) = static_cast<std::uint16_t>(q0); // 0x666cb2b  mov [rbp+0x474],ax
    t0 = native::gameData<void*>(kC03Data1233E1B0);                // 0x666cb32  mov rcx,[0x1233E1B0]
    rax = c03_vcall_ptr(t0, 0x10, reinterpret_cast<void*>(0x4A));  // 0x666cb39  mov rax,[rcx] ; 0x666cb3c  mov rax,[rax+0x10] ; 0x666cb40  mov dl,0x4A ; 0x666cb42  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint8_t*>(frame + kC03Slot670) = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rax)); // 0x666cb48  mov [rbp+0x670],al
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 8); // 0x666cb4e  mov rax,[rsi+8]
    if (rax != *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x10)) { // 0x666cb52  cmp rax,[rsi+0x10] ; 0x666cb56  je 0x666CB77
        sub_eec6ec0(rax, frame + kC03Slot3F0, 0xC8);               // 0x666cb65  mov rcx,rax ; 0x666cb68  call 0xEEC6EC0
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 8) += 0xC8; // 0x666cb6d  add qword ptr [rsi+8],0xC8
        goto loc_666cb8a;                                          // 0x666cb75  jmp 0x666CB8A
    }
    sub_5aba6d0(rsi, rax, frame + kC03Slot3F0);                    // 0x666cb77  lea r8,[rbp+0x3F0] ; 0x666cb7e  mov rcx,rsi ; 0x666cb81  mov rdx,rax ; 0x666cb84  call 0x5ABA6D0
loc_666cb8a:
    t0 = native::gameData<void*>(kC03Data1233E1B0);                // 0x666cb8a  mov rcx,[0x1233E1B0]
    c03_vcall_ptr(t0, 0x10, reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint32_t>(*reinterpret_cast<std::uint8_t*>(frame + kC03Slot670))))); // 0x666cb91  mov rax,[rcx] ; 0x666cb94  mov rax,[rax+0x10] ; 0x666cb98  movzx edx,byte ptr [rbp+0x670] ; 0x666cb9f  call qword ptr [0xF99FFA0]
    leave(0x6670032);                                              // 0x666cba6  jmp 0x6670032
    return;

    // 0x666cbab..0x666ce59: entry 0x666cbab -- vector<0x58-byte element> reallocation:
    // allocate, construct the inserted element, move the shared_ptr payloads, destroy
    // and free the old range, then publish the new begin/end/capacity.
loc_666cbab:
    t0 = native::gameData<void*>(kC03Data1233E1A8);                // 0x666cbab  mov rcx,[0x1233E1A8]
    rax = c03_vcall_ptr(t0, 8, r12);                               // 0x666cbb2  mov rax,[rcx] ; 0x666cbb5  mov rax,[rax+8] ; 0x666cbb9  mov rdx,r12 ; 0x666cbbc  call qword ptr [0xF99FFA0]
    r14 = reinterpret_cast<std::uint64_t>(rax);                    // 0x666cbc3  mov r14,rax
    if (rax == nullptr) {                                          // 0x666cbc6  test rax,rax ; 0x666cbc9  jne 0x666CBD7
        sub_9bc830(static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(r12))); // 0x666cbcb  mov rcx,r12 ; 0x666cbce  call 0x9BC830
        r14 = 0;                                                   // 0x666cbd4  xor r14d,r14d
    }
    goto loc_666cbd7;
loc_666cbd4:
    r14 = 0;                                                       // 0x666cbd4  xor r14d,r14d (entry from chunk 3)
loc_666cbd7:
    rax = reinterpret_cast<void*>(r14 + r13);                      // 0x666cbd7  lea rax,[r14+r13]
    c03_clear16(rax);                                              // 0x666cbdb  xorps xmm0,xmm0 ; 0x666cbde  movups [r14+r13],xmm0
    t1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8); // 0x666cbe3  mov rcx,[rbx+8]
    if (t1 != nullptr) {                                           // 0x666cbe7  test rcx,rcx ; 0x666cbea  je 0x666CBF0
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(t1) + 8)); // 0x666cbec  lock inc dword ptr [rcx+8]
    }
    *reinterpret_cast<void**>(rax) = *reinterpret_cast<void**>(rbx); // 0x666cbf0  mov rcx,[rbx] ; 0x666cbf3  mov [rax],rcx
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8) = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8); // 0x666cbf6  mov rcx,[rbx+8] ; 0x666cbfa  mov [rax+8],rcx
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x50) = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 0x50); // 0x666cbfe  mov rcx,[rbx+0x50] ; 0x666cc02  mov [rax+0x50],rcx
    c03_copy16(reinterpret_cast<char*>(rax) + 0x10, reinterpret_cast<char*>(rbx) + 0x10); // 0x666cc06  movups xmm0,[rbx+0x10] ; 0x666cc22  movups [rax+0x10],xmm0
    c03_copy16(reinterpret_cast<char*>(rax) + 0x20, reinterpret_cast<char*>(rbx) + 0x20); // 0x666cc0a  movups xmm1,[rbx+0x20] ; 0x666cc1e  movups [rax+0x20],xmm1
    c03_copy16(reinterpret_cast<char*>(rax) + 0x30, reinterpret_cast<char*>(rbx) + 0x30); // 0x666cc0e  movups xmm2,[rbx+0x30] ; 0x666cc1a  movups [rax+0x30],xmm2
    c03_copy16(reinterpret_cast<char*>(rax) + 0x40, reinterpret_cast<char*>(rbx) + 0x40); // 0x666cc12  movups xmm3,[rbx+0x40] ; 0x666cc16  movups [rax+0x40],xmm3
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x78); // 0x666cc26  mov rdi,[rsi+0x78]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x80); // 0x666cc2a  mov rax,[rsi+0x80]
    if (r15 == rax) {                                              // 0x666cc31  cmp r15,rax ; 0x666cc34  je 0x666CD29
        goto loc_666cd29;
    }
    if (rdi == r15) {                                              // 0x666cc3a  cmp rdi,r15 ; 0x666cc3d  je 0x666CCAC
        goto loc_666ccac;
    }
    t1 = reinterpret_cast<void*>(r14);                             // 0x666cc42  mov rax,r14
    goto loc_666cc93;                                              // 0x666cc45  jmp 0x666CC93
loc_666cc93:
    c03_clear16(t1);                                               // 0x666cc93  movups [rax],xmm0
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 8); // 0x666cc96  mov rcx,[rdi+8]
    if (t0 != nullptr) {                                           // 0x666cc9a  test rcx,rcx ; 0x666cc9d  je 0x666CC50
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(t0) + 8)); // 0x666cc9f  lock inc dword ptr [rcx+8]
    }
loc_666cc50:
    *reinterpret_cast<void**>(t1) = *reinterpret_cast<void**>(rdi); // 0x666cc50  mov rcx,[rdi] ; 0x666cc53  mov [rax],rcx
    *reinterpret_cast<void**>(reinterpret_cast<char*>(t1) + 8) = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 8); // 0x666cc56  mov rcx,[rdi+8] ; 0x666cc5a  mov [rax+8],rcx
    c03_copy16(reinterpret_cast<char*>(t1) + 0x10, reinterpret_cast<char*>(rdi) + 0x10); // 0x666cc5e  movups xmm1,[rdi+0x10] ; 0x666cc6e  movups [rax+0x10],xmm1
    c03_copy16(reinterpret_cast<char*>(t1) + 0x20, reinterpret_cast<char*>(rdi) + 0x20); // 0x666cc62  movups xmm2,[rdi+0x20] ; 0x666cc72  movups [rax+0x20],xmm2
    c03_copy16(reinterpret_cast<char*>(t1) + 0x30, reinterpret_cast<char*>(rdi) + 0x30); // 0x666cc66  movups xmm3,[rdi+0x30] ; 0x666cc76  movups [rax+0x30],xmm3
    c03_copy16(reinterpret_cast<char*>(t1) + 0x40, reinterpret_cast<char*>(rdi) + 0x40); // 0x666cc6a  movups xmm4,[rdi+0x40] ; 0x666cc7a  movups [rax+0x40],xmm4
    *reinterpret_cast<void**>(reinterpret_cast<char*>(t1) + 0x50) = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x50); // 0x666cc7e  mov rcx,[rdi+0x50] ; 0x666cc82  mov [rax+0x50],rcx
    t1 = reinterpret_cast<void*>(reinterpret_cast<char*>(t1) + 0x58); // 0x666cc86  add rax,0x58
    rdi = reinterpret_cast<void*>(reinterpret_cast<char*>(rdi) + 0x58); // 0x666cc8a  add rdi,0x58
    if (rdi == r15) {                                              // 0x666cc8e  cmp rdi,r15 ; 0x666cc91  je 0x666CCA5
        goto loc_666cca5;
    }
    goto loc_666cc93;
loc_666cca5:
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x80); // 0x666cca5  mov rax,[rsi+0x80]
loc_666ccac:
    if (r15 == rax) {                                              // 0x666ccac  cmp r15,rax ; 0x666ccaf  je 0x666CD95
        goto loc_666cd95;
    }
    t1 = reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + r13 + 0x58); // 0x666ccb5  lea rcx,[r14+r13] ; 0x666ccb9  add rcx,0x58
    goto loc_666cd17;                                              // 0x666ccc0  jmp 0x666CD17
loc_666cd17:
    c03_clear16(t1);                                               // 0x666cd17  movups [rcx],xmm0
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 8); // 0x666cd1a  mov rdx,[r15+8]
    if (t0 != nullptr) {                                           // 0x666cd1e  test rdx,rdx ; 0x666cd21  je 0x666CCD0
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(t0) + 8)); // 0x666cd23  lock inc dword ptr [rdx+8]
    }
loc_666ccd0:
    *reinterpret_cast<void**>(t1) = *reinterpret_cast<void**>(r15); // 0x666ccd0  mov rdx,[r15] ; 0x666ccd3  mov [rcx],rdx
    *reinterpret_cast<void**>(reinterpret_cast<char*>(t1) + 8) = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 8); // 0x666ccd6  mov rdx,[r15+8] ; 0x666ccda  mov [rcx+8],rdx
    c03_copy16(reinterpret_cast<char*>(t1) + 0x10, reinterpret_cast<char*>(r15) + 0x10); // 0x666ccde  movups xmm1,[r15+0x10] ; 0x666ccf2  movups [rcx+0x10],xmm1
    c03_copy16(reinterpret_cast<char*>(t1) + 0x20, reinterpret_cast<char*>(r15) + 0x20); // 0x666cce3  movups xmm2,[r15+0x20] ; 0x666ccf6  movups [rcx+0x20],xmm2
    c03_copy16(reinterpret_cast<char*>(t1) + 0x30, reinterpret_cast<char*>(r15) + 0x30); // 0x666cce8  movups xmm3,[r15+0x30] ; 0x666ccfa  movups [rcx+0x30],xmm3
    c03_copy16(reinterpret_cast<char*>(t1) + 0x40, reinterpret_cast<char*>(r15) + 0x40); // 0x666cced  movups xmm4,[r15+0x40] ; 0x666ccfe  movups [rcx+0x40],xmm4
    *reinterpret_cast<void**>(reinterpret_cast<char*>(t1) + 0x50) = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x50); // 0x666cd02  mov rdx,[r15+0x50] ; 0x666cd06  mov [rcx+0x50],rdx
    r15 = reinterpret_cast<void*>(reinterpret_cast<char*>(r15) + 0x58); // 0x666cd0a  add r15,0x58
    t1 = reinterpret_cast<void*>(reinterpret_cast<char*>(t1) + 0x58); // 0x666cd0e  add rcx,0x58
    if (r15 == rax) {                                              // 0x666cd12  cmp r15,rax ; 0x666cd15  je 0x666CD95
        goto loc_666cd95;
    }
    goto loc_666cd17;
loc_666cd29:
    if (rdi == r15) {                                              // 0x666cd29  cmp rdi,r15 ; 0x666cd2c  je 0x666CD99
        goto loc_666cd99;
    }
    t1 = reinterpret_cast<void*>(r14);                             // 0x666cd31  mov rax,r14
    goto loc_666cd83;                                              // 0x666cd34  jmp 0x666CD83
loc_666cd83:
    c03_clear16(t1);                                               // 0x666cd83  movups [rax],xmm0
    t0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 8); // 0x666cd86  mov rcx,[rdi+8]
    if (t0 != nullptr) {                                           // 0x666cd8a  test rcx,rcx ; 0x666cd8d  je 0x666CD40
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(t0) + 8)); // 0x666cd8f  lock inc dword ptr [rcx+8]
    }
loc_666cd40:
    *reinterpret_cast<void**>(t1) = *reinterpret_cast<void**>(rdi); // 0x666cd40  mov rcx,[rdi] ; 0x666cd43  mov [rax],rcx
    *reinterpret_cast<void**>(reinterpret_cast<char*>(t1) + 8) = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 8); // 0x666cd46  mov rcx,[rdi+8] ; 0x666cd4a  mov [rax+8],rcx
    c03_copy16(reinterpret_cast<char*>(t1) + 0x10, reinterpret_cast<char*>(rdi) + 0x10); // 0x666cd4e  movups xmm1,[rdi+0x10] ; 0x666cd5e  movups [rax+0x10],xmm1
    c03_copy16(reinterpret_cast<char*>(t1) + 0x20, reinterpret_cast<char*>(rdi) + 0x20); // 0x666cd52  movups xmm2,[rdi+0x20] ; 0x666cd62  movups [rax+0x20],xmm2
    c03_copy16(reinterpret_cast<char*>(t1) + 0x30, reinterpret_cast<char*>(rdi) + 0x30); // 0x666cd56  movups xmm3,[rdi+0x30] ; 0x666cd66  movups [rax+0x30],xmm3
    c03_copy16(reinterpret_cast<char*>(t1) + 0x40, reinterpret_cast<char*>(rdi) + 0x40); // 0x666cd5a  movups xmm4,[rdi+0x40] ; 0x666cd6a  movups [rax+0x40],xmm4
    *reinterpret_cast<void**>(reinterpret_cast<char*>(t1) + 0x50) = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x50); // 0x666cd6e  mov rcx,[rdi+0x50] ; 0x666cd72  mov [rax+0x50],rcx
    t1 = reinterpret_cast<void*>(reinterpret_cast<char*>(t1) + 0x58); // 0x666cd76  add rax,0x58
    rdi = reinterpret_cast<void*>(reinterpret_cast<char*>(rdi) + 0x58); // 0x666cd7a  add rdi,0x58
    if (rdi == r15) {                                              // 0x666cd7e  cmp rdi,r15 ; 0x666cd81  je 0x666CD95
        goto loc_666cd95;
    }
    goto loc_666cd83;
loc_666cd95:
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x78); // 0x666cd95  mov rdi,[rsi+0x78]
loc_666cd99:
    if (rdi == nullptr) {                                          // 0x666cd99  test rdi,rdi ; 0x666cd9c  je 0x666CE2C
        goto loc_666ce2c;
    }
    r13 = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x80)); // 0x666cda2  mov r13,[rsi+0x80]
    if (rdi != reinterpret_cast<void*>(r13)) {                     // 0x666cda9  cmp rdi,r13 ; 0x666cdac  jne 0x666CDB9
        goto loc_666cdb9;
    }
    goto loc_666cdf5;                                              // 0x666cdae  jmp 0x666CDF5
loc_666cdb0:
    rdi = reinterpret_cast<void*>(reinterpret_cast<char*>(rdi) + 0x58); // 0x666cdb0  add rdi,0x58
    if (rdi == reinterpret_cast<void*>(r13)) {                     // 0x666cdb4  cmp rdi,r13 ; 0x666cdb7  je 0x666CDF1
        goto loc_666cdf1;
    }
loc_666cdb9:
    r15 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 8); // 0x666cdb9  mov r15,[rdi+8]
    if (r15 == nullptr) {                                          // 0x666cdbd  test r15,r15 ; 0x666cdc0  je 0x666CDB0
        goto loc_666cdb0;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r15) + 8)) != 0) { // 0x666cdc2  lock dec dword ptr [r15+8] ; 0x666cdc7  jne 0x666CDB0
        goto loc_666cdb0;
    }
    rax = *reinterpret_cast<void**>(r15);                          // 0x666cdc9  mov rax,[r15]
    rax = *reinterpret_cast<void**>(rax);                          // 0x666cdcc  mov rax,[rax]
    c03_vcall_void(r15, 0);                                        // 0x666cdcf  mov rcx,r15 ; 0x666cdd2  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r15) + 0xC)) != 0) { // 0x666cdd8  lock dec dword ptr [r15+0xC] ; 0x666cddd  jne 0x666CDB0
        goto loc_666cdb0;
    }
    rax = *reinterpret_cast<void**>(r15);                          // 0x666cddf  mov rax,[r15]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x666cde2  mov rax,[rax+8]
    c03_vcall_void(r15, 8);                                        // 0x666cde6  mov rcx,r15 ; 0x666cde9  call qword ptr [0xF99FFA0]
    goto loc_666cdb0;                                              // 0x666cdef  jmp 0x666CDB0
loc_666cdf1:
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x78); // 0x666cdf1  mov rdi,[rsi+0x78]
loc_666cdf5:
    t1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x88); // 0x666cdf5  mov rdx,[rsi+0x88]
    q0 = reinterpret_cast<std::uintptr_t>(t1) - reinterpret_cast<std::uintptr_t>(rdi); // 0x666cdfc  sub rdx,rdi
    if (q0 >= 0x1000) {                                            // 0x666cdff  cmp rdx,0x1000 ; 0x666ce06  jb 0x666CE24
        q1 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) - 8); // 0x666ce08  mov rax,[rdi-8]
        std::uintptr_t p = reinterpret_cast<std::uintptr_t>(rdi) - 8; // 0x666ce0c  add rdi,0xFFFFFFFFFFFFFFF8
        p -= q1;                                                  // 0x666ce10  sub rdi,rax
        if (p >= 0x20) {                                          // 0x666ce13  cmp rdi,0x20 ; 0x666ce17  jae 0x6670A7A
            leave(0x6670A7A);
            return;
        }
        q0 += 0x27;                                               // 0x666ce1d  add rdx,0x27
        rdi = reinterpret_cast<void*>(q1);                        // 0x666ce21  mov rdi,rax
    }
    sub_e935700(rdi, q0);                                          // 0x666ce24  mov rcx,rdi ; 0x666ce27  call 0xE935700
loc_666ce2c:
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x78) = reinterpret_cast<void*>(r14); // 0x666ce2c  mov [rsi+0x78],r14
    q0 = *reinterpret_cast<std::uint64_t*>(frame + kC03Slot648) * 0x58; // 0x666ce30  imul rax,[rbp+0x648],0x58
    q0 = r14 + q0;                                                // 0x666ce38  add rax,r14
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x80) = reinterpret_cast<void*>(q0); // 0x666ce3b  mov [rsi+0x80],rax
    r12 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + r14); // 0x666ce42  add r12,r14
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x88) = r12; // 0x666ce45  mov [rsi+0x88],r12
    rdi = reinterpret_cast<void*>(0x800000);                      // 0x666ce4c  mov edi,0x800000
    r9 = *reinterpret_cast<std::uint8_t*>(frame + kC03Slot670);    // 0x666ce51  movzx r9d,byte ptr [rbp+0x670]
    leave(0x666ce59);                                              // fall through to chunk 5 (0x666ce59)
    return;
}

LIFT_FN(sub_666aca0_chunk_c03, "sub_666aca0 chunk 0x666c846..0x666ce59", 0x666aca0,
        sub_666aca0_chunk_c03_step, nullptr);

} } // namespace native::framebuilder
