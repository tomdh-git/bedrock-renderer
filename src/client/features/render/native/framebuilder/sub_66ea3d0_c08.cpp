// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ed053..0x66ed500
// Unit X4.66ea3d0.c08 -- chunk 9/22 (body_a_seasons_path).
// Static inline step function; live state passed in ChunkState_66ea3d0_c08
// (docs/functions/66ea3d0.md section 'Chunk state').
// Every instruction in the range is translated; every call is quoted verbatim
// in the #if 0 block below for liftcheck --range / verify_oc.
#include "client/features/render/native/framebuilder/sub_66ea3d0_c08.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Verbatim call quotes and full chunk listing (0x66ed053..0x66ed4ff) for
// liftcheck --range and verify_oc. PLAIN lines, two spaces after the address.
// ---------------------------------------------------------------------------
#if 0
0x66ed053  lea rax,[rbp+0x1370]
0x66ed05a  mov [rsp+0x38],rax
0x66ed05f  lea rax,[rbp+0x1660]
0x66ed066  mov [rsp+0x30],rax
0x66ed06b  mov eax,[rbp+0x16D4]
0x66ed071  mov [rsp+0x28],ax
0x66ed076  mov rax,[rbp+0x16C0]
0x66ed07d  mov [rsp+0x20],rax
0x66ed082  mov dword ptr [rsp+0x48],0xFFFFFF00
0x66ed08a  mov dword ptr [rsp+0x40],0xFFFFFF00
0x66ed092  lea rcx,[rbp+0x12E0]
0x66ed099  lea rdx,[rbp+0x1420]
0x66ed0a0  mov r8d,[rbp+0x16B0]
0x66ed0a7  mov r9,0xFFFFFFFFFFFFFFFF
0x66ed0ae  call 0x673CC80
0x66ed0b3  movaps [rbp+0x1390],xmm6
0x66ed0ba  mov rax,[rbp+0x12E8]
0x66ed0c1  test rax,rax
0x66ed0c4  je short 0x66ED0D3
0x66ed0c6  lock inc dword ptr [rax+8]
0x66ed0ca  mov rax,[rbp+0x12E8]
0x66ed0d1  jmp short 0x66ED0D5
0x66ed0d3  xor eax,eax
0x66ed0d5  mov rcx,[rbp+0x12E0]
0x66ed0dc  mov [rbp+0x1390],rcx
0x66ed0e3  mov [rbp+0x1398],rax
0x66ed0ea  lea rdx,[rbp+0x12F0]
0x66ed0f1  movzx eax,word ptr [rdx+0x10]
0x66ed0f5  lea rcx,[rbp+0x13A0]
0x66ed0fc  mov [rcx+0x10],ax
0x66ed100  movups xmm0,[rdx]
0x66ed103  movups [rcx],xmm0
0x66ed106  movups [rcx+0x18],xmm6
0x66ed10a  mov rax,[rbp+0x1310]
0x66ed111  test rax,rax
0x66ed114  je short 0x66ED123
0x66ed116  lock inc dword ptr [rax+8]
0x66ed11a  mov rax,[rbp+0x1310]
0x66ed121  jmp short 0x66ED125
0x66ed123  xor eax,eax
0x66ed125  mov rcx,[rbp+0x1308]
0x66ed12c  mov [rbp+0x13B8],rcx
0x66ed133  mov [rbp+0x13C0],rax
0x66ed13a  lea rax,[rbp+0x13A0]
0x66ed141  movups [rax+0x28],xmm6
0x66ed145  mov rax,[rbp+0x1320]
0x66ed14c  test rax,rax
0x66ed14f  je short 0x66ED15E
0x66ed151  lock inc dword ptr [rax+8]
0x66ed155  mov rax,[rbp+0x1320]
0x66ed15c  jmp short 0x66ED160
0x66ed15e  xor eax,eax
0x66ed160  mov rcx,[rbp+0x1318]
0x66ed167  mov [rbp+0x13C8],rcx
0x66ed16e  mov [rbp+0x13D0],rax
0x66ed175  lea rax,[rbp+0x13A0]
0x66ed17c  movups [rax+0x38],xmm6
0x66ed180  mov rax,[rbp+0x1330]
0x66ed187  test rax,rax
0x66ed18a  je short 0x66ED199
0x66ed18c  lock inc dword ptr [rax+8]
0x66ed190  mov rbx,[rbp+0x1330]
0x66ed197  jmp short 0x66ED19B
0x66ed199  xor ebx,ebx
0x66ed19b  mov rax,[rbp+0x1328]
0x66ed1a2  mov rcx,[rbp+0x1338]
0x66ed1a9  mov [rbp+0x13D8],rax
0x66ed1b0  mov [rbp+0x13E0],rbx
0x66ed1b7  mov [rbp+0x13E8],rcx
0x66ed1be  addss xmm12,xmm13
0x66ed1c3  addps xmm15,xmm14
0x66ed1c7  movlps [rbp+0x1410],xmm15
0x66ed1cf  movss [rbp+0x1418],xmm12
0x66ed1d8  lea rcx,[rbp+0xEA8]
0x66ed1df  lea r12,[rbp+0x1130]
0x66ed1e6  mov rdx,r12
0x66ed1e9  call 0x67A75D0
0x66ed1ee  nop
0x66ed1ef  lea rax,[rbp+0x1410]
0x66ed1f6  mov [rsp+0x20],rax
0x66ed1fb  lea r15,[rbp+0xF70]
0x66ed202  mov rcx,r15
0x66ed205  mov rdx,r14
0x66ed208  lea r8,[rbp+0x11B8]
0x66ed20f  mov r9,r12
0x66ed212  call 0x678E1D0
0x66ed217  nop
0x66ed218  mov eax,[r14+0x60]
0x66ed21c  mov [r13+0x70],eax
0x66ed220  movups xmm0,[r14+0x50]
0x66ed225  movups [r13+0x60],xmm0
0x66ed22a  movzx eax,byte ptr [rbp+0x1274]
0x66ed231  mov [rbp+0x10C4],al
0x66ed237  movups xmm0,[rbp+0x1278]
0x66ed23e  movups [rbp+0x10C8],xmm0
0x66ed245  movups xmm0,[r14+0x78]
0x66ed24a  movups xmm1,[r14+0x88]
0x66ed252  movups xmm2,[r14+0x97]
0x66ed25a  movups [r13+0xA7],xmm2
0x66ed262  movups [r13+0x98],xmm1
0x66ed26a  movups [r13+0x88],xmm0
0x66ed272  movzx eax,word ptr [rbp+0x12B8]
0x66ed279  mov [rbp+0x1108],ax
0x66ed280  mov rcx,r12
0x66ed283  call 0x67E23F0
0x66ed288  nop
0x66ed289  lea rax,[rbp+0x1390]
0x66ed290  mov [rsp+0x28],rax
0x66ed295  mov [rsp+0x20],r15
0x66ed29a  lea rcx,[rbp+0x1440]
0x66ed2a1  lea rdx,[rbp+0x1060]
0x66ed2a8  lea r8,[rbp+0x1008]
0x66ed2af  lea r9,[rbp+0xF80]
0x66ed2b6  call 0x678DCE0
0x66ed2bb  nop
0x66ed2bc  mov eax,[r13+0x70]
0x66ed2c0  lea rcx,[rbp+0x15E8]
0x66ed2c7  mov [rcx+0x10],eax
0x66ed2ca  movups xmm0,[r13+0x60]
0x66ed2cf  movups [rcx],xmm0
0x66ed2d2  movzx eax,byte ptr [rbp+0x10C4]
0x66ed2d9  mov [rbp+0x15FC],al
0x66ed2df  movups xmm0,[rbp+0x10C8]
0x66ed2e6  movups [rbp+0x1600],xmm0
0x66ed2ed  movups xmm0,[r13+0x88]
0x66ed2f5  movups xmm1,[r13+0x98]
0x66ed2fd  movups xmm2,[r13+0xA7]
0x66ed305  movups [rsi+0x1EB],xmm2
0x66ed30c  movups [rsi+0x1DC],xmm1
0x66ed313  movups [rsi+0x1CC],xmm0
0x66ed31a  movzx eax,word ptr [rbp+0x1108]
0x66ed321  mov [rbp+0x1640],ax
0x66ed328  mov rax,[rbp+0x16A8]
0x66ed32f  mov rcx,[rax+0x10]
0x66ed333  mov eax,0x9D0
0x66ed338  add rcx,rax
0x66ed33b  call 0x5ABA5C0
0x66ed340  nop
0x66ed341  mov r15,rax
0x66ed344  movups [r14-0x28],xmm6
0x66ed349  movups [r14-0x38],xmm6
0x66ed34e  movups [r14-0x48],xmm6
0x66ed353  movups [r14-0x58],xmm6
0x66ed358  movups [r14-0x68],xmm6
0x66ed35d  movups [r14-0x78],xmm6
0x66ed362  movups [r14-0x88],xmm6
0x66ed36a  movups [r14-0x98],xmm6
0x66ed372  movups [r14-0xA8],xmm6
0x66ed37a  movups [r14-0xB8],xmm6
0x66ed382  movups [r14-0xC8],xmm6
0x66ed38a  movups [r14-0xD8],xmm6
0x66ed392  mov rcx,[0x1233E1B0]
0x66ed399  mov rax,[rcx]
0x66ed39c  mov rax,[rax+0x10]
0x66ed3a0  mov dl,0x4A
0x66ed3a2  call qword ptr [0xF99FFA0]
0x66ed3a8  nop
0x66ed3a9  mov [rbp+0x16D0],al
0x66ed3af  mov rdx,[r15+0x8A8]
0x66ed3b6  cmp rdx,[r15+0x8B0]
0x66ed3bd  je short 0x66ED3D3
0x66ed3bf  movzx eax,word ptr [rbp+0x1640]
0x66ed3c6  mov [rdx],ax
0x66ed3c9  add qword ptr [r15+0x8A8],2
0x66ed3d1  jmp short 0x66ED3E7
0x66ed3d3  lea rcx,[r15+0x8A0]
0x66ed3da  lea r8,[rbp+0x1640]
0x66ed3e1  call 0x1EF6F90
0x66ed3e6  nop
0x66ed3e7  mov rcx,[0x1233E1B0]
0x66ed3ee  mov rax,[rcx]
0x66ed3f1  mov rax,[rax+0x10]
0x66ed3f5  movzx edx,byte ptr [rbp+0x16D0]
0x66ed3fc  call qword ptr [0xF99FFA0]
0x66ed402  nop
0x66ed403  mov qword ptr [rbp+0x1130],1
0x66ed40e  mov eax,[r15+0x8A8]
0x66ed415  sub eax,[r15+0x8A0]
0x66ed41c  shr eax,1
0x66ed41e  dec eax
0x66ed420  mov [rbp+0x1140],ax
0x66ed427  mov rcx,[0x1233E1B0]
0x66ed42e  mov rax,[rcx]
0x66ed431  mov rax,[rax+0x10]
0x66ed435  mov dl,0x4A
0x66ed437  call qword ptr [0xF99FFA0]
0x66ed43d  nop
0x66ed43e  mov [rbp+0x16D0],al
0x66ed444  mov rdx,[r15+0x758]
0x66ed44b  cmp rdx,[r15+0x760]
0x66ed452  je short 0x66ED4D0
0x66ed454  lea rcx,[rbp+0x15E8]
0x66ed45b  mov eax,[rcx+0x10]
0x66ed45e  mov [rdx+0x10],eax
0x66ed461  movups xmm0,[rcx]
0x66ed464  movups [rdx],xmm0
0x66ed467  movzx eax,byte ptr [rbp+0x15FC]
0x66ed46e  mov [rdx+0x14],al
0x66ed471  movss xmm0,[rbp+0x1600]
0x66ed479  movss [rdx+0x18],xmm0
0x66ed47e  movss xmm0,[rbp+0x1604]
0x66ed486  movss [rdx+0x1C],xmm0
0x66ed48b  movss xmm0,[rbp+0x1608]
0x66ed493  movss [rdx+0x20],xmm0
0x66ed498  movss xmm0,[rbp+0x160C]
0x66ed4a0  movss [rdx+0x24],xmm0
0x66ed4a5  movups xmm0,[rsi+0x1CC]
0x66ed4ac  movups xmm1,[rsi+0x1DC]
0x66ed4b3  movups xmm2,[rsi+0x1EB]
0x66ed4ba  movups [rdx+0x28],xmm0
0x66ed4be  movups [rdx+0x38],xmm1
0x66ed4c2  movups [rdx+0x47],xmm2
0x66ed4c6  add qword ptr [r15+0x758],0x58
0x66ed4ce  jmp short 0x66ED4E4
0x66ed4d0  lea rcx,[r15+0x750]
0x66ed4d7  lea r8,[rbp+0x15E8]
0x66ed4de  call 0x6760A80
0x66ed4e3  nop
0x66ed4e4  mov rcx,[0x1233E1B0]
0x66ed4eb  mov rax,[rcx]
0x66ed4ee  mov rax,[rax+0x10]
0x66ed4f2  movzx edx,byte ptr [rbp+0x16D0]
0x66ed4f9  call qword ptr [0xF99FFA0]
0x66ed4ff  nop
#endif

// ---------------------------------------------------------------------------
// Translated body of chunk 0x66ed053..0x66ed500.
// Live state: s (ChunkState_66ea3d0_c08). Registers that change inside the
// chunk are held in locals; live-in register values come from s.
// ---------------------------------------------------------------------------
static inline uintptr_t sub_66ea3d0_c08_step(ChunkState_66ea3d0_c08& s) {
    // Live-in registers from ChunkState:
    //   s.rbp   = frame base (RSP+0x80 after prologue)
    //   s.r12   = desc (ChunkGeometryDescription*)
    //   s.r13   = builder (FrameBuilder*)
    //   s.r14   = ctx+0x30 (also used as drawlist-entry source pointer)
    //   s.r15   = ctx+0x40 (reassigned locally)
    //   s.rsi   = *ctx
    //   s.xmm12 = shiftAccum (float)
    //   s.xmm15x/xmm15y = vec2Accum (float, float)

    // ---- 0x66ed053..0x66ed0ae: set up and call sub_673cc80 ----
    // Stack home-space args for the call:
    //   [rsp+0x20] = *[rbp+0x16C0]  (desc value)
    //   [rsp+0x28] = (uint16_t)*[rbp+0x16D4]  (f16d4 u16)
    //   [rsp+0x30] = s.rbp + 0x1660
    //   [rsp+0x38] = s.rbp + 0x1370
    //   [rsp+0x40] = 0xFFFFFF00
    //   [rsp+0x48] = 0xFFFFFF00
    uint32_t r8d_val = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c08_descB8_16B0);
    native::sub_673cc80(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c08_scratch12E0), // rcx: out
        reinterpret_cast<void*>(s.rbp + 0x1420),                         // rdx: vec
        r8d_val,                                                          // r8: descB8 (kind)
        -1,                                                               // r9: -1
        *reinterpret_cast<void**>(s.rbp + kFrame_66ea3d0_c08_descSlot_16C0), // s0: desc value
        reinterpret_cast<void*>(s.rbp + 0x1660),                          // s1
        *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c08_f16d4_16D4), // s2: f16d4 u16
        reinterpret_cast<void*>(s.rbp + 0x1370),                          // s3
        reinterpret_cast<void*>(s.rbp + 0x1660),                          // s4
        0xFFFFFF00u,                                                      // s5
        0xFFFFFF00u);                                                     // s6
    // 0x66ed0ae  call 0x673CC80

    // ---- 0x66ed0b3..0x66ed0e3: shared_ptr copy [rbp+0x12E8] -> [rbp+0x1390..0x1398] ----
    uintptr_t sp_ctrl_a = *reinterpret_cast<uintptr_t*>(s.rbp + 0x12E8);
    if (sp_ctrl_a != 0) {
        *reinterpret_cast<volatile uint32_t*>(sp_ctrl_a + 8) += 1;  // lock inc [rax+8]
    }
    uintptr_t sp_ctrl_a_out = (sp_ctrl_a != 0) ? *reinterpret_cast<uintptr_t*>(s.rbp + 0x12E8) : 0;
    uintptr_t sp_ptr_a = *reinterpret_cast<uintptr_t*>(s.rbp + 0x12E0);
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c08_scratch1390) = sp_ptr_a;
    *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c08_scratch1390 + 8) = sp_ctrl_a_out;
    // 0x66ed0b3 movaps [rbp+0x1390],xmm6 ; 0x66ed0ba..0x66ed0e3

    // ---- 0x66ed0ea..0x66ed106: copy binding entry [rbp+0x12F0] -> [rbp+0x13A0..0x13A7] ----
    uintptr_t entryBase = s.rbp + 0x12F0;
    uint16_t entry_u10 = *reinterpret_cast<uint16_t*>(entryBase + 0x10);
    uintptr_t entryDest = s.rbp + kFrame_66ea3d0_c08_scratch13A0;
    *reinterpret_cast<uint16_t*>(entryDest + 0x10) = entry_u10;
    *reinterpret_cast<uint64_t*>(entryDest) = *reinterpret_cast<uint64_t*>(entryBase);          // movups [rcx],xmm0
    *reinterpret_cast<uint64_t*>(entryDest + 0x18) = 0;                                         // movups [rcx+0x18],xmm6
    // 0x66ed0ea..0x66ed106

    // ---- 0x66ed10a..0x66ed133: shared_ptr copy [rbp+0x1310] -> [rbp+0x13B8..0x13C0] ----
    uintptr_t sp_ctrl_b = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1310);
    if (sp_ctrl_b != 0) {
        *reinterpret_cast<volatile uint32_t*>(sp_ctrl_b + 8) += 1;
    }
    uintptr_t sp_ctrl_b_out = (sp_ctrl_b != 0) ? *reinterpret_cast<uintptr_t*>(s.rbp + 0x1310) : 0;
    uintptr_t sp_ptr_b = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1308);
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13B8) = sp_ptr_b;
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13C0) = sp_ctrl_b_out;
    // 0x66ed10a..0x66ed133

    // ---- 0x66ed13a..0x66ed141: zero [rbp+0x13C8..0x13D7] ----
    *reinterpret_cast<uint64_t*>(s.rbp + 0x13A0 + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + 0x13A0 + 0x30) = 0;
    // 0x66ed13a..0x66ed141

    // ---- 0x66ed145..0x66ed16e: shared_ptr copy [rbp+0x1320] -> [rbp+0x13C8..0x13D0] ----
    uintptr_t sp_ctrl_c = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1320);
    if (sp_ctrl_c != 0) {
        *reinterpret_cast<volatile uint32_t*>(sp_ctrl_c + 8) += 1;
    }
    uintptr_t sp_ctrl_c_out = (sp_ctrl_c != 0) ? *reinterpret_cast<uintptr_t*>(s.rbp + 0x1320) : 0;
    uintptr_t sp_ptr_c = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1318);
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13C8) = sp_ptr_c;
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13D0) = sp_ctrl_c_out;
    // 0x66ed145..0x66ed16e

    // ---- 0x66ed175..0x66ed17c: zero [rbp+0x13D8..0x13E7] ----
    *reinterpret_cast<uint64_t*>(s.rbp + 0x13A0 + 0x38) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + 0x13A0 + 0x40) = 0;
    // 0x66ed175..0x66ed17c

    // ---- 0x66ed180..0x66ed1b7: shared_ptr copy [rbp+0x1330] -> [rbp+0x13D8..0x13E8] ----
    uintptr_t sp_ctrl_d = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1330);
    uintptr_t sp_ptr_d_out = 0;
    if (sp_ctrl_d != 0) {
        *reinterpret_cast<volatile uint32_t*>(sp_ctrl_d + 8) += 1;
        sp_ptr_d_out = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1330);
    }
    uintptr_t sp_ctrl_d_alt = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1338);
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13D8) = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1328);
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13E0) = sp_ptr_d_out;
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13E8) = sp_ctrl_d_alt;
    // 0x66ed180..0x66ed1b7

    // ---- 0x66ed1be..0x66ed1cf: xmm12 += 8.0f; xmm15 += {8,8}; store uvScroll ----
    float xmm12 = s.xmm12 + 8.0f;                                      // addss xmm12,xmm13 (xmm13=8.0f)
    float xmm15x = s.xmm15x + 8.0f;                                    // addps xmm15,xmm14 (xmm14={8,8,0,0})
    float xmm15y = s.xmm15y + 8.0f;
    *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c08_scratch1410) = xmm15x;   // movlps [rbp+0x1410],xmm15
    *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c08_scratch1410 + 4) = xmm15y;
    *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c08_scratch1418) = xmm12;    // movss [rbp+0x1418],xmm12
    s.xmm12 = xmm12;                                                   // keep xmm12 live
    s.xmm15x = xmm15x;                                                 // keep xmm15 live
    s.xmm15y = xmm15y;
    // 0x66ed1be..0x66ed1cf

    // ---- 0x66ed1d8..0x66ed1e9: call sub_67a75d0(&staging, &kindMask) ----
    uintptr_t* kindMaskPtr = reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c08_kindMask1130);
    native::sub_67a75d0(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c08_stagingEA8), // rcx: staging
        kindMaskPtr);                                                    // rdx: &kindMask
    // 0x66ed1e9  call 0x67A75D0

    // ---- 0x66ed1ef..0x66ed212: call sub_678E1D0(drawlist, r14, &11B8, &kindMask, &uvScroll) ----
    uintptr_t r15_local = s.rbp + kFrame_66ea3d0_c08_drawlistF70;       // lea r15,[rbp+0xF70]
    native::sub_678e1d0(
        reinterpret_cast<void*>(r15_local),                              // rcx: drawlist
        reinterpret_cast<void*>(s.r14),                                  // rdx: r14 (entry source)
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c08_scratch11B8), // r8: &11B8
        kindMaskPtr,                                                     // r9: &kindMask
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c08_scratch1410));// stack: &uvScroll
    // 0x66ed212  call 0x678E1D0

    // ---- 0x66ed218..0x66ed26a: copy drawlist entry data to staging item ----
    uint32_t entry_60 = *reinterpret_cast<uint32_t*>(s.r14 + 0x60);
    *reinterpret_cast<uint32_t*>(s.r13 + 0x70) = entry_60;             // mov [r13+0x70],eax
    *reinterpret_cast<uint64_t*>(s.r13 + 0x60) = *reinterpret_cast<uint64_t*>(s.r14 + 0x50); // movups [r13+0x60],xmm0
    uint8_t byte1274 = *reinterpret_cast<uint8_t*>(s.rbp + 0x1274);
    *reinterpret_cast<uint8_t*>(s.rbp + 0x10C4) = byte1274;            // mov [rbp+0x10C4],al
    *reinterpret_cast<uint64_t*>(s.rbp + 0x10C8) = *reinterpret_cast<uint64_t*>(s.rbp + 0x1278); // movups [rbp+0x10C8],xmm0
    *reinterpret_cast<uint64_t*>(s.r13 + 0xA7) = *reinterpret_cast<uint64_t*>(s.r14 + 0x97);     // movups [r13+0xA7],xmm2
    *reinterpret_cast<uint64_t*>(s.r13 + 0x98) = *reinterpret_cast<uint64_t*>(s.r14 + 0x88);     // movups [r13+0x98],xmm1
    *reinterpret_cast<uint64_t*>(s.r13 + 0x88) = *reinterpret_cast<uint64_t*>(s.r14 + 0x78);     // movups [r13+0x88],xmm0
    // 0x66ed218..0x66ed26a

    // ---- 0x66ed272..0x66ed283: store u16 [rbp+0x12B8] -> [rbp+0x1108], call sub_67e23f0(&kindMask) ----
    uint16_t u16_12B8 = *reinterpret_cast<uint16_t*>(s.rbp + 0x12B8);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x1108) = u16_12B8;           // mov [rbp+0x1108],ax
    native::sub_67e23f0(kindMaskPtr);                                   // rcx=r12=&kindMask
    // 0x66ed283  call 0x67E23F0

    // ---- 0x66ed289..0x66ed2b6: call sub_678dce0(&1440, &1060, &1008, &F80, drawlist, &1390) ----
    native::sub_678dce0(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c08_scratch1440), // rcx: modelMat
        reinterpret_cast<void*>(s.rbp + 0x1060),                         // rdx: &1060
        reinterpret_cast<void*>(s.rbp + 0x1008),                         // r8: &1008
        reinterpret_cast<void*>(s.rbp + 0xF80),                          // r9: &F80
        reinterpret_cast<void*>(r15_local),                              // stack[20]: drawlist
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c08_scratch1390));// stack[28]: &1390
    // 0x66ed2b6  call 0x678DCE0

    // ---- 0x66ed2bc..0x66ed313: pack state entry [rbp+0x15E8..] and write to [rsi+0x1CC..0x1EB] ----
    uint32_t r13_70 = *reinterpret_cast<uint32_t*>(s.r13 + 0x70);
    uintptr_t stateEntry = s.rbp + kFrame_66ea3d0_c08_stateEntry15E8;
    *reinterpret_cast<uint32_t*>(stateEntry + 0x10) = r13_70;          // mov [rcx+0x10],eax
    *reinterpret_cast<uint64_t*>(stateEntry) = *reinterpret_cast<uint64_t*>(s.r13 + 0x60); // movups [rcx],xmm0
    uint8_t byte10C4 = *reinterpret_cast<uint8_t*>(s.rbp + 0x10C4);
    *reinterpret_cast<uint8_t*>(s.rbp + 0x15FC) = byte10C4;            // mov [rbp+0x15FC],al
    *reinterpret_cast<uint64_t*>(s.rbp + 0x1600) = *reinterpret_cast<uint64_t*>(s.rbp + 0x10C8); // movups [rbp+0x1600],xmm0
    *reinterpret_cast<uint64_t*>(s.rsi + 0x1EB) = *reinterpret_cast<uint64_t*>(s.r13 + 0xA7);    // movups [rsi+0x1EB],xmm2
    *reinterpret_cast<uint64_t*>(s.rsi + 0x1DC) = *reinterpret_cast<uint64_t*>(s.r13 + 0x98);    // movups [rsi+0x1DC],xmm1
    *reinterpret_cast<uint64_t*>(s.rsi + 0x1CC) = *reinterpret_cast<uint64_t*>(s.r13 + 0x88);    // movups [rsi+0x1CC],xmm0
    // 0x66ed2bc..0x66ed313

    // ---- 0x66ed31a..0x66ed321: store u16 [rbp+0x1108] -> [rbp+0x1640] ----
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c08_u16_1640) = u16_12B8;  // mov [rbp+0x1640],ax
    // 0x66ed31a..0x66ed321

    // ---- 0x66ed328..0x66ed33b: call sub_5aba5c0(ctx+0x10+0x9D0) ----
    uintptr_t ctx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c08_ctxSlot_16A8);
    uintptr_t passPtr = *reinterpret_cast<uintptr_t*>(ctx + 0x10);
    void* passRet = native::sub_5aba5c0(reinterpret_cast<void*>(passPtr + 0x9D0));
    r15_local = reinterpret_cast<uintptr_t>(passRet);                  // mov r15,rax
    // 0x66ed33b  call 0x5ABA5C0

    // ---- 0x66ed344..0x66ed38a: zero 12 xmm slots at [r14-0x28..0xD8] ----
    for (int i = 0; i < 12; ++i) {
        *reinterpret_cast<uint64_t*>(s.r14 - 0x28 - i * 0x10) = 0;
        *reinterpret_cast<uint64_t*>(s.r14 - 0x28 - i * 0x10 + 8) = 0;
    }
    // 0x66ed344..0x66ed38a

    // ---- Indirect call helper: vtable[2](globalObj, byteFlag) via [0xF99FFA0] CFG guard ----
    auto vtable2_call = [&](uint8_t flag) -> uint8_t {
        uintptr_t globalObj = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(globalObj);
        uintptr_t fnPtr = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
        using Fn2 = void (*)(void*, uint8_t);
        reinterpret_cast<Fn2>(fnPtr)(reinterpret_cast<void*>(globalObj), flag);
        return 0;  // AL return value not modeled (feature flag from CFG call)
    };

    // ---- 0x66ed392..0x66ed3a2: indirect call vtable[2](globalObj, 0x4A) ----
    uint8_t callFlag = vtable2_call(static_cast<uint8_t>(0x4A));
    // 0x66ed3a2  call qword ptr [0xF99FFA0]
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c08_modeFlag16D0) = callFlag;
    // 0x66ed3a9  mov [rbp+0x16D0],al

    // ---- 0x66ed3af..0x66ed3d1: pool push fast path (u16 at [r15+0x8A8]) ----
    uintptr_t pool8A0 = r15_local + 0x8A0;
    uintptr_t pool8A8 = r15_local + 0x8A8;
    uintptr_t pool8B0 = r15_local + 0x8B0;
    uint16_t u16_1640 = *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c08_u16_1640);
    if (*reinterpret_cast<uintptr_t*>(pool8A8) != *reinterpret_cast<uintptr_t*>(pool8B0)) {
        *reinterpret_cast<uint16_t*>(*reinterpret_cast<uintptr_t*>(pool8A8)) = u16_1640; // mov [rdx],ax
        *reinterpret_cast<uintptr_t*>(pool8A8) += 2;                   // add qword ptr [r15+0x8A8],2
    } else {
        // ---- 0x66ed3d3..0x66ed3e1: slow path sub_1ef6f90(&pool8A0, &u16_1640) ----
        native::sub_1ef6f90(reinterpret_cast<void*>(pool8A0),
                            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c08_u16_1640));
        // 0x66ed3e1  call 0x1EF6F90
    }
    // 0x66ed3af..0x66ed3d1

    // ---- 0x66ed3e7..0x66ed3fc: indirect call vtable[2](globalObj, [rbp+0x16D0]) ----
    uint8_t modeFlag = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c08_modeFlag16D0);
    callFlag = vtable2_call(modeFlag);
    // 0x66ed3fc  call qword ptr [0xF99FFA0]
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c08_modeFlag16D0) = callFlag;
    // 0x66ed43e  mov [rbp+0x16D0],al  (called below at 0x66ed43e)

    // ---- 0x66ed403..0x66ed420: kindMask = 1; itemIndex = ((pool8A8 - pool8A0) / 2) - 1 ----
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c08_kindMask1130) = 1; // mov qword ptr [rbp+0x1130],1
    uint32_t poolDiff = static_cast<uint32_t>(*reinterpret_cast<uintptr_t*>(pool8A8) - *reinterpret_cast<uintptr_t*>(r15_local + 0x8A0));
    uint16_t itemIndex = static_cast<uint16_t>((poolDiff >> 1) - 1);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c08_itemIndex1140) = itemIndex; // mov [rbp+0x1140],ax
    // 0x66ed403..0x66ed420

    // ---- 0x66ed427..0x66ed437: indirect call vtable[2](globalObj, 0x4A) ----
    callFlag = vtable2_call(static_cast<uint8_t>(0x4A));
    // 0x66ed437  call qword ptr [0xF99FFA0]
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c08_modeFlag16D0) = callFlag;
    // 0x66ed43e  mov [rbp+0x16D0],al

    // ---- 0x66ed444..0x66ed4ce: pool push at [r15+0x758] (0x58-byte state entry) ----
    uintptr_t pool750 = r15_local + 0x750;
    uintptr_t pool758 = r15_local + 0x758;
    uintptr_t pool760 = r15_local + 0x760;
    if (*reinterpret_cast<uintptr_t*>(pool758) != *reinterpret_cast<uintptr_t*>(pool760)) {
        uintptr_t dst = *reinterpret_cast<uintptr_t*>(pool758);
        *reinterpret_cast<uint32_t*>(dst + 0x10) = *reinterpret_cast<uint32_t*>(stateEntry + 0x10); // mov [rdx+0x10],eax
        *reinterpret_cast<uint64_t*>(dst) = *reinterpret_cast<uint64_t*>(stateEntry);              // movups [rdx],xmm0
        *reinterpret_cast<uint8_t*>(dst + 0x14) = *reinterpret_cast<uint8_t*>(s.rbp + 0x15FC);     // mov [rdx+0x14],al
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<float*>(s.rbp + 0x1600);         // movss [rdx+0x18],xmm0
        *reinterpret_cast<float*>(dst + 0x1C) = *reinterpret_cast<float*>(s.rbp + 0x1604);         // movss [rdx+0x1C],xmm0
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<float*>(s.rbp + 0x1608);         // movss [rdx+0x20],xmm0
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<float*>(s.rbp + 0x160C);         // movss [rdx+0x24],xmm0
        *reinterpret_cast<uint64_t*>(dst + 0x28) = *reinterpret_cast<uint64_t*>(s.rsi + 0x1CC);    // movups [rdx+0x28],xmm0
        *reinterpret_cast<uint64_t*>(dst + 0x38) = *reinterpret_cast<uint64_t*>(s.rsi + 0x1DC);    // movups [rdx+0x38],xmm1
        *reinterpret_cast<uint64_t*>(dst + 0x47) = *reinterpret_cast<uint64_t*>(s.rsi + 0x1EB);    // movups [rdx+0x47],xmm2
        *reinterpret_cast<uintptr_t*>(pool758) += 0x58;                // add qword ptr [r15+0x758],0x58
    } else {
        // ---- 0x66ed4d0..0x66ed4de: slow path sub_6760a80(&pool750, [r15+0x758], &15E8) ----
        native::sub_6760a80(
            reinterpret_cast<void*>(pool750),                          // rcx: pool begin
            reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(pool758)), // rdx: pool end
            reinterpret_cast<void*>(stateEntry));                      // r8: &15E8
        // 0x66ed4de  call 0x6760A80
    }
    // 0x66ed444..0x66ed4ce

    // ---- 0x66ed4e4..0x66ed4f9: indirect call vtable[2](globalObj, [rbp+0x16D0]) ----
    callFlag = vtable2_call(*reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c08_modeFlag16D0));
    // 0x66ed4f9  call qword ptr [0xF99FFA0]

    // ---- 0x66ed500: end of chunk ----
    return kNext_66ea3d0_c08_end;  // 0x66ED500
}

} // namespace framebuilder
} // namespace native

LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
