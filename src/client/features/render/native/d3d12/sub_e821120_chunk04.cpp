// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// CHUNK 0xe82497a..0xe825b0c
// Unit U-EX2.e821120.c04: chunk c04 (desc_build_vertex_index) -- part 4/16
// state struct: ChunkState_e821120_c04, documented in docs/functions/e821120.md section 'Chunk state'.
// Entry state (TSV line 5): r9=ctx rdx=bind_entry rsi=vb_ib_table rdi=first_elem; rbx=frame live-in.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e821120_chunk04.h"

namespace native {
namespace d3d12 {

static inline void chunk_e821120_c04_step(ChunkState_e821120_c04* state) {
    ChunkState_e821120_c04& s = *state;
    uint8_t* frame = static_cast<uint8_t*>(s.rbx_frame);

    // =====================================================================
    // 0xe82497a  mov rax,[rbx+0x1C0]
    // 0xe824981  mov dword ptr [rbx+rax*4+0x3B0],0
    // 0xe82498c  jmp 0xE823066                                 ; -> sub_e823066
    {
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_Index);
        *reinterpret_cast<uint32_t*>(frame + kLocal_SlotArray +
            static_cast<uint64_t>(s.rax) * 4) = 0;
    }
    cont_0xe823066(&s);
    return;

    // =====================================================================
    // 0xe824c30..0xe824c3c: entry -- CFG dispatch thunk
    // 0xe824c30  add eax,0
    // 0xe824c33  add [rax],al
    // 0xe824c35  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xe824c3b  nop
    // 0xe824c3c  jmp 0xE824DA0                                 ; -> loc_e824da0
loc_e824c30:
    {
        // CFG dispatch entry thunk: target in RAX
        // 0xe824c35  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            nullptr, nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_e824da0;

    // =====================================================================
    // 0xe824c41..0xe824c71: bitmap check path
    // 0xe824c41  cmp r8d,0xFFF
    // 0xe824c48  ja 0xE824EB3                                  ; -> loc_e824eb3
    // 0xe824c4e  mov r8d,ecx
    // 0xe824c51  shr r8d,6
    // 0xe824c55  mov r11,[rbx+0x90]
    // 0xe824c5c  mov r9,[r11+r8*8+0x224A8]
    // 0xe824c64  mov r10d,1
    // 0xe824c6a  shl r10,cl
    // 0xe824c6d  bt r9,rcx
    // 0xe824c71  jae 0xE824E7B                                 ; -> loc_e824e7b
loc_e824c41:
    {
        s.r8d_val = static_cast<uint32_t>(s.rcx);
        if (s.r8d_val > 0xFFF) {
            goto loc_e824eb3;
        }
        s.r8d_val = static_cast<uint32_t>(s.rcx);
        s.r8d_val >>= 6;
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.r8d_val) * 8 + kCtx2_Bitmap);
        s.r10d_val = 1;
        s.r10d_val <<= static_cast<uint32_t>(s.rcx);
        if ((s.r9 & static_cast<uint64_t>(s.r10d_val)) != 0) {
            goto loc_e824e7b;
        }
    }
    // fall through to loc_e824c77

    // =====================================================================
    // 0xe824c77..0xe824cf7: set state 0xAC3 path
    // 0xe824c77  mov r8d,[r11+rcx*8+0x226AC]
    // 0xe824c7f  cmp r8d,0xAC3
    // 0xe824c86  je 0xE824EB3                                  ; -> loc_e824eb3
    // 0xe824c8c  mov r9,[rbx+0x90]
    // 0xe824c93  mov dword ptr [r9+rcx*8+0x226AC],0xAC3
    // 0xe824c9f  mov rcx,[r9+0x22498]
    // 0xe824ca6  mov rax,[rcx+rax]
    // 0xe824caa  mov qword ptr [rbx+0xC0],0
    // 0xe824cb5  mov [rbx+0xC8],rax
    // 0xe824cbc  mov dword ptr [rbx+0xD0],0xFFFFFFFF
    // 0xe824cc6  mov [rbx+0xD4],r8d
    // 0xe824ccd  mov dword ptr [rbx+0xD8],0xAC3
    // 0xe824cd7  mov rax,[rdx]
    // 0xe824cda  mov rax,[rax+0xD0]
    // 0xe824ce1  mov rcx,rdx
    // 0xe824ce4  mov edx,1
    // 0xe824ce9  lea r8,[rbx+0xC0]
    // 0xe824cf0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xe824cf6  nop
    // 0xe824cf7  jmp 0xE824EB3                                 ; -> loc_e824eb3
loc_e824c77:
    {
        s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.rcx) * 8 + kCtx2_State);
        if (s.r8d_val == 0xAC3) {
            goto loc_e824eb3;
        }
        s.r9 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r9) +
            static_cast<uint64_t>(s.rcx) * 8 + kCtx2_State) = 0xAC3u;
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r9) + 0x22498);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + s.rax);
        *reinterpret_cast<uint64_t*>(frame + kLocal_C0) = 0;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rax;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = 0xFFFFFFFFu;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = 0xAC3u;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xD0);   // target in RAX (CFG dispatch)
        s.rcx = reinterpret_cast<void*>(s.rdx);
        s.rdx = reinterpret_cast<void*>(1);
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe824cf0  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    goto loc_e824eb3;

    // =====================================================================
    // 0xe824cfc..0xe824d34: bitmap update (or r9,r10) -> loc_e824da0
    // 0xe824cfc  or r9,r10
    // 0xe824cff  mov [r11+r8*8+0x224A8],r9
    // 0xe824d07  movzx eax,word ptr [r11+0x224A0]
    // 0xe824d0f  mov [r11+rax*2+0x2A6A8],cx
    // 0xe824d18  inc eax
    // 0xe824d1a  mov [r11+0x224A0],ax
    // 0xe824d22  mov rax,0x800000008
    // 0xe824d2c  mov [r11+rcx*8+0x226A8],rax
    // 0xe824d34  jmp short 0xE824DA0                           ; -> loc_e824da0
loc_e824cfc:
    {
        s.r9 |= s.r10d_val;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.r8d_val) * 8 + kCtx2_Bitmap) = s.r9;
        s.eax_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.eax_val) * 2 + 0x2A6A8) = static_cast<uint16_t>(s.rcx);
        s.eax_val = static_cast<uint64_t>(static_cast<uint16_t>(s.eax_val)) + 1u;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0) =
            static_cast<uint16_t>(s.eax_val);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.rcx) * 8 + 0x226A8) = 0x800000008ull;
    }
    goto loc_e824da0;

    // =====================================================================
    // 0xe824d36..0xe824d9a: set state 8 path
    // 0xe824d36  mov dword ptr [r11+rcx*8+0x226AC],8
    // 0xe824d42  mov rcx,[r11+0x22498]
    // 0xe824d49  mov rax,[rcx+rax]
    // 0xe824d4d  mov qword ptr [rbx+0xC0],0
    // 0xe824d58  mov [rbx+0xC8],rax
    // 0xe824d5f  mov dword ptr [rbx+0xD0],0xFFFFFFFF
    // 0xe824d69  mov [rbx+0xD4],r8d
    // 0xe824d70  mov dword ptr [rbx+0xD8],8
    // 0xe824d7a  mov rax,[rdx]
    // 0xe824d7d  mov rax,[rax+0xD0]
    // 0xe824d84  mov rcx,rdx
    // 0xe824d87  mov edx,1
    // 0xe824d8c  lea r8,[rbx+0xC0]
    // 0xe824d93  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xe824d99  nop
    // 0xe824d9a  nop [rax+rax]
loc_e824d36:
    {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.rcx) * 8 + kCtx2_State) = 8;
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x22498);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + s.rax);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = 0;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rax;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = 0xFFFFFFFFu;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = 8;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xD0);   // target in RAX (CFG dispatch)
        s.rcx = reinterpret_cast<void*>(s.rdx);
        s.rdx = reinterpret_cast<void*>(1);
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe824d93  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // fall through to loc_e824da0

    // =====================================================================
    // 0xe824da0..0xe824e76: main vertex/index setup -> call r10
    // 0xe824da0  mov r9d,[r15+0x34]
    // 0xe824da4  cmp byte ptr [r12+0x13],1
    // 0xe824daa  jne short 0xE824DD5                           ; -> loc_e824dd5
    // 0xe824dac  mov r11d,[r15+0x30]
    // 0xe824db0  mov r10d,[r15+0x44]
    // 0xe824db4  movzx eax,byte ptr [r15+0x65]
    // 0xe824db9  and al,0x10
    // 0xe824dbb  mov r8d,[r12+4]
    // 0xe824dc0  cmp al,1
    // 0xe824dc2  mov cl,2
    // 0xe824dc4  sbb cl,0
    // 0xe824dc7  mov eax,[r15+0x60]
    // 0xe824dcb  sub eax,r8d
    // 0xe824dce  shr r8d,cl
    // 0xe824dd1  shr eax,cl
    // 0xe824dd3  jmp short 0xE824E01                           ; -> loc_e824e01
    // 0xe824dd5  movzx r10d,word ptr [r12+8]
    // 0xe824ddb  test r10d,r10d
    // 0xe824dde  jne short 0xE824DE4                           ; -> loc_e824de4
    // 0xe824de0  mov r10d,[r15+0x70]
    // 0xe824de4  mov ecx,[r12+4]
    // 0xe824de9  xor r11d,r11d
    // 0xe824dec  mov eax,ecx
    // 0xe824dee  xor edx,edx
    // 0xe824df0  div r10d
    // 0xe824df3  mov r8d,eax
    // 0xe824df6  mov eax,[r15+0x60]
    // 0xe824dfa  sub eax,ecx
    // 0xe824dfc  xor edx,edx
    // 0xe824dfe  div r10d
    // 0xe824e01  mov ecx,r8d
    // 0xe824e04  mov [rbx+0xC0],r11d
    // 0xe824e0b  mov [rbx+0xC4],r9d
    // 0xe824e12  mov [rbx+0xC8],rcx
    // 0xe824e19  mov [rbx+0xD0],eax
    // 0xe824e1f  mov [rbx+0xD4],r10d
    // 0xe824e26  movups xmm0,[r15+0x48]
    // 0xe824e2b  lea rax,[rbx+0xD4]
    // 0xe824e32  movups [rax+4],xmm0
    // 0xe824e36  mov rax,[0x12BB4910]
    // 0xe824e3d  mov rcx,[rax+0x400]
    // 0xe824e44  mov rax,[rbx+0xB8]
    // 0xe824e4b  mov r8,[rax+8]
    // 0xe824e4f  mov rdx,[r15]
    // 0xe824e52  mov rax,[rcx]
    // 0xe824e55  mov rax,[rax+0x98]
    // 0xe824e5c  mov r10,[0xF99FFA0]
    // 0xe824e63  mov [rsp+0x20],r8
    // 0xe824e68  xor r8d,r8d
    // 0xe824e6b  lea r9,[rbx+0xC0]
    // 0xe824e72  call r10
    // 0xe824e75  nop
    // 0xe824e76  jmp 0xE824F88                                 ; -> loc_e824f88
loc_e824da0:
    {
        s.r9d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x34);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x13) != 1) {
            goto loc_e824dd5;
        }
        s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x30);
        s.r10d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x44);
        uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x65);
        s.al_val = al & 0x10;
        s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        uint8_t cl = (s.al_val != 0) ? 2u : 1u;
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x60);
        s.eax_val -= static_cast<uint32_t>(s.r8d_val);
        s.r8d_val >>= cl;
        s.eax_val >>= cl;
    }
    goto loc_e824e01;

loc_e824dd5:
    {
        s.r10d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 8);
        if (s.r10d_val == 0) {
            s.r10d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x70);
        }
    }
    goto loc_e824de4;

loc_e824de4:
    {
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        s.r11d_val = 0;
        s.eax_val = s.ecx_val;
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r10d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r10d_val));
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x60);
        s.eax_val -= static_cast<uint32_t>(s.ecx_val);
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r10d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r10d_val));
    }
    goto loc_e824e01;

loc_e824e01:
    {
        s.rcx = static_cast<uint64_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = static_cast<uint32_t>(s.r11d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C4) = static_cast<uint32_t>(s.r9d_val);
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rcx;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = static_cast<uint32_t>(s.eax_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.r10d_val);
        // movups xmm0,[r15+0x48] -> store 16 bytes at [rbx+0xD8]
        {
            uint64_t xmm0_lo = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x48);
            uint64_t xmm0_hi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x50);
            *reinterpret_cast<uint64_t*>(frame + kLocal_D8) = xmm0_lo;
            *reinterpret_cast<uint64_t*>(frame + kLocal_DC) = xmm0_hi;
        }
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.rdx = reinterpret_cast<void*>(s.r14);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x98);   // target in RAX (CFG dispatch)
        s.r10 = reinterpret_cast<void*>(s.rax);
        s.r9 = reinterpret_cast<void*>(frame + kLocal_C0);
        s.r8d_val = 0;
        // 0xe824e72  call r10  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.r10)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r8d_val)));
    }
    goto loc_e824f88;

    // =====================================================================
    // 0xe824e7b..0xe824eb3: bitmap update (or r9,r10 with 0xAC3...) -> loc_e824eb3
    // 0xe824e7b  or r9,r10
    // 0xe824e7e  mov [r11+r8*8+0x224A8],r9
    // 0xe824e86  movzx eax,word ptr [r11+0x224A0]
    // 0xe824e8e  mov [r11+rax*2+0x2A6A8],cx
    // 0xe824e97  inc eax
    // 0xe824e99  mov [r11+0x224A0],ax
    // 0xe824ea1  mov rax,0xAC300000AC3
    // 0xe824eab  mov [r11+rcx*8+0x226A8],rax
loc_e824e7b:
    {
        s.r9 |= s.r10d_val;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.r8d_val) * 8 + kCtx2_Bitmap) = s.r9;
        s.eax_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.eax_val) * 2 + 0x2A6A8) = static_cast<uint16_t>(s.rcx);
        s.eax_val = static_cast<uint64_t>(static_cast<uint16_t>(s.eax_val)) + 1u;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0) =
            static_cast<uint16_t>(s.eax_val);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.rcx) * 8 + 0x226A8) = 0xAC300000AC3ull;
    }
    // fall through to loc_e824eb3

    // =====================================================================
    // 0xe824eb3..0xe824f87: alternative path -> call qword ptr [0xF99FFA0] at 0xe824f81
    // 0xe824eb3  mov r10,[r15+0x28]
    // 0xe824eb7  cmp byte ptr [r12+0x13],1
    // 0xe824ebd  mov r8d,[r15+0x60]
    // 0xe824ec1  jne short 0xE824EE9                           ; -> loc_e824ee9
    // 0xe824ec3  mov r13d,[r15+8]
    // 0xe824ec7  mov r11d,[r15+0x24]
    // 0xe824ecb  movzx eax,byte ptr [r15+0x65]
    // 0xe824ed0  and al,0x10
    // 0xe824ed2  mov r9d,[r12+4]
    // 0xe824ed7  cmp al,1
    // 0xe824ed9  mov cl,2
    // 0xe824edb  sbb cl,0
    // 0xe824ede  sub r8d,r9d
    // 0xe824ee1  shr r9d,cl
    // 0xe824ee4  shr r8d,cl
    // 0xe824ee7  jmp short 0xE824F18                           ; -> loc_e824f18
    // 0xe824ee9  movzx r11d,word ptr [r12+8]
    // 0xe824eef  test r11d,r11d
    // 0xe824ef2  jne short 0xE824EF8                           ; -> loc_e824ef8
    // 0xe824ef4  mov r11d,[r15+0x70]
    // 0xe824ef8  mov ecx,[r12+4]
    // 0xe824efd  xor r13d,r13d
    // 0xe824f00  mov eax,ecx
    // 0xe824f02  xor edx,edx
    // 0xe824f04  div r11d
    // 0xe824f07  mov r9d,eax
    // 0xe824f0a  sub r8d,ecx
    // 0xe824f0d  mov eax,r8d
    // 0xe824f10  xor edx,edx
    // 0xe824f12  div r11d
    // 0xe824f15  mov r8d,eax
    // 0xe824f18  mov eax,r9d
    // 0xe824f1b  mov [rbx+0xC0],r13d
    // 0xe824f22  mov ecx,[r15+0x14]
    // 0xe824f26  lea rdx,[rbx+0xD4]
    // 0xe824f2d  mov [rdx-8],ecx
    // 0xe824f30  mov rcx,[r15+0xC]
    // 0xe824f34  mov [rdx-0x10],rcx
    // 0xe824f38  mov [rbx+0xD0],rax
    // 0xe824f3f  mov [rbx+0xD8],r8d
    // 0xe824f46  mov [rbx+0xDC],r11d
    // 0xe824f4d  mov [rbx+0xE0],r10
    // 0xe824f54  mov rax,[0x12BB4910]
    // 0xe824f5b  mov rcx,[rax+0x400]
    // 0xe824f62  mov rax,[rbx+0xB8]
    // 0xe824f69  mov r9,[rax+8]
    // 0xe824f6d  mov rdx,[r15]
    // 0xe824f70  mov rax,[rcx]
    // 0xe824f73  mov rax,[rax+0x90]
    // 0xe824f7a  lea r8,[rbx+0xC0]
    // 0xe824f81  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xe824f87  nop
loc_e824eb3:
    {
        s.r10 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x28);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x13) == 1) {
            s.r13d_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 8);
            s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x24);
            uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x65);
            s.al_val = al & 0x10;
            s.r9d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
            s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x60);
            s.r8d_val -= static_cast<uint32_t>(s.r9d_val);
            uint8_t cl = (s.al_val != 0) ? 2u : 1u;
            s.r9d_val >>= cl;
            s.r8d_val >>= cl;
        }
    }
    goto loc_e824f18;

loc_e824ee9:
    {
        s.r11d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 8);
        if (s.r11d_val == 0) {
            s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x70);
        }
    }
    goto loc_e824ef8;

loc_e824ef8:
    {
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        s.r13d_val = 0;
        s.eax_val = s.ecx_val;
        s.edx_val = 0;
        s.r9d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r11d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r11d_val));
        s.r8d_val = static_cast<uint32_t>(s.eax_val) - static_cast<uint32_t>(s.ecx_val);
        s.eax_val = s.r8d_val;
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r11d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r11d_val));
    }
    goto loc_e824f18;

loc_e824f18:
    {
        s.eax_val = s.r9d_val;
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = static_cast<uint32_t>(s.r13d_val);
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x14);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4 - 8) = static_cast<uint32_t>(s.ecx_val);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x0C);
        *reinterpret_cast<uint64_t*>(frame + kLocal_D4 - 0x10) = s.rcx;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = static_cast<uint32_t>(s.eax_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = static_cast<uint32_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_DC) = static_cast<uint32_t>(s.r11d_val);
        *reinterpret_cast<uint64_t*>(frame + kLocal_E0) = reinterpret_cast<uintptr_t>(s.r10);
    }
    // fall through to loc_e824f54

loc_e824f54:
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 8);
        s.rdx = reinterpret_cast<void*>(s.r14);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x90);   // target in RAX (CFG dispatch)
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe824f81  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // fall through to loc_e824f88

    // =====================================================================
    // 0xe824f88..0xe824fcd: continuation after call r10
    // 0xe824f88  mov r8d,[rbx+0xF0]
    // 0xe824f8f  mov eax,r8d
    // 0xe824f92  mov rdx,[rbx+0xB8]
    // 0xe824f99  mov ecx,[rdx+0x18]
    // 0xe824f9c  add [rdx+8],rcx
    // 0xe824fa0  mov rcx,[rdx+0x10]
    // 0xe824fa4  mov [r14+rax*8],rcx
    // 0xe824fa8  mov eax,[rdx+0x18]
    // 0xe824fab  add rax,rcx
    // 0xe824fae  mov [rdx+0x10],rax
    // 0xe824fb2  mov r9,[rbx+0xB0]
    // 0xe824fb9  jmp 0xE824B4A                                 ; -> sub_e824b4a (out of chunk)
    // 0xe824fbe  mov eax,[rbx+0x150]
    // 0xe824fc4  mov r10d,[rbx+0xF0]
    // 0xe824fcb  inc eax
    // 0xe824fcd  jmp 0xE82306E                                 ; -> sub_e82306e
loc_e824f88:
    {
        s.r8d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = s.r8d_val;
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) + s.ecx_val;
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.r14) +
            static_cast<uint64_t>(s.eax_val) * 8) = s.rcx;
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        s.rax = static_cast<uint64_t>(s.eax_val) + reinterpret_cast<uint64_t>(s.rcx);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr) = s.rax;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx);
    }
    // 0xe824fb9  jmp 0xE824B4A -> out of chunk (sub_e824b4a)

loc_e824fbe:
    {
        s.eax_val = *reinterpret_cast<uint32_t*>(frame + 0x150);
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) + 1u);
    }
    cont_0xe82306e(&s);
    return;

loc_e82516b:
    // 0xe82516b  mov rcx,rsi
    // 0xe82516e  mov r8d,0xAC3
    // 0xe825174  call 0xE82DCC0
    // 0xe825179  nop
    {
        s.rcx = reinterpret_cast<void*>(s.rsi_vb_ib_table);
        s.r8d_val = 0xAC3;
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        // 0xe825174  call 0xE82DCC0
        sub_e82dcc0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                    reinterpret_cast<void*>(s.r8d_val));
    }
    // 0xe82517a  mov r14,[rbx+0x2C0]
    // 0xe825181  mov r10,[rdi+0x28]
    // 0xe825185  cmp byte ptr [rsi+0x13],1
    // 0xe825189  mov r8d,[rdi+0x60]
    // 0xe82518d  jne 0xE8254A6                                 ; -> loc_e8254a6
    {
        s.r14 = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
        s.r10 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi) + 0x28);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x13) != 1) {
            goto loc_e8254a6;
        }
        s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x60);
    }
    // 0xe825193  mov r15d,[rdi+8]
    // 0xe825197  mov r11d,[rdi+0x24]
    // 0xe82519b  movzx eax,byte ptr [rdi+0x65]
    // 0xe82519f  and al,0x10
    // 0xe8251a1  mov r9d,[rsi+4]
    // 0xe8251a5  cmp al,1
    // 0xe8251a7  mov cl,2
    // 0xe8251a9  sbb cl,0
    // 0xe8251ac  sub r8d,r9d
    // 0xe8251af  shr r9d,cl
    // 0xe8251b2  shr r8d,cl
    // 0xe8251b5  jmp 0xE8254D2                                 ; -> loc_e8254d2
    {
        s.r15d_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi) + 8);
        s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x24);
        uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x65);
        s.al_val = al & 0x10;
        s.r9d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        s.r8d_val -= static_cast<uint32_t>(s.r9d_val);
        uint8_t cl = (s.al_val != 0) ? 2u : 1u;
        s.r9d_val >>= cl;
        s.r8d_val >>= cl;
    }
    goto loc_e8254d2;

loc_e8251c8:
    // 0xe8251c8  movzx r10d,word ptr [rsi+8]
    // 0xe8251cd  test r10d,r10d
    // 0xe8251d0  jne short 0xE8251D6                           ; -> loc_e8251d6
    // 0xe8251d2  mov r10d,[rdi+0x70]
    {
        s.r10d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 8);
        if (s.r10d_val == 0) {
            s.r10d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x70);
        }
    }
    goto loc_e8251d6;

loc_e8251d6:
    // 0xe8251d6  mov ecx,[rsi+4]
    // 0xe8251d9  xor r11d,r11d
    // 0xe8251dc  mov eax,ecx
    // 0xe8251de  xor edx,edx
    // 0xe8251e0  div r10d
    // 0xe8251e3  mov r8d,eax
    // 0xe8251e6  mov eax,[rdi+0x60]
    // 0xe8251e9  sub eax,ecx
    // 0xe8251eb  xor edx,edx
    // 0xe8251ed  div r10d
    // 0xe8251f0  mov ecx,r8d
    {
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        s.r11d_val = 0;
        s.eax_val = s.ecx_val;
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r10d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r10d_val));
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x60);
        s.eax_val -= static_cast<uint32_t>(s.ecx_val);
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r10d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r10d_val));
    }
    goto loc_e8251f0;

loc_e8250a5:
    // 0xe8250a5  movzx r8d,word ptr [rsi+0xA]
    // 0xe8250aa  mov rax,[rbx+0x90]
    // 0xe8250b1  mov rdx,[rax+0x30]
    // 0xe8250b5  mov rcx,[rbx+0x238]
    // 0xe8250bc  mov r9d,8
    // 0xe8250c2  call 0xE82D960                                ; -> sub_e82d960
    // 0xe8250c7  nop
    // 0xe8250c8  movzx r15d,byte ptr [rsi+0x12]
    // 0xe8250cd  lea r9,[r14+0x68]
    // 0xe8250d1  mov rdi,[rbx+0x2C0]
    {
        s.r8d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 0xA);
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + kCtx_CmdList);
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x238);
        s.r9 = 8;
        // 0xe8250c2  call 0xE82D960
        sub_e82d960(reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.rcx),
                    reinterpret_cast<void*>(s.r9));
        s.r15d_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x12);
        s.r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) + 0x68);
        s.rdi = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
    }
    goto loc_e8250d8;

loc_e8250d8:
    // 0xe8250d8  mov rax,[0x12BB4910]
    // 0xe8250df  mov rsi,[rax+0x400]
    // 0xe8250e6  test r15d,r15d
    // 0xe8250e9  je short 0xE825138
    // 0xe8250eb  mov r8d,0x28
    // 0xe8250f1  lea rcx,[rbx+0xC0]
    // 0xe8250f8  mov rdx,r9
    // 0xe8250fb  call 0xEBCE390
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rsi = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        if (s.r15d_val != 0) {
            s.r8d_val = 0x28;
            s.rcx = reinterpret_cast<void*>(frame + kLocal_C0);
            s.rdx = s.r9;
            // 0xe8250fb  call 0xEBCE390
            sub_ebce390(s.rcx, s.rdx, static_cast<size_t>(s.r8d_val));
        }
    }
    // 0xe825101  mov eax,[r14+0x6C]
    // 0xe825105  mov [rbx+0xC8],r15d
    // 0xe82510c  lea r9,[rbx+0xC0]
    // 0xe825113  cmp eax,8
    // 0xe825116  je short 0xE825138
    // 0xe825118  lea rcx,[rbx+0xCC]
    // 0xe82511f  cmp eax,5
    // 0xe825122  jne short 0xE82512B
    // 0xe825124  lea rcx,[rbx+0xD4]
    {
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x6C);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C8) = static_cast<uint32_t>(s.r15d_val);
        s.r9 = reinterpret_cast<void*>(frame + kLocal_C0);
        if (s.eax_val != 8) {
            if (s.eax_val != 5) {
                s.rcx = reinterpret_cast<void*>(frame + kLocal_D4);
            } else {
                s.rcx = reinterpret_cast<void*>(frame + 0xCC);
            }
        }
    }
    // 0xe82512b  mov dword ptr [rcx],0
    // 0xe825131  lea r9,[rbx+0xC0]
    {
        *reinterpret_cast<uint32_t*>(s.rcx) = 0;
        s.r9 = reinterpret_cast<void*>(frame + kLocal_C0);
    }
    // 0xe825138  mov rax,[rbx+0xB8]
    // 0xe82513f  mov rcx,[rax+8]
    // 0xe825143  mov rdx,[r14]
    // 0xe825146  mov rax,[rsi]
    // 0xe825149  mov rax,[rax+0x98]
    // 0xe825150  mov r10,[0xF99FFA0]
    // 0xe825157  mov [rsp+0x20],rcx
    // 0xe82515c  mov rcx,rsi
    // 0xe82515f  xor r8d,r8d
    // 0xe825162  call r10
    // 0xe825165  nop
    // 0xe825166  jmp 0xE825766                                 ; -> loc_e825766
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing) + 8;
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx));
        s.rdx = reinterpret_cast<void*>(s.r14);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rsi));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x98);   // target in RAX (CFG dispatch)
        s.r10 = reinterpret_cast<void*>(s.rax);
        s.rcx = reinterpret_cast<void*>(s.rsi);
        s.r8d_val = 0;
        // 0xe825162  call r10  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.r10)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8d_val), nullptr, nullptr);
    }
    goto loc_e825766;

loc_e824991:
    // =====================================================================
    // 0xe824991  imul rax,rdi,0x78
    // 0xe824995  mov rcx,[rbx+0x3A0]
    // 0xe82499c  lea r14,[rcx+rax]
    // 0xe8249a0  cmp byte ptr [rsi+0x11],0
    // 0xe8249a4  mov rcx,[rbx+0x90]
    // 0xe8249ab  mov rdx,[rcx+0x30]
    // 0xe8249af  movzx ecx,di
    // 0xe8249b2  je 0xE8253DE                                  ; -> loc_e8253de
    {
        s.rax = s.rdi_first_elem * 0x78ull;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_ProgRecordBase);
        s.r14 = reinterpret_cast<void*>(s.rcx + s.rax);
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + kCtx_CmdList);
        s.rcx = static_cast<uint64_t>(static_cast<uint16_t>(s.rdi_first_elem));
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + kCtx2_StateFlags) == 0) {
            goto loc_e8253de;
        }
    }
    // 0xe8249b8  cmp ecx,0xFFF
    // 0xe8249be  ja 0xE82568F                                  ; -> loc_e82568f
    if (s.rcx > 0xFFF) {
        goto loc_e82568f;
    }
    // 0xe8249c4  mov r8d,edi
    // 0xe8249c7  shr r8d,6
    // 0xe8249cb  mov r11,[rbx+0x90]
    // 0xe8249d2  mov r9,[r11+r8*8+0x224A8]
    // 0xe8249da  mov r10d,1
    // 0xe8249e0  mov ecx,edi
    // 0xe8249e2  shl r10,cl
    // 0xe8249e5  bt r9,rdi
    // 0xe8249e9  jae 0xE8255F2                                 ; -> loc_e8255f2
    {
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        uint32_t r8d = static_cast<uint32_t>(s.rdi_first_elem);
        r8d >>= 6;
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(r8d) * 8 + kCtx2_Bitmap);
        uint32_t r10d = 1;
        s.rdi = s.rdi_first_elem;
        r10d <<= static_cast<uint32_t>(s.rdi_first_elem);
        s.r10d_val = r10d;
        if ((s.r9 & static_cast<uint64_t>(r10d)) != 0) {
            goto loc_e8255f2;
        }
    }
    // 0xe8249ef  mov ecx,[r11+rdi*8+0x226AC]
    // 0xe8249f7  cmp ecx,8
    // 0xe8249fa  jne 0xE82562C                                 ; -> loc_e82562c
    {
        s.edi_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.rdi_first_elem) * 8 + kCtx2_State);
        if (s.edi_val != 8) {
            goto loc_e82562c;
        }
    }
    // 0xe824a00  mov rcx,[r11+0x22498]
    // 0xe824a07  mov rax,[rcx+rax]
    // 0xe824a0b  mov qword ptr [rbx+0xC0],2
    // 0xe824a16  mov [rbx+0xC8],rax
    // 0xe824a1d  mov rax,[rdx]
    // 0xe824a20  mov rax,[rax+0xD0]
    // 0xe824a27  mov rcx,rdx
    // 0xe824a2a  mov edx,1
    // 0xe824a2f  lea r8,[rbx+0xC0]
    // 0xe824a36  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x22498);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + s.rax);
        *reinterpret_cast<uint64_t*>(frame + kLocal_C0) = 2;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rax;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xD0);   // target in RAX (CFG dispatch)
        s.rcx = reinterpret_cast<void*>(s.rdx);
        s.rdx = reinterpret_cast<void*>(1);
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe824a36  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // 0xe824a3c  nop
    // 0xe824a3d  jmp 0xE82568F                                 ; -> loc_e82568f
    goto loc_e82568f;

loc_e824a42:
    // =====================================================================
    // 0xe824a42  imul rdi,0x78
    // 0xe824a46  add rdi,[rbx+0x5D8]
    // 0xe824a4d  jmp short 0xE824A59                           ; -> loc_e824a59
    {
        s.rdi = s.rdi_first_elem * 0x78ull +
            *reinterpret_cast<uint64_t*>(frame + kLocal_BasePtr1);
    }
    goto loc_e824a59;

loc_e824a4f:
    // 0xe824a4f  shl edi,7
    // 0xe824a52  add rdi,[rbx+0x588]
    {
        s.rdi = (static_cast<uint64_t>(static_cast<uint32_t>(s.rdi_first_elem)) << 7) +
            *reinterpret_cast<uint64_t*>(frame + kLocal_BasePtr2);
    }

loc_e824a59:
    // =====================================================================
    // 0xe824a59  cmp byte ptr [rsi+0x11],0
    // 0xe824a5d  mov rdx,[rbx+0x90]
    // 0xe824a64  je 0xE82516B                                  ; -> loc_e82516b
    // 0xe824a6a  mov rcx,rsi
    // 0xe824a6d  mov r8d,8
    // 0xe824a73  call 0xE82DCC0                                ; -> sub_e82dcc0
    // 0xe824a78  nop
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + kCtx2_StateFlags) == 0) {
            goto loc_e82516b;
        }
        s.rcx = reinterpret_cast<void*>(s.rsi_vb_ib_table);
        s.r8 = 8;
        // 0xe824a73  call 0xE82DCC0
        sub_e82dcc0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                    reinterpret_cast<void*>(s.r8));
    }
    // 0xe824a79  mov r14,[rbx+0x2C0]
    // 0xe824a80  mov r9d,[rdi+0x34]
    // 0xe824a84  cmp byte ptr [rsi+0x13],1
    // 0xe824a88  jne 0xE8251C8                                 ; -> loc_e8251c8
    {
        s.r14 = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
        s.r9d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x34);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x13) != 1) {
            goto loc_e8251c8;
        }
    }
    // 0xe824a8e  mov r11d,[rdi+0x30]
    // 0xe824a92  mov r10d,[rdi+0x44]
    // 0xe824a96  movzx eax,byte ptr [rdi+0x65]
    // 0xe824a9a  and al,0x10
    // 0xe824a9c  mov r8d,[rsi+4]
    // 0xe824aa0  cmp al,1
    // 0xe824aa2  mov cl,2
    // 0xe824aa4  sbb cl,0
    // 0xe824aa7  mov eax,[rdi+0x60]
    // 0xe824aaa  sub eax,r8d
    // 0xe824aad  shr r8d,cl
    // 0xe824ab0  shr eax,cl
    // 0xe824ab2  jmp 0xE8251F0                                 ; -> loc_e8251f0
    {
        s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x30);
        s.r10d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x44);
        uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x65);
        s.al_val = al & 0x10;
        s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 4);
        // cmp al,1; mov cl,2; sbb cl,0  => cl = (al & 0x10) != 0 ? 2 : 1
        uint8_t cl = (s.al_val != 0) ? 2u : 1u;
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x60);
        s.eax_val -= static_cast<uint32_t>(s.r8d_val);
        s.r8d_val >>= cl;
        s.eax_val >>= cl;
    }
loc_e8251f0:
    // =====================================================================
    // 0xe8251f0  mov ecx,r8d
    // 0xe8251f3  mov [rbx+0xC0],r11d
    // 0xe8251fa  mov [rbx+0xC4],r9d
    // 0xe825201  mov [rbx+0xC8],rcx
    // 0xe825208  mov [rbx+0xD0],eax
    // 0xe82520e  mov [rbx+0xD4],r10d
    // 0xe825215  movups xmm0,[rdi+0x48]
    // 0xe825219  lea rax,[rbx+0xD4]
    // 0xe825220  movups [rax+4],xmm0
    // 0xe825224  mov rax,[0x12BB4910]
    // 0xe82522b  mov rcx,[rax+0x400]
    // 0xe825232  mov rax,[rbx+0xB8]
    // 0xe825239  mov r8,[rax+8]
    // 0xe82523d  mov rdx,[rdi]
    // 0xe825240  mov rax,[rcx]
    // 0xe825243  mov rax,[rax+0x98]
    // 0xe82524a  mov r10,[0xF99FFA0]
    // 0xe825251  mov [rsp+0x20],r8
    // 0xe825256  xor r8d,r8d
    // 0xe825259  lea r9,[rbx+0xC0]
    // 0xe825260  call r10
    // 0xe825263  nop
    // 0xe825264  jmp 0xE825541                                 ; -> loc_e825541
    {
        s.rcx = static_cast<uint64_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = static_cast<uint32_t>(s.r11d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C4) = static_cast<uint32_t>(s.r9d_val);
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rcx;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = static_cast<uint32_t>(s.eax_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.r10d_val);
        // movups xmm0,[rdi+0x48] -> store 16 bytes at [rbx+0xD8]
        {
            uint64_t xmm0_lo = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x48);
            uint64_t xmm0_hi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x50);
            *reinterpret_cast<uint64_t*>(frame + kLocal_D8) = xmm0_lo;
            *reinterpret_cast<uint64_t*>(frame + kLocal_DC) = xmm0_hi;
        }
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.rdx = reinterpret_cast<void*>(s.rdi);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x98);   // target in RAX (CFG dispatch)
        s.r10 = reinterpret_cast<void*>(s.rax);
        s.r9 = reinterpret_cast<void*>(frame + kLocal_C0);
        s.r8d_val = 0;
        // 0xe825260  call r10  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.r10)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r8d_val)));
    }
    goto loc_e825541;

loc_e825269:
    // 0xe825269  mov rcx,[rbx+0x1C0]
    // 0xe825270  mov dword ptr [rbx+rcx*4+0x3B0],0
    // 0xe82527b  mov r10d,[rbx+0xF0]
    // 0xe825282  inc eax
    // 0xe825284  jmp 0xE82306E                                 ; -> sub_e82306e
    {
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_Index);
        *reinterpret_cast<uint32_t*>(frame + kLocal_SlotArray +
            static_cast<uint64_t>(s.rcx) * 4) = 0;
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = static_cast<uint64_t>(s.eax_val) + 1u;
    }
    cont_0xe82306e(&s);
    return;

loc_e825289:
    // =====================================================================
    // 0xe825289  imul rax,rdi,0x78
    // 0xe82528d  mov rsi,[rbx+0x2C0]
    // 0xe825294  lea r8,[r9+rax]
    // 0xe825298  add r8,0x57A180
    // 0xe82529f  mov rax,[0x12BB4910]
    // 0xe8252a6  mov rcx,[rax+0x400]
    // 0xe8252ad  mov rax,[rbx+0xB8]
    // 0xe8252b4  mov r9,[rax+8]
    // 0xe8252b8  mov rax,[rcx]
    // 0xe8252bb  mov rax,[rax+0x90]
    // 0xe8252c2  xor edx,edx
    // 0xe8252c4  call qword ptr [0xF99FFA0]
    // 0xe8252ca  nop
    // 0xe8252cb  mov r8,[rbx+0xB8]
    // 0xe8252d2  mov eax,[r8+0x18]
    // 0xe8252d6  add [r8+8],rax
    // 0xe8252da  mov r10d,[rbx+0xF0]
    // 0xe8252e1  mov ecx,r10d
    // 0xe8252e4  mov rax,[r8+0x10]
    // 0xe8252e8  mov [rsi+rcx*8],rax
    // 0xe8252ec  mov r9,[rbx+0xB0]
    // 0xe8252f3  mov ecx,[r8+0x18]
    // 0xe8252f7  add rcx,rax
    // 0xe8252fa  mov [r8+0x10],rcx
    // 0xe8252fe  inc r10d
    // 0xe825301  mov rax,[rbx+0x1C0]
    // 0xe825308  mov dword ptr [rbx+rax*4+0x3B0],0
    // 0xe825313  mov rdx,[rbx+0x110]
    // 0xe82531a  jmp 0xE823066                                 ; -> sub_e823066
    {
        s.rax = s.rdi_first_elem * 0x78ull;
        s.rsi = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
        s.r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r9) + s.rax + 0x57A180);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x90);   // target in RAX (CFG dispatch)
        s.rdx = reinterpret_cast<void*>(0);
        // 0xe8252c4  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            nullptr, nullptr, nullptr);
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_8) + s.eax_val;
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.ecx_val = static_cast<uint64_t>(s.r10d_val);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rsi) +
            static_cast<uint64_t>(s.ecx_val) * 8) = s.rax;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx);
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Ptr) =
            static_cast<uint64_t>(s.ecx_val) + s.rax;
        s.r10d_val = static_cast<uint32_t>(s.r10d_val) + 1u;
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_Index);
        *reinterpret_cast<uint32_t*>(frame + kLocal_SlotArray +
            static_cast<uint64_t>(s.rax) * 4) = 0;
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_BindSlotIdx);
    }
    cont_0xe823066(&s);
    return;

loc_e82531f:
    // =====================================================================
    // 0xe82531f  add r8,[rbx+0x1F8]
    // 0xe825326  mov r14,r8
    // 0xe825329  cmp byte ptr [rsi+0x11],0
    // 0xe82532d  jne 0xE8250A5                                 ; -> loc_e8250a5
    {
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing) +
            *reinterpret_cast<uint64_t*>(frame + kLocal_TextureTable);
        s.r14 = s.r8;
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + kCtx2_StateFlags) != 0) {
            goto loc_e8250a5;
        }
    }
    // 0xe825333  movzx ecx,byte ptr [r14+0xB0]
    // 0xe82533b  call 0xEBD1560                                ; -> sub_ebd1560
    // 0xe825340  nop
    // 0xe825341  test al,al
    // 0xe825343  mov r9d,0xAC3
    // 0xe825349  mov eax,0x60
    // 0xe82534e  cmovne r9d,eax
    // 0xe825352  movzx r8d,word ptr [rsi+0xA]
    // 0xe825357  mov rax,[rbx+0x90]
    // 0xe82535e  mov rdx,[rax+0x30]
    // 0xe825362  mov rcx,[rbx+0x238]
    // 0xe825369  call 0xE82D960                                ; -> sub_e82d960
    // 0xe82536e  nop
    {
        s.ecx_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14) + 0xB0);
        // 0xe82533b  call 0xEBD1560
        sub_ebd1560(reinterpret_cast<void*>(s.r14));
        s.r9d_val = 0xAC3;
        s.eax_val = 0x60;
        if (s.al_val != 0) {
            s.r9d_val = 0x60;
        }
        s.r8d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 0xA);
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + kCtx_CmdList);
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x238);
        // 0xe825369  call 0xE82D960
        sub_e82d960(reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.rcx),
                    reinterpret_cast<void*>(s.r8));
    }
    // 0xe82536f  movzx r12d,byte ptr [rsi+0x12]
    // 0xe825374  lea r10,[r14+0x40]
    // 0xe825378  mov r15,[rbx+0x2C0]
    // 0xe82537f  mov rax,[0x12BB4910]
    // 0xe825386  mov rdi,[rax+0x400]
    // 0xe82538d  test r12d,r12d
    // 0xe825390  je 0xE825578                                  ; -> loc_e825578
    // 0xe825396  mov r8d,0x28
    // 0xe82539c  lea rcx,[rbx+0xC0]
    // 0xe8253a3  mov rdx,r10
    // 0xe8253a6  call 0xEBCE390                                ; -> sub_ebce390
    // 0xe8253ab  nop
    // 0xe8253ac  mov eax,[r14+0x44]
    // 0xe8253b0  mov [rbx+0xD0],r12d
    // 0xe8253b7  mov dword ptr [rbx+0xD4],1
    // 0xe8253c1  cmp eax,8
    // 0xe8253c4  je short 0xE8253CF                            ; -> loc_e8253cf
    // 0xe8253c6  cmp eax,9
    // 0xe8253c9  jne 0xE825566                                 ; -> loc_e825566
    {
        s.r12d_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x12);
        s.r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) + 0x40);
        s.r15 = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rdi = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        if (s.r12d_val != 0) {
            s.r8d_val = 0x28;
            s.rcx = reinterpret_cast<void*>(frame + kLocal_C0);
            s.rdx = s.r10;
            // 0xe8253a6  call 0xEBCE390
            sub_ebce390(s.rcx, s.rdx, static_cast<size_t>(s.r8d_val));
            s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x44);
            *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = static_cast<uint32_t>(s.r12d_val);
            *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = 1;
            if (s.eax_val == 8) {
                goto loc_e8253cf;
            }
            if (s.eax_val != 9) {
                goto loc_e825566;
            }
        }
    }
    goto loc_e825578;

loc_e8253cf:
    // 0xe8253cf  mov dword ptr [rbx+0xD8],0
    // 0xe8253d9  jmp 0xE825571                                 ; -> loc_e825571
    {
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = 0;
    }
    goto loc_e825571;

loc_e8253de:
    // =====================================================================
    // 0xe8253de  cmp ecx,0xFFF
    // 0xe8253e4  ja 0xE8257DE                                  ; -> loc_e8257de
    // 0xe8253ea  mov r8d,edi
    // 0xe8253ed  shr r8d,6
    // 0xe8253f1  mov r11,[rbx+0x90]
    // 0xe8253f8  mov r9,[r11+r8*8+0x224A8]
    // 0xe825400  mov r10d,1
    // 0xe825406  mov ecx,edi
    // 0xe825408  shl r10,cl
    // 0xe82540b  bt r9,rdi
    // 0xe82540f  jae 0xE8257A6                                 ; -> loc_e8257a6
    {
        if (s.ecx_val > 0xFFF) {
            goto loc_e8257de;
        }
        s.r8d_val = static_cast<uint32_t>(s.edi_val);
        s.r8d_val >>= 6;
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.r8d_val) * 8 + kCtx2_Bitmap);
        s.r10d_val = 1;
        s.ecx_val = static_cast<uint64_t>(s.edi_val);
        s.r10d_val <<= static_cast<uint32_t>(s.edi_val);
        if ((s.r9 & static_cast<uint64_t>(s.r10d_val)) != 0) {
            goto loc_e8257a6;
        }
    }
    // 0xe825415  mov ecx,[r11+rdi*8+0x226AC]
    // 0xe82541d  cmp ecx,0xAC3
    // 0xe825423  je 0xE8257DE                                  ; -> loc_e8257de
    {
        s.edi_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.edi_val) * 8 + kCtx2_State);
        if (s.edi_val == 0xAC3) {
            goto loc_e8257de;
        }
    }
    // 0xe825429  mov r8,[rbx+0x90]
    // 0xe825430  mov dword ptr [r8+rdi*8+0x226AC],0xAC3
    // 0xe82543c  mov r8,[r8+0x22498]
    // 0xe825443  mov rax,[r8+rax]
    // 0xe825447  mov qword ptr [rbx+0xC0],0
    // 0xe825452  mov [rbx+0xC8],rax
    // 0xe825459  mov dword ptr [rbx+0xD0],0xFFFFFFFF
    // 0xe825463  mov [rbx+0xD4],ecx
    // 0xe825469  mov dword ptr [rbx+0xD8],0xAC3
    // 0xe825473  mov rax,[rdx]
    // 0xe825476  mov rax,[rax+0xD0]
    // 0xe82547d  mov rcx,rdx
    // 0xe825480  mov edx,1
    // 0xe825485  lea r8,[rbx+0xC0]
    // 0xe82548c  call qword ptr [0xF99FFA0]
    // 0xe825492  nop
    // 0xe825493  jmp 0xE8257DE                                 ; -> loc_e8257de
    {
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r8) +
            static_cast<uint64_t>(s.edi_val) * 8 + kCtx2_State) = 0xAC3u;
        s.r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + 0x22498);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + s.rax);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = 0;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rax;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = 0xFFFFFFFFu;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.edi_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = 0xAC3u;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xD0);   // target in RAX (CFG dispatch)
        s.rcx = reinterpret_cast<void*>(s.rdx);
        s.rdx = reinterpret_cast<void*>(1);
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe82548c  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    goto loc_e8257de;

loc_e825498:
    // 0xe825498  mov r10d,[rbx+0xF0]
    // 0xe82549f  inc eax
    // 0xe8254a1  jmp 0xE82306E                                 ; -> sub_e82306e
    {
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = static_cast<uint64_t>(s.eax_val) + 1u;
    }
    cont_0xe82306e(&s);
    return;

loc_e8254a6:
    // 0xe8254a6  movzx r11d,word ptr [rsi+8]
    // 0xe8254ab  test r11d,r11d
    // 0xe8254ae  jne short 0xE8254B4                           ; -> loc_e8254b4
    // 0xe8254b0  mov r11d,[rdi+0x70]
    {
        s.r11d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 8);
        if (s.r11d_val == 0) {
            s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x70);
        }
    }
    goto loc_e8254b4;

loc_e8254b4:
    // 0xe8254b4  mov ecx,[rsi+4]
    // 0xe8254b7  xor r15d,r15d
    // 0xe8254ba  mov eax,ecx
    // 0xe8254bc  xor edx,edx
    // 0xe8254be  div r11d
    // 0xe8254c1  mov r9d,eax
    // 0xe8254c4  sub r8d,ecx
    // 0xe8254c7  mov eax,r8d
    // 0xe8254ca  xor edx,edx
    // 0xe8254cc  div r11d
    // 0xe8254cf  mov r8d,eax
    {
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        s.r15d_val = 0;
        s.eax_val = s.ecx_val;
        s.edx_val = 0;
        // div r11d (unsigned 32-bit div)
        s.r9d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r11d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r11d_val));
        s.r8d_val = static_cast<uint32_t>(s.eax_val) - static_cast<uint32_t>(s.ecx_val);
        s.eax_val = s.r8d_val;
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r11d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r11d_val));
    }
    // 0xe8254d2  mov eax,r9d
    // 0xe8254d5  mov [rbx+0xC0],r15d
    // 0xe8254dc  mov ecx,[rdi+0x14]
    // 0xe8254df  lea rdx,[rbx+0xD4]
    // 0xe8254e6  mov [rdx-8],ecx
    // 0xe8254e9  mov rcx,[rdi+0xC]
    // 0xe8254ed  mov [rdx-0x10],rcx
    // 0xe8254f1  mov [rbx+0xD0],rax
    // 0xe8254f8  mov [rbx+0xD8],r8d
    // 0xe8254ff  mov [rbx+0xDC],r11d
    // 0xe825506  mov [rbx+0xE0],r10
    {
        s.eax_val = s.r9d_val;
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = static_cast<uint32_t>(s.r15d_val);
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x14);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4 - 8) = static_cast<uint32_t>(s.ecx_val);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + 0x0C);
        *reinterpret_cast<uint64_t*>(frame + kLocal_D4 - 0x10) = s.rcx;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = static_cast<uint32_t>(s.eax_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = static_cast<uint32_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_DC) = static_cast<uint32_t>(s.r11d_val);
        *reinterpret_cast<uint64_t*>(frame + kLocal_E0) = reinterpret_cast<uintptr_t>(s.r10);
    }
    // 0xe82550d  mov rax,[0x12BB4910]
    // 0xe825514  mov rcx,[rax+0x400]
    // 0xe82551b  mov rax,[rbx+0xB8]
    // 0xe825522  mov r9,[rax+8]
    // 0xe825526  mov rdx,[rdi]
    // 0xe825529  mov rax,[rcx]
    // 0xe82552c  mov rax,[rax+0x90]
    // 0xe825533  lea r8,[rbx+0xC0]
    // 0xe82553a  call qword ptr [0xF99FFA0]
    // 0xe825540  nop
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 8);
        s.rdx = reinterpret_cast<void*>(s.rdi);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x90);   // target in RAX (CFG dispatch)
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe82553a  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // 0xe825541  mov rdx,[rbx+0xB8]
    // 0xe825548  mov eax,[rdx+0x18]
    // 0xe82554b  add [rdx+8],rax
    // 0xe82554f  mov r10d,[rbx+0xF0]
    // 0xe825556  mov eax,r10d
    // 0xe825559  mov rcx,[rdx+0x10]
    // 0xe82555d  mov [r14+rax*8],rcx
    // 0xe825561  jmp 0xE825786                                 ; -> loc_e825786
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) + s.eax_val;
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = static_cast<uint64_t>(s.r10d_val);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.r14) +
            static_cast<uint64_t>(s.eax_val) * 8) = s.rcx;
    }
    goto loc_e825786;

loc_e825566:
    // 0xe825566  mov qword ptr [rbx+0xD8],0
    // 0xe825571  lea r10,[rbx+0xC0]
    {
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = 0;
    }

loc_e825571:
    // 0xe825571  lea r10,[rbx+0xC0]
    {
        s.r10 = reinterpret_cast<void*>(frame + kLocal_C0);
    }

loc_e825578:
    // 0xe825578  mov rax,[rbx+0xB8]
    // 0xe82557f  mov r9,[rax+8]
    // 0xe825583  mov rdx,[r14]
    // 0xe825586  mov rax,[rdi]
    // 0xe825589  mov rax,[rax+0x90]
    // 0xe825590  mov rcx,rdi
    // 0xe825593  mov r8,r10
    // 0xe825596  call qword ptr [0xF99FFA0]
    // 0xe82559c  nop
    {
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing) + 8;
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax));
        s.rdx = reinterpret_cast<void*>(s.r14);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x90);   // target in RAX (CFG dispatch)
        s.rcx = reinterpret_cast<void*>(s.rdi);
        s.r8 = s.r10;
        // 0xe825596  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // 0xe82559d  mov rdx,[rbx+0xB8]
    // 0xe8255a4  mov eax,[rdx+0x18]
    // 0xe8255a7  add [rdx+8],rax
    // 0xe8255ab  mov eax,[rbx+0xF0]
    // 0xe8255b1  mov rcx,[rdx+0x10]
    // 0xe8255b5  mov [r15+rax*8],rcx
    // 0xe8255b9  mov eax,[rdx+0x18]
    // 0xe8255bc  add rax,rcx
    // 0xe8255bf  mov [rdx+0x10],rax
    // 0xe8255c3  mov eax,[rsi]
    // 0xe8255c5  test eax,0x20000000
    // 0xe8255ca  je short 0xE8255D3                            ; -> loc_e8255d3
    // 0xe8255cc  mov eax,[r14+0x98]
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) + s.eax_val;
        s.eax_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.r15) +
            static_cast<uint64_t>(s.eax_val) * 8) = s.rcx;
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        s.eax_val += static_cast<uint32_t>(s.rcx);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr) =
            static_cast<uint64_t>(s.eax_val);
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table));
        if ((s.eax_val & 0x20000000u) != 0) {
            s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x98);
        }
    }

loc_e8255d3:
    // 0xe8255d3  and eax,0x1F0F07FF
    // 0xe8255d8  mov rcx,[rbx+0x1C0]
    // 0xe8255df  mov [rbx+rcx*4+0x3B0],eax
    // 0xe8255e6  mov r10d,[rbx+0xF0]
    // 0xe8255ed  jmp 0xE825790                                 ; -> loc_e825790
    {
        s.eax_val &= 0x1F0F07FFu;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_Index);
        *reinterpret_cast<uint32_t*>(frame + kLocal_SlotArray +
            static_cast<uint64_t>(s.rcx) * 4) = static_cast<uint32_t>(s.eax_val);
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
    }
    goto loc_e825790;

loc_e8255f2:
    // 0xe8255f2  or r9,r10
    // 0xe8255f5  mov [r11+r8*8+0x224A8],r9
    // 0xe8255fd  movzx eax,word ptr [r11+0x224A0]
    // 0xe825605  mov [r11+rax*2+0x2A6A8],di
    // 0xe82560e  inc eax
    // 0xe825610  mov [r11+0x224A0],ax
    // 0xe825618  mov rax,0x800000008
    // 0xe825622  mov [r11+rdi*8+0x226A8],rax
    // 0xe82562a  jmp short 0xE82568F                           ; -> loc_e82568f
    {
        s.r9 |= s.r10d_val;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.r8d_val) * 8 + kCtx2_Bitmap) = s.r9;
        s.eax_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.eax_val) * 2 + 0x2A6A8) = static_cast<uint16_t>(s.edi_val);
        s.eax_val = static_cast<uint64_t>(static_cast<uint16_t>(s.eax_val)) + 1u;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0) =
            static_cast<uint16_t>(s.eax_val);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.edi_val) * 8 + 0x226A8) = 0x800000008ull;
    }
    goto loc_e82568f;

loc_e82562c:
    // 0xe82562c  mov dword ptr [r11+rdi*8+0x226AC],8
    // 0xe825638  mov r8,[r11+0x22498]
    // 0xe82563f  mov rax,[r8+rax]
    // 0xe825643  mov qword ptr [rbx+0xC0],0
    // 0xe82564e  mov [rbx+0xC8],rax
    // 0xe825655  mov dword ptr [rbx+0xD0],0xFFFFFFFF
    // 0xe82565f  mov [rbx+0xD4],ecx
    // 0xe825665  mov dword ptr [rbx+0xD8],8
    // 0xe82566f  mov rax,[rdx]
    // 0xe825672  mov rax,[rax+0xD0]
    // 0xe825679  mov rcx,rdx
    // 0xe82567c  mov edx,1
    // 0xe825681  lea r8,[rbx+0xC0]
    // 0xe825688  call qword ptr [0xF99FFA0]
    // 0xe82568e  nop
    {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.edi_val) * 8 + kCtx2_State) = 8;
        s.r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x22498);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + s.rax);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = 0;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rax;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = 0xFFFFFFFFu;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.ecx_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = 8;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xD0);   // target in RAX (CFG dispatch)
        s.rcx = reinterpret_cast<void*>(s.rdx);
        s.rdx = reinterpret_cast<void*>(1);
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe825688  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }

loc_e82568f:
    // 0xe82568f  mov rdi,[rbx+0x2C0]
    // 0xe825696  mov r9d,[r14+0x34]
    // 0xe82569a  cmp byte ptr [rsi+0x13],1
    // 0xe82569e  jne short 0xE8256C8                           ; -> loc_e8256c8
    // 0xe8256a0  mov r11d,[r14+0x30]
    // 0xe8256a4  mov r10d,[r14+0x44]
    // 0xe8256a8  movzx eax,byte ptr [r14+0x65]
    // 0xe8256ad  and al,0x10
    // 0xe8256af  mov r8d,[rsi+4]
    // 0xe8256b3  cmp al,1
    // 0xe8256b5  mov cl,2
    // 0xe8256b7  sbb cl,0
    // 0xe8256ba  mov eax,[r14+0x60]
    // 0xe8256be  sub eax,r8d
    // 0xe8256c1  shr r8d,cl
    // 0xe8256c4  shr eax,cl
    // 0xe8256c6  jmp short 0xE8256F1                           ; -> loc_e8256f1
    {
        s.rdi = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
        s.r9d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x34);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x13) == 1) {
            s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x30);
            s.r10d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x44);
            uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x65);
            s.al_val = al & 0x10;
            s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
            uint8_t cl = (s.al_val != 0) ? 2u : 1u;
            s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x60);
            s.eax_val -= static_cast<uint32_t>(s.r8d_val);
            s.r8d_val >>= cl;
            s.eax_val >>= cl;
        }
    }
    goto loc_e8256f1;

loc_e8256c8:
    // 0xe8256c8  movzx r10d,word ptr [rsi+8]
    // 0xe8256cd  test r10d,r10d
    // 0xe8256d0  jne short 0xE8256D6                           ; -> loc_e8256d6
    // 0xe8256d2  mov r10d,[r14+0x70]
    {
        s.r10d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 8);
        if (s.r10d_val == 0) {
            s.r10d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x70);
        }
    }
    goto loc_e8256d6;

loc_e8256d6:
    // 0xe8256d6  mov ecx,[rsi+4]
    // 0xe8256d9  xor r11d,r11d
    // 0xe8256dc  mov eax,ecx
    // 0xe8256de  xor edx,edx
    // 0xe8256e0  div r10d
    // 0xe8256e3  mov r8d,eax
    // 0xe8256e6  mov eax,[r14+0x60]
    // 0xe8256ea  sub eax,ecx
    // 0xe8256ec  xor edx,edx
    // 0xe8256ee  div r10d
    {
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        s.r11d_val = 0;
        s.eax_val = s.ecx_val;
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r10d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r10d_val));
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x60);
        s.eax_val -= static_cast<uint32_t>(s.ecx_val);
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r10d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r10d_val));
    }
    goto loc_e8256f1;

loc_e8256f1:
    // 0xe8256f1  mov ecx,r8d
    // 0xe8256f4  mov [rbx+0xC0],r11d
    // 0xe8256fb  mov [rbx+0xC4],r9d
    // 0xe825702  mov [rbx+0xC8],rcx
    // 0xe825709  mov [rbx+0xD0],eax
    // 0xe82570f  mov [rbx+0xD4],r10d
    // 0xe825716  movups xmm0,[r14+0x48]
    // 0xe82571b  lea rax,[rbx+0xD4]
    // 0xe825722  movups [rax+4],xmm0
    // 0xe825726  mov rax,[0x12BB4910]
    // 0xe82572d  mov rcx,[rax+0x400]
    // 0xe825734  mov rax,[rbx+0xB8]
    // 0xe82573b  mov r8,[rax+8]
    // 0xe82573f  mov rdx,[r14]
    // 0xe825742  mov rax,[rcx]
    // 0xe825745  mov rax,[rax+0x98]
    // 0xe82574c  mov r10,[0xF99FFA0]
    // 0xe825753  mov [rsp+0x20],r8
    // 0xe825758  xor r8d,r8d
    // 0xe82575b  lea r9,[rbx+0xC0]
    // 0xe825762  call r10
    // 0xe825765  nop
    {
        s.rcx = static_cast<uint64_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = static_cast<uint32_t>(s.r11d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_C4) = static_cast<uint32_t>(s.r9d_val);
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rcx;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = static_cast<uint32_t>(s.eax_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.r10d_val);
        // movups xmm0,[r14+0x48] -> store 16 bytes at [rbx+0xD8]
        {
            uint64_t xmm0_lo = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x48);
            uint64_t xmm0_hi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x50);
            *reinterpret_cast<uint64_t*>(frame + kLocal_D8) = xmm0_lo;
            *reinterpret_cast<uint64_t*>(frame + kLocal_DC) = xmm0_hi;
        }
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.rdx = reinterpret_cast<void*>(s.r14);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x98);   // target in RAX (CFG dispatch)
        s.r10 = reinterpret_cast<void*>(s.rax);
        s.r9 = reinterpret_cast<void*>(frame + kLocal_C0);
        s.r8d_val = 0;
        // 0xe825762  call r10  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.r10)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9),
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r8d_val)));
    }
    // 0xe825766  mov rdx,[rbx+0xB8]
    // 0xe82576d  mov eax,[rdx+0x18]
    // 0xe825770  add [rdx+8],rax
    // 0xe825774  mov r10d,[rbx+0xF0]
    // 0xe82577b  mov eax,r10d
    // 0xe82577e  mov rcx,[rdx+0x10]
    // 0xe825782  mov [rdi+rax*8],rcx
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) + s.eax_val;
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = static_cast<uint64_t>(s.r10d_val);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.rdi) +
            static_cast<uint64_t>(s.eax_val) * 8) = s.rcx;
    }

loc_e825766:
    // 0xe825766  mov rdx,[rbx+0xB8]
    // 0xe82576d  mov eax,[rdx+0x18]
    // 0xe825770  add [rdx+8],rax
    // 0xe825774  mov r10d,[rbx+0xF0]
    // 0xe82577b  mov eax,r10d
    // 0xe82577e  mov rcx,[rdx+0x10]
    // 0xe825782  mov [rdi+rax*8],rcx
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) + s.eax_val;
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = static_cast<uint64_t>(s.r10d_val);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.rdi) +
            static_cast<uint64_t>(s.eax_val) * 8) = s.rcx;
    }

loc_e825786:
    // 0xe825786  mov eax,[rdx+0x18]
    // 0xe825789  add rax,rcx
    // 0xe82578c  mov [rdx+0x10],rax
    {
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        s.rax = static_cast<uint64_t>(s.eax_val) + reinterpret_cast<uint64_t>(s.rcx);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr) = s.rax;
    }
    goto loc_e825790;

loc_e825790:
    // 0xe825790  inc r10d
    // 0xe825793  mov r9,[rbx+0xB0]
    // 0xe82579a  mov rdx,[rbx+0x110]
    // 0xe8257a1  jmp 0xE823066                                 ; -> sub_e823066
    {
        s.r10d_val = static_cast<uint32_t>(s.r10d_val) + 1u;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx);
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_BindSlotIdx);
    }
    cont_0xe823066(&s);
    return;

loc_e8257a6:
    // 0xe8257a6  or r9,r10
    // 0xe8257a9  mov [r11+r8*8+0x224A8],r9
    // 0xe8257b1  movzx eax,word ptr [r11+0x224A0]
    // 0xe8257b9  mov [r11+rax*2+0x2A6A8],di
    // 0xe8257c2  inc eax
    // 0xe8257c4  mov [r11+0x224A0],ax
    // 0xe8257cc  mov rax,0xAC300000AC3
    // 0xe8257d6  mov [r11+rdi*8+0x226A8],rax
    {
        s.r9 |= s.r10d_val;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.r8d_val) * 8 + kCtx2_Bitmap) = s.r9;
        s.eax_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.eax_val) * 2 + 0x2A6A8) = static_cast<uint16_t>(s.edi_val);
        s.eax_val = static_cast<uint64_t>(static_cast<uint16_t>(s.eax_val)) + 1u;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x224A0) =
            static_cast<uint16_t>(s.eax_val);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.edi_val) * 8 + 0x226A8) = 0xAC300000AC3ull;
    }

loc_e8257de:
    // 0xe8257de  mov rdi,[rbx+0x2C0]
    // 0xe8257e5  mov r10,[r14+0x28]
    // 0xe8257e9  cmp byte ptr [rsi+0x13],1
    // 0xe8257ed  mov r8d,[r14+0x60]
    // 0xe8257f1  jne short 0xE825818                           ; -> loc_e825818
    // 0xe8257f3  mov r15d,[r14+8]
    // 0xe8257f7  mov r11d,[r14+0x24]
    // 0xe8257fb  movzx eax,byte ptr [r14+0x65]
    // 0xe825800  and al,0x10
    // 0xe825802  mov r9d,[rsi+4]
    // 0xe825806  cmp al,1
    // 0xe825808  mov cl,2
    // 0xe82580a  sbb cl,0
    // 0xe82580d  sub r8d,r9d
    // 0xe825810  shr r9d,cl
    // 0xe825813  shr r8d,cl
    // 0xe825816  jmp short 0xE825844                           ; -> loc_e825844
    {
        s.rdi = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
        s.r10 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x28);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 0x13) == 1) {
            s.r15d_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 8);
            s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x24);
            uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x65);
            s.al_val = al & 0x10;
            s.r9d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
            s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x60);
            s.r8d_val -= static_cast<uint32_t>(s.r9d_val);
            uint8_t cl = (s.al_val != 0) ? 2u : 1u;
            s.r9d_val >>= cl;
            s.r8d_val >>= cl;
        }
    }
    goto loc_e825844;

loc_e825818:
    // 0xe825818  movzx r11d,word ptr [rsi+8]
    // 0xe82581d  test r11d,r11d
    // 0xe825820  jne short 0xE825826                           ; -> loc_e825826
    // 0xe825822  mov r11d,[r14+0x70]
    {
        s.r11d_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table)) + 8);
        if (s.r11d_val == 0) {
            s.r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x70);
        }
    }
    goto loc_e825826;

loc_e825826:
    // 0xe825826  mov ecx,[rsi+4]
    // 0xe825829  xor r15d,r15d
    // 0xe82582c  mov eax,ecx
    // 0xe82582e  xor edx,edx
    // 0xe825830  div r11d
    // 0xe825833  mov r9d,eax
    // 0xe825836  sub r8d,ecx
    // 0xe825839  mov eax,r8d
    // 0xe82583c  xor edx,edx
    // 0xe82583e  div r11d
    // 0xe825841  mov r8d,eax
    {
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(s.rsi_vb_ib_table) + 4);
        s.r15d_val = 0;
        s.eax_val = s.ecx_val;
        s.edx_val = 0;
        s.r9d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r11d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r11d_val));
        s.r8d_val = static_cast<uint32_t>(s.eax_val) - static_cast<uint32_t>(s.ecx_val);
        s.eax_val = s.r8d_val;
        s.edx_val = 0;
        s.r8d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) / static_cast<uint32_t>(s.r11d_val));
        s.edx_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) % static_cast<uint32_t>(s.r11d_val));
    }

loc_e825844:
    // 0xe825844  mov eax,r9d
    // 0xe825847  mov [rbx+0xC0],r15d
    // 0xe82584e  mov ecx,[r14+0x14]
    // 0xe825852  lea rdx,[rbx+0xD4]
    // 0xe825859  mov [rdx-8],ecx
    // 0xe82585c  mov rcx,[r14+0xC]
    // 0xe825860  mov [rdx-0x10],rcx
    // 0xe825864  mov [rbx+0xD0],rax
    // 0xe82586b  mov [rbx+0xD8],r8d
    // 0xe825872  mov [rbx+0xDC],r11d
    // 0xe825879  mov [rbx+0xE0],r10
    {
        s.eax_val = s.r9d_val;
        *reinterpret_cast<uint32_t*>(frame + kLocal_C0) = static_cast<uint32_t>(s.r15d_val);
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x14);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4 - 8) = static_cast<uint32_t>(s.ecx_val);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r14)) + 0x0C);
        *reinterpret_cast<uint64_t*>(frame + kLocal_D4 - 0x10) = s.rcx;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = static_cast<uint32_t>(s.eax_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = static_cast<uint32_t>(s.r8d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_DC) = static_cast<uint32_t>(s.r11d_val);
        *reinterpret_cast<uint64_t*>(frame + kLocal_E0) = reinterpret_cast<uintptr_t>(s.r10);
    }
    // 0xe825880  mov rax,[0x12BB4910]
    // 0xe825887  mov rcx,[rax+0x400]
    // 0xe82588e  mov rax,[rbx+0xB8]
    // 0xe825895  mov r9,[rax+8]
    // 0xe825899  mov rdx,[r14]
    // 0xe82589c  mov rax,[rcx]
    // 0xe82589f  mov rax,[rax+0x90]
    // 0xe8258a6  lea r8,[rbx+0xC0]
    // 0xe8258ad  call qword ptr [0xF99FFA0]
    // 0xe8258b3  nop
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(frame + kLocal_UploadRing) + 8);
        s.rdx = reinterpret_cast<void*>(s.r14);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x90);   // target in RAX (CFG dispatch)
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe8258ad  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // 0xe8258b4  mov rdx,[rbx+0xB8]
    // 0xe8258bb  mov eax,[rdx+0x18]
    // 0xe8258be  add [rdx+8],rax
    // 0xe8258c2  mov r10d,[rbx+0xF0]
    // 0xe8258c9  mov eax,r10d
    // 0xe8258cc  mov rcx,[rdx+0x10]
    // 0xe8258d0  mov [rdi+rax*8],rcx
    // 0xe8258d4  mov eax,[rdx+0x18]
    // 0xe8258d7  add rax,rcx
    // 0xe8258da  mov [rdx+0x10],rax
    // 0xe8258de  mov rax,[rbx+0x1C0]
    // 0xe8258e5  mov dword ptr [rbx+rax*4+0x3B0],0
    // 0xe8258f0  jmp 0xE825790                                 ; -> loc_e825790
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_8) + s.eax_val;
        s.r10d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_LoopCnt);
        s.eax_val = static_cast<uint64_t>(s.r10d_val);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.rdi) +
            static_cast<uint64_t>(s.eax_val) * 8) = s.rcx;
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Size);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr);
        s.eax_val += static_cast<uint32_t>(s.rcx);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + kUploadRing_Ptr) =
            static_cast<uint64_t>(s.eax_val);
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_Index);
        *reinterpret_cast<uint32_t*>(frame + kLocal_SlotArray +
            static_cast<uint64_t>(s.rax) * 4) = 0;
    }
    goto loc_e825790;

loc_e8258f5:
    // 0xe8258f5  mov rcx,[rbx+0xA0]
    // 0xe8258fc  lea rdx,[rbx+0x3B0]
    // 0xe825903  mov r8d,0x41
    // 0xe825909  mov r9,[rbx+0x388]
    // 0xe825910  call 0xE820500                                ; -> sub_e820500
    // 0xe825915  nop
    // 0xe825916  mov esi,eax
    // 0xe825918  cmp ax,[rbx+0x10C]
    // 0xe82591f  je short 0xE825962                            ; -> loc_e825962
    {
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0xA0);
        s.rdx = reinterpret_cast<void*>(frame + kLocal_SlotArray);
        s.r8 = 0x41;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + 0x388);
        // 0xe825910  call 0xE820500
        sub_e820500(reinterpret_cast<void*>(s.rcx));
        s.esi_val = static_cast<uint64_t>(static_cast<uint32_t>(s.rax));
        if (static_cast<uint16_t>(s.esi_val) ==
            *reinterpret_cast<uint16_t*>(frame + 0x10C)) {
            goto loc_e825962;
        }
    }
    // 0xe825921  mov rax,[rbx+0x90]
    // 0xe825928  mov rcx,[rax+0x30]
    // 0xe82592c  movzx eax,si
    // 0xe82592f  mov rdx,[rbx+0xA0]
    // 0xe825936  movzx r8d,word ptr [rdx+0x24]
    // 0xe82593b  imul r8d,eax
    // 0xe82593f  imul r8d,[rdx+0x20]
    // 0xe825944  add r8,[rdx+0x18]
    // 0xe825948  mov rax,[rcx]
    // 0xe82594b  mov rax,[rax+0xF8]
    // 0xe825952  xor edx,edx
    // 0xe825954  call qword ptr [0xF99FFA0]
    // 0xe82595a  nop
    // 0xe82595b  mov [rbx+0x10C],si
    {
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + kCtx_CmdList);
        s.eax_val = static_cast<uint64_t>(static_cast<uint16_t>(s.esi_val));
        s.rdx = *reinterpret_cast<uint64_t*>(frame + 0xA0);
        s.r8 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdx)) + 0x24));
        s.r8 = s.r8 * static_cast<uint32_t>(s.eax_val);
        s.r8 = s.r8 * *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdx)) + 0x20);
        s.r8 += *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdx)) + 0x18);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xF8);
        s.rdx = reinterpret_cast<void*>(0);
        // 0xe825954  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
        *reinterpret_cast<uint16_t*>(frame + 0x10C) = static_cast<uint16_t>(s.esi_val);
    }

loc_e825962:
    // 0xe825962  mov rax,[rbx+0x90]
    // 0xe825969  mov rcx,[rax+0x30]
    // 0xe82596d  mov rdi,[rbx+0x2C0]
    // 0xe825974  mov r8,[rdi]
    // 0xe825977  mov rax,[rcx]
    // 0xe82597a  mov rax,[rax+0xF8]
    // 0xe825981  mov edx,1
    // 0xe825986  call qword ptr [0xF99FFA0]
    // 0xe82598c  nop
    {
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + kCtx_CmdList);
        s.rdi = *reinterpret_cast<uint64_t*>(frame + kLocal_Buf);
        s.r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi));
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xF8);   // target in RAX (CFG dispatch)
        s.rdx = reinterpret_cast<void*>(1);
        // 0xe825986  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // 0xe82598d  mov rax,[rbx+0x90]
    // 0xe825994  mov rcx,[rax+0x30]
    // 0xe825998  mov r8,[rdi]
    // 0xe82599b  mov rax,[rcx]
    // 0xe82599e  mov rax,[rax+0xF8]
    // 0xe8259a5  mov edx,4
    // 0xe8259aa  call qword ptr [0xF99FFA0]
    // 0xe8259b0  nop
    {
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx2);
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + kCtx_CmdList);
        s.r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi));
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xF8);   // target in RAX (CFG dispatch)
        s.rdx = reinterpret_cast<void*>(4);
        // 0xe8259aa  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    // 0xe8259b1  mov rax,[rdi]
    // 0xe8259b4  mov [rbx+0xC0],rax
    // 0xe8259bb  mov [rbx+0xC8],si
    // 0xe8259c2  lea rcx,[rbx+0x670]
    // 0xe8259c9  mov rdx,[rbx+0x178]
    // 0xe8259d0  lea r8,[rbx+0xC0]
    // 0xe8259d7  call 0xE82DE90                                ; -> sub_e82de90
    // 0xe8259dc  nop
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi));
        *reinterpret_cast<uint64_t*>(frame + kLocal_C0) = s.rax;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.esi_val;
        s.rcx = reinterpret_cast<void*>(frame + 0x670);
        s.rdx = *reinterpret_cast<uint64_t*>(frame + 0x178);
        s.r8 = reinterpret_cast<void*>(frame + kLocal_C0);
        // 0xe8259d7  call 0xE82DE90
        sub_e82de90(reinterpret_cast<void*>(s.rcx));
    }
    // 0xe8259dd  mov rdx,[rbx+0x2D0]
    // 0xe8259e4  sub rdx,rdi
    // 0xe8259e7  cmp rdx,0x1000
    // 0xe8259ee  jb short 0xE825A0C                            ; -> loc_e825a0c
    // 0xe8259f0  mov rax,[rdi-8]
    // 0xe8259f4  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe8259f8  sub rdi,rax
    // 0xe8259fb  cmp rdi,0x20
    // 0xe8259ff  jae 0xE82D4C4                                 ; -> sub_e82d4c4
    // 0xe825a05  add rdx,0x27
    // 0xe825a09  mov rdi,rax
    {
        s.rdx = *reinterpret_cast<uint64_t*>(frame + 0x2D0);
        s.rdx -= reinterpret_cast<uint64_t>(s.rdi);
        if (s.rdx >= 0x1000) {
            s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) - 8);
            s.rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.rdi) - 8);
            s.rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.rdi) - s.rax);
            if (reinterpret_cast<uintptr_t>(s.rdi) >= 0x20) {
                // 0xe8259ff  jae 0xE82D4C4 -> sub_e82d4c4 (out of range, lift)
            }
            s.rdx += 0x27;
            s.rdi = reinterpret_cast<void*>(s.rax);
        }
    }

loc_e825a0c:
    // 0xe825a0c  mov rcx,rdi
    // 0xe825a0f  call 0xE935700                                ; -> sub_e935700
    // 0xe825a14  jmp 0xE827C85                                 ; -> sub_e827c85
    {
        s.rcx = reinterpret_cast<void*>(s.rdi);
        // 0xe825a0f  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(s.rcx));
        // 0xe825a14  jmp 0xE827C85 -> out of range (chunk c05+)
    }

loc_e825a19:
    // 0xe825a19  movdqa [rbx+0x220],xmm9
    // 0xe825a22  mov qword ptr [rbx+0x230],0
    // 0xe825a2d  mov edx,0x41
    // 0xe825a32  lea rcx,[rbx+0x220]
    // 0xe825a39  call 0xE835B50                                ; -> sub_e835b50
    // 0xe825a3e  nop
    // 0xe825a3f  add [rbx+0x200],rdi
    // 0xe825a46  mov r8d,0x104
    // 0xe825a4c  lea rcx,[rbx+0x3B0]
    // 0xe825a53  xor edx,edx
    // 0xe825a55  call 0xEEC6ED0                                ; -> sub_eec6ed0
    // 0xe825a5a  xor eax,eax
    // 0xe825a5c  xor r10d,r10d
    // 0xe825a5f  mov r9,[rbx+0xB0]
    // 0xe825a66  jmp short 0xE825AB3                           ; -> loc_e825ab3
    {
        // movdqa [rbx+0x220],xmm9 -> store 16 bytes
        // xmm9 not tracked in state; skip (no state var)
        *reinterpret_cast<uint64_t*>(frame + 0x230) = 0;
        s.rdx = 0x41;
        s.rcx = reinterpret_cast<void*>(frame + 0x220);
        // 0xe825a39  call 0xE835B50
        s.rax = sub_e835b50(reinterpret_cast<void*>(s.rcx), s.rdx);
        *reinterpret_cast<uint64_t*>(frame + 0x200) += reinterpret_cast<uint64_t>(s.rdi);
        s.r8d_val = 0x104;
        s.rcx = reinterpret_cast<void*>(frame + kLocal_SlotArray);
        s.rdx = reinterpret_cast<void*>(0);
        // 0xe825a55  call 0xEEC6ED0
        sub_eec6ed0(s.rcx, 0, 0x104);
        s.eax_val = 0;
        s.r10d_val = 0;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + kLocal_Ctx);
    }
    goto loc_e825ab3;

loc_e825a70:
    // 0xe825a70  mov rax,[rbx+0x220]
    // 0xe825a77  mov r8,[rbx+0xB8]
    // 0xe825a7e  mov ecx,[r8+0x18]
    // 0xe825a82  add [r8+8],rcx
    // 0xe825a86  mov ecx,r10d
    // 0xe825a89  inc r10d
    // 0xe825a8c  mov rdx,[r8+0x10]
    // 0xe825a90  mov [rax+rcx*8],rdx
    // 0xe825a94  mov eax,[r8+0x18]
    // 0xe825a98  add rax,rdx
    // 0xe825a9b  mov [r8+0x10],rax
    // 0xe825a9f  mov dword ptr [rbx+r11*4+0x3B0],0
    {
        s.rax = *reinterpret_cast<uint64_t*>(frame + 0x220);
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_UploadRing);
        s.ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_8) + s.ecx_val;
        s.ecx_val = static_cast<uint32_t>(s.r10d_val);
        s.r10d_val = static_cast<uint32_t>(s.r10d_val) + 1u;
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(s.rax) +
            static_cast<uint64_t>(s.ecx_val) * 8) = s.rdx;
        s.eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Size);
        s.rax = static_cast<uint64_t>(s.eax_val) + reinterpret_cast<uint64_t>(s.rdx);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Ptr) = s.rax;
        *reinterpret_cast<uint32_t*>(frame + kLocal_SlotArray +
            static_cast<uint64_t>(s.r11) * 4) = 0;
    }

loc_e825aab:
    // 0xe825aab  mov eax,[rbx+0x1D0]
    // 0xe825ab1  inc eax
    {
        s.eax_val = *reinterpret_cast<uint32_t*>(frame + 0x1D0);
        s.eax_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val) + 1u);
    }

loc_e825ab3:
    // 0xe825ab3  mov r8d,[0x12AE0D80]
    // 0xe825aba  cmp eax,r8d
    // 0xe825abd  jae 0xE827A11                                 ; -> sub_e827a11
    // 0xe825ac3  mov [rbx+0x1D0],eax
    // 0xe825ac9  mov r11d,eax
    // 0xe825acc  lea rax,[r11+r11*4]
    // 0xe825ad0  mov rcx,[rbx+0x200]
    // 0xe825ad7  movzx edi,word ptr [rcx+rax*4+0xA]
    // 0xe825adc  cmp rdi,0xFFFF
    // 0xe825ae3  je short 0xE825A70                            ; -> loc_e825a70
    // 0xe825ae5  mov [rbx+0x130],r11
    // 0xe825aec  mov [rbx+0x110],r10d
    // 0xe825af3  lea rsi,[rcx+rax*4]
    // 0xe825af7  movzx eax,byte ptr [rsi+0x13]
    // 0xe825afb  cmp rax,9
    // 0xe825aff  ja 0xE8270E2                                  ; -> loc_e8270e2
    {
        s.r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12AE0D80);
        if (static_cast<uint32_t>(s.eax_val) >= static_cast<uint32_t>(s.r8d_val)) {
            // 0xe825abd  jae 0xE827A11 -> out of range
        }
        *reinterpret_cast<uint32_t*>(frame + 0x1D0) = static_cast<uint32_t>(s.eax_val);
        s.r11d_val = static_cast<uint64_t>(static_cast<uint32_t>(s.eax_val));
        s.rax = static_cast<uint64_t>(s.r11d_val) + static_cast<uint64_t>(s.r11d_val) * 4;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x200);
        s.edi_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rcx)) +
            static_cast<uint64_t>(s.rax) * 4 + 0xA);
        if (s.edi_val == 0xFFFF) {
            goto loc_e825a70;
        }
        *reinterpret_cast<uint64_t*>(frame + 0x130) = reinterpret_cast<uintptr_t>(s.r11d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIdx) = static_cast<uint32_t>(s.r10d_val);
        s.rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.rcx) + s.rax * 4);
        s.eax_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rsi) + 0x13);
        if (s.eax_val > 9) {
            // 0xe825aff  ja 0xE8270E2 -> out of range
        }
    }
    // 0xe825b05  lea rcx,[0xF4EE7D0]
    // 0xe825b0c  movsxd rax,[rcx+rax*4]
    // 0xe825b10  add rax,rcx
    // 0xe825b13  jmp rax                                       ; jump table dispatch -> chunk c05
    {
        // Range ends at 0xe825b0c (jump table dispatch to chunk c05)
        // No continuation within this chunk
    }

    // =====================================================================
    // Continuation entries for out-of-range jump targets
    // (defined by sibling chunks c03/c05)
    cont_0xe823066(&s);
    cont_0xe82306e(&s);
}

} // namespace d3d12
} // namespace native

// LIFT_FN registry
LIFT_FN(sub_e821120_c04, "desc_build_vertex_index", 0xe821120,
        chunk_e821120_c04_step, nullptr);

#if 0
// Verbatim call instruction quotes for chunk 0xe82497a..0xe825b0c
0xe824a36  call qword ptr [0xF99FFA0]
0xe824a73  call 0xE82DCC0
0xe824c35  call qword ptr [0xF99FFA0]
0xe824cf0  call qword ptr [0xF99FFA0]
0xe824d93  call qword ptr [0xF99FFA0]
0xe824e72  call r10
0xe824f81  call qword ptr [0xF99FFA0]
0xe8250c2  call 0xE82D960
0xe8250fb  call 0xEBCE390
0xe825162  call r10
0xe825174  call 0xE82DCC0
0xe825260  call r10
0xe8252c4  call qword ptr [0xF99FFA0]
0xe82533b  call 0xEBD1560
0xe825369  call 0xE82D960
0xe8253a6  call 0xEBCE390
0xe82548c  call qword ptr [0xF99FFA0]
0xe82553a  call qword ptr [0xF99FFA0]
0xe825596  call qword ptr [0xF99FFA0]
0xe825688  call qword ptr [0xF99FFA0]
0xe825762  call r10
0xe8258ad  call qword ptr [0xF99FFA0]
0xe825910  call 0xE820500
0xe825954  call qword ptr [0xF99FFA0]
0xe825986  call qword ptr [0xF99FFA0]
0xe8259aa  call qword ptr [0xF99FFA0]
0xe8259d7  call 0xE82DE90
0xe825a0f  call 0xE935700
0xe825a39  call 0xE835B50
0xe825a55  call 0xEEC6ED0
#endif
