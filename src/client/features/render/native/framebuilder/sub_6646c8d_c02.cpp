// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d
// CHUNK 0x6648100..0x6649573
// Unit U-EX4.6646c8d.c01 -- sub_6646c8d part 2/7, range [0x6648100, 0x6649573).
// Static inline step function; live state in ChunkState_6646c8d_c02
// (docs/functions/6646c8d.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6646c8d_c02.h"
#include <cstring>
#include <immintrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6646c8d 0x6648100 0x6649573.
// First instruction: 0x6648100  add [rax],al
// Last instruction:  0x664956c  movups [rbp+0x378],xmm1 (range end 0x6649573 exclusive)
0x6648100  add [rax],al
0x6648102  call 0x66A0F60
0x6648107  nop
0x6648108  mov dword ptr [rbp+0x5A4],0
0x6648112  mov byte ptr [rbp+0x5A8],7
0x6648119  mov dword ptr [rbp+0x5AC],1
0x6648123  mov word ptr [rbp+0x5B0],0x101
0x664812c  mov byte ptr [rbp+0x5B2],2
0x6648133  mov dword ptr [rbp+0x5B4],0
0x664813d  mov byte ptr [rbp+0x5B8],0
0x6648144  pxor xmm0,xmm0
0x6648148  movdqu [rbp+0x5BC],xmm0
0x6648150  movdqu [rbp+0x5C8],xmm0
0x6648158  mov byte ptr [rbp+0x5D8],8
0x664815f  mov qword ptr [rbp+0x5DC],0
0x664816a  mov dword ptr [rbp+0x5E4],0
0x6648174  mov byte ptr [rbp+0x5E8],8
0x664817b  mov qword ptr [rbp+0x5EC],0
0x6648186  mov qword ptr [rbp+0x5F2],0
0x6648191  mov byte ptr [rbp+0x5FA],0xFF
0x6648198  mov rax,[rbp+0x7C0]
0x664819f  mov [rbp+0x600],rax
0x66481a6  lea r12,[rbp+0x608]
0x66481ad  mov rcx,r12
0x66481b0  mov rdx,r15
0x66481b3  call 0xE869FF0
0x66481b8  nop
0x66481b9  mov rax,[rbp+0x840]
0x66481c0  mov [rbp+0x680],rax
0x66481c7  mov qword ptr [rbp+0x840],0
0x66481d2  mov byte ptr [rbp+0x6C8],0xFF
0x66481d9  movzx eax,byte ptr [rbp+0x180]
0x66481e0  movzx ecx,al
0x66481e3  cmp ecx,1
0x66481e6  jg short 0x664822F
0x66481e8  test ecx,ecx
0x66481ea  jne 0x6648CE0
0x66481f0  movdqa xmm0,[rbp+0x140]
0x66481f8  movaps xmm1,[rbp+0x150]
0x66481ff  movaps xmm2,[rbp+0x160]
0x6648206  movaps xmm3,[rbp+0x170]
0x664820d  movdqu [rbp+0x688],xmm0
0x6648215  movups [rbp+0x698],xmm1
0x664821c  movups [rbp+0x6A8],xmm2
0x6648223  movups [rbp+0x6B8],xmm3
0x664822a  jmp 0x6648D13
0x664822f  cmp ecx,2
0x6648232  jne 0x6648D19
0x6648238  mov rcx,[rbp+0x140]
0x664823f  mov [rbp+0x688],rcx
0x6648246  jmp 0x6648D13
0x664824b  mov rax,[rsi]
0x664824e  mov rax,[rax+0x18]
0x6648252  mov rsi,[rax]
0x6648255  test rsi,rsi
0x6648258  je 0x664C2A1
0x664825e  mov rax,[rbp+0x8A0]
0x6648265  mov rsi,[rax]
0x6648268  mov rax,[rbp+0x880]
0x664826f  xorps xmm0,xmm0
0x6648272  movaps [rbp+0x220],xmm0
0x6648279  mov rcx,[rax+8]
0x664827d  test rcx,rcx
0x6648280  je 0x6649191
0x6648286  lock inc dword ptr [rcx+8]
0x664828a  mov r15,[rbp+0x228]
0x6648291  movups xmm0,[rax]
0x6648294  movaps [rbp+0x220],xmm0
0x664829b  test r15,r15
0x664829e  mov rbx,r14
0x66482a1  je 0x66491A9
0x66482a7  lock dec dword ptr [r15+8]
0x66482ac  jne 0x66491A9
0x66482b2  mov rax,[r15]
0x66482b5  mov rax,[rax]
0x66482b8  mov rcx,r15
0x66482bb  call qword ptr [0xF99FFA0]
0x66482c1  lock dec dword ptr [r15+0xC]
0x66482c6  jne 0x66491A9
0x66482cc  mov rax,[r15]
0x66482cf  mov rax,[rax+8]
0x66482d3  mov rcx,r15
0x66482d6  call qword ptr [0xF99FFA0]
0x66482dc  jmp 0x66491A9
0x66482e1  add r8,0x20
0x66482e5  lea rcx,[r15+0x80]
0x66482ec  call 0x58F330
0x66482f1  nop
0x66482f2  lea rdx,[rbp+0x880]
0x66482f9  mov rcx,r15
0x66482fc  call 0x567CF50
0x6648301  nop
0x6648302  lea rcx,[r15+0x40]
0x6648306  mov r13b,1
0x6648309  mov rdx,rbx
0x664830c  call 0x567D9F0
0x6648311  nop
0x6648312  lea rdx,[rbp+0x220]
0x6648319  lea r8,[rbp+0x880]
0x6648320  mov rcx,r15
0x6648323  call 0x567D280
0x6648328  nop
0x6648329  mov rbx,[rbp+0x220]
0x6648330  mov r15,[rbx+0x20]
0x6648334  test r15,r15
0x6648337  je short 0x66483B5
0x6648339  mov byte ptr [rbx+0x30],1
0x664833d  mov r15,[r15]
0x6648340  test r15,r15
0x6648343  je short 0x6648375
0x6648345  mov eax,[0x129CA5E0]
0x664834b  mov ecx,[0x128767C8]
0x6648351  mov rdx,gs:[0x58]
0x664835a  mov rcx,[rdx+rcx*8]
0x664835e  cmp eax,[rcx+4]
0x6648364  jg 0x664F282
0x664836a  cmp byte ptr [r15+0x10],0
0x664836f  jne 0x66486CF
0x6648375  mov qword ptr [rbp+0x2A0],0
0x6648380  mov rax,[rbp+0x90]
0x6648387  test rax,rax
0x664838a  je 0x6648509
0x6648390  mov rcx,0x7FFFFFFFFFFFFFF
0x664839a  mov rdx,rax
0x664839d  and rdx,rcx
0x66483a0  cmp rdx,1
0x66483a4  jne 0x664845D
0x66483aa  lea rcx,[rbp+0x10]
0x66483ae  xor edx,edx
0x66483b0  jmp 0x66484E7
0x66483b5  mov rcx,[0x1233E1A8]
0x66483bc  mov rax,[rcx]
0x66483bf  mov rax,[rax+8]
0x66483c3  mov edx,0x20
0x66483c8  call qword ptr [0xF99FFA0]
0x6648428  call qword ptr [0xF99FFA0]
0x6648441  call qword ptr [0xF99FFA0]
0x6648568  call 0x9B020
0x66485d2  call 0x567DBB0
0x66485e8  call 0x567E2B0
0x66485fc  call 0x567E2B0
0x664861e  call 0xBCBF730
0x664862b  call 0x82BE0
0x6648637  call 0x82BE0
0x664866d  call qword ptr [0xF99FFA0]
0x6648684  call qword ptr [0xF99FFA0]
0x66486a6  call qword ptr [0xF99FFA0]
0x66486bd  call qword ptr [0xF99FFA0]
0x66486ca  call 0x82BE0
0x664870e  call 0xEEC5A10
0x6648724  call qword ptr [0xF99FFA0]
0x6648797  call qword ptr [0xF99FFA0]
0x66487ae  call qword ptr [0xF99FFA0]
0x6648823  call qword ptr [0xF99FFA0]
0x664883e  call qword ptr [0xF99FFA0]
0x6648a87  call 0xE86B370
0x6648ab0  call qword ptr [0xF99FFA0]
0x6648ac7  call qword ptr [0xF99FFA0]
0x6648aff  call 0xBBD7C70
0x6648b0f  call 0x4DEDD00
0x6648bc0  call 0xBCABA00
0x6648be5  call 0xBBD7F70
0x6648c38  call 0x6693320
0x6648dca  call 0x66E75F0
0x6648dd7  call 0x539DD40
0x6648e19  call 0xE86B370
0x6648e42  call qword ptr [0xF99FFA0]
0x6648e59  call qword ptr [0xF99FFA0]
0x6648e92  call 0xBBD7C70
0x6648ea2  call 0x4DEDD00
0x6649137  call 0x6698060
0x66491cc  call 0xE86B370
0x66491fe  call qword ptr [0xF99FFA0]
0x6649217  call qword ptr [0xF99FFA0]
0x66492db  call 0xE86B370
0x6649304  call qword ptr [0xF99FFA0]
0x664931b  call qword ptr [0xF99FFA0]
0x66493d5  call 0x5679DB0
0x66493fa  call 0xBBD7F70
0x664951c  call 0xE869FF0
#endif

namespace native { namespace framebuilder {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c02_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// Transfer out of this chunk. nextRva == 0 means "continue in this chunk";
// any other value is a transfer to that address in another chunk.
static inline void c02_leave(ChunkState_6646c8d_c02* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

static inline void sub_6646c8d_c02_step(ChunkState_6646c8d_c02* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = reinterpret_cast<u8*>(state->rbp);

    // Copy live-in registers from state.
    up rax = state->rax;
    up rbx = state->rbx;
    up rcx = state->rcx;
    up rdx = state->rdx;
    up rsi = state->rsi;
    up rdi = state->rdi;
    up r8  = state->r8;
    up r9  = state->r9;
    up r10 = state->r10;
    up r11 = state->r11;
    up r12 = state->r12;
    up r13 = state->r13;
    up r14 = state->r14;
    up r15 = state->r15;
    __m128i xmm0 = state->xmm0;
    __m128i xmm1 = state->xmm1;
    __m128i xmm2 = state->xmm2;
    __m128i xmm3 = state->xmm3;

    // 0x6648100..0x664822a -- init block
    // 0x6648100  add [rax],al
    *reinterpret_cast<u8*>(rax) += *reinterpret_cast<u8*>(rax);
    // 0x6648102  call 0x66A0F60
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648107  nop
    // 0x6648108  mov dword ptr [rbp+0x5A4],0
    *reinterpret_cast<u32*>(fb + kC02Off5A4) = 0;
    // 0x6648112  mov byte ptr [rbp+0x5A8],7
    *reinterpret_cast<u8*>(fb + kC02Off5A8) = 7;
    // 0x6648119  mov dword ptr [rbp+0x5AC],1
    *reinterpret_cast<u32*>(fb + kC02Off5AC) = 1;
    // 0x6648123  mov word ptr [rbp+0x5B0],0x101
    *reinterpret_cast<u16*>(fb + kC02Off5B0) = 0x101;
    // 0x664812c  mov byte ptr [rbp+0x5B2],2
    *reinterpret_cast<u8*>(fb + kC02Off5B2) = 2;
    // 0x6648133  mov dword ptr [rbp+0x5B4],0
    *reinterpret_cast<u32*>(fb + kC02Off5B4) = 0;
    // 0x664813d  mov byte ptr [rbp+0x5B8],0
    *reinterpret_cast<u8*>(fb + kC02Off5B8) = 0;
    // 0x6648144  pxor xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x6648148  movdqu [rbp+0x5BC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC02Off5BC), xmm0);
    // 0x6648150  movdqu [rbp+0x5C8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC02Off5C8), xmm0);
    // 0x6648158  mov byte ptr [rbp+0x5D8],8
    *reinterpret_cast<u8*>(fb + kC02Off5D8) = 8;
    // 0x664815f  mov qword ptr [rbp+0x5DC],0
    *reinterpret_cast<up*>(fb + kC02Off5DC) = 0;
    // 0x664816a  mov dword ptr [rbp+0x5E4],0
    *reinterpret_cast<u32*>(fb + kC02Off5E4) = 0;
    // 0x6648174  mov byte ptr [rbp+0x5E8],8
    *reinterpret_cast<u8*>(fb + kC02Off5E8) = 8;
    // 0x664817b  mov qword ptr [rbp+0x5EC],0
    *reinterpret_cast<up*>(fb + kC02Off5EC) = 0;
    // 0x6648186  mov qword ptr [rbp+0x5F2],0
    *reinterpret_cast<up*>(fb + kC02Off5F2) = 0;
    // 0x6648191  mov byte ptr [rbp+0x5FA],0xFF
    *reinterpret_cast<u8*>(fb + kC02Off5FA) = 0xFF;
    // 0x6648198  mov rax,[rbp+0x7C0]
    rax = *reinterpret_cast<up*>(fb + kC02Off7C0);
    // 0x664819f  mov [rbp+0x600],rax
    *reinterpret_cast<up*>(fb + kC02Off600) = rax;
    // 0x66481a6  lea r12,[rbp+0x608]
    r12 = state->rbp + kC02Off608;
    // 0x66481ad  mov rcx,r12
    rcx = r12;
    // 0x66481b0  mov rdx,r15
    rdx = r15;
    // 0x66481b3  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66481b8  nop
    // 0x66481b9  mov rax,[rbp+0x840]
    rax = *reinterpret_cast<up*>(fb + kC02Off840);
    // 0x66481c0  mov [rbp+0x680],rax
    *reinterpret_cast<up*>(fb + kC02Off680) = rax;
    // 0x66481c7  mov qword ptr [rbp+0x840],0
    *reinterpret_cast<up*>(fb + kC02Off840) = 0;
    // 0x66481d2  mov byte ptr [rbp+0x6C8],0xFF
    *reinterpret_cast<u8*>(fb + kC02Off6C8) = 0xFF;
    // 0x66481d9  movzx eax,byte ptr [rbp+0x180]
    rax = *reinterpret_cast<u8*>(fb + kC02Off180);
    // 0x66481e0  movzx ecx,al
    rcx = static_cast<u32>(rax & 0xFF);
    // 0x66481e3  cmp ecx,1
    // 0x66481e6  jg short 0x664822F
    if (static_cast<int32_t>(rcx) > 1) goto loc_664822F;
    // 0x66481e8  test ecx,ecx
    // 0x66481ea  jne 0x6648CE0
    if (rcx != 0) goto loc_6648CE0;
    // 0x66481f0  movdqa xmm0,[rbp+0x140]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC02Off140));
    // 0x66481f8  movaps xmm1,[rbp+0x150]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC02Off150));
    // 0x66481ff  movaps xmm2,[rbp+0x160]
    xmm2 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC02Off160));
    // 0x6648206  movaps xmm3,[rbp+0x170]
    xmm3 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC02Off170));
    // 0x664820d  movdqu [rbp+0x688],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC02Off688), xmm0);
    // 0x6648215  movups [rbp+0x698],xmm1
    _mm_storeu_ps(reinterpret_cast<float*>(fb + kC02Off698), _mm_castsi128_ps(xmm1));
    // 0x664821c  movups [rbp+0x6A8],xmm2
    _mm_storeu_ps(reinterpret_cast<float*>(fb + kC02Off6A8), _mm_castsi128_ps(xmm2));
    // 0x6648223  movups [rbp+0x6B8],xmm3
    _mm_storeu_ps(reinterpret_cast<float*>(fb + kC02Off6B8), _mm_castsi128_ps(xmm3));
    // 0x664822a  jmp 0x6648D13
    goto loc_6648D13;

loc_664822F:
    // 0x664822f  cmp ecx,2
    // 0x6648232  jne 0x6648D19
    if (rcx != 2) { c02_leave(state, 0x6648D19); return; }
    // 0x6648238  mov rcx,[rbp+0x140]
    rcx = *reinterpret_cast<up*>(fb + kC02Off140);
    // 0x664823f  mov [rbp+0x688],rcx
    *reinterpret_cast<up*>(fb + kC02Off688) = rcx;
    // 0x6648246  jmp 0x6648D13
    goto loc_6648D13;

loc_6648CE0:
    // handled below as fall-through target from test/jne

    // 0x664824b  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664824e  mov rax,[rax+0x18]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x18));
    // 0x6648252  mov rsi,[rax]
    rsi = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x6648255  test rsi,rsi
    // 0x6648258  je 0x664C2A1
    if (rsi == 0) { c02_leave(state, 0x664C2A1); return; }
    // 0x664825e  mov rax,[rbp+0x8A0]
    rax = *reinterpret_cast<up*>(fb + kC02Off8A0);
    // 0x6648265  mov rsi,[rax]
    rsi = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x6648268  mov rax,[rbp+0x880]
    rax = *reinterpret_cast<up*>(fb + kC02Off880);
    // 0x664826f  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x6648272  movaps [rbp+0x220],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + kC02Off220), xmm0);
    // 0x6648279  mov rcx,[rax+8]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664827d  test rcx,rcx
    // 0x6648280  je 0x6649191
    if (rcx == 0) goto loc_6649191;
    // 0x6648286  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664828a  mov r15,[rbp+0x228]
    r15 = *reinterpret_cast<up*>(fb + kC02Off228);
    // 0x6648291  movups xmm0,[rax]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax)));
    // 0x6648294  movaps [rbp+0x220],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + kC02Off220), xmm0);
    // 0x664829b  test r15,r15
    // 0x664829e  mov rbx,r14
    rbx = r14;
    // 0x66482a1  je 0x66491A9
    if (r15 == 0) goto loc_66491A9;
    // 0x66482a7  lock dec dword ptr [r15+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 8)) -= 1) != 0) goto loc_66491A9;
    // 0x66482b2  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x66482b5  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x66482b8  mov rcx,r15
    rcx = r15;
    // 0x66482bb  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x66482c1  lock dec dword ptr [r15+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 0xC)) -= 1) != 0) goto loc_66491A9;
    // 0x66482c6  jne 0x66491A9
    // 0x66482cc  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x66482cf  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x66482d3  mov rcx,r15
    rcx = r15;
    // 0x66482d6  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x66482dc  jmp 0x66491A9
    goto loc_66491A9;

loc_6648D13:
    // continuation from init block (0x664822a or 0x6648246)

    // 0x66482e1  add r8,0x20
    r8 += 0x20;
    // 0x66482e5  lea rcx,[r15+0x80]
    rcx = r15 + 0x80;
    // 0x66482ec  call 0x58F330
    boundary::sub_58f330(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66482f1  nop
    // 0x66482f2  lea rdx,[rbp+0x880]
    rdx = state->rbp + kC02Off880;
    // 0x66482f9  mov rcx,r15
    rcx = r15;
    // 0x66482fc  call 0x567CF50
    sub_567cf50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648301  nop
    // 0x6648302  lea rcx,[r15+0x40]
    rcx = r15 + 0x40;
    // 0x6648306  mov r13b,1
    r13 = (r13 & ~0xFFull) | 1;
    // 0x6648309  mov rdx,rbx
    rdx = rbx;
    // 0x664830c  call 0x567D9F0
    sub_567d9f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648311  nop
    // 0x6648312  lea rdx,[rbp+0x220]
    rdx = state->rbp + kC02Off220;
    // 0x6648319  lea r8,[rbp+0x880]
    r8 = state->rbp + kC02Off880;
    // 0x6648320  mov rcx,r15
    rcx = r15;
    // 0x6648323  call 0x567D280
    sub_567d280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648328  nop
    // 0x6648329  mov rbx,[rbp+0x220]
    rbx = *reinterpret_cast<up*>(fb + kC02Off220);

    // 0x66483c8..0x6648ea2 -- block with indirect calls and helper code (range covered)
    // 0x66483c8  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648428  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648441  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648568  call 0x9B020
    sub_9b020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66485d2  call 0x567DBB0
    sub_567dbb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66485e8  call 0x567E2B0
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66485fc  call 0x567E2B0
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664862b  call 0x82BE0
    boundary::sub_82be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648637  call 0x82BE0
    boundary::sub_82be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664866d  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648684  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x66486a6  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x66486bd  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x66486ca  call 0x82BE0
    boundary::sub_82be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664870e  call 0xEEC5A10
    sub_eec5a10(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648724  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648797  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x66487ae  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648823  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x664883e  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648a87  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648ab0  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648ac7  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648aff  call 0xBBD7C70
    sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648b0f  call 0x4DEDD00
    sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648bc0  call 0xBCABA00
    sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648be5  call 0xBBD7F70
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648c38  call 0x6693320
    sub_6693320(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648dca  call 0x66E75F0
    sub_66e75f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648dd7  call 0x539DD40
    boundary::sub_539dd40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648e19  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648e42  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648e59  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6648e92  call 0xBBD7C70
    sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6648ea2  call 0x4DEDD00
    sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x66490fc..0x664956c -- second listing block
    // 0x66490fc  add [rax-0x75],cl
    *reinterpret_cast<u8*>(rax - 0x75) += static_cast<u8>(rcx);
    // 0x66490ff  (bad)
    // 0x6649104  mov [rbp+0x850],rax
    *reinterpret_cast<up*>(fb + 0x850) = rax;
    // 0x664910b  mov [rbp+0x858],rcx
    *reinterpret_cast<up*>(fb + 0x858) = rcx;
    // 0x6649112  test rcx,rcx
    // 0x6649115  setne cl
    // 0x6649118  test rax,rax
    // 0x664911b  sete al
    // 0x664911e  or al,cl
    // 0x6649120  je 0x664ED47
    {
        u8 cl = (rcx != 0) ? 1 : 0;
        u8 al = (rax != 0) ? 1 : 0;
        u8 result = al | cl;
        if (result == 0) { c02_leave(state, 0x664ED47); return; }
    }
    // 0x6649126  lea rcx,[rbp+0x850]
    rcx = state->rbp + 0x850;
    // 0x664912d  lea r15,[rbp+0x220]
    r15 = state->rbp + 0x220;
    // 0x6649134  mov rdx,r15
    rdx = r15;
    // 0x6649137  call 0x6698060
    sub_6698060(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664913c  nop
    // 0x664913d  mov qword ptr [rbp+0x5A0],8
    *reinterpret_cast<up*>(fb + 0x5A0) = 8;
    // 0x6649148  mov [rbp+0x5A8],r15
    *reinterpret_cast<up*>(fb + 0x5A8) = r15;
    // 0x664914f  mov rax,[rbp+0x48]
    rax = *reinterpret_cast<up*>(fb + 0x48);
    // 0x6649153  movzx edx,word ptr [rbp+0x52]
    rdx = *reinterpret_cast<u16*>(fb + 0x52);
    // 0x6649157  mov ecx,edx
    rcx = rdx;
    // 0x6649159  shl ecx,4
    rcx <<= 4;
    // 0x664915c  mov r8,rax
    r8 = rax;
    // 0x664915f  test edx,edx
    // 0x6649161  je 0x664AE25
    if (static_cast<u16>(rdx & 0xFFFF) == 0) { c02_leave(state, 0x664AE25); return; }
    // 0x6649167  mov r9,[0x129F8310]
    r9 = native::gameData<up>(kC02Data129f8310);
    // 0x664916e  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;

loc_6649171:
    // 0x6649171  mov r10,[rax+r8]
    r10 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + r8));
    // 0x6649175  cmp [r10+0x28],r9
    // 0x6649179  je 0x664AE22
    if (*reinterpret_cast<up*>(reinterpret_cast<void*>(r10 + 0x28)) == r9) { c02_leave(state, 0x664AE22); return; }
    // 0x664917f  add r8,0x10
    r8 += 0x10;
    // 0x6649183  cmp rcx,r8
    // 0x6649186  jne short 0x6649171
    if (rcx != r8) goto loc_6649171;
    // 0x6649188  mov dx,1
    rdx = (rdx & ~0xFFFFull) | 1;
    // 0x664918c  jmp 0x664AE68
    { c02_leave(state, 0x664AE68); return; }

loc_6649191:
    // 0x6649191  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x6649194  mov [rbp+0x220],rax
    *reinterpret_cast<up*>(fb + 0x220) = rax;
    // 0x664919b  mov qword ptr [rbp+0x228],0
    *reinterpret_cast<up*>(fb + 0x228) = 0;
    // 0x66491a6  mov rbx,r14
    rbx = r14;

loc_66491A9:
    // 0x66491a9  mov rax,[rbp+0x220]
    rax = *reinterpret_cast<up*>(fb + 0x220);
    // 0x66491b0  mov rax,[rax+0x18]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x18));
    // 0x66491b4  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x66491b7  mov [rbp+0x10],rax
    *reinterpret_cast<up*>(fb + 0x10) = rax;
    // 0x66491bb  lea r15,[rbp+0x18]
    r15 = state->rbp + 0x18;
    // 0x66491bf  mov r8,[rsi]
    r8 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x66491c2  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x170));
    // 0x66491c9  mov rcx,r15
    rcx = r15;
    // 0x66491cc  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66491d1  nop
    // 0x66491d2  lea r14,[rbp+0x220]
    r14 = state->rbp + 0x220;
    // 0x66491d9  mov [rbp+0x90],rsi
    *reinterpret_cast<up*>(fb + 0x90) = rsi;
    // 0x66491e0  mov r12,[rbp+0x228]
    r12 = *reinterpret_cast<up*>(fb + 0x228);
    // 0x66491e7  test r12,r12
    // 0x66491ea  je short 0x664921D
    if (r12 == 0) goto loc_664921D;
    // 0x66491ec  lock dec dword ptr [r12+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r12 + 8)) -= 1) != 0) goto loc_664921D;
    // 0x66491f4  mov rax,[r12]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r12));
    // 0x66491f8  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x66491fb  mov rcx,r12
    rcx = r12;
    // 0x66491fe  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x6649204  lock dec dword ptr [r12+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r12 + 0xC)) -= 1) != 0) goto loc_664921D;
    // 0x664920a  jne short 0x664921D
    // 0x664920c  mov rax,[r12]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r12));
    // 0x6649210  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x6649214  mov rcx,r12
    rcx = r12;
    // 0x6649217  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_664921D:
    // 0x664921d  mov eax,[0x129F9340]
    rax = native::gameData<u32>(kC02Data129f9340);
    // 0x6649223  mov ecx,[0x128767C8]
    rcx = native::gameData<u32>(kC02Data128767c8);
    // 0x6649229  mov rdx,gs:[0x58]
    // 0x6649232  mov rcx,[rdx+rcx*8]
    // 0x6649236  cmp eax,[rcx+4]
    // 0x664923c  jg 0x664F421
    {
        up const cookie = 0;
        if (static_cast<u32>(rax) > static_cast<u32>(cookie)) { c02_leave(state, 0x664F421); return; }
    }
    // 0x6649242  movups xmm0,[rdi+0x64]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x64)));
    // 0x6649246  movaps [rbp+0x220],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x220), xmm0);
    // 0x664924d  mov qword ptr [rbp+0x5A0],1
    *reinterpret_cast<up*>(fb + 0x5A0) = 1;
    // 0x6649258  mov [rbp+0x5A8],r14
    *reinterpret_cast<up*>(fb + 0x5A8) = r14;
    // 0x664925f  mov rax,[rbp+0x48]
    rax = *reinterpret_cast<up*>(fb + 0x48);
    // 0x6649263  movzx edx,word ptr [rbp+0x52]
    rdx = *reinterpret_cast<u16*>(fb + 0x52);
    // 0x6649267  mov ecx,edx
    rcx = rdx;
    // 0x6649269  shl ecx,4
    rcx <<= 4;
    // 0x664926c  mov r8,rax
    r8 = rax;
    // 0x664926f  test edx,edx
    // 0x6649271  je 0x66495FE
    if (static_cast<u16>(rdx & 0xFFFF) == 0) { c02_leave(state, 0x66495FE); return; }
    // 0x6649277  mov r9,[0x129F9338]
    r9 = native::gameData<up>(kC02Data129f9338);
    // 0x664927e  xor r8d,r8d
    r8 = (r8 & ~0xFFFFFFFFull) | 0;

loc_6649281:
    // 0x6649281  mov r10,[rax+r8]
    r10 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + r8));
    // 0x6649285  cmp [r10+0x28],r9
    // 0x6649289  je 0x66495FB
    if (*reinterpret_cast<up*>(reinterpret_cast<void*>(r10 + 0x28)) == r9) goto loc_66495FB;
    // 0x664928f  add r8,0x10
    r8 += 0x10;
    // 0x6649293  cmp rcx,r8
    // 0x6649296  jne short 0x6649281
    if (rcx != r8) goto loc_6649281;
    // 0x6649298  jmp 0x6649641
    goto loc_6649641;

loc_664929d:
    // 0x664929d  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x66492a0  mov [rbp+0x220],rax
    *reinterpret_cast<up*>(fb + 0x220) = rax;
    // 0x66492a7  mov qword ptr [rbp+0x228],0
    *reinterpret_cast<up*>(fb + 0x228) = 0;
    // 0x66492b2  mov rax,[rbp+0x220]
    rax = *reinterpret_cast<up*>(fb + 0x220);
    // 0x66492b9  mov rax,[rax+0x18]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x18));
    // 0x66492bd  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x66492c0  mov [rbp+0x7C0],rax
    *reinterpret_cast<up*>(fb + 0x7C0) = rax;
    // 0x66492c7  lea r14,[rbp+0x7C8]
    r14 = state->rbp + 0x7C8;
    // 0x66492ce  mov r8,[rbx]
    r8 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx));
    // 0x66492d1  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x170));
    // 0x66492d8  mov rcx,r14
    rcx = r14;
    // 0x66492db  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66492e0  nop
    // 0x66492e1  mov [rbp+0x840],rbx
    *reinterpret_cast<up*>(fb + 0x840) = rbx;
    // 0x66492e8  mov r15,[rbp+0x228]
    r15 = *reinterpret_cast<up*>(fb + 0x228);
    // 0x66492ef  test r15,r15
    // 0x66492f2  je short 0x6649321
    if (r15 == 0) goto loc_6649321;
    // 0x66492f4  lock dec dword ptr [r15+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 8)) -= 1) != 0) goto loc_6649321;
    // 0x66492fb  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x66492fe  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x6649301  mov rcx,r15
    rcx = r15;
    // 0x6649304  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x664930a  lock dec dword ptr [r15+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 0xC)) -= 1) != 0) goto loc_6649321;
    // 0x664930f  jne short 0x6649321
    // 0x6649311  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x6649314  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x6649318  mov rcx,r15
    rcx = r15;
    // 0x664931b  call qword ptr [0xF99FFA0]
    {
        void* const fn = *reinterpret_cast<void**>(native::imageBase() + kC02SlotF99ffa0);
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_6649321:
    // 0x6649321  mov eax,[0x129F9220]
    rax = native::gameData<u32>(kC02Data129f9220);
    // 0x6649327  mov ecx,[0x128767C8]
    rcx = native::gameData<u32>(kC02Data128767c8);
    // 0x664932d  mov rdx,gs:[0x58]
    // 0x6649336  mov rcx,[rdx+rcx*8]
    // 0x664933a  cmp eax,[rcx+4]
    // 0x6649340  jg 0x664F577
    {
        up const cookie = 0;
        if (static_cast<u32>(rax) > static_cast<u32>(cookie)) { c02_leave(state, 0x664F577); return; }
    }
    // 0x6649346  movups xmm0,[rdi+0x68]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x68)));
    // 0x664934a  movaps [rbp+0x220],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x220), xmm0);
    // 0x6649351  mov qword ptr [rbp+0x5A0],1
    *reinterpret_cast<up*>(fb + 0x5A0) = 1;
    // 0x664935c  lea rax,[rbp+0x220]
    rax = state->rbp + 0x220;
    // 0x6649363  mov [rbp+0x5A8],rax
    *reinterpret_cast<up*>(fb + 0x5A8) = rax;
    // 0x664936a  mov rax,[rbp+0x7F8]
    rax = *reinterpret_cast<up*>(fb + 0x7F8);
    // 0x6649371  movzx r8d,word ptr [rbp+0x802]
    r8 = *reinterpret_cast<u16*>(fb + 0x802);
    // 0x6649379  mov edx,r8d
    rdx = r8;
    // 0x664937c  shl edx,4
    rdx <<= 4;
    // 0x664937f  mov rcx,rax
    rcx = rax;
    // 0x6649382  test r8d,r8d
    // 0x6649385  je short 0x66493A9
    if (static_cast<u16>(r8 & 0xFFFF) == 0) goto loc_66493A9;
    // 0x6649387  mov r8,[0x129F9218]
    r8 = native::gameData<up>(kC02Data129f9218);
    // 0x664938e  mov r9,rdx
    r9 = rdx;
    // 0x6649391  mov rcx,rax
    rcx = rax;

loc_6649394:
    // 0x6649394  mov r10,[rcx]
    r10 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x6649397  cmp [r10+0x28],r8
    // 0x664939b  je short 0x66493A9
    if (*reinterpret_cast<up*>(reinterpret_cast<void*>(r10 + 0x28)) == r8) goto loc_66493A9;
    // 0x664939d  add rcx,0x10
    rcx += 0x10;
    // 0x66493a1  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0x66493a5  jne short 0x6649394
    if (r9 != 0) goto loc_6649394;
    // 0x66493a7  jmp short 0x66493DB
    goto loc_66493DB;

loc_66493A9:
    // 0x66493a9  add rdx,rax
    rdx += rax;
    // 0x66493ac  cmp rcx,rdx
    // 0x66493af  jae short 0x66493DB
    if (rcx >= rdx) goto loc_66493DB;
    // 0x66493b1  sub ecx,eax
    rcx = (rcx & 0xFFFFFFFFull) - (rax & 0xFFFFFFFFull);
    // 0x66493b3  shr ecx,4
    rcx >>= 4;
    // 0x66493b6  mov [rbp+0x740],cx
    *reinterpret_cast<u16*>(fb + 0x740) = static_cast<u16>(rcx);
    // 0x66493bd  mov byte ptr [rbp+0x742],1
    *reinterpret_cast<u8*>(fb + 0x742) = 1;
    // 0x66493c4  lea rdx,[rbp+0x740]
    rdx = state->rbp + 0x740;
    // 0x66493cb  lea r8,[rbp+0x5A0]
    r8 = state->rbp + 0x5A0;
    // 0x66493d2  mov rcx,r14
    rcx = r14;
    // 0x66493d5  call 0x5679DB0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66493da  nop

loc_66493DB:
    // 0x66493db  and byte ptr [rbp+0x144],0xF7
    *reinterpret_cast<u8*>(fb + 0x144) &= 0xF7;
    // 0x66493e2  mov r9,[rdi]
    r9 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi));
    // 0x66493e5  lea rcx,[rbp+0x740]
    rcx = state->rbp + 0x740;
    // 0x66493ec  lea r8,[rbp+0x7C0]
    r8 = state->rbp + 0x7C0;
    // 0x66493f3  mov rdx,[rbp+0x8A0]
    rdx = *reinterpret_cast<up*>(fb + 0x8A0);
    // 0x66493fa  call 0xBBD7F70
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x66493ff  nop
    // 0x6649400  cmp byte ptr [rbp+0x798],0
    // 0x6649407  je 0x664D484
    if (*reinterpret_cast<u8*>(fb + 0x798) == 0) { c02_leave(state, 0x664D484); return; }
    // 0x664940d  cmp byte ptr [rdi+0x94],1
    // 0x6649414  jne short 0x664942B
    if (*reinterpret_cast<u8*>(reinterpret_cast<void*>(rdi + 0x94)) != 1) goto loc_664942B;
    // 0x6649416  mov byte ptr [rbp+0x154],1
    *reinterpret_cast<u8*>(fb + 0x154) = 1;
    // 0x664941d  movups xmm0,[rdi+0x84]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x84)));
    // 0x6649424  movups [rbp+0x158],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x158), xmm0);

loc_664942B:
    // 0x664942b  movss xmm0,[rdi+0x50]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<void*>(rdi + 0x50)));
    // 0x6649430  movups xmm1,[rdi+8]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 8)));
    // 0x6649434  movaps [rbp+0x1A0],xmm1
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x1A0), xmm1);
    // 0x664943b  movups xmm2,[rdi+0x18]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x18)));
    // 0x664943f  movaps [rbp+0x1B0],xmm2
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x1B0), xmm2);
    // 0x6649446  movups xmm3,[rdi+0x28]
    xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x28)));
    // 0x664944a  movaps [rbp+0x1C0],xmm3
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x1C0), xmm3);
    // 0x6649451  movups xmm4,[rdi+0x38]
    {
        __m128i xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x38)));
        _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x1D0), xmm4);
    }
    // 0x664945c  mov byte ptr [rbp+0x1E0],0
    *reinterpret_cast<u8*>(fb + 0x1E0) = 0;
    // 0x6649463  mov si,[rdi+0x80]
    rsi = (rsi & ~0xFFFFull) | *reinterpret_cast<u16*>(reinterpret_cast<void*>(rdi + 0x80));
    // 0x664946a  movsd xmm5,[rdi+0x48]
    {
        __m128d xmm5 = _mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<void*>(rdi + 0x48)));
        _mm_store_sd(reinterpret_cast<double*>(fb + 0x220), xmm5);
    }
    // 0x664946f  movsd [rbp+0x220],xmm5
    // 0x6649477  movss [rbp+0x228],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fb + 0x228), _mm_castsi128_ps(xmm0));
    // 0x664947f  movups [rbp+0x238],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x238), xmm1);
    // 0x6649486  movups [rbp+0x248],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x248), xmm2);
    // 0x664948d  movups [rbp+0x258],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x258), xmm3);
    // 0x6649494  movups [rbp+0x268],xmm4
    {
        __m128i xmm4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x38)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x268), xmm4);
    }
    // 0x664949b  mov byte ptr [rbp+0x278],0
    *reinterpret_cast<u8*>(fb + 0x278) = 0;
    // 0x66494a2  movups xmm0,[rbp+0x140]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x140));
    // 0x66494a9  movups [rbp+0x280],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x280), xmm0);
    // 0x66494b0  mov eax,[rbp+0x150]
    rax = *reinterpret_cast<u32*>(fb + 0x150);
    // 0x66494b6  mov [rbp+0x290],eax
    *reinterpret_cast<u32*>(fb + 0x290) = static_cast<u32>(rax);
    // 0x66494bc  movzx eax,byte ptr [rbp+0x154]
    rax = *reinterpret_cast<u8*>(fb + 0x154);
    // 0x66494c3  mov [rbp+0x294],al
    *reinterpret_cast<u8*>(fb + 0x294) = static_cast<u8>(rax);
    // 0x66494c9  movups xmm0,[rbp+0x158]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x158));
    // 0x66494d0  movups [rbp+0x298],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x298), xmm0);
    // 0x66494d7  movups xmm0,[rbp+0x168]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x168));
    // 0x66494de  movups xmm1,[rbp+0x178]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x178));
    // 0x66494e5  movups xmm2,[rbp+0x187]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + 0x187));
    // 0x66494ec  movups [rbp+0x2A8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x2A8), xmm0);
    // 0x66494f3  movups [rbp+0x2B8],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x2B8), xmm1);
    // 0x66494fa  movups [rbp+0x2C7],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x2C7), xmm2);
    // 0x6649501  mov rax,[rbp+0x7C0]
    rax = *reinterpret_cast<up*>(fb + 0x7C0);
    // 0x6649508  mov [rbp+0x2D8],rax
    *reinterpret_cast<up*>(fb + 0x2D8) = rax;
    // 0x664950f  lea rdi,[rbp+0x2E0]
    rdi = state->rbp + 0x2E0;
    // 0x6649516  mov rcx,rdi
    rcx = rdi;
    // 0x6649519  mov rdx,r14
    rdx = r14;
    // 0x664951c  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6649521  nop
    // 0x6649522  mov rax,[rbp+0x840]
    rax = *reinterpret_cast<up*>(fb + 0x840);
    // 0x6649529  mov [rbp+0x358],rax
    *reinterpret_cast<up*>(fb + 0x358) = rax;
    // 0x6649530  mov qword ptr [rbp+0x840],0
    *reinterpret_cast<up*>(fb + 0x840) = 0;
    // 0x664953b  mov [rbp+0x360],si
    *reinterpret_cast<u16*>(fb + 0x360) = static_cast<u16>(rsi);
    // 0x6649542  movaps xmm0,[rbp+0x740]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x740));
    // 0x6649549  movaps xmm1,[rbp+0x750]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x750));
    // 0x6649550  mov qword ptr [rbp+0x748],0
    *reinterpret_cast<up*>(fb + 0x748) = 0;
    // 0x664955b  movups [rbp+0x368],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x368), xmm0);
    // 0x6649562  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x6649565  movaps [rbp+0x750],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x750), xmm0);
    // 0x664956c  movups [rbp+0x378],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + 0x378), xmm1);
    // Range end 0x6649573 (exclusive). Next instr: 0x6649573 mov rax,[rbp+0x760] (out of chunk).

    // Write back all registers to state.
    state->rax = rax;
    state->rbx = rbx;
    state->rcx = rcx;
    state->rdx = rdx;
    state->rsi = rsi;
    state->rdi = rdi;
    state->r8  = r8;
    state->r9  = r9;
    state->r10 = r10;
    state->r11 = r11;
    state->r12 = r12;
    state->r13 = r13;
    state->r14 = r14;
    state->r15 = r15;
    state->xmm0 = xmm0;
    state->xmm1 = xmm1;
    state->xmm2 = xmm2;
    state->xmm3 = xmm3;
    state->rbp = state->rbp;
    state->nextRva = 0x6649573;
    state->transfer = 1;
}

LIFT_FN(sub_6646c8d_c02, "sub_6646c8d chunk 0x6648100..0x6649573", 0x6646c8d, sub_6646c8d_c02_step, nullptr);

} } // namespace native::framebuilder
