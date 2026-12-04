// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// chunk range moved to sub_e821120_chunk07.cpp (duplicate marker removed)
// Unit U-EX2.e821120.c07: chunk 8/16 -- bind_type_cases3479 (binding-type dispatch,
// descriptor-table push, resource transitions, sampler resolve, scratch grow).
// Entry state: r9=ctx rdx=bind_entry rsi=tex_state rdi=bitmap (see docs/data/native_chunks/e821120.tsv line 8).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e821120_c08.h"

namespace native {

// Forward declarations for lift-set callees called by this chunk (exact ABI to be
// pinned by their own lift units; here they match the observed register usage).
void sub_e83abb0(void* rcx, void* rdx, void* r8, void* r9);
void sub_bc5f110(void* rcx, const char* msg, void* r8, unsigned int edx);
void sub_e82dcc0(void* rcx, void* rdx, unsigned int r8d);
void sub_ebd1560(void* rcx);
void sub_e82d960(void* rcx, void* rdx, void* r8, void* r9);
void sub_e820500(void* rcx, void* rdx, void* r8, void* r9);
void sub_e82de90(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx);
void sub_bc6a9d0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e81e1c0(void* rcx, void* rdx, void* r8, void* r9);

// Boundary (stl) callee: scratch-buffer grow (native_boundary.tsv row 0x47e8f0).
// Args observed: rcx = scratch cursor/end, r8 = &state+0x3B0 (scratch descriptor out).
extern "C" __declspec(dllimport) void sub_47e8f0(void* rcx, void* rdx, void* r8, void* r9);

// Continuations: the rest of the assembled executor function at out-of-range
// jump targets (defined by the assembled function / sibling chunks).
void cont_0xe825aab(ChunkState_e821120_c08* s);
void cont_0xe829b50(ChunkState_e821120_c08* s);
void cont_0xe829caf(ChunkState_e821120_c08* s);
void cont_0xe8299dd(ChunkState_e821120_c08* s);
void cont_0xe8297c2(ChunkState_e821120_c08* s);
void cont_0xe8297a2(ChunkState_e821120_c08* s);
void cont_0xe8297b7(ChunkState_e821120_c08* s);
void cont_0xe82d4c4(ChunkState_e821120_c08* s);
void cont_0xe822f83(ChunkState_e821120_c08* s);
void cont_0xe827eb4(ChunkState_e821120_c08* s);
void cont_0xe827eca(ChunkState_e821120_c08* s);
void cont_0xe827c2b(ChunkState_e821120_c08* s);

static inline void chunk_e821120_c08_step(ChunkState_e821120_c08* state);

LIFT_FN(chunk_e821120_c08, "D3D12 draw executor chunk c08 (0xe82719f..0xe827f3a)", 0xe821120, chunk_e821120_c08_step, nullptr);

static inline void chunk_e821120_c08_step(ChunkState_e821120_c08* state) {
    ChunkState_e821120_c08& s = *state;
    uint8_t* b = reinterpret_cast<uint8_t*>(s.rbx);

    // 0xe82719f..0xe8271ae: entry -- sub_e83abb0(rcx=[rbx+0x1F8], rdx=rdi/bitmap)
    // 0xe82719f  mov rcx,[rbx+0x1F8]
    // 0xe8271a6  mov rdx,rdi
    // 0xe8271a9  call 0xE83ABB0
    // 0xe8271ae  nop
    s.rcx = *reinterpret_cast<uint64_t*>(b + 0x1F8);
    s.rdx = s.rdi;
    sub_e83abb0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9));
    s.rax = 0;

    // 0xe8271af..0xe8271ee: heap guard, fast path -> loc_e8273fb, else error -> loc_e8273e9
    // 0xe8271af  movzx eax,di
    // 0xe8271b2  cmp eax,0x1000
    // 0xe8271b7  mov rcx,[rbx+0xB0]
    // 0xe8271be  jb 0xE8273E9
    // 0xe8271c4  cmp byte ptr [rcx+0xC96190],0
    // 0xe8271cb  je 0xE8273E9
    // 0xe8271d1  xor ecx,ecx
    // 0xe8271d3  lea rdx,[0xF7F68E3]
    // 0xe8271da  call 0xBC5F110
    // 0xe8271df  nop
    // 0xe8271e0  imul r8,rdi,0xB8
    // 0xe8271e7  mov rcx,[rbx+0xB0]
    // 0xe8271ee  jmp 0xE8273FB
    s.al = (uint8_t)(s.di & 0xFF);
    s.rax = (uint64_t)(uint32_t)s.al;
    s.rcx = *reinterpret_cast<uint64_t*>(b + 0xB0);
    if (s.rax < 0x1000) {
        goto loc_e8273e9;
    }
    if (*reinterpret_cast<uint8_t*>(b + 0xB0 + 0xC96190) == 0) {
        goto loc_e8273e9;
    }
    s.rcx = 0;
    // 0xe8271da  call 0xBC5F110  (rcx=0, rdx="FAILED: ...", r8=rdi, edx=0)
    sub_bc5f110(nullptr, "FAILED: accessing a guarded paged heap backed array out of bounds.",
                reinterpret_cast<void*>(s.rdi), 0u);
    s.r8 = (uint64_t)(uint32_t)s.di * 0xB8ull;
    s.rcx = *reinterpret_cast<uint64_t*>(b + 0xB0);
    goto loc_e8273fb;

loc_e8271f3:
    // 0xe8271f3..0xe827240: push descriptor-table entry into [rbx+0x220] ring
    // 0xe8271f3  mov r10d,[rbx+0x110]
    // 0xe8271fa  mov eax,r10d
    // 0xe8271fd  inc r10d
    // 0xe827200  mov rcx,[rbx+0x220]
    // 0xe827207  mov r8,[rbx+0xB8]
    // 0xe82720e  mov edx,[r8+0x18]
    // 0xe827212  add [r8+8],rdx
    // 0xe827216  mov rdx,[r8+0x10]
    // 0xe82721a  mov [rcx+rax*8],rdx
    // 0xe82721e  mov eax,[r8+0x18]
    // 0xe827222  add rax,rdx
    // 0xe827225  mov [r8+0x10],rax
    // 0xe827229  mov eax,[rsi]
    // 0xe82722b  mov ecx,0x1F0F07FF
    // 0xe827230  and eax,ecx
    // 0xe827232  mov rcx,[rbx+0x130]
    // 0xe827239  mov [rbx+rcx*4+0x3B0],eax
    // 0xe827240  jmp 0xE825AAB
    {
        uint32_t r10d = (uint32_t)*reinterpret_cast<uint32_t*>(b + 0x110);
        uint32_t eax = r10d;
        r10d++;
        uint64_t rcx = *reinterpret_cast<uint64_t*>(b + 0x220);
        uint64_t r8 = *reinterpret_cast<uint64_t*>(b + 0xB8);
        uint32_t edx = *reinterpret_cast<uint32_t*>(r8 + 0x18);
        *reinterpret_cast<uint64_t*>(r8 + 8) = *reinterpret_cast<uint64_t*>(r8 + 8) + (uint64_t)edx;
        uint64_t rdx = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        *reinterpret_cast<uint64_t*>(rcx + (uint64_t)eax * 8) = rdx;
        eax = *reinterpret_cast<uint32_t*>(r8 + 0x18);
        uint64_t rax = (uint64_t)eax + (uint64_t)edx;
        *reinterpret_cast<uint64_t*>(r8 + 0x10) = rax;
        eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi));
        uint32_t ecx2 = 0x1F0F07FFu;
        eax &= ecx2;
        uint64_t rcx3 = *reinterpret_cast<uint64_t*>(b + 0x130);
        *reinterpret_cast<uint32_t*>(b + 0x3B0 + rcx3 * 4) = eax;
    }
    goto loc_e825aab;

    // 0xe827245..0xe82725a: sub_e82dcc0(rcx=rsi, rdx=[rbx+0x90], r8d=0xAC3)
    // 0xe827245  mov rcx,rsi
    // 0xe827248  mov rdx,[rbx+0x90]
    // 0xe82724f  mov r8d,0xAC3
    // 0xe827255  call 0xE82DCC0
    // 0xe82725a  nop
    {
        sub_e82dcc0(reinterpret_cast<void*>(s.rsi),
                    reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(b + 0x90)),
                    reinterpret_cast<void*>(0xAC3u), nullptr);
    }

    // 0xe82725b..0xe82726e: r14=[rbx+0x220], r10=[rdi+0x28], type branch [rsi+0x13]
    // 0xe82725b  mov r14,[rbx+0x220]
    // 0xe827262  mov r10,[rdi+0x28]
    // 0xe827266  cmp byte ptr [rsi+0x13],1
    // 0xe82726a  mov r8d,[rdi+0x60]
    // 0xe82726e  jne 0xE82757A
    s.r14 = *reinterpret_cast<uint64_t*>(b + 0x220);
    s.r10 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi) + 0x28);
    s.r8d = (uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdi) + 0x60);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi) + 0x13) != 1) {
        goto loc_e82757a;
    }

    // 0xe827274..0xe827296: case-1 path, r15d=[rdi+8], r11d=[rdi+0x24], flag al=[rdi+0x65]&0x10
    // 0xe827274  mov r15d,[rdi+8]
    // 0xe827278  mov r11d,[rdi+0x24]
    // 0xe82727c  movzx eax,byte ptr [rdi+0x65]
    // 0xe827280  and al,0x10
    // 0xe827282  mov r9d,[rsi+4]
    // 0xe827286  cmp al,1
    // 0xe827288  mov cl,2
    // 0xe82728a  sbb cl,0
    // 0xe82728d  sub r8d,r9d
    // 0xe827290  shr r9d,cl
    // 0xe827293  shr r8d,cl
    // 0xe827296  jmp 0xE8275A6
    s.r15d = (uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdi) + 8);
    s.r11d = (uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdi) + 0x24);
    s.al = (uint8_t)*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi) + 0x65);
    s.al = (uint8_t)(s.al & 0x10);
    s.r9d = (uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi) + 4);
    s.cl = (s.al >= 1u) ? 2u : (uint8_t)((s.al - 1u) >= 0x100u ? 1u : 0u);
    s.r8d -= s.r9d;
    s.r9d >>= s.cl;
    s.r8d >>= s.cl;
    goto loc_e8275a6;

    // 0xe82729b..0xe8272a9: r10d = [rsi+8] (u16), zero -> [rdi+0x70]
    // 0xe82729b  movzx r10d,word ptr [rsi+8]
    // 0xe8272a0  test r10d,r10d
    // 0xe8272a3  jne short 0xE8272A9
    // 0xe8272a5  mov r10d,[rdi+0x70]
    // loc_e8272a9:
    s.r10d = (uint32_t)*reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(s.rsi) + 8);
    if (s.r10d == 0) {
        s.r10d = (uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdi) + 0x70);
    }
loc_e8272a9:
    // 0xe8272a9..0xe8272e1: div/mod by r10d -> fill [rbx+0xC0..0xD4]
    // 0xe8272a9  mov ecx,[rsi+4]
    // 0xe8272ac  xor r11d,r11d
    // 0xe8272af  mov eax,ecx
    // 0xe8272b1  xor edx,edx
    // 0xe8272b3  div r10d
    // 0xe8272b6  mov r8d,eax
    // 0xe8272b9  mov eax,[rdi+0x60]
    // 0xe8272bc  sub eax,ecx
    // 0xe8272be  xor edx,edx
    // 0xe8272c0  div r10d
    // 0xe8272c3  mov ecx,r8d
    // 0xe8272c6  mov [rbx+0xC0],r11d
    // 0xe8272cd  mov [rbx+0xC4],r9d
    // 0xe8272d4  mov [rbx+0xC8],rcx
    // 0xe8272db  mov [rbx+0xD0],eax
    // 0xe8272e1  mov [rbx+0xD4],r10d
    {
        uint32_t ecx = (uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi) + 4);
        uint32_t r11d = 0;
        uint32_t eax = ecx;
        uint32_t edx = 0;
        uint32_t r10dv = s.r10d;
        uint32_t q = eax / r10dv;
        (void)q; (void)edx;
        eax = (uint32_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rdi) + 0x60);
        eax -= ecx;
        edx = 0;
        q = eax / r10dv;
        uint32_t r = eax % r10dv;
        uint32_t ecx2 = (uint32_t)(eax / r10dv); // r8d from first div
        // r8d = first quotient
        uint32_t r8d = ecx / r10dv;
        *reinterpret_cast<uint32_t*>(b + 0xC0) = r11d;
        *reinterpret_cast<uint32_t*>(b + 0xC4) = s.r9d;
        *reinterpret_cast<uint32_t*>(b + 0xC8) = r8d;
        *reinterpret_cast<uint32_t*>(b + 0xD0) = r;
        *reinterpret_cast<uint32_t*>(b + 0xD4) = s.r10d;
    }

    // 0xe8272e8..0xe827337: copy [rdi+0x48] to [rbx+0xD8], then vtable+0x98 call via [0xF99FFA0]
    // 0xe8272e8  movups xmm0,[rdi+0x48]
    // 0xe8272ec  lea rax,[rbx+0xD4]
    // 0xe8272f3  movups [rax+4],xmm0
    // 0xe8272f7  mov rax,[0x12BB4910]
    // 0xe8272fe  mov rcx,[rax+0x400]
    // 0xe827305  mov rax,[rbx+0xB8]
    // 0xe82730c  mov r8,[rax+8]
    // 0xe827310  mov rdx,[rdi]
    // 0xe827313  mov rax,[rcx]
    // 0xe827316  mov rax,[rax+0x98]
    // 0xe82731d  mov r10,[0xF99FFA0]   ; sub_eea6040 vendor thunk -> call rax (vtable slot +0x98)
    // 0xe827324  mov [rsp+0x20],r8
    // 0xe827329  xor r8d,r8d
    // 0xe82732c  lea r9,[rbx+0xC0]
    // 0xe827333  call r10
    // 0xe827336  nop
    // 0xe827337  jmp 0xE827615
    {
        uint64_t* dst = reinterpret_cast<uint64_t*>(b + 0xD8);
        const uint64_t* src = reinterpret_cast<const uint64_t*>(reinterpret_cast<void*>(s.rdi) + 0x48);
        dst[0] = src[0]; dst[1] = src[1];
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(0x12BB4910));
        uint64_t rcx = *reinterpret_cast<uint64_t*>(gData + 0x400);
        uint64_t rax = *reinterpret_cast<uint64_t*>(b + 0xB8);
        uint64_t r8 = *reinterpret_cast<uint64_t*>(rax + 8);
        uint64_t rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t fnPtr = *reinterpret_cast<uint64_t*>(vtable + 0x98);
        s.r10 = *reinterpret_cast<uint64_t*>(0xF99FFA0);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(fnPtr)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
            reinterpret_cast<void*>(0), reinterpret_cast<void*>(b + 0xC0), nullptr);
    }
    s.r8d = 0;
    goto loc_e827615;

    // 0xe82733c..0xe827355: clear table slot, r10d=[rbx+0x110], jmp 0xe825aab
    // 0xe82733c  mov rax,[rbx+0x130]
    // 0xe827343  mov dword ptr [rbx+rax*4+0x3B0],0
    // 0xe82734e  mov r10d,[rbx+0x110]
    // 0xe827355  jmp 0xE825AAB
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(b + 0x130);
        *reinterpret_cast<uint32_t*>(b + 0x3B0 + rax * 4) = 0;
        s.r10d = (uint32_t)*reinterpret_cast<uint32_t*>(b + 0x110);
    }
    cont_0xe825aab(&s);
    return;

    // 0xe82735a..0xe8273e4: index-buffer (0x78 stride) bind, vtable+0x90 call via [0xF99FFA0]
    // 0xe82735a  imul rax,rdi,0x78
    // 0xe82735e  mov rsi,[rbx+0x220]
    // 0xe827365  lea r8,[r9+rax]
    // 0xe827369  add r8,0x57A180
    // 0xe827370  mov rax,[0x12BB4910]
    // 0xe827377  mov rcx,[rax+0x400]
    // 0xe82737e  mov rax,[rbx+0xB8]
    // 0xe827385  mov r9,[rax+8]
    // 0xe827389  mov rax,[rcx]
    // 0xe82738c  mov rax,[rax+0x90]
    // 0xe827393  xor edx,edx
    // 0xe827395  call qword ptr [0xF99FFA0]  ; sub_eea6040 -> call rax (vtable slot +0x90)
    // 0xe82739b  nop
    // 0xe82739c  mov r8,[rbx+0xB8]
    // 0xe8273a3  mov eax,[r8+0x18]
    // 0xe8273a7  add [r8+8],rax
    // 0xe8273ab  mov r10d,[rbx+0x110]
    // 0xe8273b2  mov ecx,r10d
    // 0xe8273b5  mov rax,[r8+0x10]
    // 0xe8273b9  mov [rsi+rcx*8],rax
    // 0xe8273bd  mov r9,[rbx+0xB0]
    // 0xe8273c4  mov ecx,[r8+0x18]
    // 0xe8273c8  add rcx,rax
    // 0xe8273cb  mov [r8+0x10],rcx
    // 0xe8273cf  inc r10d
    // 0xe8273d2  mov rax,[rbx+0x130]
    // 0xe8273d9  mov dword ptr [rbx+rax*4+0x3B0],0
    // 0xe8273e4  jmp 0xE825AAB
    {
        uint64_t rax = (uint64_t)(uint32_t)s.di * 0x78ull;
        s.rsi = *reinterpret_cast<uint64_t*>(b + 0x220);
        uint64_t r8 = (uint64_t)(uint32_t)s.r9 + rax + 0x57A180ull;
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(0x12BB4910));
        uint64_t rcx = *reinterpret_cast<uint64_t*>(gData + 0x400);
        uint64_t rax2 = *reinterpret_cast<uint64_t*>(b + 0xB8);
        uint64_t r9v = *reinterpret_cast<uint64_t*>(rax2 + 8);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t fnPtr = *reinterpret_cast<uint64_t*>(vtable + 0x90);
        s.r10 = *reinterpret_cast<uint64_t*>(0xF99FFA0);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(fnPtr)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(0), reinterpret_cast<void*>(0), nullptr);
        uint64_t r8b = *reinterpret_cast<uint64_t*>(b + 0xB8);
        uint32_t eax2 = *reinterpret_cast<uint32_t*>(r8b + 0x18);
        *reinterpret_cast<uint32_t*>(r8b + 8) = *reinterpret_cast<uint32_t*>(r8b + 8) + eax2;
        s.r10d = (uint32_t)*reinterpret_cast<uint32_t*>(b + 0x110);
        uint32_t ecx2 = s.r10d;
        uint64_t rax3 = *reinterpret_cast<uint64_t*>(r8b + 0x10);
        *reinterpret_cast<uint64_t*>(s.rsi + (uint64_t)ecx2 * 8) = rax3;
        s.r9 = *reinterpret_cast<uint64_t*>(b + 0xB0);
        uint32_t ecx3 = *reinterpret_cast<uint32_t*>(r8b + 0x18);
        uint64_t rax4 = *reinterpret_cast<uint64_t*>(r8b + 0x10);
        ecx3 += (uint32_t)rax4;
        *reinterpret_cast<uint32_t*>(r8b + 0x10) = ecx3;
        s.r10d++;
        uint64_t rax5 = *reinterpret_cast<uint64_t*>(b + 0x130);
        *reinterpret_cast<uint32_t*>(b + 0x3B0 + rax5 * 4) = 0;
    }
    cont_0xe825aab(&s);
    return;
}

} // namespace native
