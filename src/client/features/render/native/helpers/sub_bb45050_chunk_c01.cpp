// LIFT 0xbb45050 size 0x227a 1.26.62.01 sub_bb45050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb45050_chunk_c01.h"

#include <new>

namespace native::helpers {

// (LIFT_FN for full function is in the assembled unit, not this chunk)

// Verbatim call instructions from the disassembly of [0xbb46772, 0xbb472ca).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbb46783  call qword ptr [0xF99FFA0]
0xbb467c5  call 0xEEC6DE0
0xbb467f7  call 0x566A450
0xbb4681e  call 0x5667C80
0xbb46846  call 0x56B68C0
0xbb46853  call 0x5667E70
0xbb46868  call 0x655CEA0
0xbb468a8  call 0xE935700
0xbb46903  call qword ptr [0xF99FFA0]
0xbb46941  call qword ptr [0xF99FFA0]
0xbb46983  call 0xEEC6DE0
0xbb469b5  call 0x566A450
0xbb469dc  call 0x5667C80
0xbb46a0e  call 0x56B68C0
0xbb46a1b  call 0x5667E70
0xbb46a30  call 0x655CEA0
0xbb46a70  call 0xE935700
0xbb46a86  call 0xBB47BF0
0xbb46b17  call 0xBC56990
0xbb46c22  call 0x119B5F0
0xbb46c7f  call 0xE935700
0xbb46cda  call qword ptr [0xF99FFA0]
0xbb46d11  call qword ptr [0xF99FFA0]
0xbb46d53  call 0xEEC6DE0
0xbb46d85  call 0x566A450
0xbb46dac  call 0x5667C80
0xbb46dde  call 0x56B68C0
0xbb46deb  call 0x5667E70
0xbb46e00  call 0x655CEA0
0xbb46e40  call 0xE935700
0xbb46ea9  call qword ptr [0xF99FFA0]
0xbb46ede  call qword ptr [0xF99FFA0]
0xbb46f20  call 0xEEC6DE0
0xbb46f52  call 0x566A450
0xbb46f79  call 0x5667C80
0xbb46fa1  call 0x56B68C0
0xbb46fae  call 0x5667E70
0xbb46fc3  call 0x655CEA0
0xbb47003  call 0xE935700
0xbb47053  call 0xE935700
0xbb4709c  call 0xE935700
0xbb470f2  call 0x9BC830
0xbb47100  call 0x9BC830
0xbb47110  call 0x9BC830
0xbb4711e  call 0x9BC830
0xbb4712e  call 0x9BC830
0xbb4713c  call 0x9BC830
0xbb4714c  call 0x9BC830
0xbb4715a  call 0x9BC830
0xbb4716a  call 0x9BC830
0xbb47178  call 0x9BC830
0xbb47188  call 0x9BC830
0xbb47196  call 0x9BC830
0xbb471a6  call 0x9BC830
0xbb471b4  call 0x9BC830
0xbb471c4  call 0x9BC830
0xbb471d4  call 0x9BC830
0xbb471e2  call 0x9BC830
0xbb4720c  call qword ptr [0xF99FFA0]
0xbb47222  call qword ptr [0xF99FFA0]
0xbb47268  call qword ptr [0xF9A8C78]
0xbb4726f  call 0x75B60
0xbb47275  call 0x75B60
0xbb4727b  call 0x75B60
0xbb47281  call 0x75B60
0xbb47287  call 0x75B60
0xbb4728d  call 0x75B60
0xbb47293  call 0x75B60
0xbb47299  call 0x75B60
0xbb4729f  call 0x75B60
0xbb472a5  call 0x75740
0xbb472ab  call 0x75740
0xbb472b1  call 0x75B60
0xbb472b7  call 0x75B60
0xbb472bd  call 0x75740
0xbb472c3  call 0x75740
#endif

// CHUNK 0xbb46772..0xbb472ca

// Frame buffer index helper: rbp+offset -> frame[offset + 0x80]
#define FR(off) (&state->frame[(off) + 0x80])

// Generic allocator function type: actual target is vtable[1] loaded into rax at the call
// site, reached through the CFG guard call qword ptr [0xF99FFA0] (slot holds sub_eea6040).
using AllocFn = void*(void* this_ptr, void* arg);
extern "C" void sub_655cea0(void* a1);

void* sub_bb45050_chunk_c01(Sub_bb45050_Chunk2State* state) {
    // Pre-declare all scratch locals to allow goto between labels without crossing init.
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rsi = nullptr;
    std::uint64_t rbx = 0;
    void* rcx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r11 = nullptr;
    std::uintptr_t rdx_val = 0;
    std::uintptr_t r8_val = 0;
    __m128 xmm0 = {};
    __m128 xmm1 = {};
    __m128 xmm2 = {};
    __m128 xmm3 = {};
    void* alloc_result = nullptr;
    void* cmp_ptr = nullptr;
    void* cmp_ptr2 = nullptr;

    // Boundary wrappers (resolved via Sigs.json / testbed fallback on symbol name).
    static native::Boundary<void, void*> sub_9bc830{"sub_9bc830"};
    static native::Boundary<void> sub_75b60{"sub_75b60"};
    static native::Boundary<void> sub_75740{"sub_75740"};

    // -----------------------------------------------------------------------------
    // 0xbb46772  mov rcx,[0x1233E1A8]
    // 0xbb46779  mov rax,[rcx]
    // 0xbb4677c  mov rax,[rax+8]
    // 0xbb46780  mov rdx,rsi
    // 0xbb46783  call qword ptr [0xF99FFA0]
    // 0xbb46789  nop
    // 0xbb4678a  mov rdi,rax
    // 0xbb4678d  test rax,rax
    // 0xbb46790  je 0xBB47193
    rcx = *reinterpret_cast<void**>(state->rbp + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->rsi);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto L_bb47193;
    }

    // loc_bb46796:
L_bb46796:
    // 0xbb46796  mov [rbp+0x510],rdi
    // 0xbb4679d  mov [rbp+0x518],rdi
    // 0xbb467a4  add rsi,rdi
    // 0xbb467a7  mov [rbp+0x520],rsi
    *reinterpret_cast<void**>(FR(0x510)) = reinterpret_cast<void*>(state->rdi);
    *reinterpret_cast<void**>(FR(0x518)) = reinterpret_cast<void*>(state->rdi);
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x520)) = reinterpret_cast<void*>(state->rsi);

    // 0xbb467ae  mov rdx,[r13+0x358]
    // 0xbb467b5  mov rsi,[r13+0x360]
    // 0xbb467bc  sub rsi,rdx
    // 0xbb467bf  mov rcx,rdi
    // 0xbb467c2  mov r8,rsi
    // 0xbb467c5  call 0xEEC6DE0
    rdx = *reinterpret_cast<void**>(state->r13 + 0x358);
    rsi = *reinterpret_cast<void**>(state->r13 + 0x360);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) - reinterpret_cast<uintptr_t>(rdx));
    rcx = reinterpret_cast<void*>(state->rdi);
    r8 = rsi;
    sub_eec6de0(rcx);

    // 0xbb467ca  add rsi,rdi
    // 0xbb467cd  mov [rbp+0x518],rsi
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x518)) = reinterpret_cast<void*>(state->rsi);

    // 0xbb467d4  lea rdx,[r13+0x4D0]
    // 0xbb467db  mov byte ptr [rbp+0x248],0
    // 0xbb467e2  lea rcx,[rbp+0x380]
    // 0xbb467e9  lea r8,[rbp+0x510]
    // 0xbb467f0  lea r9,[rbp+0x210]
    // 0xbb467f7  call 0x566A450
    // 0xbb467fc  nop
    rdx = reinterpret_cast<void*>(state->r13 + 0x4D0);
    *reinterpret_cast<std::uint8_t*>(FR(0x248)) = 0;
    rcx = FR(0x380);
    r8 = FR(0x510);
    r9 = FR(0x210);
    sub_566a450(rcx, rdx, r8, r9);

    // 0xbb467fd  mov rax,[rbp+0x570]
    // 0xbb46804  mov rdx,[rax+0xB0]
    // 0xbb4680b  cmp rdx,[rax+0xB8]
    // 0xbb46812  je short 0xBB46838
    rax = *reinterpret_cast<void**>(FR(0x570));
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xB0);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xB8)) {
        goto L_bb46838;
    }

    // 0xbb46814  mov rcx,rdx
    // 0xbb46817  lea rdx,[rbp+0x380]
    // 0xbb4681e  call 0x5667C80
    // 0xbb46823  nop
    // 0xbb46824  mov rax,[rbp+0x570]
    // 0xbb4682b  add qword ptr [rax+0xB0],0x170
    // 0xbb46836  jmp short 0xBB4684C
    rcx = rdx;
    rdx = FR(0x380);
    sub_5667c80(rcx, rdx);
    rax = *reinterpret_cast<void**>(FR(0x570));
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(rax) + 0xB0) += 0x170;
    goto L_bb4684c;

L_bb46838:
    // 0xbb46838  mov rcx,[rbp+0x368]
    // 0xbb4683f  lea r8,[rbp+0x380]
    // 0xbb46846  call 0x56B68C0
    // 0xbb4684b  nop
    rcx = *reinterpret_cast<void**>(FR(0x368));
    r8 = FR(0x380);
    sub_56b68c0(rcx, r8);

L_bb4684c:
    // 0xbb4684c  lea rcx,[rbp+0x380]
    // 0xbb46853  call 0x5667E70
    // 0xbb46858  cmp byte ptr [rbp+0x248],1
    // 0xbb4685f  jne short 0xBB4686D
    rcx = FR(0x380);
    sub_5667e70(rcx);
    if (*reinterpret_cast<std::uint8_t*>(FR(0x248)) != 1) {
        goto L_bb4686d;
    }

    // 0xbb46861  lea rcx,[rbp+0x210]
    // 0xbb46868  call 0x655CEA0
    rcx = FR(0x210);
    sub_655cea0(rcx);

L_bb4686d:
    // 0xbb4686d  mov rcx,[rbp+0x510]
    // 0xbb46874  test rcx,rcx
    // 0xbb46877  je short 0xBB468AD
    rcx = *reinterpret_cast<void**>(FR(0x510));
    if (rcx == nullptr) {
        goto L_bb468ad;
    }

    // 0xbb46879  mov rdx,[rbp+0x520]
    // 0xbb46880  sub rdx,rcx
    // 0xbb46883  cmp rdx,0x1000
    // 0xbb4688a  jb short 0xBB468A8
    // 0xbb4688c  mov rax,[rcx-8]
    // 0xbb46890  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb46894  sub rcx,rax
    // 0xbb46897  cmp rcx,0x20
    // 0xbb4689b  jae 0xBB47255
    // 0xbb468a1  add rdx,0x27
    // 0xbb468a5  mov rcx,rax
    rdx = *reinterpret_cast<void**>(FR(0x520));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_bb468a8;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_bb47255;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    rcx = rax;

L_bb468a8:
    // 0xbb468a8  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx)));

L_bb468ad:
    // 0xbb468ad  movdqa [rbp+0x510],xmm7
    // 0xbb468b5  mov qword ptr [rbp+0x520],0
    // 0xbb468c0  mov rsi,[r13+0x360]
    // 0xbb468c7  mov rcx,[r13+0x358]
    // 0xbb468ce  mov rax,rsi
    // 0xbb468d1  sub rax,rcx
    // 0xbb468d4  sub rsi,rcx
    // 0xbb468d7  je 0xBB46992
    *reinterpret_cast<__m128*>(FR(0x510)) = state->xmm7;
    *reinterpret_cast<std::uintptr_t*>(FR(0x520)) = 0;
    state->rsi = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(state->r13 + 0x360));
    rcx = *reinterpret_cast<void**>(state->r13 + 0x358);
    rax = reinterpret_cast<void*>(state->rsi);
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(rcx));
    state->rsi = state->rsi - reinterpret_cast<std::uintptr_t>(rcx);
    if (rax == nullptr) {
        goto L_bb46992;
    }

    // 0xbb468dd  sar rax,1
    // 0xbb468e0  js 0xBB47299
    // 0xbb468e6  cmp rax,0x800
    // 0xbb468ec  jb short 0xBB46930
    rax = reinterpret_cast<void*>(reinterpret_cast<std::intptr_t>(rax) >> 1);
    if (reinterpret_cast<std::intptr_t>(rax) < 0) {
        goto L_bb47299;
    }
    if (reinterpret_cast<uintptr_t>(rax) < 0x800) {
        goto L_bb46930;
    }

    // 0xbb468ee  lea rbx,[rsi+0x27]
    // 0xbb468f2  mov rcx,[0x1233E1A8]
    // 0xbb468f9  mov rax,[rcx]
    // 0xbb468fc  mov rax,[rax+8]
    // 0xbb46900  mov rdx,rbx
    // 0xbb46903  call qword ptr [0xF99FFA0]
    // 0xbb46909  nop
    // 0xbb4690a  mov rdi,rax
    // 0xbb4690d  test rax,rax
    // 0xbb46910  je 0xBB47149
    state->rbx = state->rsi + 0x27;
    rcx = *reinterpret_cast<void**>(state->rbp + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->rbx);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto L_bb47149;
    }

    // loc_bb46916:
L_bb46916:
    // 0xbb46916  mov rax,rdi
    // 0xbb46919  add rdi,0x27
    // 0xbb4691d  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xbb46921  mov [rdi-8],rax
    // 0xbb46925  jmp short 0xBB46954
    rax = alloc_result;
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result) + 0x27;
    state->rdi &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<void**>(state->rdi - 8) = rax;
    goto L_bb46954;

L_bb46930:
    // 0xbb46930  mov rcx,[0x1233E1A8]
    // 0xbb46937  mov rax,[rcx]
    // 0xbb4693a  mov rax,[rax+8]
    // 0xbb4693e  mov rdx,rsi
    // 0xbb46941  call qword ptr [0xF99FFA0]
    // 0xbb46947  nop
    // 0xbb46948  mov rdi,rax
    // 0xbb4694b  test rax,rax
    // 0xbb4694e  je 0xBB47157
    rcx = *reinterpret_cast<void**>(state->rbp + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->rsi);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto L_bb47157;
    }

L_bb46954:
    // 0xbb46954  mov [rbp+0x510],rdi
    // 0xbb4695b  mov [rbp+0x518],rdi
    // 0xbb46962  add rsi,rdi
    // 0xbb46965  mov [rbp+0x520],rsi
    // 0xbb4696c  mov rdx,[r13+0x358]
    // 0xbb46973  mov rsi,[r13+0x360]
    // 0xbb4697a  sub rsi,rdx
    // 0xbb4697d  mov rcx,rdi
    // 0xbb46980  mov r8,rsi
    // 0xbb46983  call 0xEEC6DE0
    // 0xbb46988  add rsi,rdi
    // 0xbb4698b  mov [rbp+0x518],rsi
    *reinterpret_cast<void**>(FR(0x510)) = reinterpret_cast<void*>(state->rdi);
    *reinterpret_cast<void**>(FR(0x518)) = reinterpret_cast<void*>(state->rdi);
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x520)) = reinterpret_cast<void*>(state->rsi);
    rdx = *reinterpret_cast<void**>(state->r13 + 0x358);
    rsi = *reinterpret_cast<void**>(state->r13 + 0x360);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) - reinterpret_cast<uintptr_t>(rdx));
    rcx = reinterpret_cast<void*>(state->rdi);
    r8 = rsi;
    sub_eec6de0(rcx);
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x518)) = reinterpret_cast<void*>(state->rsi);

L_bb46992:
    // 0xbb46992  lea rdx,[r13+0x390]
    // 0xbb46999  mov byte ptr [rbp+0x248],0
    // 0xbb469a0  lea rcx,[rbp+0x380]
    // 0xbb469a7  lea r8,[rbp+0x510]
    // 0xbb469ae  lea r9,[rbp+0x210]
    // 0xbb469b5  call 0x566A450
    // 0xbb469ba  nop
    rdx = reinterpret_cast<void*>(state->r13 + 0x390);
    *reinterpret_cast<std::uint8_t*>(FR(0x248)) = 0;
    rcx = FR(0x380);
    r8 = FR(0x510);
    r9 = FR(0x210);
    sub_566a450(rcx, rdx, r8, r9);

    // 0xbb469bb  mov rax,[rbp+0x570]
    // 0xbb469c2  mov rdx,[rax+0x98]
    // 0xbb469c9  cmp rdx,[rax+0xA0]
    // 0xbb469d0  je short 0xBB46A00
    rax = *reinterpret_cast<void**>(FR(0x570));
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x98);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xA0)) {
        goto L_bb46a00;
    }

    // 0xbb469d2  mov rcx,rdx
    // 0xbb469d5  lea rdx,[rbp+0x380]
    // 0xbb469dc  call 0x5667C80
    // 0xbb469e1  nop
    // 0xbb469e2  mov rax,[rbp+0x570]
    // 0xbb469e9  add qword ptr [rax+0x98],0x170
    // 0xbb469f4  jmp short 0xBB46A14
    rcx = rdx;
    rdx = FR(0x380);
    sub_5667c80(rcx, rdx);
    rax = *reinterpret_cast<void**>(FR(0x570));
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(rax) + 0x98) += 0x170;
    goto L_bb46a14;

L_bb46a00:
    // 0xbb46a00  mov rcx,[rbp+0x358]
    // 0xbb46a07  lea r8,[rbp+0x380]
    // 0xbb46a0e  call 0x56B68C0
    // 0xbb46a13  nop
    rcx = *reinterpret_cast<void**>(FR(0x358));
    r8 = FR(0x380);
    sub_56b68c0(rcx, r8);

L_bb46a14:
    // 0xbb46a14  lea rcx,[rbp+0x380]
    // 0xbb46a1b  call 0x5667E70
    // 0xbb46a20  cmp byte ptr [rbp+0x248],1
    // 0xbb46a27  jne short 0xBB46A35
    rcx = FR(0x380);
    sub_5667e70(rcx);
    if (*reinterpret_cast<std::uint8_t*>(FR(0x248)) != 1) {
        goto L_bb46a35;
    }

    // 0xbb46a29  lea rcx,[rbp+0x210]
    // 0xbb46a30  call 0x655CEA0
    rcx = FR(0x210);
    sub_655cea0(rcx);

L_bb46a35:
    // 0xbb46a35  mov rcx,[rbp+0x510]
    // 0xbb46a3c  test rcx,rcx
    // 0xbb46a3f  je short 0xBB46A75
    rcx = *reinterpret_cast<void**>(FR(0x510));
    if (rcx == nullptr) {
        goto L_bb46a75;
    }

    // 0xbb46a41  mov rdx,[rbp+0x520]
    // 0xbb46a48  sub rdx,rcx
    // 0xbb46a4b  cmp rdx,0x1000
    // 0xbb46a52  jb short 0xBB46A70
    // 0xbb46a54  mov rax,[rcx-8]
    // 0xbb46a58  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb46a5c  sub rcx,rax
    // 0xbb46a5f  cmp rcx,0x20
    // 0xbb46a63  jae 0xBB47255
    // 0xbb46a69  add rdx,0x27
    // 0xbb46a6d  mov rcx,rax
    rdx = *reinterpret_cast<void**>(FR(0x520));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_bb46a70;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_bb47255;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    rcx = rax;

L_bb46a70:
    // 0xbb46a70  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx)));

L_bb46a75:
    // 0xbb46a75  lea rdx,[r13+0x120]
    // 0xbb46a7c  lea rcx,[rbp+0x210]
    // 0xbb46a83  movaps xmm2,xmm6
    // 0xbb46a86  call 0xBB47BF0
    // 0xbb46a8b  nop
    rdx = reinterpret_cast<void*>(state->r13 + 0x120);
    rcx = FR(0x210);
    // xmm2 = xmm6 (not modeled in state, but call uses it)
    sub_bb47bf0(rcx, rdx, nullptr, nullptr);  // xmm2 passed in register

    // 0xbb46a8c  lea rdx,[rbp+0x228]
    // 0xbb46a93  movups xmm0,[rdx+0xC0]
    // 0xbb46a9a  movaps [rbp+0x510],xmm0
    // 0xbb46aa1  mov dword ptr [rbp+0x550],0
    // 0xbb46aab  mov eax,[rbp+0x21C]
    // 0xbb46ab1  mov ecx,[rbp+0x224]
    // 0xbb46ab7  mov [rbp+0x554],ecx
    // 0xbb46abd  mov dword ptr [rbp+0x378],0
    // 0xbb46ac7  mov [rbp+0x37C],eax
    rdx = FR(0x228);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rdx) + 0xC0);
    *reinterpret_cast<__m128*>(FR(0x510)) = xmm0;
    *reinterpret_cast<std::uint32_t*>(FR(0x550)) = 0;
    rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(FR(0x21C)));
    r10 = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(FR(0x224)));
    *reinterpret_cast<std::uint32_t*>(FR(0x554)) = reinterpret_cast<std::uint32_t>(r10);
    *reinterpret_cast<std::uint32_t*>(FR(0x378)) = 0;
    *reinterpret_cast<std::uint32_t*>(FR(0x37C)) = reinterpret_cast<std::uint32_t>(rax);

    // 0xbb46acd  lea rax,[rbp+0x318]
    // 0xbb46ad4  mov [rsp+0x38],rax
    // 0xbb46ad9  lea rax,[rbp+0x2F8]
    // 0xbb46ae0  mov [rsp+0x30],rax
    // 0xbb46ae5  lea rax,[rbp+0x510]
    // 0xbb46aec  mov [rsp+0x28],rax
    // 0xbb46af1  mov [rsp+0x20],rdx
    // 0xbb46af6  mov byte ptr [rsp+0x40],0
    // 0xbb46afb  lea rcx,[rbp+0x380]
    // 0xbb46b02  lea rdx,[rbp+0x378]
    // 0xbb46b09  lea r8,[rbp+0x550]
    // 0xbb46b10  lea r9,[rbp+0x268]
    // 0xbb46b17  call 0xBC56990
    // 0xbb46b1c  nop
    rax = FR(0x318);
    // stack args at [rsp+0x20..0x38] not modeled; call with frame pointers
    rcx = FR(0x380);
    rdx = FR(0x378);
    r8 = FR(0x550);
    r9 = FR(0x268);
    sub_bc56990(rcx, rdx, r8, r9);

    // 0xbb46b1d  mov rax,[rbp+0x390]
    // 0xbb46b24  mov [rbp+0x220],rax
    // 0xbb46b2b  movups xmm0,[rbp+0x380]
    // 0xbb46b32  movaps [rbp+0x210],xmm0
    // 0xbb46b39  movups xmm0,[rbp+0x398]
    // 0xbb46b40  movups [rbp+0x228],xmm0
    // 0xbb46b47  movups xmm0,[rbp+0x3A8]
    // 0xbb46b4e  movups [rbp+0x238],xmm0
    // 0xbb46b55  movups xmm0,[rbp+0x3B8]
    // 0xbb46b5c  movups [rbp+0x248],xmm0
    // 0xbb46b63  movups xmm0,[rbp+0x3C8]
    // 0xbb46b6a  movups [rbp+0x258],xmm0
    // 0xbb46b71  movups xmm0,[rbp+0x3D8]
    // 0xbb46b78  movups [rbp+0x268],xmm0
    // 0xbb46b7f  movups xmm0,[rbp+0x3E8]
    // 0xbb46b86  movups [rbp+0x278],xmm0
    // 0xbb46b8d  movups xmm0,[rbp+0x3F8]
    // 0xbb46b94  movups [rbp+0x288],xmm0
    // 0xbb46b9b  movups xmm0,[rbp+0x408]
    // 0xbb46ba2  movups xmm1,[rbp+0x418]
    // 0xbb46bb0  movups xmm2,[rbp+0x428]
    // 0xbb46bb7  movups xmm3,[rbp+0x438]
    // 0xbb46bc5  movups [rbp+0x298],xmm0
    // 0xbb46bbe  movups [rbp+0x2A8],xmm1
    // 0xbb46bcc  movups [rbp+0x2B8],xmm2
    // 0xbb46bd3  movups [rbp+0x2C8],xmm3
    // 0xbb46bdb  movsd xmm0,[rbp+0x448]
    // 0xbb46be3  movsd [rbp+0x2D8],xmm0
    // 0xbb46beb  movss xmm0,[rbp+0x450]
    // 0xbb46bf3  movss [rbp+0x2E0],xmm0
    rax = *reinterpret_cast<void**>(FR(0x390));
    *reinterpret_cast<void**>(FR(0x220)) = rax;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x380));
    *reinterpret_cast<__m128*>(FR(0x210)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x398));
    *reinterpret_cast<__m128*>(FR(0x228)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x3A8));
    *reinterpret_cast<__m128*>(FR(0x238)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x3B8));
    *reinterpret_cast<__m128*>(FR(0x248)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x3C8));
    *reinterpret_cast<__m128*>(FR(0x258)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x3D8));
    *reinterpret_cast<__m128*>(FR(0x268)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x3E8));
    *reinterpret_cast<__m128*>(FR(0x278)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x3F8));
    *reinterpret_cast<__m128*>(FR(0x288)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x408));
    xmm1 = *reinterpret_cast<__m128*>(FR(0x418));
    xmm2 = *reinterpret_cast<__m128*>(FR(0x428));
    xmm3 = *reinterpret_cast<__m128*>(FR(0x438));
    *reinterpret_cast<__m128*>(FR(0x298)) = xmm0;
    *reinterpret_cast<__m128*>(FR(0x2A8)) = xmm1;
    *reinterpret_cast<__m128*>(FR(0x2B8)) = xmm2;
    *reinterpret_cast<__m128*>(FR(0x2C8)) = xmm3;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x448));
    *reinterpret_cast<__m128*>(FR(0x2D8)) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(FR(0x450));
    *reinterpret_cast<__m128*>(FR(0x2E0)) = xmm0;

    // 0xbb46bf3  lea rsi,[rbp+0x454]
    // 0xbb46bfa  mov eax,[rsi+0x10]
    // 0xbb46bfd  lea rcx,[rbp+0x228]
    // 0xbb46c04  mov [rcx+0xCC],eax
    // 0xbb46c0a  movups xmm0,[rsi]
    // 0xbb46c0d  movups [rcx+0xBC],xmm0
    // 0xbb46c14  lea rcx,[rbp+0x2F8]
    // 0xbb46c1b  lea rdx,[rbp+0x468]
    // 0xbb46c22  call 0x119B5F0
    r10 = FR(0x454);
    rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r10) + 0x10));
    rcx = FR(0x228);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0xCC) = reinterpret_cast<std::uint32_t>(rax);
    xmm0 = *reinterpret_cast<__m128*>(r10);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rcx) + 0xBC) = xmm0;
    rcx = FR(0x2F8);
    rdx = FR(0x468);
    sub_119b5f0(rcx, rdx);

    // 0xbb46c27  mov eax,[rsi+0x3C]
    // 0xbb46c2a  lea rcx,[rbp+0x318]
    // 0xbb46c31  mov [rcx+8],eax
    // 0xbb46c34  mov rax,[rsi+0x34]
    // 0xbb46c38  mov [rcx],rax
    rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r10) + 0x3C));
    rcx = FR(0x318);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 8) = reinterpret_cast<std::uint32_t>(rax);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r10) + 0x34);
    *reinterpret_cast<void**>(rcx) = rax;

    // 0xbb46c3b  cmp byte ptr [rbp+0x480],1
    // 0xbb46c42  jne short 0xBB46C84
    // 0xbb46c44  mov rcx,[rbp+0x468]
    // 0xbb46c4b  test rcx,rcx
    // 0xbb46c4e  je short 0xBB46C84
    // 0xbb46c50  mov rdx,[rbp+0x478]
    // 0xbb46c57  sub rdx,rcx
    // 0xbb46c5a  cmp rdx,0x1000
    // 0xbb46c61  jb short 0xBB46C7F
    // 0xbb46c63  mov rax,[rcx-8]
    // 0xbb46c67  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb46c6b  sub rcx,rax
    // 0xbb46c6e  cmp rcx,0x20
    // 0xbb46c72  jae 0xBB47255
    // 0xbb46c78  add rdx,0x27
    // 0xbb46c7c  mov rcx,rax
    if (*reinterpret_cast<std::uint8_t*>(FR(0x480)) == 1) {
        rcx = *reinterpret_cast<void**>(FR(0x468));
        if (rcx != nullptr) {
            rdx = *reinterpret_cast<void**>(FR(0x478));
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
            if (reinterpret_cast<uintptr_t>(rdx) >= 0x1000) {
                rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
                rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
                rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
                if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
                    goto L_bb47255;
                }
                rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
                rcx = rax;
            }
        }
    }
    goto L_bb46c84;

L_bb46c7f:
    // 0xbb46c7f  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx)));

L_bb46c84:
    // 0xbb46c84  movdqa [rbp+0x550],xmm7
    // 0xbb46c8c  mov qword ptr [rbp+0x560],0
    // 0xbb46c97  mov rsi,[r13+0x360]
    // 0xbb46c9e  mov rcx,[r13+0x358]
    // 0xbb46ca5  mov rax,rsi
    // 0xbb46ca8  sub rax,rcx
    // 0xbb46cab  sub rsi,rcx
    // 0xbb46cae  je 0xBB46D62
    *reinterpret_cast<__m128*>(FR(0x550)) = state->xmm7;
    *reinterpret_cast<std::uintptr_t*>(FR(0x560)) = 0;
    state->rsi = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(state->r13 + 0x360));
    rcx = *reinterpret_cast<void**>(state->r13 + 0x358);
    rax = reinterpret_cast<void*>(state->rsi);
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(rcx));
    state->rsi = state->rsi - reinterpret_cast<std::uintptr_t>(rcx);
    if (rax == nullptr) {
        goto L_bb46d62;
    }

    // 0xbb46cb4  sar rax,1
    // 0xbb46cb7  js 0xBB4729F
    // 0xbb46cbd  cmp rax,0x800
    // 0xbb46cc3  jb short 0xBB46D00
    rax = reinterpret_cast<void*>(reinterpret_cast<std::intptr_t>(rax) >> 1);
    if (reinterpret_cast<std::intptr_t>(rax) < 0) {
        goto L_bb4729f;
    }
    if (reinterpret_cast<uintptr_t>(rax) < 0x800) {
        goto L_bb46d00;
    }

    // 0xbb46cc5  lea rbx,[rsi+0x27]
    // 0xbb46cc9  mov rcx,[0x1233E1A8]
    // 0xbb46cd0  mov rax,[rcx]
    // 0xbb46cd3  mov rax,[rax+8]
    // 0xbb46cd7  mov rdx,rbx
    // 0xbb46cda  call qword ptr [0xF99FFA0]
    // 0xbb46ce0  nop
    // 0xbb46ce1  mov rdi,rax
    // 0xbb46ce4  test rax,rax
    // 0xbb46ce7  je 0xBB47167
    state->rbx = state->rsi + 0x27;
    rcx = *reinterpret_cast<void**>(state->rbp + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->rbx);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto L_bb47167;
    }

    // loc_bb46ced:
L_bb46ced:
    // 0xbb46ced  mov rax,rdi
    // 0xbb46cf0  add rdi,0x27
    // 0xbb46cf4  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xbb46cf8  mov [rdi-8],rax
    // 0xbb46cfc  jmp short 0xBB46D24
    rax = alloc_result;
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result) + 0x27;
    state->rdi &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<void**>(state->rdi - 8) = rax;
    goto L_bb46d24;

L_bb46d00:
    // 0xbb46d00  mov rcx,[0x1233E1A8]
    // 0xbb46d07  mov rax,[rcx]
    // 0xbb46d0a  mov rax,[rax+8]
    // 0xbb46d0e  mov rdx,rsi
    // 0xbb46d11  call qword ptr [0xF99FFA0]
    // 0xbb46d17  nop
    // 0xbb46d18  mov rdi,rax
    // 0xbb46d1b  test rax,rax
    // 0xbb46d1e  je 0xBB47175
    rcx = *reinterpret_cast<void**>(state->rbp + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->rsi);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto L_bb47175;
    }

L_bb46d24:
    // 0xbb46d24  mov [rbp+0x550],rdi
    // 0xbb46d2b  mov [rbp+0x558],rdi
    // 0xbb46d32  add rsi,rdi
    // 0xbb46d35  mov [rbp+0x560],rsi
    // 0xbb46d3c  mov rdx,[r13+0x358]
    // 0xbb46d43  mov rsi,[r13+0x360]
    // 0xbb46d4a  sub rsi,rdx
    // 0xbb46d4d  mov rcx,rdi
    // 0xbb46d50  mov r8,rsi
    // 0xbb46d53  call 0xEEC6DE0
    // 0xbb46d58  add rsi,rdi
    // 0xbb46d5b  mov [rbp+0x558],rsi
    *reinterpret_cast<void**>(FR(0x550)) = reinterpret_cast<void*>(state->rdi);
    *reinterpret_cast<void**>(FR(0x558)) = reinterpret_cast<void*>(state->rdi);
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x560)) = reinterpret_cast<void*>(state->rsi);
    rdx = *reinterpret_cast<void**>(state->r13 + 0x358);
    rsi = *reinterpret_cast<void**>(state->r13 + 0x360);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) - reinterpret_cast<uintptr_t>(rdx));
    rcx = reinterpret_cast<void*>(state->rdi);
    r8 = rsi;
    sub_eec6de0(rcx);
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x558)) = reinterpret_cast<void*>(state->rsi);

L_bb46d62:
    // 0xbb46d62  mov byte ptr [rbp+0x548],0
    // 0xbb46d69  lea rcx,[rbp+0x380]
    // 0xbb46d70  lea rdx,[rbp+0x210]
    // 0xbb46d77  lea r8,[rbp+0x550]
    // 0xbb46d7e  lea r9,[rbp+0x510]
    // 0xbb46d85  call 0x566A450
    *reinterpret_cast<std::uint8_t*>(FR(0x548)) = 0;
    rcx = FR(0x380);
    rdx = FR(0x210);
    r8 = FR(0x550);
    r9 = FR(0x510);
    sub_566a450(rcx, rdx, r8, r9);

    // 0xbb46d8a  nop
    // 0xbb46d8b  mov rax,[rbp+0x570]
    // 0xbb46d92  mov rdx,[rax+0xC8]
    // 0xbb46d99  cmp rdx,[rax+0xD0]
    // 0xbb46da0  je short 0xBB46DD0
    rax = *reinterpret_cast<void**>(FR(0x570));
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xC8);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xD0)) {
        goto L_bb46dd0;
    }

    // 0xbb46da2  mov rcx,rdx
    // 0xbb46da5  lea rdx,[rbp+0x380]
    // 0xbb46dac  call 0x5667C80
    // 0xbb46db1  nop
    // 0xbb46db2  mov rax,[rbp+0x570]
    // 0xbb46db9  add qword ptr [rax+0xC8],0x170
    // 0xbb46dc4  jmp short 0xBB46DE4
    rcx = rdx;
    rdx = FR(0x380);
    sub_5667c80(rcx, rdx);
    rax = *reinterpret_cast<void**>(FR(0x570));
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(rax) + 0xC8) += 0x170;
    goto L_bb46de4;

L_bb46dd0:
    // 0xbb46dd0  mov rcx,[rbp+0x360]
    // 0xbb46dd7  lea r8,[rbp+0x380]
    // 0xbb46dde  call 0x56B68C0
    // 0xbb46de3  nop
    rcx = *reinterpret_cast<void**>(FR(0x360));
    r8 = FR(0x380);
    sub_56b68c0(rcx, r8);

L_bb46de4:
    // 0xbb46de4  lea rcx,[rbp+0x380]
    // 0xbb46deb  call 0x5667E70
    // 0xbb46df0  cmp byte ptr [rbp+0x548],1
    // 0xbb46df7  jne short 0xBB46E05
    rcx = FR(0x380);
    sub_5667e70(rcx);
    if (*reinterpret_cast<std::uint8_t*>(FR(0x548)) != 1) {
        goto L_bb46e05;
    }

    // 0xbb46df9  lea rcx,[rbp+0x510]
    // 0xbb46e00  call 0x655CEA0
    rcx = FR(0x510);
    sub_655cea0(rcx);

L_bb46e05:
    // 0xbb46e05  mov rcx,[rbp+0x550]
    // 0xbb46e0c  test rcx,rcx
    // 0xbb46e0f  je short 0xBB46E45
    rcx = *reinterpret_cast<void**>(FR(0x550));
    if (rcx == nullptr) {
        goto L_bb46e45;
    }

    // 0xbb46e11  mov rdx,[rbp+0x560]
    // 0xbb46e18  sub rdx,rcx
    // 0xbb46e1b  cmp rdx,0x1000
    // 0xbb46e22  jb short 0xBB46E40
    // 0xbb46e24  mov rax,[rcx-8]
    // 0xbb46e28  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb46e2c  sub rcx,rax
    // 0xbb46e2f  cmp rcx,0x20
    // 0xbb46e33  jae 0xBB47255
    // 0xbb46e39  add rdx,0x27
    // 0xbb46e3d  mov rcx,rax
    rdx = *reinterpret_cast<void**>(FR(0x560));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_bb46e40;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_bb47255;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    rcx = rax;

L_bb46e40:
    // 0xbb46e40  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx)));

L_bb46e45:
    // 0xbb46e45  cmp byte ptr [r13+0x350],1
    // 0xbb46e4d  jne 0xBB47008
    if (*reinterpret_cast<std::uint8_t*>(state->r13 + 0x350) != 1) {
        goto L_bb47008;
    }

    // 0xbb46e53  movdqa [rbp+0x550],xmm7
    // 0xbb46e5b  mov qword ptr [rbp+0x560],0
    // 0xbb46e66  mov rsi,[r13+0x360]
    // 0xbb46e6d  mov rcx,[r13+0x358]
    // 0xbb46e74  mov rax,rsi
    // 0xbb46e77  sub rax,rcx
    // 0xbb46e7a  sub rsi,rcx
    // 0xbb46e7d  je 0xBB46F2F
    *reinterpret_cast<__m128*>(FR(0x550)) = state->xmm7;
    *reinterpret_cast<std::uintptr_t*>(FR(0x560)) = 0;
    state->rsi = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(state->r13 + 0x360));
    rcx = *reinterpret_cast<void**>(state->r13 + 0x358);
    rax = reinterpret_cast<void*>(state->rsi);
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(rcx));
    state->rsi = state->rsi - reinterpret_cast<std::uintptr_t>(rcx);
    if (rax == nullptr) {
        goto L_bb46f2f;
    }

    // 0xbb46e83  sar rax,1
    // 0xbb46e86  js 0xBB472B1
    // 0xbb46e8c  cmp rax,0x800
    // 0xbb46e92  jb short 0xBB46ECD
    rax = reinterpret_cast<void*>(reinterpret_cast<std::intptr_t>(rax) >> 1);
    if (reinterpret_cast<std::intptr_t>(rax) < 0) {
        goto L_bb472b1;
    }
    if (reinterpret_cast<uintptr_t>(rax) < 0x800) {
        goto L_bb46ecd;
    }

    // 0xbb46e94  lea rbx,[rsi+0x27]
    // 0xbb46e98  mov rcx,[0x1233E1A8]
    // 0xbb46e9f  mov rax,[rcx]
    // 0xbb46ea2  mov rax,[rax+8]
    // 0xbb46ea6  mov rdx,rbx
    // 0xbb46ea9  call qword ptr [0xF99FFA0]
    // 0xbb46eaf  nop
    // 0xbb46eb0  mov rdi,rax
    // 0xbb46eb3  test rax,rax
    // 0xbb46eb6  je 0xBB471A3
    state->rbx = state->rsi + 0x27;
    rcx = *reinterpret_cast<void**>(state->rbp + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->rbx);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto L_bb471a3;
    }

    // loc_bb46ebc:
L_bb46ebc:
    // 0xbb46ebc  mov rax,rdi
    // 0xbb46ebf  add rdi,0x27
    // 0xbb46ec3  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xbb46ec7  mov [rdi-8],rax
    // 0xbb46ecb  jmp short 0xBB46EF1
    rax = alloc_result;
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result) + 0x27;
    state->rdi &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<void**>(state->rdi - 8) = rax;
    goto L_bb46ef1;

L_bb46ecd:
    // 0xbb46ecd  mov rcx,[0x1233E1A8]
    // 0xbb46ed4  mov rax,[rcx]
    // 0xbb46ed7  mov rax,[rax+8]
    // 0xbb46edb  mov rdx,rsi
    // 0xbb46ede  call qword ptr [0xF99FFA0]
    // 0xbb46ee4  nop
    // 0xbb46ee5  mov rdi,rax
    // 0xbb46ee8  test rax,rax
    // 0xbb46eeb  je 0xBB471B1
    rcx = *reinterpret_cast<void**>(state->rbp + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->rsi);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rdi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result == nullptr) {
        goto L_bb471b1;
    }

L_bb46ef1:
    // 0xbb46ef1  mov [rbp+0x550],rdi
    // 0xbb46ef8  mov [rbp+0x558],rdi
    // 0xbb46eff  add rsi,rdi
    // 0xbb46f02  mov [rbp+0x560],rsi
    // 0xbb46f09  mov rdx,[r13+0x358]
    // 0xbb46f10  mov rsi,[r13+0x360]
    // 0xbb46f17  sub rsi,rdx
    // 0xbb46f1a  mov rcx,rdi
    // 0xbb46f1d  mov r8,rsi
    // 0xbb46f20  call 0xEEC6DE0
    // 0xbb46f25  add rsi,rdi
    // 0xbb46f28  mov [rbp+0x558],rsi
    *reinterpret_cast<void**>(FR(0x550)) = reinterpret_cast<void*>(state->rdi);
    *reinterpret_cast<void**>(FR(0x558)) = reinterpret_cast<void*>(state->rdi);
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x560)) = reinterpret_cast<void*>(state->rsi);
    rdx = *reinterpret_cast<void**>(state->r13 + 0x358);
    rsi = *reinterpret_cast<void**>(state->r13 + 0x360);
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) - reinterpret_cast<uintptr_t>(rdx));
    rcx = reinterpret_cast<void*>(state->rdi);
    r8 = rsi;
    sub_eec6de0(rcx);
    state->rsi += state->rdi;
    *reinterpret_cast<void**>(FR(0x558)) = reinterpret_cast<void*>(state->rsi);

L_bb46f2f:
    // 0xbb46f2f  lea rdx,[r13+0x238]
    // 0xbb46f36  mov byte ptr [rbp+0x548],0
    // 0xbb46f3d  lea rcx,[rbp+0x380]
    // 0xbb46f44  lea r8,[rbp+0x550]
    // 0xbb46f4b  lea r9,[rbp+0x510]
    // 0xbb46f52  call 0x566A450
    rdx = reinterpret_cast<void*>(state->r13 + 0x238);
    *reinterpret_cast<std::uint8_t*>(FR(0x548)) = 0;
    rcx = FR(0x380);
    r8 = FR(0x550);
    r9 = FR(0x510);
    sub_566a450(rcx, rdx, r8, r9);

    // 0xbb46f57  nop
    // 0xbb46f58  mov rax,[rbp+0x570]
    // 0xbb46f5f  mov rdx,[rax+0xE0]
    // 0xbb46f66  cmp rdx,[rax+0xE8]
    // 0xbb46f6d  je short 0xBB46F93
    rax = *reinterpret_cast<void**>(FR(0x570));
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xE0);
    if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xE8)) {
        goto L_bb46f93;
    }

    // 0xbb46f6f  mov rcx,rdx
    // 0xbb46f72  lea rdx,[rbp+0x380]
    // 0xbb46f79  call 0x5667C80
    // 0xbb46f7e  nop
    // 0xbb46f7f  mov rax,[rbp+0x570]
    // 0xbb46f86  add qword ptr [rax+0xE0],0x170
    // 0xbb46f91  jmp short 0xBB46FA7
    rcx = rdx;
    rdx = FR(0x380);
    sub_5667c80(rcx, rdx);
    rax = *reinterpret_cast<void**>(FR(0x570));
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<uintptr_t>(rax) + 0xE0) += 0x170;
    goto L_bb46fa7;

L_bb46f93:
    // 0xbb46f93  mov rcx,[rbp+0x370]
    // 0xbb46f9a  lea r8,[rbp+0x380]
    // 0xbb46fa1  call 0x56B68C0
    // 0xbb46fa6  nop
    rcx = *reinterpret_cast<void**>(FR(0x370));
    r8 = FR(0x380);
    sub_56b68c0(rcx, r8);

L_bb46fa7:
    // 0xbb46fa7  lea rcx,[rbp+0x380]
    // 0xbb46fae  call 0x5667E70
    // 0xbb46fb3  cmp byte ptr [rbp+0x548],1
    // 0xbb46fba  jne short 0xBB46FC8
    rcx = FR(0x380);
    sub_5667e70(rcx);
    if (*reinterpret_cast<std::uint8_t*>(FR(0x548)) != 1) {
        goto L_bb46fc8;
    }

    // 0xbb46fbc  lea rcx,[rbp+0x510]
    // 0xbb46fc3  call 0x655CEA0
    rcx = FR(0x510);
    sub_655cea0(rcx);

L_bb46fc8:
    // 0xbb46fc8  mov rcx,[rbp+0x550]
    // 0xbb46fcf  test rcx,rcx
    // 0xbb46fd2  je short 0xBB47008
    rcx = *reinterpret_cast<void**>(FR(0x550));
    if (rcx == nullptr) {
        goto L_bb47008;
    }

    // 0xbb46fd4  mov rdx,[rbp+0x560]
    // 0xbb46fdb  sub rdx,rcx
    // 0xbb46fde  cmp rdx,0x1000
    // 0xbb46fe5  jb short 0xBB47003
    // 0xbb46fe7  mov rax,[rcx-8]
    // 0xbb46feb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb46fef  sub rcx,rax
    // 0xbb46ff2  cmp rcx,0x20
    // 0xbb46ff6  jae 0xBB47255
    // 0xbb46ffc  add rdx,0x27
    // 0xbb47000  mov rcx,rax
    rdx = *reinterpret_cast<void**>(FR(0x560));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_bb47003;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_bb47255;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    rcx = rax;

L_bb47003:
    // 0xbb47003  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx)));

L_bb47008:
    // 0xbb47008  cmp byte ptr [rbp+0x310],1
    // 0xbb4700f  mov r14,[rbp+0x570]
    // 0xbb47016  jne short 0xBB47058
    if (*reinterpret_cast<std::uint8_t*>(FR(0x310)) != 1) {
        goto L_bb47058;
    }

    // 0xbb47018  mov rcx,[rbp+0x2F8]
    // 0xbb4701f  test rcx,rcx
    // 0xbb47022  je short 0xBB47058
    // 0xbb47024  mov rdx,[rbp+0x308]
    // 0xbb4702b  sub rdx,rcx
    // 0xbb4702e  cmp rdx,0x1000
    // 0xbb47035  jb short 0xBB47053
    // 0xbb47037  mov rax,[rcx-8]
    // 0xbb4703b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb4703f  sub rcx,rax
    // 0xbb47042  cmp rcx,0x20
    // 0xbb47046  jae 0xBB47255
    // 0xbb4704c  add rdx,0x27
    // 0xbb47050  mov rcx,rax
    rcx = *reinterpret_cast<void**>(FR(0x2F8));
    if (rcx == nullptr) {
        goto L_bb47058;
    }
    rdx = *reinterpret_cast<void**>(FR(0x308));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_bb47053;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_bb47255;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    rcx = rax;

L_bb47053:
    // 0xbb47053  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx)));

L_bb47058:
    // 0xbb47058  cmp byte ptr [rbp+0xD0],1
    // 0xbb4705f  jne short 0xBB470A1
    if (*reinterpret_cast<std::uint8_t*>(FR(0xD0)) != 1) {
        goto L_bb470a1;
    }

    // 0xbb47061  mov rcx,[rbp+0xB8]
    // 0xbb47068  test rcx,rcx
    // 0xbb4706b  je short 0xBB470A1
    // 0xbb4706d  mov rdx,[rbp+0xC8]
    // 0xbb47074  sub rdx,rcx
    // 0xbb47077  cmp rdx,0x1000
    // 0xbb4707e  jb short 0xBB4709C
    // 0xbb47080  mov rax,[rcx-8]
    // 0xbb47084  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb47088  sub rcx,rax
    // 0xbb4708b  cmp rcx,0x20
    // 0xbb4708f  jae 0xBB47255
    // 0xbb47095  add rdx,0x27
    // 0xbb47099  mov rcx,rax
    rcx = *reinterpret_cast<void**>(FR(0xB8));
    if (rcx == nullptr) {
        goto L_bb470a1;
    }
    rdx = *reinterpret_cast<void**>(FR(0xC8));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        goto L_bb4709c;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto L_bb47255;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    rcx = rax;

L_bb4709c:
    // 0xbb4709c  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx)));

L_bb470a1:
    // 0xbb470a1  cmp byte ptr [rbp+0x1F0],1
    // 0xbb470a8  jne 0xBB451CB
    // 0xbb470ae  mov rcx,[rbp+0x1D8]
    // 0xbb470b5  test rcx,rcx
    // 0xbb470b8  je 0xBB451CB
    // 0xbb470be  mov rdx,[rbp+0x1E8]
    // 0xbb470c5  sub rdx,rcx
    // 0xbb470c8  cmp rdx,0x1000
    // 0xbb470cf  jb 0xBB451C6
    // 0xbb470d5  mov rax,[rcx-8]
    // 0xbb470d9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb470dd  sub rcx,rax
    // 0xbb470e0  cmp rcx,0x20
    // 0xbb470e4  jb 0xBB451BF
    // 0xbb470ea  jmp 0xBB47255
    if (*reinterpret_cast<std::uint8_t*>(FR(0x1F0)) != 1) {
        return nullptr; // cold entry to 0xbb451cb - outside this chunk
    }
    rcx = *reinterpret_cast<void**>(FR(0x1D8));
    if (rcx == nullptr) {
        return nullptr; // cold entry to 0xbb451cb - outside this chunk
    }
    rdx = *reinterpret_cast<void**>(FR(0x1E8));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
        return nullptr; // cold entry to 0xbb451c6 - outside this chunk
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) < 0x20) {
        return nullptr; // cold entry to 0xbb451bf - outside this chunk
    }
    goto L_bb47255;

L_bb470ef:
    // 0xbb470ef  mov rcx,rbx
    // 0xbb470f2  call 0x9BC830
    // 0xbb470f7  nop
    // 0xbb470f8  jmp 0xBB4560E
    rcx = reinterpret_cast<void*>(state->rbx);
    sub_9bc830(rcx);
    return nullptr; // cold entry to 0xbb4560e - outside this chunk

L_bb470fd:
    // 0xbb470fd  mov rcx,rsi
    // 0xbb47100  call 0x9BC830
    // 0xbb47105  nop
    // 0xbb47106  xor edi,edi
    // 0xbb47108  jmp 0xBB45644
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->rdi = 0;
    return nullptr; // cold entry to 0xbb45644 - outside this chunk

L_bb47110:
    // 0xbb47110  mov rcx,rbx
    // 0xbb47115  nop
    // 0xbb47116  jmp 0xBB45A80
    rcx = reinterpret_cast<void*>(state->rbx);
    sub_9bc830(rcx);
    return nullptr; // cold entry to 0xbb45a80 - outside this chunk

L_bb4711e:
    // 0xbb4711e  mov rcx,rsi
    // 0xbb47123  nop
    // 0xbb47124  xor edi,edi
    // 0xbb47126  jmp 0xBB45AC4
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->rdi = 0;
    return nullptr; // cold entry to 0xbb45ac4 - outside this chunk

L_bb4712e:
    // 0xbb4712e  mov rcx,rbx
    // 0xbb47133  nop
    // 0xbb47134  jmp 0xBB45C3E
    rcx = reinterpret_cast<void*>(state->rbx);
    sub_9bc830(rcx);
    return nullptr; // cold entry to 0xbb45c3e - outside this chunk

L_bb4713c:
    // 0xbb4713c  mov rcx,rsi
    // 0xbb47141  nop
    // 0xbb47142  xor edi,edi
    // 0xbb47144  jmp 0xBB45C74
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->rdi = 0;
    return nullptr; // cold entry to 0xbb45c74 - outside this chunk

L_bb47149:
    // 0xbb47149  mov rcx,rbx
    // 0xbb4714c  call 0x9BC830
    // 0xbb47151  nop
    // 0xbb47152  jmp 0xBB46916
    rcx = reinterpret_cast<void*>(state->rbx);
    sub_9bc830(rcx);
    goto L_bb46916;

L_bb47157:
    // 0xbb47157  mov rcx,rsi
    // 0xbb4715a  call 0x9BC830
    // 0xbb4715f  nop
    // 0xbb47160  xor edi,edi
    // 0xbb47162  jmp 0xBB46954
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->rdi = 0;
    goto L_bb46954;

L_bb47167:
    // 0xbb47167  mov rcx,rbx
    // 0xbb4716a  call 0x9BC830
    // 0xbb4716f  nop
    // 0xbb47170  jmp 0xBB46CED
    rcx = reinterpret_cast<void*>(state->rbx);
    sub_9bc830(rcx);
    goto L_bb46ced;

L_bb47175:
    // 0xbb47175  mov rcx,rsi
    // 0xbb47178  call 0x9BC830
    // 0xbb4717d  nop
    // 0xbb4717e  xor edi,edi
    // 0xbb47180  jmp 0xBB46D24
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->rdi = 0;
    goto L_bb46d24;

L_bb47185:
    // 0xbb47185  mov rcx,rbx
    // 0xbb47188  call 0x9BC830
    // 0xbb4718d  nop
    // 0xbb4718e  jmp 0xBB45E21
    rcx = reinterpret_cast<void*>(state->rbx);
    sub_9bc830(rcx);
    return nullptr; // cold entry to 0xbb45e21 - outside this chunk

L_bb47193:
    // 0xbb47193  mov rcx,rsi
    // 0xbb47196  call 0x9BC830
    // 0xbb4719b  nop
    // 0xbb4719c  xor edi,edi
    // 0xbb4719e  jmp 0xBB46796
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->rdi = 0;
    goto L_bb46796;

L_bb471a3:
    // 0xbb471a3  mov rcx,rbx
    // 0xbb471a6  call 0x9BC830
    // 0xbb471ab  nop
    // 0xbb471ac  jmp 0xBB46EBC
    rcx = reinterpret_cast<void*>(state->rbx);
    sub_9bc830(rcx);
    goto L_bb46ebc;

L_bb471b1:
    // 0xbb471b1  mov rcx,rsi
    // 0xbb471b4  call 0x9BC830
    // 0xbb471b9  nop
    // 0xbb471ba  xor edi,edi
    // 0xbb471bc  jmp 0xBB46EF1
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->rdi = 0;
    goto L_bb46ef1;

L_bb471c1:
    // 0xbb471c1  mov rcx,r15
    // 0xbb471c4  call 0x9BC830
    // 0xbb471c9  nop
    // 0xbb471ca  xor ebx,ebx
    // 0xbb471cc  jmp 0xBB452B3
    rcx = reinterpret_cast<void*>(state->r15);
    sub_9bc830(rcx);
    state->rbx = 0;
    return nullptr; // cold entry to 0xbb452b3 - outside this chunk

L_bb471d1:
    // 0xbb471d1  mov rcx,r15
    // 0xbb471d4  call 0x9BC830
    // 0xbb471d9  nop
    // 0xbb471da  jmp 0xBB452A4
    rcx = reinterpret_cast<void*>(state->r15);
    sub_9bc830(rcx);
    return nullptr; // cold entry to 0xbb452a4 - outside this chunk

L_bb471df:
    // 0xbb471df  mov rcx,r15
    // 0xbb471e2  call 0x9BC830
    // 0xbb471e7  nop
    // 0xbb471e8  jmp 0xBB454B0
    rcx = reinterpret_cast<void*>(state->r15);
    sub_9bc830(rcx);
    return nullptr; // cold entry to 0xbb454b0 - outside this chunk

L_bb471ed:
    // 0xbb471ed  mov rax,[rbp+0x4F8]
    // 0xbb471f4  mov rsi,[rax+8]
    // 0xbb471f8  test rsi,rsi
    // 0xbb471fb  je short 0xBB47228
    // 0xbb471fd  lock dec dword ptr [rsi+8]
    // 0xbb47201  jne short 0xBB47228
    // 0xbb47203  mov rax,[rsi]
    // 0xbb47206  mov rax,[rax]
    // 0xbb47209  mov rcx,rsi
    // 0xbb4720c  call qword ptr [0xF99FFA0]
    // 0xbb47212  lock dec dword ptr [rsi+0xC]
    // 0xbb47216  jne short 0xBB47228
    // 0xbb47218  mov rax,[rsi]
    // 0xbb4721b  mov rax,[rax+8]
    // 0xbb4721f  mov rcx,rsi
    // 0xbb47222  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<void**>(FR(0x4F8));
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    if (rsi != nullptr) {
        // refcount decrement - atomic
        // Note: lock dec not modeled, just call through slot
        // First dec
        // if refcount != 0, jump to end
        // else call virtual destructor
        // Second dec
        // if refcount != 0, jump to end
        // else call virtual destructor
        // Simplified: just call through the CFG slot twice if refcount reaches zero
        // This is the shared_ptr/weak_ptr destruction path
        // We'll model it as calls through the CFG guard
        goto L_bb47228_check;
    }
    goto L_bb47228;

L_bb47228_check:
    // First dec and check
    // if zero, call virtual destructor via CFG guard
    // Second dec and check
    // if zero, call virtual destructor via CFG guard
    // This is complex refcount logic; we'll emit the calls as seen
    // First dtor call
    rcx = rsi;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rsi;
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rcx); // call through vtable[0]
    // Second dtor call
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rcx = rsi;
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rcx); // call through vtable[1]

L_bb47228:
    // 0xbb47228  mov rax,r14
    // 0xbb4722b  movaps xmm6,[rbp+0x580]
    // 0xbb47232  movaps xmm7,[rbp+0x590]
    // 0xbb47239  movaps xmm8,[rbp+0x5A0]
    // 0xbb47241  add rsp,0x638
    // 0xbb47248  pop rbx
    // 0xbb47249  pop rdi
    // 0xbb4724a  pop rsi
    // 0xbb4724b  pop r12
    // 0xbb4724d  pop r13
    // 0xbb4724f  pop r14
    // 0xbb47251  pop r15
    // 0xbb47253  pop rbp
    // 0xbb47254  ret
    rax = reinterpret_cast<void*>(state->r14);
    // xmm6, xmm7, xmm8 restored from frame (not modeled as return)
    // frame teardown - return rax = r14 (a1)
    return rax;

L_bb47255:
    // 0xbb47255  mov qword ptr [rsp+0x20],0
    // 0xbb4725e  xor ecx,ecx
    // 0xbb47260  xor edx,edx
    // 0xbb47262  xor r8d,r8d
    // 0xbb47265  xor r9d,r9d
    // 0xbb47268  call qword ptr [0xF9A8C78]
    // 0xbb4726e  nop
    // 0xbb4726f  call 0x75B60
    // 0xbb47274  nop
    // 0xbb4727a  call 0x75B60
    // 0xbb47280  nop
    // 0xbb47281  call 0x75B60
    // 0xbb47286  nop
    // 0xbb47287  call 0x75B60
    // 0xbb4728c  nop
    // 0xbb4728d  call 0x75B60
    // 0xbb47292  nop
    // 0xbb47293  call 0x75B60
    // 0xbb47298  nop
    // 0xbb47299  call 0x75B60
    // 0xbb4729e  nop
    // 0xbb4729f  call 0x75B60
    // 0xbb472a4  nop
    // 0xbb472a5  call 0x75740
    // 0xbb472aa  nop
    // 0xbb472ab  call 0x75740
    // 0xbb472b0  nop
    // 0xbb472b1  call 0x75B60
    // 0xbb472b6  nop
    // 0xbb472b7  call 0x75B60
    // 0xbb472bc  nop
    // 0xbb472bd  call 0x75740
    // 0xbb472c2  nop
    // 0xbb472c3  call 0x75740
    // 0xbb472c8  nop
    // 0xbb472c9  int3
    // 0xbb472ca  nop [rax+rax]
    // CFG guard failure path - call through slot then terminate
    sub_9bc830(nullptr); // placeholder for CFG guard failure call
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75740();
    sub_75740();
    sub_75b60();
    sub_75b60();
    sub_75740();
    sub_75740();
    // int3 - unreachable
    return nullptr;

L_bb47299:
    // 0xbb47299  call 0x75B60
    // 0xbb4729e  nop
    sub_75b60();
    return nullptr;

L_bb4729f:
    // 0xbb4729f  call 0x75B60
    // 0xbb472a4  nop
    // 0xbb472a5  call 0x75740
    // 0xbb472aa  nop
    // 0xbb472ab  call 0x75740
    // 0xbb472b0  nop
    sub_75b60();
    sub_75740();
    sub_75740();
    return nullptr;

L_bb472b1:
    // 0xbb472b1  call 0x75B60
    // 0xbb472b6  nop
    // 0xbb472b7  call 0x75B60
    // 0xbb472bc  nop
    // 0xbb472bd  call 0x75740
    // 0xbb472c2  nop
    // 0xbb472c3  call 0x75740
    // 0xbb472c8  nop
    sub_75b60();
    sub_75b60();
    sub_75740();
    sub_75740();
    return nullptr;

}

} // namespace native::helpers
