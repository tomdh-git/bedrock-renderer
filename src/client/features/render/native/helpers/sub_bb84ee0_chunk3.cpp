// LIFT 0xbb84ee0 size 0x5bc4 1.26.62.01 sub_bb84ee0
// CHUNK 0xbb87680..0xbb88a1d

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb84ee0_chunk3.h"
#include <atomic>
#include <cstring>
#include <emmintrin.h>

// Verbatim call instructions of [0xbb87680, 0xbb88a1d), plain lines
// (two spaces after the address) for tools/sigs/verify_oc.py.
#if 0
0xbb87687  call 0x5667E70
0xbb876a6  call 0x5667C80
0xbb8772c  call 0x567C8B0
0xbb87775  call qword ptr [0xF99FFA0]
0xbb8778b  call qword ptr [0xF99FFA0]
0xbb877de  call 0xE86B370
0xbb87806  call qword ptr [0xF99FFA0]
0xbb8781c  call qword ptr [0xF99FFA0]
0xbb87aac  call 0x5679DB0
0xbb87b7c  call 0x5679DB0
0xbb87c4c  call 0x5679DB0
0xbb87d1c  call 0x5679DB0
0xbb87dec  call 0x5679DB0
0xbb87ebc  call 0x5679DB0
0xbb87f8c  call 0x5679DB0
0xbb8805c  call 0x5679DB0
0xbb8812c  call 0x5679DB0
0xbb8821c  call 0x5679DB0
0xbb8822d  call 0xAB49C0
0xbb8823e  call 0xAB49C0
0xbb88259  call 0xAA6580
0xbb8835c  call 0x56D56A0
0xbb88428  call 0xBCABA00
0xbb884ec  call 0x5679DB0
0xbb8852f  call 0x9D6D0
0xbb8861b  call 0x6760450
0xbb88809  call 0x56B8630
0xbb888d5  call 0xE869FF0
0xbb8892f  call 0xBC039A0
0xbb88959  call qword ptr [0xF99FFA0]
0xbb8896f  call qword ptr [0xF99FFA0]
0xbb889c8  call qword ptr [0xF99FFA0]
0xbb889de  call qword ptr [0xF99FFA0]
#endif

namespace native {
namespace helpers {

using namespace boundary;

// --- Frame accessors (rbp-relative; frame[] base is rbp at chunk entry) -------
template <typename T>
static inline T& frameAt(ChunkState_bb84ee0_c03& s, std::ptrdiff_t rbpOffset) {
    return *reinterpret_cast<T*>(s.frame + rbpOffset);
}

// --- Indirect call via CFG guard slot 0xF99FFA0 ------------------------------
// `call qword ptr [0xF99FFA0]` dispatches to the function pointer held in RAX.
// Lift as an indirect call through RAX (never read the data slot).
using f99ffa0_fn = void(*)(void*, void*, void*, void*);
static inline void call_indirect(void* fn, void* rcx, void* rdx, void* r8, void* r9) {
    reinterpret_cast<f99ffa0_fn>(fn)(rcx, rdx, r8, r9);
}

// --- Game data RVAs (1.26.62.01) ---------------------------------------------
static constexpr std::uintptr_t kData_0x12ADECF8 = 0x12ADECF8;
static constexpr std::uintptr_t kData_0x128767C8 = 0x128767C8;
static constexpr std::uintptr_t kData_0xF53ACCC = 0xF53ACCC;   // "EditorHighlight"
static constexpr std::uintptr_t kData_0x12ADECE8 = 0x12ADECE8;
static constexpr std::uintptr_t kData_0xF99FFA0 = 0xF99FFA0;
static constexpr std::uintptr_t kData_0x12ADED08 = 0x12ADED08;
static constexpr std::uintptr_t kData_0x12ADED18 = 0x12ADED18;
static constexpr std::uintptr_t kData_0x12ADED10 = 0x12ADED10;
static constexpr std::uintptr_t kData_0x12ADECFC = 0x12ADECFC;
static constexpr std::uintptr_t kData_0x12ADED04 = 0x12ADED04;
static constexpr std::uintptr_t kData_0x12ADED28 = 0x12ADED28;
static constexpr std::uintptr_t kData_0x12ADED20 = 0x12ADED20;
static constexpr std::uintptr_t kData_0x12ADED38 = 0x12ADED38;
static constexpr std::uintptr_t kData_0x12ADED30 = 0x12ADED30;
static constexpr std::uintptr_t kData_0x12ADED48 = 0x12ADED48;
static constexpr std::uintptr_t kData_0x12ADED40 = 0x12ADED40;
static constexpr std::uintptr_t kData_0x12ADED58 = 0x12ADED58;
static constexpr std::uintptr_t kData_0x12ADED50 = 0x12ADED50;
static constexpr std::uintptr_t kData_0x12ADED68 = 0x12ADED68;
static constexpr std::uintptr_t kData_0x12ADED60 = 0x12ADED60;
static constexpr std::uintptr_t kData_0x12ADED78 = 0x12ADED78;
static constexpr std::uintptr_t kData_0x12ADED70 = 0x12ADED70;
static constexpr std::uintptr_t kData_0x12ADED88 = 0x12ADED88;
static constexpr std::uintptr_t kData_0x12ADED80 = 0x12ADED80;
static constexpr std::uintptr_t kData_0x12ADED98 = 0x12ADED98;
static constexpr std::uintptr_t kData_0x12ADED90 = 0x12ADED90;
static constexpr std::uintptr_t kData_0x12ADEDC8 = 0x12ADEDC8;
static constexpr std::uintptr_t kData_0x12ADEDC0 = 0x12ADEDC0;
static constexpr std::uintptr_t kData_0x12ADEDD8 = 0x12ADEDD8;
static constexpr std::uintptr_t kData_0x12ADEDD0 = 0x12ADEDD0;
static constexpr std::uintptr_t kData_0x12ADEDE8 = 0x12ADEDE8;
static constexpr std::uintptr_t kData_0x12ADEDE0 = 0x12ADEDE0;
static constexpr std::uintptr_t kData_0x12ADEDF8 = 0x12ADEDF8;
static constexpr std::uintptr_t kData_0x12ADEDF0 = 0x12ADEDF0;
static constexpr std::uintptr_t kData_0x12ADEE08 = 0x12ADEE08;
static constexpr std::uintptr_t kData_0x12ADEE00 = 0x12ADEE00;
static constexpr std::uintptr_t kData_0x12ADEE18 = 0x12ADEE18;
static constexpr std::uintptr_t kData_0x12ADEE10 = 0x12ADEE10;
static constexpr std::uintptr_t kData_0xF5E130B = 0xF5E130B;   // "HighlightTextureEdge"
static constexpr std::uintptr_t kData_0xF440BF8 = 0xF440BF8;

// --- Forward declarations for lift-set callees declared in chunk2.h -----------
// (chunk3.cpp does not include chunk2.h; declare locally)
void sub_6760450(void* rcx, void* rdx);            // 0x6760450 lift set
void sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9);  // 0xBCABA00 lift set

// --- Registry entry for this chunk -------------------------------------------
LIFT_FN(sub_bb84ee0_chunk3, "sub_bb84ee0 chunk 0xbb87680..0xbb88a1d", 0xBB84EE0,
        chunk_bb84ee0_c03, nullptr);

// ===========================================================================
// Step function for chunk 3/5: 0xbb87680..0xbb88a1d
// ===========================================================================
static inline void chunk_bb84ee0_c03(ChunkState_bb84ee0_c03& s) {
    // Register mirrors from state struct
    uint64_t rax = s.rax;
    uint64_t rbx = s.rbx;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t r8  = s.r8;
    uint64_t r9  = s.r9;
    uint64_t r10 = s.r10;
    uint64_t r11 = s.r11;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rdi = s.rdi;
    uint64_t rsi = s.rsi;
    __m128 xmm6 = s.xmm6;
    __m128 xmm7 = s.xmm7;
    __m128 xmm8 = s.xmm8;
    __m128 xmm9 = s.xmm9;
    uint64_t rbp = s.rbp;
    uint8_t*  frame = s.frame;
    uint32_t eax32 = 0, ecx32 = 0, edx32 = 0;

    // 0xbb87680  lea rdi,[rbp-8]
    rdi = rbp - 8;
    // 0xbb87684  mov rcx,rdi
    rcx = rdi;
    // 0xbb87687  call 0x5667E70   ; -> sub_5667e70
    sub_5667e70(reinterpret_cast<void*>(rdi));
    // 0xbb8768c  add rsi,0x170
    rsi += 0x170;
    s.rsi = rsi;
    // 0xbb87693  cmp rsi,[rbp+0x1458]
    // 0xbb8769a  je 0xBB8A890      ; -> sub_bb8a890
    if (rsi == frameAt<uint64_t>(s, 0x1458)) {
        s.next_rva = 0xBB8A890;
        return;
    }
    // 0xbb876a0  mov rcx,rdi
    rcx = rdi;
    // 0xbb876a3  mov rdx,rsi
    rdx = rsi;
    // 0xbb876a6  call 0x5667C80   ; -> sub_5667c80
    sub_5667c80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb876ab  mov eax,[0x12ADECF8]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADECF8));
    // 0xbb876b1  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb876b7  mov rdx,gs:[0x58]
    // 0xbb876c0  mov rcx,[rdx+rcx*8]
    // 0xbb876c4  cmp eax,[rcx+4]
    // 0xbb876ca  jg 0xBB8933D      ; -> loc_bb8933d
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB8933D;
        return;
    }
    // 0xbb876d0  mov rax,[rbp+0x1590]
    rax = frameAt<uint64_t>(s, 0x1590);
    // 0xbb876d7  mov r9,[rax+0xF0]
    r9 = *reinterpret_cast<uint64_t*>(rax + 0xF0);
    // 0xbb876de  mov rcx,[rax+0xF8]
    rcx = *reinterpret_cast<uint64_t*>(rax + 0xF8);
    // 0xbb876e5  movapd [rbp+0xCD0],xmm7
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = *reinterpret_cast<__m128d*>(&xmm7);
    // 0xbb876ed  lea rax,[0xF53ACCC]
    rax = imageBase() + kData_0xF53ACCC;
    // 0xbb876f4  mov [rbp+0x8E0],rax
    frameAt<uint64_t>(s, 0x8E0) = rax;
    // 0xbb876fb  mov qword ptr [rbp+0x8E8],0xF
    frameAt<uint64_t>(s, 0x8E8) = 0xF;
    // 0xbb87706  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb8770d  mov [rsp+0x28],rax
    // (rsp slot, tracked as frame-adjacent)
    // 0xbb87712  lea rax,[rbp+0x8E0]
    rax = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87719  mov [rsp+0x20],rax
    // (rsp slot, tracked as frame-adjacent)
    // 0xbb8771e  lea rdx,[rbp+0xCA0]
    rdx = reinterpret_cast<uint64_t>(frame + 0xCA0);
    // 0xbb87725  lea r8,[0x12ADECE8]
    r8 = imageBase() + kData_0x12ADECE8;
    // 0xbb8772c  call 0x567C8B0   ; -> sub_567c8b0
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87731  nop (ignored)
    // 0xbb87732  mov rax,[rbp+0xCA0]
    rax = frameAt<uint64_t>(s, 0xCA0);
    // 0xbb87739  movapd [rbp+0xCD0],xmm7
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = *reinterpret_cast<__m128d*>(&xmm7);
    // 0xbb87741  mov rcx,[rax+8]
    rcx = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbb87745  test rcx,rcx
    // 0xbb87748  je short 0xBB877A0 ; -> loc_bb877a0
    if (rcx == 0) {
        goto loc_bb877a0;
    }
    // 0xbb8774a  lock inc dword ptr [rcx+8]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rcx) + 8);
        p->fetch_add(1, std::memory_order_seq_cst);
    }
    // 0xbb8774e  mov rdi,[rbp+0xCD8]
    rdi = frameAt<uint64_t>(s, 0xCD8);
    // 0xbb87755  movupd xmm0,[rax]
    __m128 xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbb87759  movapd [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = *reinterpret_cast<__m128d*>(&xmm0);
    // 0xbb87761  test rdi,rdi
    // 0xbb87764  je short 0xBB877B5 ; -> loc_bb877b5
    if (rdi == 0) {
        goto loc_bb877b5;
    }
    // 0xbb87766  lock dec dword ptr [rdi+8]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 8);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            goto loc_bb877b5;
        }
    }
    // 0xbb8776c  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb8776f  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbb87772  mov rcx,rdi
    rcx = rdi;
    // 0xbb87775  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb8777b  lock dec dword ptr [rdi+0xC]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 0xC);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            goto loc_bb877b5;
        }
    }
    // 0xbb8777f  jne short 0xBB877B5 ; -> loc_bb877b5
    goto loc_bb877b5;
    // 0xbb87781  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb87784  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbb87788  mov rcx,rdi
    rcx = rdi;
    // 0xbb8778b  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb87791  jmp short 0xBB877B5 ; -> loc_bb877b5
    goto loc_bb877b5;
    // 0xbb87793  nop [rax+rax] (ignored)
loc_bb877a0:
    // 0xbb877a0  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbb877a3  mov [rbp+0xCD0],rax
    frameAt<uint64_t>(s, 0xCD0) = rax;
    // 0xbb877aa  mov qword ptr [rbp+0xCD8],0
    frameAt<uint64_t>(s, 0xCD8) = 0;
loc_bb877b5:
    // 0xbb877b5  mov rax,[rbp+0xCD0]
    rax = frameAt<uint64_t>(s, 0xCD0);
    // 0xbb877bc  mov rax,[rax+0x18]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
    // 0xbb877c0  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbb877c3  mov [rbp+0x12D8],rax
    frameAt<uint64_t>(s, 0x12D8) = rax;
    // 0xbb877ca  mov rdi,[rbp+0xCB0]
    rdi = frameAt<uint64_t>(s, 0xCB0);
    // 0xbb877d1  mov r8,[rdi]
    r8 = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb877d4  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);
    // 0xbb877db  mov rcx,r14
    rcx = r14;
    // 0xbb877de  call 0xE86B370   ; -> sub_e86b370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb877e3  nop (ignored)
    // 0xbb877e4  mov [rbp+0x1358],rdi
    frameAt<uint64_t>(s, 0x1358) = rdi;
    // 0xbb877eb  mov rdi,[rbp+0xCD8]
    rdi = frameAt<uint64_t>(s, 0xCD8);
    // 0xbb877f2  test rdi,rdi
    // 0xbb877f5  je short 0xBB87830 ; -> loc_bb87830
    if (rdi == 0) {
        goto loc_bb87830;
    }
    // 0xbb877f7  lock dec dword ptr [rdi+8]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 8);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            goto loc_bb87830;
        }
    }
    // 0xbb877fd  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb87800  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbb87803  mov rcx,rdi
    rcx = rdi;
    // 0xbb87806  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb8780c  lock dec dword ptr [rdi+0xC]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 0xC);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            goto loc_bb87830;
        }
    }
    // 0xbb87810  jne short 0xBB87830 ; -> loc_bb87830
    goto loc_bb87830;
    // 0xbb87812  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb87815  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbb87819  mov rcx,rdi
    rcx = rdi;
    // 0xbb8781c  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb87822  nop [rax+rax] (ignored)
loc_bb87830:
    // 0xbb87830  mov eax,[0x12ADED08]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED08));
    // 0xbb87836  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8783c  mov rdx,gs:[0x58]
    // 0xbb87845  mov rcx,[rdx+rcx*8]
    // 0xbb87849  cmp eax,[rcx+4]
    // 0xbb8784f  jg 0xBB893B1      ; -> loc_bb893b1
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB893B1;
        return;
    }
    // 0xbb87855  mov eax,[0x12ADED18]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED18));
    // 0xbb8785b  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87861  mov rdx,gs:[0x58]
    // 0xbb8786a  mov rcx,[rdx+rcx*8]
    // 0xbb8786e  cmp eax,[rcx+4]
    // 0xbb87874  mov rdi,[rbp+0x14B8]
    rdi = frameAt<uint64_t>(s, 0x14B8);
    // 0xbb8787b  jg 0xBB893FA      ; -> loc_bb893fa
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB893FA;
        return;
    }
    // 0xbb87881  mov rax,[0x12ADED10]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED10);
    // 0xbb87888  mov [rbp+0x14A8],rax
    frameAt<uint64_t>(s, 0x14A8) = rax;
    // 0xbb8788f  mov rax,[0x12ADECFC]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADECFC);
    // 0xbb87896  mov [rbp+0x1220],rax
    frameAt<uint64_t>(s, 0x1220) = rax;
    // 0xbb8789d  mov eax,[0x12ADED04]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED04));
    // 0xbb878a3  mov [rbp+0x1228],eax
    frameAt<uint32_t>(s, 0x1228) = eax32;
    // 0xbb878a9  mov rax,[rbp+0x1368]
    rax = frameAt<uint64_t>(s, 0x1368);
    // 0xbb878b0  mov [rbp+0x14A0],rax
    frameAt<uint64_t>(s, 0x14A0) = rax;
    // 0xbb878b7  mov eax,[0x12ADED28]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED28));
    // 0xbb878bd  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb878c3  mov rdx,gs:[0x58]
    // 0xbb878cc  mov rcx,[rdx+rcx*8]
    // 0xbb878d0  cmp eax,[rcx+4]
    // 0xbb878d6  jg 0xBB8947B      ; -> loc_bb8947b
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB8947B;
        return;
    }
    // 0xbb878dc  mov rax,[0x12ADED20]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED20);
    // 0xbb878e3  mov [rbp+0x1448],rax
    frameAt<uint64_t>(s, 0x1448) = rax;
    // 0xbb878ea  mov rax,[0x12ADECFC]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADECFC);
    // 0xbb878f1  mov [rbp+0x1230],rax
    frameAt<uint64_t>(s, 0x1230) = rax;
    // 0xbb878f8  mov eax,[0x12ADED04]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED04));
    // 0xbb878fe  mov [rbp+0x1238],eax
    frameAt<uint32_t>(s, 0x1238) = eax32;
    // 0xbb87904  mov rax,[rbp+0x13C8]
    rax = frameAt<uint64_t>(s, 0x13C8);
    // 0xbb8790b  mov [rbp+0x1498],rax
    frameAt<uint64_t>(s, 0x1498) = rax;
    // 0xbb87912  mov eax,[0x12ADED38]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED38));
    // 0xbb87918  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8791e  mov rdx,gs:[0x58]
    // 0xbb87927  mov rcx,[rdx+rcx*8]
    // 0xbb8792b  cmp eax,[rcx+4]
    // 0xbb87931  jg 0xBB894FC      ; -> loc_bb894fc
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB894FC;
        return;
    }
    // 0xbb87937  mov rax,[0x12ADED30]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED30);
    // 0xbb8793e  mov [rbp+0x13D8],rax
    frameAt<uint64_t>(s, 0x13D8) = rax;
    // 0xbb87945  mov rax,[0x12ADECFC]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADECFC);
    // 0xbb8794c  mov [rbp+0x1240],rax
    frameAt<uint64_t>(s, 0x1240) = rax;
    // 0xbb87953  mov eax,[0x12ADED04]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED04));
    // 0xbb87959  mov [rbp+0x1248],eax
    frameAt<uint32_t>(s, 0x1248) = eax32;
    // 0xbb8795f  mov rax,[rbp+0x15A0]
    rax = frameAt<uint64_t>(s, 0x15A0);
    // 0xbb87966  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbb8796a  mov [rbp+0x1450],rax
    frameAt<uint64_t>(s, 0x1450) = rax;
    // 0xbb87971  mov eax,[0x12ADED48]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED48));
    // 0xbb87977  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8797d  mov rdx,gs:[0x58]
    // 0xbb87986  mov rcx,[rdx+rcx*8]
    // 0xbb8798a  cmp eax,[rcx+4]
    // 0xbb87990  jg 0xBB8957D      ; -> loc_bb8957d
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB8957D;
        return;
    }
    // 0xbb87996  mov rax,[0x12ADED40]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED40);
    // 0xbb8799d  mov [rbp+0x1490],rax
    frameAt<uint64_t>(s, 0x1490) = rax;
    // 0xbb879a4  mov rax,[0x12ADECFC]
    rax = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADECFC);
    // 0xbb879ab  mov [rbp+0x1250],rax
    frameAt<uint64_t>(s, 0x1250) = rax;
    // 0xbb879b2  mov eax,[0x12ADED04]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED04));
    // 0xbb879b8  mov [rbp+0x1258],eax
    frameAt<uint32_t>(s, 0x1258) = eax32;
    // 0xbb879be  mov rax,[rbp+0x15A8]
    rax = frameAt<uint64_t>(s, 0x15A8);
    // 0xbb879c5  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbb879c8  mov [rbp+0x1388],rax
    frameAt<uint64_t>(s, 0x1388) = rax;
    // 0xbb879cf  mov eax,[0x12ADED58]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED58));
    // 0xbb879d5  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb879db  mov rdx,gs:[0x58]
    // 0xbb879e4  mov rcx,[rdx+rcx*8]
    // 0xbb879e8  cmp eax,[rcx+4]
    // 0xbb879ee  jg 0xBB895FE      ; -> loc_bb895fe
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB895FE;
        return;
    }
    // 0xbb879f4  mov rax,[rbp+0x1588]
    rax = frameAt<uint64_t>(s, 0x1588);
    // 0xbb879fb  movd xmm0,[rax+4]
    xmm0 = _mm_set_ss(static_cast<float>(*reinterpret_cast<uint32_t*>(rax + 4)));
    // 0xbb87a00  punpcklwd xmm0,xmm7
    xmm0 = _mm_shuffle_ps(xmm0, xmm7, 0x44);
    // 0xbb87a04  cvtdq2ps xmm0,xmm0
    xmm0 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    // 0xbb87a07  movaps xmm1,xmm8
    __m128 xmm1 = xmm8;
    // 0xbb87a0b  divps xmm1,xmm0
    xmm1 = _mm_div_ps(xmm1, xmm0);
    // 0xbb87a0e  movlhps xmm0,xmm1
    xmm0 = _mm_movehl_ps(xmm0, xmm1);
    // 0xbb87a11  movups [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128*>(frame + 0xCD0) = xmm0;
    // 0xbb87a18  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87a23  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87a2a  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87a31  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87a38  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87a40  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87a43  shl edx,4
    edx32 <<= 4;
    // 0xbb87a46  mov rcx,rax
    rcx = rax;
    // 0xbb87a49  test r8d,r8d
    // 0xbb87a4c  je short 0xBB87A80 ; -> loc_bb87a80
    if (r8 == 0) {
        goto loc_bb87a80;
    }
    // 0xbb87a4e  mov r8,[0x12ADED50]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED50);
    // 0xbb87a55  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb87a58  mov rcx,rax
    rcx = rax;
loc_bb87a60:
    // 0xbb87a60  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb87a63  cmp [r10+0x28],r8
    // 0xbb87a67  je short 0xBB87A80 ; -> loc_bb87a80
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb87a80;
    }
    // 0xbb87a69  add rcx,0x10
    rcx += 0x10;
    // 0xbb87a6d  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb87a71  jne short 0xBB87A60 ; -> loc_bb87a60
    if (r9 != 0) {
        goto loc_bb87a60;
    }
    // 0xbb87a73  jmp short 0xBB87AB2 ; -> loc_bb87ab2
    goto loc_bb87ab2;
loc_bb87a80:
    // 0xbb87a80  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb87a83  cmp rcx,rdx
    // 0xbb87a86  jae short 0xBB87AB2 ; -> loc_bb87ab2
    if (rcx >= rdx) {
        goto loc_bb87ab2;
    }
    // 0xbb87a88  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb87a8a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb87a8d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb87a94  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb87a9b  mov rcx,r14
    rcx = r14;
    // 0xbb87a9e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb87aa5  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87aac  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87ab1  nop (ignored)
loc_bb87ab2:
    // 0xbb87ab2  mov eax,[0x12ADED68]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED68));
    // 0xbb87ab8  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87abe  mov rdx,gs:[0x58]
    // 0xbb87ac7  mov rcx,[rdx+rcx*8]
    // 0xbb87acb  cmp eax,[rcx+4]
    // 0xbb87ad1  jg 0xBB8967F      ; -> loc_bb8967f
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB8967F;
        return;
    }
    // 0xbb87ad7  movupd xmm0,[rdi+0x14]
    xmm0 = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(rdi) + 0x14);
    // 0xbb87adc  movapd [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = *reinterpret_cast<__m128d*>(&xmm0);
    // 0xbb87ae4  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87aef  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87af6  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87afd  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87b04  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87b0c  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87b0f  shl edx,4
    edx32 <<= 4;
    // 0xbb87b12  mov rcx,rax
    rcx = rax;
    // 0xbb87b15  test r8d,r8d
    // 0xbb87b18  je short 0xBB87B50 ; -> loc_bb87b50
    if (r8 == 0) {
        goto loc_bb87b50;
    }
    // 0xbb87b1a  mov r8,[0x12ADED60]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED60);
    // 0xbb87b21  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb87b24  mov rcx,rax
    rcx = rax;
loc_bb87b30:
    // 0xbb87b30  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb87b33  cmp [r10+0x28],r8
    // 0xbb87b37  je short 0xBB87B50 ; -> loc_bb87b50
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb87b50;
    }
    // 0xbb87b39  add rcx,0x10
    rcx += 0x10;
    // 0xbb87b3d  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb87b41  jne short 0xBB87B30 ; -> loc_bb87b30
    if (r9 != 0) {
        goto loc_bb87b30;
    }
    // 0xbb87b43  jmp short 0xBB87B82 ; -> loc_bb87b82
    goto loc_bb87b82;
loc_bb87b50:
    // 0xbb87b50  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb87b53  cmp rcx,rdx
    // 0xbb87b56  jae short 0xBB87B82 ; -> loc_bb87b82
    if (rcx >= rdx) {
        goto loc_bb87b82;
    }
    // 0xbb87b58  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb87b5a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb87b5d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb87b64  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb87b6b  mov rcx,r14
    rcx = r14;
    // 0xbb87b6e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb87b75  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87b7c  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87b81  nop (ignored)
loc_bb87b82:
    // 0xbb87b82  mov eax,[0x12ADED78]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED78));
    // 0xbb87b88  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87b8e  mov rdx,gs:[0x58]
    // 0xbb87b97  mov rcx,[rdx+rcx*8]
    // 0xbb87b9b  cmp eax,[rcx+4]
    // 0xbb87ba1  jg 0xBB89700      ; -> sub_bb89700
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89700;
        return;
    }
    // 0xbb87ba7  movss xmm0,[rdi+0x44]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rdi) + 0x44));
    // 0xbb87bac  shufps xmm0,xmm0,0
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    // 0xbb87bb0  movaps [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128*>(frame + 0xCD0) = xmm0;
    // 0xbb87bb7  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87bc2  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87bc9  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87bd0  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87bd7  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87bdf  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87be2  shl edx,4
    edx32 <<= 4;
    // 0xbb87be5  mov rcx,rax
    rcx = rax;
    // 0xbb87be8  test r8d,r8d
    // 0xbb87beb  je short 0xBB87C20 ; -> loc_bb87c20
    if (r8 == 0) {
        goto loc_bb87c20;
    }
    // 0xbb87bed  mov r8,[0x12ADED70]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED70);
    // 0xbb87bf4  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb87bf7  mov rcx,rax
    rcx = rax;
loc_bb87c00:
    // 0xbb87c00  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb87c03  cmp [r10+0x28],r8
    // 0xbb87c07  je short 0xBB87C20 ; -> loc_bb87c20
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb87c20;
    }
    // 0xbb87c09  add rcx,0x10
    rcx += 0x10;
    // 0xbb87c0d  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb87c11  jne short 0xBB87C00 ; -> loc_bb87c00
    if (r9 != 0) {
        goto loc_bb87c00;
    }
    // 0xbb87c13  jmp short 0xBB87C52 ; -> loc_bb87c52
    goto loc_bb87c52;
loc_bb87c20:
    // 0xbb87c20  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb87c23  cmp rcx,rdx
    // 0xbb87c26  jae short 0xBB87C52 ; -> loc_bb87c52
    if (rcx >= rdx) {
        goto loc_bb87c52;
    }
    // 0xbb87c28  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb87c2a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb87c2d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb87c34  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb87c3b  mov rcx,r14
    rcx = r14;
    // 0xbb87c3e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb87c45  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87c4c  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87c51  nop (ignored)
loc_bb87c52:
    // 0xbb87c52  mov eax,[0x12ADED88]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED88));
    // 0xbb87c58  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87c5e  mov rdx,gs:[0x58]
    // 0xbb87c67  mov rcx,[rdx+rcx*8]
    // 0xbb87c6b  cmp eax,[rcx+4]
    // 0xbb87c71  jg 0xBB89781      ; -> sub_bb89781
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89781;
        return;
    }
    // 0xbb87c77  movupd xmm0,[rdi+0x24]
    xmm0 = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(rdi) + 0x24);
    // 0xbb87c7c  movapd [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = *reinterpret_cast<__m128d*>(&xmm0);
    // 0xbb87c84  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87c8f  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87c96  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87c9d  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87ca4  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87cac  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87caf  shl edx,4
    edx32 <<= 4;
    // 0xbb87cb2  mov rcx,rax
    rcx = rax;
    // 0xbb87cb5  test r8d,r8d
    // 0xbb87cb8  je short 0xBB87CF0 ; -> loc_bb87cf0
    if (r8 == 0) {
        goto loc_bb87cf0;
    }
    // 0xbb87cba  mov r8,[0x12ADED80]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED80);
    // 0xbb87cc1  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb87cc4  mov rcx,rax
    rcx = rax;
loc_bb87cd0:
    // 0xbb87cd0  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb87cd3  cmp [r10+0x28],r8
    // 0xbb87cd7  je short 0xBB87CF0 ; -> loc_bb87cf0
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb87cf0;
    }
    // 0xbb87cd9  add rcx,0x10
    rcx += 0x10;
    // 0xbb87cdd  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb87ce1  jne short 0xBB87CD0 ; -> loc_bb87cd0
    if (r9 != 0) {
        goto loc_bb87cd0;
    }
    // 0xbb87ce3  jmp short 0xBB87D22 ; -> loc_bb87d22
    goto loc_bb87d22;
loc_bb87cf0:
    // 0xbb87cf0  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb87cf3  cmp rcx,rdx
    // 0xbb87cf6  jae short 0xBB87D22 ; -> loc_bb87d22
    if (rcx >= rdx) {
        goto loc_bb87d22;
    }
    // 0xbb87cf8  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb87cfa  shr ecx,4
    ecx32 >>= 4;
    // 0xbb87cfd  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb87d04  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb87d0b  mov rcx,r14
    rcx = r14;
    // 0xbb87d0e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb87d15  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87d1c  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87d21  nop (ignored)
loc_bb87d22:
    // 0xbb87d22  mov eax,[0x12ADED98]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADED98));
    // 0xbb87d28  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87d2e  mov rdx,gs:[0x58]
    // 0xbb87d37  mov rcx,[rdx+rcx*8]
    // 0xbb87d3b  cmp eax,[rcx+4]
    // 0xbb87d41  jg 0xBB89802      ; -> sub_bb89802
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89802;
        return;
    }
    // 0xbb87d47  movss xmm0,[rdi+0x48]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rdi) + 0x48));
    // 0xbb87d4c  shufps xmm0,xmm0,0
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    // 0xbb87d50  movaps [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128*>(frame + 0xCD0) = xmm0;
    // 0xbb87d57  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87d62  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87d69  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87d70  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87d77  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87d7f  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87d82  shl edx,4
    edx32 <<= 4;
    // 0xbb87d85  mov rcx,rax
    rcx = rax;
    // 0xbb87d88  test r8d,r8d
    // 0xbb87d8b  je short 0xBB87DC0 ; -> loc_bb87dc0
    if (r8 == 0) {
        goto loc_bb87dc0;
    }
    // 0xbb87d8d  mov r8,[0x12ADED90]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADED90);
    // 0xbb87d94  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb87d97  mov rcx,rax
    rcx = rax;
loc_bb87da0:
    // 0xbb87da0  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb87da3  cmp [r10+0x28],r8
    // 0xbb87da7  je short 0xBB87DC0 ; -> loc_bb87dc0
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb87dc0;
    }
    // 0xbb87da9  add rcx,0x10
    rcx += 0x10;
    // 0xbb87dad  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb87db1  jne short 0xBB87DA0 ; -> loc_bb87da0
    if (r9 != 0) {
        goto loc_bb87da0;
    }
    // 0xbb87db3  jmp short 0xBB87DF2 ; -> loc_bb87df2
    goto loc_bb87df2;
loc_bb87dc0:
    // 0xbb87dc0  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb87dc3  cmp rcx,rdx
    // 0xbb87dc6  jae short 0xBB87DF2 ; -> loc_bb87df2
    if (rcx >= rdx) {
        goto loc_bb87df2;
    }
    // 0xbb87dc8  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb87dca  shr ecx,4
    ecx32 >>= 4;
    // 0xbb87dcd  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb87dd4  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb87ddb  mov rcx,r14
    rcx = r14;
    // 0xbb87dde  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb87de5  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87dec  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87df1  nop (ignored)
loc_bb87df2:
    // 0xbb87df2  mov eax,[0x12ADEDA8]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEDA8));
    // 0xbb87df8  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87dfe  mov rdx,gs:[0x58]
    // 0xbb87e07  mov rcx,[rdx+rcx*8]
    // 0xbb87e0b  cmp eax,[rcx+4]
    // 0xbb87e11  jg 0xBB89883      ; -> sub_bb89883
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89883;
        return;
    }
    // 0xbb87e17  movss xmm0,[rdi+0x4C]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rdi) + 0x4C));
    // 0xbb87e1c  shufps xmm0,xmm0,0
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    // 0xbb87e20  movaps [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128*>(frame + 0xCD0) = xmm0;
    // 0xbb87e27  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87e32  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87e39  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87e40  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87e47  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87e4f  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87e52  shl edx,4
    edx32 <<= 4;
    // 0xbb87e55  mov rcx,rax
    rcx = rax;
    // 0xbb87e58  test r8d,r8d
    // 0xbb87e5b  je short 0xBB87E90 ; -> loc_bb87e90
    if (r8 == 0) {
        goto loc_bb87e90;
    }
    // 0xbb87e5d  mov r8,[0x12ADEDA0]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEDA0);
    // 0xbb87e64  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb87e67  mov rcx,rax
    rcx = rax;
loc_bb87e70:
    // 0xbb87e70  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb87e73  cmp [r10+0x28],r8
    // 0xbb87e77  je short 0xBB87E90 ; -> loc_bb87e90
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb87e90;
    }
    // 0xbb87e79  add rcx,0x10
    rcx += 0x10;
    // 0xbb87e7d  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb87e81  jne short 0xBB87E70 ; -> loc_bb87e70
    if (r9 != 0) {
        goto loc_bb87e70;
    }
    // 0xbb87e83  jmp short 0xBB87EC2 ; -> loc_bb87ec2
    goto loc_bb87ec2;
loc_bb87e90:
    // 0xbb87e90  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb87e93  cmp rcx,rdx
    // 0xbb87e96  jae short 0xBB87EC2 ; -> loc_bb87ec2
    if (rcx >= rdx) {
        goto loc_bb87ec2;
    }
    // 0xbb87e98  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb87e9a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb87e9d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb87ea4  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb87eab  mov rcx,r14
    rcx = r14;
    // 0xbb87eae  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb87eb5  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87ebc  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87ec1  nop (ignored)
loc_bb87ec2:
    // 0xbb87ec2  mov eax,[0x12ADEDB8]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEDB8));
    // 0xbb87ec8  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87ece  mov rdx,gs:[0x58]
    // 0xbb87ed7  mov rcx,[rdx+rcx*8]
    // 0xbb87edb  cmp eax,[rcx+4]
    // 0xbb87ee1  jg 0xBB89904      ; -> sub_bb89904
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89904;
        return;
    }
    // 0xbb87ee7  movupd xmm0,[rdi+0x34]
    xmm0 = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(rdi) + 0x34);
    // 0xbb87eec  movapd [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = *reinterpret_cast<__m128d*>(&xmm0);
    // 0xbb87ef4  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87eff  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87f06  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87f0d  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87f14  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87f1c  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87f1f  shl edx,4
    edx32 <<= 4;
    // 0xbb87f22  mov rcx,rax
    rcx = rax;
    // 0xbb87f25  test r8d,r8d
    // 0xbb87f28  je short 0xBB87F60 ; -> loc_bb87f60
    if (r8 == 0) {
        goto loc_bb87f60;
    }
    // 0xbb87f2a  mov r8,[0x12ADEDB0]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEDB0);
    // 0xbb87f31  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb87f34  mov rcx,rax
    rcx = rax;
loc_bb87f40:
    // 0xbb87f40  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb87f43  cmp [r10+0x28],r8
    // 0xbb87f47  je short 0xBB87F60 ; -> loc_bb87f60
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb87f60;
    }
    // 0xbb87f49  add rcx,0x10
    rcx += 0x10;
    // 0xbb87f4d  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb87f51  jne short 0xBB87F40 ; -> loc_bb87f40
    if (r9 != 0) {
        goto loc_bb87f40;
    }
    // 0xbb87f53  jmp short 0xBB87F92 ; -> loc_bb87f92
    goto loc_bb87f92;
loc_bb87f60:
    // 0xbb87f60  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb87f63  cmp rcx,rdx
    // 0xbb87f66  jae short 0xBB87F92 ; -> loc_bb87f92
    if (rcx >= rdx) {
        goto loc_bb87f92;
    }
    // 0xbb87f68  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb87f6a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb87f6d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb87f74  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb87f7b  mov rcx,r14
    rcx = r14;
    // 0xbb87f7e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb87f85  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb87f8c  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb87f91  nop (ignored)
loc_bb87f92:
    // 0xbb87f92  mov eax,[0x12ADEDC8]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEDC8));
    // 0xbb87f98  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb87f9e  mov rdx,gs:[0x58]
    // 0xbb87fa7  mov rcx,[rdx+rcx*8]
    // 0xbb87fab  cmp eax,[rcx+4]
    // 0xbb87fb1  jg 0xBB89985      ; -> sub_bb89985
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89985;
        return;
    }
    // 0xbb87fb7  movss xmm0,[rdi+0x50]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rdi) + 0x50));
    // 0xbb87fbc  shufps xmm0,xmm0,0
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    // 0xbb87fc0  movaps [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128*>(frame + 0xCD0) = xmm0;
    // 0xbb87fc7  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb87fd2  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb87fd9  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb87fe0  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb87fe7  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb87fef  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb87ff2  shl edx,4
    edx32 <<= 4;
    // 0xbb87ff5  mov rcx,rax
    rcx = rax;
    // 0xbb87ff8  test r8d,r8d
    // 0xbb87ffb  je short 0xBB88030 ; -> loc_bb88030
    if (r8 == 0) {
        goto loc_bb88030;
    }
    // 0xbb87ffd  mov r8,[0x12ADEDC0]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEDC0);
    // 0xbb88004  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb88007  mov rcx,rax
    rcx = rax;
loc_bb88010:
    // 0xbb88010  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb88013  cmp [r10+0x28],r8
    // 0xbb88017  je short 0xBB88030 ; -> loc_bb88030
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb88030;
    }
    // 0xbb88019  add rcx,0x10
    rcx += 0x10;
    // 0xbb8801d  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb88021  jne short 0xBB88010 ; -> loc_bb88010
    if (r9 != 0) {
        goto loc_bb88010;
    }
    // 0xbb88023  jmp short 0xBB88062 ; -> loc_bb88062
    goto loc_bb88062;
loc_bb88030:
    // 0xbb88030  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb88033  cmp rcx,rdx
    // 0xbb88036  jae short 0xBB88062 ; -> loc_bb88062
    if (rcx >= rdx) {
        goto loc_bb88062;
    }
    // 0xbb88038  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb8803a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb8803d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb88044  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb8804b  mov rcx,r14
    rcx = r14;
    // 0xbb8804e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb88055  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb8805c  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb88061  nop (ignored)
loc_bb88062:
    // 0xbb88062  mov eax,[0x12ADEDD8]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEDD8));
    // 0xbb88068  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8806e  mov rdx,gs:[0x58]
    // 0xbb88077  mov rcx,[rdx+rcx*8]
    // 0xbb8807b  cmp eax,[rcx+4]
    // 0xbb88081  jg 0xBB89A06      ; -> sub_bb89a06
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89A06;
        return;
    }
    // 0xbb88087  movss xmm0,[rdi+0x54]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rdi) + 0x54));
    // 0xbb8808c  shufps xmm0,xmm0,0
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    // 0xbb88090  movaps [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128*>(frame + 0xCD0) = xmm0;
    // 0xbb88097  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb880a2  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb880a9  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb880b0  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb880b7  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb880bf  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb880c2  shl edx,4
    edx32 <<= 4;
    // 0xbb880c5  mov rcx,rax
    rcx = rax;
    // 0xbb880c8  test r8d,r8d
    // 0xbb880cb  je short 0xBB88100 ; -> loc_bb88100
    if (r8 == 0) {
        goto loc_bb88100;
    }
    // 0xbb880cd  mov r8,[0x12ADEDD0]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEDD0);
    // 0xbb880d4  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb880d7  mov rcx,rax
    rcx = rax;
loc_bb880e0:
    // 0xbb880e0  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb880e3  cmp [r10+0x28],r8
    // 0xbb880e7  je short 0xBB88100 ; -> loc_bb88100
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb88100;
    }
    // 0xbb880e9  add rcx,0x10
    rcx += 0x10;
    // 0xbb880ed  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb880f1  jne short 0xBB880E0 ; -> loc_bb880e0
    if (r9 != 0) {
        goto loc_bb880e0;
    }
    // 0xbb880f3  jmp short 0xBB88132 ; -> loc_bb88132
    goto loc_bb88132;
loc_bb88100:
    // 0xbb88100  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb88103  cmp rcx,rdx
    // 0xbb88106  jae short 0xBB88132 ; -> loc_bb88132
    if (rcx >= rdx) {
        goto loc_bb88132;
    }
    // 0xbb88108  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb8810a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb8810d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb88114  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb8811b  mov rcx,r14
    rcx = r14;
    // 0xbb8811e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb88125  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb8812c  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb88131  nop (ignored)
loc_bb88132:
    // 0xbb88132  mov eax,[0x12ADEDE8]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEDE8));
    // 0xbb88138  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8813e  mov rdx,gs:[0x58]
    // 0xbb88147  mov rcx,[rdx+rcx*8]
    // 0xbb8814b  cmp eax,[rcx+4]
    // 0xbb88151  jg 0xBB89A87      ; -> sub_bb89a87
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89A87;
        return;
    }
    // 0xbb88157  movss xmm0,[rbp+0x98]
    xmm0 = _mm_set_ss(*reinterpret_cast<float*>(frame + 0x98));
    // 0xbb8815f  movsd xmm1,[rbp+0x90]
    __m128d xmm1d = *reinterpret_cast<__m128d*>(frame + 0x90);
    // 0xbb88167  movsd [rbp+0xCD0],xmm1
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = xmm1d;
    // 0xbb8816f  movss [rbp+0xCD8],xmm0
    *reinterpret_cast<float*>(frame + 0xCD8) = _mm_cvtss_f32(xmm0);
    // 0xbb88177  mov dword ptr [rbp+0xCDC],0
    frameAt<uint32_t>(s, 0xCDC) = 0;
    // 0xbb88181  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb8818c  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb88193  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb8819a  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb881a1  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb881a9  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb881ac  shl edx,4
    edx32 <<= 4;
    // 0xbb881af  mov rcx,rax
    rcx = rax;
    // 0xbb881b2  test r8d,r8d
    // 0xbb881b5  je short 0xBB881F0 ; -> loc_bb881f0
    if (r8 == 0) {
        goto loc_bb881f0;
    }
    // 0xbb881b7  mov r8,[0x12ADEDE0]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEDE0);
    // 0xbb881be  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb881c1  mov rcx,rax
    rcx = rax;
loc_bb881d0:
    // 0xbb881d0  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb881d3  cmp [r10+0x28],r8
    // 0xbb881d7  je short 0xBB881F0 ; -> loc_bb881f0
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb881f0;
    }
    // 0xbb881d9  add rcx,0x10
    rcx += 0x10;
    // 0xbb881dd  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb881e1  jne short 0xBB881D0 ; -> loc_bb881d0
    if (r9 != 0) {
        goto loc_bb881d0;
    }
    // 0xbb881e3  jmp short 0xBB88222 ; -> loc_bb88222
    goto loc_bb88222;
loc_bb881f0:
    // 0xbb881f0  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb881f3  cmp rcx,rdx
    // 0xbb881f6  jae short 0xBB88222 ; -> loc_bb88222
    if (rcx >= rdx) {
        goto loc_bb88222;
    }
    // 0xbb881f8  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb881fa  shr ecx,4
    ecx32 >>= 4;
    // 0xbb881fd  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb88204  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb8820b  mov rcx,r14
    rcx = r14;
    // 0xbb8820e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb88215  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb8821c  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb88221  nop (ignored)
loc_bb88222:
    // 0xbb88222  lea rcx,[rbp+0xCD0]
    rcx = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb88229  lea rdx,[rbp+0x10]
    rdx = reinterpret_cast<uint64_t>(frame + 0x10);
    // 0xbb8822d  call 0xAB49C0   ; -> sub_ab49c0
    sub_ab49c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88232  nop (ignored)
    // 0xbb88233  lea rcx,[rbp+0x8E0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb8823a  lea rdx,[rbp+0x50]
    rdx = reinterpret_cast<uint64_t>(frame + 0x50);
    // 0xbb8823e  call 0xAB49C0   ; -> sub_ab49c0
    sub_ab49c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88243  nop (ignored)
    // 0xbb88244  lea rcx,[rbp+0x1160]
    rcx = reinterpret_cast<uint64_t>(frame + 0x1160);
    // 0xbb8824b  lea rdx,[rbp+0x8E0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb88252  lea r8,[rbp+0xCD0]
    r8 = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb88259  call 0xAA6580   ; -> sub_aa6580
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb8825e  nop (ignored)
    // 0xbb8825f  mov eax,[0x12ADEDF8]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEDF8));
    // 0xbb88265  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8826b  mov rdx,gs:[0x58]
    // 0xbb88274  mov rcx,[rdx+rcx*8]
    // 0xbb88278  cmp eax,[rcx+4]
    // 0xbb8827e  jg 0xBB89B08      ; -> sub_bb89b08
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89B08;
        return;
    }
    // 0xbb88284  movapd xmm0,[rbp+0x1160]
    xmm0 = *reinterpret_cast<__m128d*>(frame + 0x1160);
    // 0xbb8828c  movaps xmm1,[rbp+0x1170]
    xmm1 = *reinterpret_cast<__m128*>(frame + 0x1170);
    // 0xbb88293  movaps xmm2,[rbp+0x1180]
    __m128 xmm2 = *reinterpret_cast<__m128*>(frame + 0x1180);
    // 0xbb8829a  movaps xmm3,[rbp+0x1190]
    __m128 xmm3 = *reinterpret_cast<__m128*>(frame + 0x1190);
    // 0xbb882a1  movapd [rbp+0xCD0],xmm0
    *reinterpret_cast<__m128d*>(frame + 0xCD0) = *reinterpret_cast<__m128d*>(&xmm0);
    // 0xbb882a9  movaps [rbp+0xCE0],xmm1
    *reinterpret_cast<__m128*>(frame + 0xCE0) = xmm1;
    // 0xbb882b0  movaps [rbp+0xCF0],xmm2
    *reinterpret_cast<__m128*>(frame + 0xCF0) = xmm2;
    // 0xbb882b7  movaps [rbp+0xD00],xmm3
    *reinterpret_cast<__m128*>(frame + 0xD00) = xmm3;
    // 0xbb882be  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb882c9  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb882d0  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb882d7  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb882de  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb882e6  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb882e9  shl edx,4
    edx32 <<= 4;
    // 0xbb882ec  mov rcx,rax
    rcx = rax;
    // 0xbb882ef  test r8d,r8d
    // 0xbb882f2  je short 0xBB88330 ; -> loc_bb88330
    if (r8 == 0) {
        goto loc_bb88330;
    }
    // 0xbb882f4  mov r8,[0x12ADEDF0]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEDF0);
    // 0xbb882fb  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb882fe  mov rcx,rax
    rcx = rax;
loc_bb88310:
    // 0xbb88310  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb88313  cmp [r10+0x28],r8
    // 0xbb88317  je short 0xBB88330 ; -> loc_bb88330
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb88330;
    }
    // 0xbb88319  add rcx,0x10
    rcx += 0x10;
    // 0xbb8831d  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb88321  jne short 0xBB88310 ; -> loc_bb88310
    if (r9 != 0) {
        goto loc_bb88310;
    }
    // 0xbb88323  jmp short 0xBB88362 ; -> loc_bb88362
    goto loc_bb88362;
loc_bb88330:
    // 0xbb88330  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb88333  cmp rcx,rdx
    // 0xbb88336  jae short 0xBB88362 ; -> loc_bb88362
    if (rcx >= rdx) {
        goto loc_bb88362;
    }
    // 0xbb88338  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb8833a  shr ecx,4
    ecx32 >>= 4;
    // 0xbb8833d  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb88344  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb8834b  mov rcx,r14
    rcx = r14;
    // 0xbb8834e  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb88355  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb8835c  call 0x56D56A0   ; -> sub_56d56a0
    sub_56d56a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb88361  nop (ignored)
loc_bb88362:
    // 0xbb88362  mov eax,[0x12ADEE08]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEE08));
    // 0xbb88368  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8836e  mov rdx,gs:[0x58]
    // 0xbb88377  mov rcx,[rdx+rcx*8]
    // 0xbb8837b  cmp eax,[rcx+4]
    // 0xbb88381  jg 0xBB89B89      ; -> sub_bb89b89
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89B89;
        return;
    }
    // 0xbb88387  mov rax,[rbp+0x1320]
    rax = frameAt<uint64_t>(s, 0x1320);
    // 0xbb8838e  movzx r8d,word ptr [rbp+0x132A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x132A));
    // 0xbb88396  mov ecx,r8d
    ecx32 = static_cast<uint32_t>(r8);
    // 0xbb88399  shl ecx,4
    ecx32 <<= 4;
    // 0xbb8839c  lea rdx,[rcx+rcx*2]
    rdx = static_cast<uint64_t>(ecx32 * 3);
    // 0xbb883a0  mov rcx,rax
    rcx = rax;
    // 0xbb883a3  test r8,r8
    // 0xbb883a6  je short 0xBB883E0 ; -> loc_bb883e0
    if (r8 == 0) {
        goto loc_bb883e0;
    }
    // 0xbb883a8  mov r8,[0x12ADEE00]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEE00);
    // 0xbb883af  mov r9,rdx
    r9 = rdx;
    // 0xbb883b2  mov rcx,rax
    rcx = rax;
loc_bb883c0:
    // 0xbb883c0  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb883c3  cmp [r10+0x28],r8
    // 0xbb883c7  je short 0xBB883E0 ; -> loc_bb883e0
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb883e0;
    }
    // 0xbb883c9  add rcx,0x30
    rcx += 0x30;
    // 0xbb883cd  add r9,0xFFFFFFFFFFFFFFD0
    r9 += 0xFFFFFFFFFFFFFFD0ull;
    // 0xbb883d1  jne short 0xBB883C0 ; -> loc_bb883c0
    if (r9 != 0) {
        goto loc_bb883c0;
    }
    // 0xbb883d3  jmp short 0xBB8842E ; -> loc_bb8842e
    goto loc_bb8842e;
loc_bb883e0:
    // 0xbb883e0  add rdx,rax
    rdx += rax;
    // 0xbb883e3  cmp rcx,rdx
    // 0xbb883e6  jae short 0xBB8842E ; -> loc_bb8842e
    if (rcx >= rdx) {
        goto loc_bb8842e;
    }
    // 0xbb883e8  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb883ea  shr ecx,4
    ecx32 >>= 4;
    // 0xbb883ed  imul eax,ecx,0xFFFFAAAB
    eax32 = static_cast<uint32_t>(ecx32 * 0xFFFFAAABu);
    // 0xbb883f3  mov [rbp+0x8E0],ax
    frameAt<uint16_t>(s, 0x8E0) = static_cast<uint16_t>(eax32);
    // 0xbb883fa  mov byte ptr [rbp+0x8E2],1
    frameAt<uint8_t>(s, 0x8E2) = 1;
    // 0xbb88401  mov byte ptr [rbp+0xCDC],0
    frameAt<uint8_t>(s, 0xCDC) = 0;
    // 0xbb88408  mov dword ptr [rsp+0x20],0
    // (rsp slot)
    // 0xbb88410  lea rcx,[rbp+0x12D8]
    rcx = reinterpret_cast<uint64_t>(frame + 0x12D8);
    // 0xbb88417  lea rdx,[rbp+0x8E0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb8841e  mov r8,rdi
    r8 = rdi;
    // 0xbb88421  lea r9,[rbp+0xCD0]
    r9 = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb88428  call 0xBCABA00   ; -> sub_bcaba00
    sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb8842d  nop (ignored)
loc_bb8842e:
    // 0xbb8842e  mov eax,[0x12ADEE18]
    eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x12ADEE18));
    // 0xbb88434  mov ecx,[0x128767C8]
    ecx32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(imageBase() + kData_0x128767C8));
    // 0xbb8843a  mov rdx,gs:[0x58]
    // 0xbb88443  mov rcx,[rdx+rcx*8]
    // 0xbb88447  cmp eax,[rcx+4]
    // 0xbb8844d  jg 0xBB89C0A      ; -> sub_bb89c0a
    if (eax32 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(0) + ecx32 * 8 + 4)) {
        s.next_rva = 0xBB89C0A;
        return;
    }
    // 0xbb88453  movaps [rbp+0xCD0],xmm6
    *reinterpret_cast<__m128*>(frame + 0xCD0) = xmm6;
    // 0xbb8845a  mov qword ptr [rbp+0x8E0],1
    frameAt<uint64_t>(s, 0x8E0) = 1;
    // 0xbb88465  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0xCD0);
    // 0xbb8846c  mov [rbp+0x8E8],rax
    frameAt<uint64_t>(s, 0x8E8) = rax;
    // 0xbb88473  mov rax,[rbp+0x1310]
    rax = frameAt<uint64_t>(s, 0x1310);
    // 0xbb8847a  movzx r8d,word ptr [rbp+0x131A]
    r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(frame + 0x131A));
    // 0xbb88482  mov edx,r8d
    edx32 = static_cast<uint32_t>(r8);
    // 0xbb88485  shl edx,4
    edx32 <<= 4;
    // 0xbb88488  mov rcx,rax
    rcx = rax;
    // 0xbb8848b  test r8d,r8d
    // 0xbb8848e  je short 0xBB884C0 ; -> loc_bb884c0
    if (r8 == 0) {
        goto loc_bb884c0;
    }
    // 0xbb88490  mov r8,[0x12ADEE10]
    r8 = *reinterpret_cast<uint64_t*>(imageBase() + kData_0x12ADEE10);
    // 0xbb88497  mov r9,rdx
    r9 = static_cast<uint64_t>(edx32);
    // 0xbb8849a  mov rcx,rax
    rcx = rax;
loc_bb884a0:
    // 0xbb884a0  mov r10,[rcx]
    r10 = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb884a3  cmp [r10+0x28],r8
    // 0xbb884a7  je short 0xBB884C0 ; -> loc_bb884c0
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r8) {
        goto loc_bb884c0;
    }
    // 0xbb884a9  add rcx,0x10
    rcx += 0x10;
    // 0xbb884ad  add r9,0xFFFFFFFFFFFFFFF0
    r9 += 0xFFFFFFFFFFFFFFF0ull;
    // 0xbb884b1  jne short 0xBB884A0 ; -> loc_bb884a0
    if (r9 != 0) {
        goto loc_bb884a0;
    }
    // 0xbb884b3  jmp short 0xBB884F2 ; -> loc_bb884f2
    goto loc_bb884f2;
loc_bb884c0:
    // 0xbb884c0  add rdx,rax
    rdx = static_cast<uint64_t>(edx32) + rax;
    // 0xbb884c3  cmp rcx,rdx
    // 0xbb884c6  jae short 0xBB884F2 ; -> loc_bb884f2
    if (rcx >= rdx) {
        goto loc_bb884f2;
    }
    // 0xbb884c8  sub ecx,eax
    ecx32 = static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax);
    // 0xbb884ca  shr ecx,4
    ecx32 >>= 4;
    // 0xbb884cd  mov [rbp+0x4B0],cx
    frameAt<uint16_t>(s, 0x4B0) = static_cast<uint16_t>(ecx32);
    // 0xbb884d4  mov byte ptr [rbp+0x4B2],1
    frameAt<uint8_t>(s, 0x4B2) = 1;
    // 0xbb884db  mov rcx,r14
    rcx = r14;
    // 0xbb884de  lea rdx,[rbp+0x4B0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb884e5  lea r8,[rbp+0x8E0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb884ec  call 0x5679DB0   ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb884f1  nop (ignored)
loc_bb884f2:
