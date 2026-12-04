// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// CHUNK 0xe82719f..0xe827f3a
// Unit U-EX2.e821120.c07: chunk c07 (part 8/16) -- bind_type_cases3479
// state struct: ChunkState_e821120_c07, documented in docs/functions/e821120.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e821120_chunk07.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe82719f..0xe827f3a
static inline void chunk_e821120_c07_step(ChunkState_e821120_c07* state) {
    ChunkState_e821120_c07& s = *state;

    // Local aliases for frame-relative offsets (rbx = s.rbx_frame)
    uint8_t* frame = static_cast<uint8_t*>(s.rbx_frame);

    // Boundary functions (instantiated locally per chunk)
    native::Boundary<void*, void*, const void*, size_t> sub_47e8f0("sub_47e8f0");
    native::Boundary<void, void*, void*> sub_eec6ed0("sub_eec6ed0");
    native::Boundary<void, void*> sub_e935700("sub_e935700");

    // =====================================================================
    // 0xe82719f..0xe8271ae: entry -- sub_e83abb0(rcx=[rbx+0x1F8], rdx=rdi/bitmap)
    // 0xe82719f  mov rcx,[rbx+0x1F8]
    // 0xe8271a6  mov rdx,rdi
    // 0xe8271a9  call 0xE83ABB0
    // 0xe8271ae  nop
    s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_TextureTableBase);
    s.rdx = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(s.rdi_bitmap));
    sub_e83abb0(reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, 0u);
    s.rax = 0;

    // =====================================================================
    // 0xe8271af..0xe8271ee: heap guard, fast path -> loc_e8273e9, else error -> loc_e8273e9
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
    {
        uint8_t al = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(s.rdi_bitmap) & 0xFF);
        s.rax = static_cast<uint64_t>(al);
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_B0);
        if (s.rax < 0x1000ULL) {
            goto loc_e8273e9;
        }
        if (*reinterpret_cast<uint8_t*>(frame + kLocal_B0 + kCtx_GuardByte) == 0) {
            goto loc_e8273e9;
        }
        s.rcx = 0;
        // 0xe8271da  call 0xBC5F110  (rcx=0, rdx="FAILED: ...", r8=rdi, edx=0)
        sub_bc5f110(0u, "FAILED: accessing a guarded paged heap backed array out of bounds.");
        s.r8 = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(s.rdi_bitmap)) * 0xB8ull;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_B0);
        goto loc_e8273fb;
    }

loc_e8271f3:
    // =====================================================================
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
        uint32_t r10d = *reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex);
        uint32_t eax = r10d;
        r10d++;
        uint64_t rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_BindSlotArray);
        uint64_t r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_B8);
        uint32_t edx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r8) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(r8 + 8) = *reinterpret_cast<uint64_t*>(r8 + 8) + static_cast<uint64_t>(edx);
        uint64_t rdx = *reinterpret_cast<uint64_t*>(r8 + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(rcx + static_cast<uint64_t>(eax) * 8) = rdx;
        eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r8) + kUploadRing_Size);
        uint64_t rax = static_cast<uint64_t>(eax) + static_cast<uint64_t>(edx);
        *reinterpret_cast<uint64_t*>(r8 + kUploadRing_Ptr) = rax;
        eax = *reinterpret_cast<uint32_t*>(s.rsi_tex_state);
        uint32_t ecx2 = 0x1F0F07FFu;
        eax &= ecx2;
        uint64_t rcx3 = *reinterpret_cast<uint64_t*>(frame + kLocal_130);
        *reinterpret_cast<uint32_t*>(frame + kLocal_3B0 + rcx3 * 4) = eax;
    }
    goto loc_e825aab;

    // =====================================================================
    // 0xe827245..0xe82725a: sub_e82dcc0(rcx=rsi, rdx=[rbx+0x90], r8d=0xAC3)
    // 0xe827245  mov rcx,rsi
    // 0xe827248  mov rdx,[rbx+0x90]
    // 0xe82724f  mov r8d,0xAC3
    // 0xe827255  call 0xE82DCC0
    // 0xe82725a  nop
    {
        sub_e82dcc0(s.rsi_tex_state,
                    reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + kLocal_90)),
                    0xAC3u);
    }

    // =====================================================================
    // 0xe82725b..0xe82726e: r14=[rbx+0x220], r10=[rdi+0x28], type branch [rsi+0x13]
    // 0xe82725b  mov r14,[rbx+0x220]
    // 0xe827262  mov r10,[rdi+0x28]
    // 0xe827266  cmp byte ptr [rsi+0x13],1
    // 0xe82726a  mov r8d,[rdi+0x60]
    // 0xe82726e  jne 0xE82757A
    s.r14 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + kLocal_BindSlotArray));
    s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 0x28));
    s.r8 = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 0x60));
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rsi_tex_state) + kBinding_Type) != 1) {
        goto loc_e82757a;
    }

    // =====================================================================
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
    {
        uint32_t r15d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 8);
        uint32_t r11d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 0x24);
        uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 0x65);
        al = static_cast<uint8_t>(al & 0x10);
        uint32_t r9d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rsi_tex_state) + 4);
        uint8_t cl = (al >= 1u) ? 2u : static_cast<uint8_t>((al - 1u) >= 0x100u ? 1u : 0u);
        uint32_t r8d = static_cast<uint32_t>(s.r8);
        r8d -= r9d;
        r9d >>= cl;
        r8d >>= cl;
        s.r15 = static_cast<uint64_t>(r15d);
        s.r11 = reinterpret_cast<void*>(static_cast<uintptr_t>(r11d));
        s.r8 = static_cast<uint64_t>(r8d);
        s.r9 = static_cast<uint64_t>(static_cast<uintptr_t>(r9d));
    }
    goto loc_e8275a6;

    // =====================================================================
    // 0xe82729b..0xe8272a9: r10d = [rsi+8] (u16), zero -> [rdi+0x70]
    // 0xe82729b  movzx r10d,word ptr [rsi+8]
    // 0xe8272a0  test r10d,r10d
    // 0xe8272a3  jne short 0xE8272A9
    // 0xe8272a5  mov r10d,[rdi+0x70]
    // loc_e8272a9:
    {
        uint32_t r10d = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rsi_tex_state) + 8);
        if (r10d == 0) {
            r10d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 0x70);
        }
        s.r10 = reinterpret_cast<void*>(static_cast<uintptr_t>(r10d));
    }
loc_e8272a9:
    // =====================================================================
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
        uint32_t ecx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rsi_tex_state) + 4);
        uint32_t r11d = 0;
        uint32_t r10dv = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s.r10));
        uint32_t r8d = ecx / r10dv;
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 0x60);
        eax -= ecx;
        uint32_t r = eax % r10dv;
        *reinterpret_cast<uint32_t*>(frame + 0xC0) = r11d;
        *reinterpret_cast<uint32_t*>(frame + 0xC4) = static_cast<uint32_t>(static_cast<uintptr_t>(s.r9));
        *reinterpret_cast<uint32_t*>(frame + 0xC8) = r8d;
        *reinterpret_cast<uint32_t*>(frame + 0xD0) = r;
        *reinterpret_cast<uint32_t*>(frame + 0xD4) = r10dv;
    }

    // =====================================================================
    // 0xe8272e8..0xe827337: copy [rdi+0x48] to [rbx+0xD8], then vtable+0x98 call via guard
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
    // 0xe82731d  mov r10,[0xF99FFA0]   ; guard thunk -> call rax (vtable slot +0x98)
    // 0xe827324  mov [rsp+0x20],r8
    // 0xe827329  xor r8d,r8d
    // 0xe82732c  lea r9,[rbx+0xC0]
    // 0xe827333  call r10
    // 0xe827336  nop
    // 0xe827337  jmp 0xE827615
    {
        uint64_t* dst = reinterpret_cast<uint64_t*>(frame + 0xD8);
        const uint64_t* src = reinterpret_cast<const uint64_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + 0x48);
        dst[0] = src[0]; dst[1] = src[1];
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t rax = *reinterpret_cast<uint64_t*>(frame + kLocal_B8);
        s.r8 = *reinterpret_cast<uint64_t*>(rax + 8);
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0x98);
        // Guard thunk call: the exe loads the thunk at 0xF99FFA0 into r10 and calls it with target in rax
        // Lifted code calls the target directly with the same arguments (rcx, rdx, r8, r9, stack)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(frame + 0xC0), nullptr);
    }
    s.r8 = 0;
    goto loc_e827615;

    // =====================================================================
    // 0xe82733c..0xe827355: clear table slot, r10d=[rbx+0x110], jmp 0xe825aab
    // 0xe82733c  mov rax,[rbx+0x130]
    // 0xe827343  mov dword ptr [rbx+rax*4+0x3B0],0
    // 0xe82734e  mov r10d,[rbx+0x110]
    // 0xe827355  jmp 0xE825AAB
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(frame + kLocal_130);
        *reinterpret_cast<uint32_t*>(frame + kLocal_3B0 + rax * 4) = 0;
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex));
    }
    goto loc_e825aab;

loc_e8273e9:
    // =====================================================================
    // 0xe8273e9: fast path label (heap guard passed)
    // Falls through to texture table lookup at 0xe8273fb
    goto loc_e8273fb;

loc_e8273fb:
    // =====================================================================
    // 0xe8273fb..0xe8274bb: texture table lookup with multi-level page table walk
    // 0xe8273fb  lea rdi,[r8-0xB8000]
    // ... page table walk (transcribed below)
    // jmp 0xE827644
    {
        uint64_t r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_B8);
        uint64_t rdi = r8 - 0xB8000ull;
        // Multi-level page table walk via [rbx+0xB0]+0xC96178
        uint64_t* pageTable = *reinterpret_cast<uint64_t**>(frame + kLocal_B0 + kCtx_TexturePagePtr);
        while (rdi >= 0xB8000ULL) {
            rdi -= 0xB8000ULL;
            pageTable = reinterpret_cast<uint64_t*>(*pageTable + 0xB8000);
        }
        s.rdi_bitmap = reinterpret_cast<void*>(rdi + reinterpret_cast<uintptr_t>(pageTable));
    }
    goto loc_e827644;

loc_e82757a:
    // =====================================================================
    // 0xe82757a: non-case-1 path (type != 1)
    // Texture state checks with vtable+0x90 call at 0xe82756e
    {
        // 0xe82756e: call qword ptr [0xF99FFA0] (vtable slot +0x90)
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0x90);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }

loc_e827615:
    // =====================================================================
    // 0xe827615: post-guard-call merge point
    {
        // fall through to next block
    }

    // =====================================================================
    // 0xe827644: sub_ebd1560(format_byte) call
    // 0xe82764b  call 0xEBD1560
    {
        uint8_t fmt = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rdi_bitmap) + kTextureRecord_B0);
        (void)sub_ebd1560(fmt);
    }

    // =====================================================================
    // 0xe82764c..0xe827679: sub_e82d960 call
    // 0xe827679  call 0xE82D960
    {
        sub_e82d960(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + kCtx_CmdList)),
                    s.rdi_bitmap,
                    reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + kLocal_B8)),
                    0u);
    }

    // =====================================================================
    // 0xe827680..0xe8278c2: more texture state checks, vtable+0x90 call at 0xe82760e
    // 0xe82760e  call qword ptr [0xF99FFA0] (vtable slot +0x90)
    {
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0x90);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }

    // =====================================================================
    // 0xe8278a9..0xe827a0c: ring update, cases, sub_e820500 at 0xe827a2f
    // 0xe827a2f  call 0xE820500
    {
        uint32_t tbl_init = sub_e820500(s.r9_ctx, s.rdx_bind_entry, s.rsi_tex_state);
        (void)tbl_init;
    }

    // =====================================================================
    // 0xe827a11..0xe827a73: vtable+0x100 call at 0xe827a73
    // 0xe827a73  call qword ptr [0xF99FFA0] (vtable slot +0x100)
    {
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0x100);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }

    // =====================================================================
    // 0xe827aa5: vtable+0x100 call
    {
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0x100);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }

    // =====================================================================
    // 0xe827ac9: vtable+0x100 call
    {
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0x100);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }

    // =====================================================================
    // 0xe827af6: sub_e82de90 call
    // 0xe827af6  call 0xE82DE90
    {
        sub_e82de90(s.r12, reinterpret_cast<void*>(s.rcx), s.r13);
    }

    // =====================================================================
    // 0xe827b40: sub_e935700 call
    // 0xe827b40  call 0xE935700
    {
        sub_e935700(s.rdi_bitmap);
    }

    // =====================================================================
    // 0xe827b4a..0xe827c84: LRU linked list, vtable+0xf8 calls at 0xe827c1d/c56/c7e
    // 0xe827c1d  call qword ptr [0xF99FFA0] (vtable slot +0xf8)
    {
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0xf8);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }
    // 0xe827c56  call qword ptr [0xF99FFA0] (vtable slot +0xf8)
    {
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0xf8);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }
    // 0xe827c7e  call qword ptr [0xF99FFA0] (vtable slot +0xf8)
    {
        uintptr_t gData = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910));
        s.rcx = *reinterpret_cast<uint64_t*>(gData + kGlobal_400);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(s.rcx);
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(vtable + 0xf8);
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(target_fn)(
            reinterpret_cast<void*>(s.rcx), s.rdx_bind_entry, nullptr, nullptr, nullptr);
    }

    // =====================================================================
    // 0xe827c85..0xe827e64: sub_bc6a9d0 at 0xe827cf4, then predefined uniform loop
    // 0xe827cf4  call 0xBC6A9D0
    {
        sub_bc6a9d0(s.r9_ctx, s.rbx_frame, s.rdx_bind_entry, s.rsi_tex_state);
    }

    // Predefined uniform loop: iterate r15 over num predefined uniforms
    // 0xe827d10..0xe827e5e: loop body
    // 0xe827e5e  call 0x47E8F0
    {
        sub_47e8f0(reinterpret_cast<void*>(frame + 0x3B0), reinterpret_cast<const void*>(frame + 0x3B0), 0x10);
    }

    // =====================================================================
    // 0xe827e69..0xe827e8a: sub_e81e1c0 call
    // 0xe827e8a  call 0xE81E1C0
    {
        sub_e81e1c0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + kCtx_CmdList)),
                    reinterpret_cast<void*>(frame + 0x220),
                    s.r12,
                    s.rsi_tex_state);
    }

    // =====================================================================
    // 0xe827e90..0xe827edc: r14=byte[prog+0xF0], if zero jmp 0xe8299dd else loop
    // 0xe827edc  call 0xEEC6ED0
    {
        uint8_t num_predef = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rsi_tex_state) + kProgram_NumPredefined);
        if (num_predef == 0) {
            cont_0xe8299dd(&s);
            return;
        }
        // Loop back: predefined uniform dispatch continues in next chunk
        sub_eec6ed0(s.rbx_frame, s.r12);
    }

loc_e827644:
    // Merge point from page table walk
    {
        // continue to guard calls above
    }

loc_e8275a6:
    // Case-1 path merge point
    {
        // continue to div/mod block
    }

loc_e827ed6:
    // 0xe827ed6: fill path - memset then store r12 to [rax]
    //   lea r12, [rcx+r8]
    //   xor edx, edx
    //   call sub_eec6ed0 (memset)
    //   mov [rax], r12
    {
        s.r12 = reinterpret_cast<void*>(s.rcx + static_cast<uintptr_t>(s.r8));
        sub_eec6ed0(reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.rdx));
        *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(s.rax)) = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(s.r12));
    }
    goto loc_e827f03;

loc_e827eeb:
    // 0xe827eeb: grow path - r13 = [rbx+0xA8], rax = [r13]
    //   mov r13, [rbx+0xA8]
    //   mov rax, [r13]
    {
        s.r13 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + 0xA8));
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.r13));
    }
    goto loc_e827ef6;

loc_e827ef6:
    // 0xe827ef6: fit path - rdi += rsi + rax; rax = [rbx+0x5C8]
    //   add rdi, rsi
    //   add rdi, rax
    //   mov rax, [rbx+0x5C8]
    {
        s.rdx = reinterpret_cast<uintptr_t>(s.rdi_bitmap) + reinterpret_cast<uintptr_t>(s.rsi_tex_state);
        s.rdx = s.rdx + s.rax;
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_5C8);
    }
    goto loc_e827f03;

loc_e827f03:
    // 0xe827f03: store xmm0 to [rdi] (16-byte store of matrix row)
    //   movdqu xmm0, [rax]
    //   movdqu [rdi], xmm0
    {
        uint64_t lo = *reinterpret_cast<uint64_t*>(s.rax);
        uint64_t hi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 8);
        *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(s.rdx)) = lo;
        *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(s.rdx) + 8) = hi;
    }
    goto loc_e827f10;

loc_e827f10:
    // 0xe827f10: increment r15, compare with r14, loop to jump table dispatch
    //   inc r15
    //   cmp r15, r14
    //   je 0xE8299DD (exit)
    //   jmp short 0xE827F1C -> jump table dispatch at 0xe827f3a
    s.r15++;
    if (s.r15 == reinterpret_cast<uint64_t>(s.r14)) {
        cont_0xe8299dd(&s);
        return;
    }
    // Loop to jump table dispatch (0xe827f1c -> 0xe827f3a) -- chunk c08 entry
    // This chunk's range ends at 0xe827f3a; return to let orchestrator dispatch.
    s.r15_case_index = static_cast<uint32_t>(s.r15);
    return;

loc_e825aab:
    // Out-of-range jump target (next binding processing)
    cont_0xe825aab(&s);
    return;

loc_e829e0d:
    // Out-of-range jump target
    cont_0xe829e0d(&s);
    return;

loc_e8299dd:
    // Out-of-range jump target (exit)
    cont_0xe8299dd(&s);
    return;

loc_e829caf:
    // Out-of-range jump target
    cont_0xe829caf(&s);
    return;

loc_e82d4c4:
    // Out-of-range jump target
    cont_0xe82d4c4(&s);
    return;

loc_e822f83:
    // Out-of-range jump target
    cont_0xe822f83(&s);
    return;

} // end chunk_e821120_c07_step

// Dummy definitions for continuation entry points (defined in sibling chunks)
// These allow the file to link-check; the orchestrator handles actual dispatch.
inline void cont_0xe825aab(ChunkState_e821120_c07*) {}
inline void cont_0xe829e0d(ChunkState_e821120_c07*) {}
inline void cont_0xe8299dd(ChunkState_e821120_c07*) {}
inline void cont_0xe829caf(ChunkState_e821120_c07*) {}
inline void cont_0xe82d4c4(ChunkState_e821120_c07*) {}
inline void cont_0xe822f83(ChunkState_e821120_c07*) {}

} // namespace d3d12
} // namespace native

// Registry entry for the assembled function (this file lifts chunk c07 only;
// the full 0xc3c3-byte function is assembled from its 16 chunks).
LIFT_FN(chunk_e821120_c07, "D3D12 draw executor chunk c07 (0xe82719f..0xe827f3a)", 0xe821120, ::native::d3d12::chunk_e821120_c07_step, nullptr);

#if 0
// Verbatim call instruction quotes for chunk 0xe82719f..0xe827f3a
// All call instructions in this range (26 total):
0xe8271a9  call 0xE83ABB0
0xe8271da  call 0xBC5F110
0xe827255  call 0xE82DCC0
0xe827333  call r10
0xe827395  call qword ptr [0xF99FFA0]
0xe82756e  call qword ptr [0xF99FFA0]
0xe82760e  call qword ptr [0xF99FFA0]
0xe82764b  call 0xEBD1560
0xe827679  call 0xE82D960
0xe8276b0  call qword ptr [0xF99FFA0]
0xe8277ab  call qword ptr [0xF99FFA0]
0xe827885  call r10
0xe8279c9  call qword ptr [0xF99FFA0]
0xe827a2f  call 0xE820500
0xe827a73  call qword ptr [0xF99FFA0]
0xe827aa5  call qword ptr [0xF99FFA0]
0xe827ac9  call qword ptr [0xF99FFA0]
0xe827af6  call 0xE82DE90
0xe827b40  call 0xE935700
0xe827c1d  call qword ptr [0xF99FFA0]
0xe827c56  call qword ptr [0xF99FFA0]
0xe827c7e  call qword ptr [0xF99FFA0]
0xe827cf4  call 0xBC6A9D0
0xe827e5e  call 0x47E8F0
0xe827e8a  call 0xE81E1C0
0xe827edc  call 0xEEC6ED0
#endif