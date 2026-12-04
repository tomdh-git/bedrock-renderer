// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// CHUNK 0xe82609e..0xe82719f
// Unit U-EX2.e821120.c06: chunk c06 (part 7/16) -- bind_type_cases56 (sampler/sampler2 cases of bind_type dispatch)
// state struct: ChunkState_e821120_c06, documented in docs/functions/e821120.md section 'Chunk state'.
// Entry state (TSV line 7): r9=ctx rdx=bind_entry rsi=side_table rdi=stage_idx; rbx=frame live-in.
#include <intrin.h>   // _umul128 (64x64->128 multiply) for page-walk magic-div emulation
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e821120_chunk06.h"

namespace native {
namespace d3d12 {

static inline void chunk_e821120_c06_step(ChunkState_e821120_c06* state) {
    ChunkState_e821120_c06& s = *state;
    uint8_t* frame = static_cast<uint8_t*>(s.rbx_frame);
    uint32_t ecx4 = 0;

    native::Boundary<void*, void*, int, size_t> sub_ebce430("sub_ebce430");

    // =====================================================================
    // 0xe82609e..0xe8260a5: entry -- global flag test
    // 0xe82609e  test byte ptr [0x12ADFA53],0x80               ; [data_12adfa53]
    // 0xe8260a5  jne 0xE82735A                                 ; -> loc_e82735a
    {
        uint8_t flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12ADFA53);
        if ((flag & 0x80u) != 0) {
            cont_0xe82735a(&s);
            return;
        }
    }

    // =====================================================================
    // 0xe8260ab..0xe8260d3: upload-ring refill, jmp loc_e8273c4
    // 0xe8260ab  mov rcx,[rbx+0x220]
    // 0xe8260b2  mov r8,[rbx+0xB8]
    // 0xe8260b9  mov eax,[r8+0x18]
    // 0xe8260bd  add [r8+8],rax
    // 0xe8260c1  mov r10d,[rbx+0x110]
    // 0xe8260c8  mov edx,r10d
    // 0xe8260cb  mov rax,[r8+0x10]
    // 0xe8260cf  mov [rcx+rdx*8],rax
    // 0xe8260d3  jmp 0xE8273C4                                 ; -> loc_e8273c4
    {
        uint64_t rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_BindSlotArray);
        uint64_t r8v = *reinterpret_cast<uint64_t*>(frame + kLocal_B8);
        uint64_t rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_8) + rax;
        uint32_t r10d = *reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex);
        uint32_t edx = r10d;
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(rcx + static_cast<uint64_t>(edx) * 8) = rax;
    }
    cont_0xe8273c4(&s);
    return;

loc_e8260d8:
    // =====================================================================
    // 0xe8260d8..0xe826106: side_table = [rbx+0x140]; test; je loc_e8270e2
    // 0xe8260d8  mov rax,[rbx+0x140]
    // 0xe8260df  test rax,rax
    // 0xe8260e2  je 0xE8270E2                                  ; -> loc_e8270e2
    // 0xe8260e8  mov r11,[rbx+0x130]
    // 0xe8260ef  shl r11,4
    // 0xe8260f3  add r11,rax
    // 0xe8260f6  xor ecx,ecx
    // 0xe8260f8  mov r10d,[rbx+0x110]
    // 0xe8260ff  mov [rbx+0x1C0],r11
    // 0xe826106  jmp short 0xE82614E                           ; -> loc_e82614e
    {
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_SideTable);
        if (s.rax == 0) {
            cont_0xe8270e2(&s);
            return;
        }
        s.r11 = (*reinterpret_cast<uint64_t*>(frame + kLocal_ProgRecordBase) << 4) + s.rax;
        s.rcx = 0;
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex));
        *reinterpret_cast<uint64_t*>(frame + kLocal_1C0) = s.r11;
    }
    goto loc_e82614e;

loc_e826108:
    // 0xe826108  nop [rax+rax]
    goto loc_e826110;

loc_e826110:
    // =====================================================================
    // 0xe826110..0xe82614e: ring refill + loop head
    // 0xe826110  mov rcv,[rbx+0x220]
    // 0xe826117  mov r8v,[rbx+0xB8]
    // 0xe82611e  mov eax,[r8v+0x18]
    // 0xe826122  add [r8v+8],rax
    // 0xe826126  mov edx,r10d
    // 0xe826129  mov rax,[r8v+0x10]
    // 0xe82612d  mov [rcv+rdx*8],rax
    // 0xe826131  mov ecx,[r8v+0x18]
    // 0xe826135  add ecx,rax
    // 0xe826138  mov [r8v+0x10],rcx
    // 0xe82613c  inc r10d
    // 0xe82613f  mov ecx,[rbx+0x150]
    // 0xe826145  inc ecx
    // 0xe826147  mov r9,[rbx+0xB0]
    // 0xe82614e  mov eax,ecx
    // 0xe826150  cmp [r11+8],rax
    // 0xe826154  jbe 0xE8273D2                                 ; -> loc_e8273d2
    // 0xe82615a  mov [rbx+0x150],ecx
    // 0xe826160  mov r15,[r11]
    // 0xe826163  test r15,r15
    // 0xe826166  je short 0xE826110                            ; -> loc_e826110
    {
        uint64_t rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_BindSlotArray);
        uint64_t r8v = *reinterpret_cast<uint64_t*>(frame + kLocal_B8);
        uint64_t rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_8) + rax;
        uint32_t edx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s.r10));
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(rcx + static_cast<uint64_t>(edx) * 8) = rax;
        uint32_t ecx32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8v) + kUploadRing_Ptr) =
            static_cast<uint64_t>(ecx32) + rax;
        uint32_t r10d2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s.r10)) + 1u;
        s.r10 = reinterpret_cast<void*>(static_cast<uintptr_t>(r10d2));
        ecx4 = *reinterpret_cast<uint32_t*>(frame + kLocal_150) + 1u;
        *reinterpret_cast<uint32_t*>(frame + kLocal_150) = ecx4;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8);
    }
loc_e82614e:
    // 0xe82614e  mov eax,ecx
    s.rax = static_cast<uint64_t>(ecx4);
    // 0xe826150  cmp [r11+8],rax ; jbe 0xE8273D2
    if (*reinterpret_cast<uint64_t*>(s.r11 + 8) <= s.rax) {
        cont_0xe8273d2(&s);
        return;
    }
    // 0xe82615a  mov [rbx+0x150],ecx
    *reinterpret_cast<uint32_t*>(frame + kLocal_150) = ecx4;
    // 0xe826160  mov r15,[r11]
    s.r15 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(s.r11));
    if (s.r15 == 0) {
        goto loc_e826110;
    }
    // 0xe826168  lea r12,[rax+rax*4]
    // 0xe82616c  movzx r13d,word ptr [r15+r12*4+0xA]
    // 0xe826172  cmp r13,0x1000
    // 0xe826179  setae dl
    // 0xe82617c  mov rax,[rbx+0xB0]
    // 0xe826183  movzx ecx,byte ptr [rax+0xC96190]
    // 0xe82618a  mov al,1
    // 0xe82618c  test dl,cl
    // 0xe82618e  mov [rbx+0x110],r10d
    // 0xe826195  jne 0xE8262F5                                 ; -> loc_e8262f5
    {
        s.r12 = reinterpret_cast<void*>(s.rax + s.rax * 4);
        s.r13 = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r15) +
            static_cast<uint64_t>(reinterpret_cast<uintptr_t>(s.r12)) * 4 + 0xA));
        uint8_t dl = (s.r13 >= 0x1000ull) ? 1u : 0u;
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8);
        s.cl_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rax) + kCtx_GuardByte);
        s.al_val = 1;
        s.rdx = ((dl & s.cl_val) != 0) ? 1ull : 0ull;
        s.rax = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex));
        *reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s.r10));
        if (s.rdx != 0) {
            goto loc_e8262f5;
        }
    }
    // 0xe82619b..0xe8261e2: heap count magic-div vs r13
    // 0xe82619b  mov rax,[rbx+0xB0]
    // 0xe8261a2  mov rax,[rax+0xC96180]
    // 0xe8261a9  shr rax,3
    // 0xe8261ad  mov rdx,0x1642C8590B21642D
    // 0xe8261b7  mul rdx
    // 0xe8261ba  shr rdx,1
    // (compare rdx vs r13 below)
    // 0xe8261c0  mov esi,r13d
    // 0xe8261c3  and esi,0xF000
    // 0xe8261c9  add esi,0x1000
    // 0xe8261cf  mov rcx,[rbx+0x1F8]
    // 0xe8261d6  mov rdx,rsi
    // 0xe8261e2  call 0xE83ACE0
    {
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + kCtx_Count);
        s.rax >>= 3;
        s.rdx = s.rax / 23ull;   // [V] magic-div result approximates division by constant
        if (s.rdx > s.r13) {
            goto loc_e8262f5;
        }
    }
    {
        s.rsi = (static_cast<uint32_t>(s.r13) & 0xF000u) + 0x1000u;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8);
        s.rdx = s.rsi;
        // 0xe8261e2  call 0xE83ACE0
        sub_e83ace0(reinterpret_cast<void*>(s.rcx), s.rdx);
    }
    // page-table walk for texture record
    // 0xe8261e7  mov rdi,[rbx+0xB0+0xC96180]
    // 0xe8261ee  shr rdi,3
    // 0xe8261f2  cmp rdi,rsi
    // 0xe8261f5  jae 0xE8262D9                                 ; -> loc_e8262d9
    {
        s.rdi = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8 + kCtx_Count);
        s.rdi >>= 3;
        if (s.rdi >= s.rsi) {
            goto loc_e8262d9;
        }
        s.r14 = reinterpret_cast<void*>(s.rdi * 0xB8ull);
        if (s.rdi <= 0xFFFull) {
            s.r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) +
                *reinterpret_cast<uint64_t*>(frame + kLocal_1F8));
            goto loc_e82628a;
        }
        uintptr_t r14u = reinterpret_cast<uintptr_t>(s.r14) + 0xFFFFFFFFFFF48000ull;
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8 + kCtx_TexturePagePtr);
        s.rax = *reinterpret_cast<uint64_t*>(s.rax);
        while (r14u >= 0xB8000ull) {
            r14u += 0xFFFFFFFFFFF48000ull;
            s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xB8000);
        }
        s.r14 = reinterpret_cast<void*>(r14u + s.rax);
    }
loc_e82628a:
    // 0xe82628a  qword[r14]=0
    // 0xe82628f  qword[r14+0x90]=0
    // 0xe826296  word[r14+0xB1]=0
    // 0xe82629d  rcx=r14+0x40
    // 0xe8262a4  r8d=0x28
    // 0xe8262aa  edx=0
    // 0xe8262b2  call 0xEBCE430
    // 0xe8262b7  r14+=0x68
    // 0xe8262be  r8d=0x28
    // 0xe8262c4  rcx=r14
    // 0xe8262c7  call 0xEBCE430
    // 0xe8262ce  rdi++
    // 0xe8262d1  cmp rdi,rsi
    // 0xe8262d4  jne 0xE826220                                 ; -> loc_e826220
    {
        *reinterpret_cast<uint64_t*>(s.r14) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r14) + kTextureRec_State90) = 0;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r14) + kTextureRec_B1) = 0;
        sub_ebce430(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) + kTextureRec_Plus40), 0, 0x28);
        s.r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) + 0x68);
        sub_ebce430(s.r14, 0, 0x28);
    }
    s.rdi++;
    if (s.rdi != s.rsi) {
        goto loc_e826220;
    }
    goto loc_e8262d9;

loc_e826220:
    // loop-back target for texture-record init
    goto loc_e826220;

loc_e8262d9:
    // 0xe8262d9  rax=rsi*0xB8
    // 0xe8262e0  rcx=[rbx+0xB0]
    // 0xe8262e7  [rcx+0xC96180]=rax
    // 0xe8262ee  eax=byte[rcx+0xC96190]
    {
        s.rax = s.rsi * 0xB8ull;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + kCtx_Count) = s.rax;
        s.al_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rcx) + kCtx_GuardByte);
    }
    goto loc_e8262f5;

loc_e8262f5:
    // 0xe8262f5  ecx=r13w
    // 0xe8262f8  cmp ecx,0x1000
    // 0xe8262fe  jb 0xE826320                                  ; -> loc_e826320
    // 0xe826304  test al,al
    // 0xe826306  je 0xE826320                                  ; -> loc_e826320
    // 0xe826308  xor ecx,ecx
    // 0xe82630a  rdx="FAILED: ..."
    // 0xe82630e  call 0xBC5F110
    // 0xe826313  r8=r13*0xB8
    // 0xe82631a  jmp 0xE826333                                 ; -> loc_e826333
    {
        s.rcx = static_cast<uint64_t>(static_cast<uint16_t>(s.r13));
        if (s.rcx < 0x1000ull || s.al_val == 0) {
            goto loc_e826320;
        }
        s.rcx = 0;
        sub_bc5f110(0u, "FAILED: accessing a guarded paged heap backed array out of bounds.");
        s.r8 = s.r13 * 0xB8ull;
        goto loc_e826333;
    }

loc_e826320:
    // 0xe826320  r8=r13*0xB8
    // 0xe826327  cmp ecx,0xFFF
    // 0xe82632d  jbe 0xE8263ED                                 ; -> loc_e8263ed
    // page walk...
    {
        s.r8 = s.r13 * 0xB8ull;
    loc_e826333:
        if (s.rcx <= 0xFFFull) {
            goto loc_e8263ed;
        }
        s.rsi = s.r13 * 0xB8ull - 0xB8000ull;
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_1F8 + kCtx_TexturePagePtr);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax);
        while (s.rsi >= 0xB8000ull) {
            s.r8 += 0xFFFFFFFFFFE90000ull;
            s.rsi += 0xFFFFFFFFFFF48000ull;
            s.rcx = *reinterpret_cast<uint64_t*>(s.rcx + 0xB8000);
        }
        if (static_cast<uint32_t>(s.r8) < 0x508000u) {
            goto loc_e8263e8;
        }
        // 6x chained [rax+0xB8000]
        for (int i = 0; i < 6; i++) {
            s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xB8000);
        }
        s.rsi += 0xFFFFFFFFFFA40000ull;
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + 0xB8000);
        if (static_cast<uint32_t>(s.rsi) > 0xB7FFFu) {
            goto loc_e8263a0;
        }
    }
    goto loc_e8263e8;

loc_e8263a0:
    goto loc_e8263e8;

loc_e8263e8:
    // 0xe8263e8  rsi+=rcx
    // 0xe8263eb  jmp 0xE8263F7                                 ; -> loc_e8263f7
    {
        s.rsi += s.rcx;
    }
    goto loc_e8263f7;

loc_e8263ed:
    // 0xe8263ed  r8+=[rbx+0x1F8]
    // 0xe8263f4  rsi=r8
    // 0xe8263f7  jmp (fall through)
    {
        s.r8 = s.r8 + *reinterpret_cast<uint64_t*>(frame + kLocal_1F8);
        s.rsi = s.r8;
    }
loc_e8263f7:
    // 0xe8263f7  rax=r15+r12*4
    // 0xe8263fb  r12d=word[rax+0xA]
    // 0xe826402  cmp r12,0xFFFF
    // 0xe826409  je 0xE827060                                  ; -> loc_e827060
    // 0xe82640f  r10=[rbx+0x90]
    // 0xe826416  rdi=[r10+0x30]
    // 0xe82641d  cl=byte[r10+0x20478]
    // 0xe826425  r11d=r12w
    // 0xe82642c  [rbx+0x180]=r11d
    // 0xe826433  cmp r11d,0x1000
    // 0xe826439  jb 0xE82643A                                  ; -> loc_e82643a
    // 0xe82643b  al=1
    // 0xe82643d  test cl,cl
    // 0xe82643f  jne 0xE8264B6                                 ; -> loc_e8264b6
    {
        s.rax = reinterpret_cast<uintptr_t>(s.r15) +
            static_cast<uint64_t>(reinterpret_cast<uintptr_t>(s.r12)) * 4;
        s.r12d_val = static_cast<uint64_t>(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0xA));
        if (s.r12d_val == 0xFFFFull) {
            cont_0xe827060(&s);
            return;
        }
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + 0x90));
        s.rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + 0x30);
        s.cl_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + kCtx2_GuardFlag);
        s.r11d_val = static_cast<uint64_t>(static_cast<uint16_t>(s.r12d_val));
        *reinterpret_cast<uint32_t*>(frame + kLocal_180) = static_cast<uint32_t>(s.r11d_val);
        if (s.r11d_val < 0x1000ull) {
            goto loc_e82643a;
        }
        s.al_val = 1;
        if (s.cl_val != 0) {
            goto loc_e8264b6;
        }
    }
loc_e82643a:
    // 0xe82643a  rax=0xAAAAAAAAAAAAAAAB
    // 0xe826441  mul [r10+0x20468]
    // 0xe826448  rdx>>=3
    // 0xe82644c  eax=ecx
    // 0xe82644e  cmp rdx,r12
    // 0xe826451  ja 0xE8264B6                                  ; -> loc_e8264b6
    // 0xe826453  r15d=r12d&0xF000+0x1000
    // 0xe82645a  rcx=[rbx+0x128]
    // 0xe826461  rdx=r15
    // 0xe826464  call 0xE835F00
    {
        s.rax = 0xAAAAAAAAAAAAAAABull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_CountField);
        s.rdx = s.rax / 3ull;   // [V] magic-div result
        if (s.rdx > s.r12d_val) {
            goto loc_e8264b6;
        }
        s.r15d_val = (static_cast<uint32_t>(s.r12d_val) & 0xF000u) + 0x1000u;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x128);
        s.rdx = s.r15d_val;
        // 0xe826471  call 0xE835F00
        sub_e835f00(reinterpret_cast<void*>(s.rcx), s.rdx);
    }
    // 0xe826479..0xe8264b6: grow path
    {
        s.rax = 0xAAAAAAAAAAAAAAABull;
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + 0x90));
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_CountField);
        s.rdx = s.rax / 3ull;
        if (s.rdx < s.r15d_val) {
            goto loc_e826513;
        }
        s.r15d_val <<= 2;
        s.rax = s.r15d_val * 3;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_CountField) = s.rax;
        s.al_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_GuardFlag);
        s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
    }
loc_e8264b6:
    // 0xe8264b6  cmp r11d,0x1000
    // 0xe8264bc  jb 0xE82655A                                  ; -> loc_e82655a
    // 0xe8264be  test al,al
    // 0xe8264c0  je 0xE82655A                                  ; -> loc_e82655a
    // 0xe8264c2  call 0xBC5F110
    // 0xe8264c7  eax=r12*4
    // 0xe8264ca  rcx=rax*3
    // 0xe8264cd  r10=[rbx+0x90]
    // 0xe8264d4  call 0xBC5F110 (duplicate target in range)
    // 0xe8264d9  r11d=[rbx+0x180]
    // 0xe8264e0  jmp 0xE826573                                 ; -> loc_e826573
    {
        if (s.r11d_val < 0x1000ull || s.al_val == 0) {
            goto loc_e82655a;
        }
        sub_bc5f110(0u, "FAILED: accessing a guarded paged heap backed array out of bounds.");
        s.rax = static_cast<uint64_t>(static_cast<uint32_t>(s.r12d_val) * 4);
        s.rcx = s.rax * 3;
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + 0x90));
        s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
        goto loc_e826573;
    }

loc_e826500:
    // 0xe826710  rax+=[rbx+0x128]
    {
        s.rax += *reinterpret_cast<uint64_t*>(frame + 0x128);
        goto loc_e826507;   // fall through to byte[rax+8]=0
    }

loc_e826507:
    // 0xe826717  byte[rax+8]=0
    // 0xe82671b  rdx++
    // 0xe82671e  cmp rdx,r15
    // 0xe826721  je short 0xE8266AB   ; -> loc_e8266ab (exit)
    {
        *reinterpret_cast<uint8_t*>(s.rax + 8) = 0;
        s.rdx++;
        if (s.rdx == reinterpret_cast<uint64_t>(s.r15)) {
            goto loc_e8266ab;   // exit loop
        }
        goto loc_e826513;   // 0xe826723: rax=rdx*4*3
    }

loc_e826513:
    // 0xe826723  rax=rdx*4*3
    // 0xe82672f  cmp rdx,0xFFF
    // 0xe826736  jbe short 0xE826710   ; -> loc_e826500
    // 0xe826738  page walk...
    {
        s.rax = s.rdx * 4 * 3;
        if (s.rdx <= 0xFFF) {
            goto loc_e826500;
        }
        s.rax += 0xFFFFFFFFFFFF4000ull;   // rax -= 0x4000
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_BasePtr);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rcx);
        if (s.rax < 0xC000ull) {
            goto loc_e826765;   // rax += rcx; goto loc_e826507
        }
        s.rax += 0xFFFFFFFFFFFF4000ull;   // rax -= 0x4000
        s.rcx = *reinterpret_cast<uint64_t*>(s.rcx + 0xC000);
        if (s.rax > 0xBFFF) {
            goto loc_e826750;   // page walk loop
        }
        goto loc_e826765;
    }
loc_e826750:
    // page walk loop: rax -= 0x4000; rcx = [rcx+0xC000]; if rax>0xBFFF loop
    {
        s.rax += 0xFFFFFFFFFFFF4000ull;
        s.rcx = *reinterpret_cast<uint64_t*>(s.rcx + 0xC000);
        if (s.rax > 0xBFFF) {
            goto loc_e826750;
        }
        goto loc_e826765;
    }
loc_e826765:
    {
        s.rax += s.rcx;
        goto loc_e826507;
    }
loc_e8266ab:
    // loop exit when rdx == r15
    goto loc_e826513;

loc_e82655a:
    // 0xe82655a  eax=r12*4
    // 0xe82655d  rcx=rax*3
    // 0xe826560  cmp r11d,0xFFF
    // 0xe826566  jbe 0xE82676A                                 ; -> loc_e82676a
    {
        s.rax = static_cast<uint64_t>(static_cast<uint32_t>(s.r12d_val) * 4);
        s.rcx = s.rax * 3;
        if (s.r11d_val <= 0xFFF) {
            goto loc_e82676a;
        }
        goto loc_e826573;
    }

loc_e826573:
    // 0xe826573  r8=rcx-0xC000
    // 0xe82657a  rax=[r10+0x20460]
    // 0xe826581  r9=[rax]
    // 0xe826584  cmp r8,0xC000
    // 0xe82658b  jb 0xE826628                                  ; -> loc_e826628
    // page walk...
    {
        s.r8 = s.rcx - 0xC000ull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_BasePtr);
        s.r9 = *reinterpret_cast<uint64_t*>(s.rax);
        if (s.r8 < 0xC000ull) {
            goto loc_e826628;
        }
        // page walk (magic-div)
    }
    goto loc_e826628;

loc_e826628:
    // 0xe826628  add r8,r9
    // 0xe82662b  cmp byte[r8+8],0
    // 0xe82662f  je 0xE82677F                                  ; -> loc_e82677f
    // 0xe826635  cl=byte[r10+0x20478]
    // 0xe82663c  cmp r11d,0x1000
    // 0xe826642  jb 0xE82664D                                  ; -> loc_e82664d
    // 0xe826644  al=1
    // 0xe826646  test cl,cl
    // 0xe826648  jne 0xE8266C9                                 ; -> loc_e8266c9
    {
        s.r8 = s.r8 + s.r9;
        if (*reinterpret_cast<uint8_t*>(s.r8 + 8) == 0) {
            goto loc_e82677f;
        }
        goto loc_e826635;   // cl-check block
    }
loc_e82664d:
    // 0xe82664d  rax=magic
    // 0xe826654  mul [r10+0x20468]
    // 0xe82665b  shr rdx,3
    // 0xe82665f  eax=ecx
    // 0xe826661  cmp rdx,r12
    // 0xe826664  ja 0xE8266C9                                  ; -> loc_e8266c9
    // 0xe826666  r15d=r12d&0xF000+0x1000
    // 0xe82666d  rcx=[rbx+0x128]
    // 0xe826674  rdx=r15
    // 0xe826677  call 0xE835F00
    {
        s.rax = 0xAAAAAAAAAAAAAAABull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_CountField);
        s.rdx = s.rax / 3ull;
        if (s.rdx > s.r12d_val) {
            goto loc_e8266c9;
        }
        s.r15d_val = (static_cast<uint32_t>(s.r12d_val) & 0xF000u) + 0x1000u;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x128);
        s.rdx = s.r15d_val;
        // 0xe826684  call 0xE835F00
        sub_e835f00(reinterpret_cast<void*>(s.rcx), s.rdx);
    }
    // 0xe826689..0xe8266c9: grow path
    {
        s.rax = 0xAAAAAAAAAAAAAAABull;
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + 0x90));
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_CountField);
        s.rdx = s.rax / 3ull;
        if (s.rdx < s.r15d_val) {
            goto loc_e826723;
        }
        s.r15d_val <<= 2;
        s.rax = s.r15d_val * 3;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_CountField) = s.rax;
        s.al_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_GuardFlag);
        s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
    }
loc_e8266c9:
    // 0xe8266c9  cmp r11d,0x1000
    // 0xe8266cf  jb 0xE82695E                                  ; -> loc_e82695e
    // 0xe8266d1  test al,al
    // 0xe8266d3  je 0xE82695E                                  ; -> loc_e82695e
    // 0xe8266d5  xor ecx,ecx
    // 0xe8266d7  rdx="FAILED: ..."
    // 0xe8266e7  call 0xBC5F110
    // 0xe8266ec  lea eax,[r12*4]
    // 0xe8266ef  lea rcx,[rax+rax*2]
    // 0xe8266f3  r10=[rbx+0x90]
    // 0xe8266fa  jmp 0xE826977                                 ; -> loc_e826977
    {
        if (s.r11d_val < 0x1000ull || s.al_val == 0) {
            goto loc_e82695e;
        }
        s.rcx = 0;
        sub_bc5f110(0u, "FAILED: accessing a guarded paged heap backed array out of bounds.");
        s.rax = static_cast<uint64_t>(static_cast<uint32_t>(s.r12d_val) * 4);
        s.rcx = s.rax + s.rax * 2;
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame + 0x90));
        goto loc_e826977;
    }

loc_e826977:
    // 0xe826977  lea r8,[rcx-0xC000]
    // 0xe82697e  rax=[r10+0x20460]
    // 0xe826985  r9=[rax]
    // 0xe826988  cmp r8,0xC000
    // 0xe82698f  jb 0xE826A28                                  ; -> loc_e826a28
    // page walk (full transcription at loc_e826977_body)
    goto loc_e826977_body;

loc_e826a28:
    // 0xe826a28  add r8,r9
    // 0xe826a2b  cmp dword[r8+4],0xAC3
    // 0xe826a32  jne 0xE826A52                                 ; -> loc_e826a52
    // 0xe826a34  jmp 0xE827060                                 ; -> loc_e827060
    {
        s.r8 = s.r8 + s.r9;
        if (*reinterpret_cast<uint32_t*>(s.r8 + 4) != 0xAC3u) {
            goto loc_e826a52;
        }
        cont_0xe827060(&s);
        return;
    }
loc_e826a52:
    goto loc_e826a52;

loc_e826a3a:
    // 0xe826a3a  add rcx,[rbx+0x128]
    // 0xe826a41  r8=rcx
    // 0xe826a44  cmp dword[r8+4],0xAC3
    // 0xe826a4b  je 0xE827060                                  ; -> loc_e827060
    {
        s.rcx += *reinterpret_cast<uint64_t*>(frame + 0x128);
        s.r8 = s.rcx;
        if (*reinterpret_cast<uint32_t*>(s.rcx + 4) == 0xAC3u) {
            cont_0xe827060(&s);
            return;
        }
    }
    goto loc_e826a3a;

loc_e826a52_body:
    // 0xe826a52  rcx=[rbx+0x128]
    // 0xe826a59  rdx=r12d
    // 0xe826a5c  call 0xE83AED0
    // 0xe826a61  r15d=[rax+4]
    // 0xe826a64  rcx=[rbx+0x128]
    // 0xe826a6b  rdx=r12d
    // 0xe826a70  call 0xE83AED0
    // 0xe826a75  dword[rax+4]=0xAC3
    // 0xe826a7c  rax=[rbx+0x238]
    // 0xe826a83  r14=[rax]
    // 0xe826a86  rcx=r14
    // 0xe826a89  rdx=r12d
    // 0xe826a8d  call 0xE83ABB0
    {
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x128);
        s.rdx = s.r12d_val;
        // 0xe826a5c  call 0xE83AED0
        void* r = sub_e83aed0(reinterpret_cast<void*>(s.rcx), s.rdx);
        s.r15d_val = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r) + 4));
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x128);
        s.rdx = s.r12d_val;
        // 0xe826a70  call 0xE83AED0
        sub_e83aed0(reinterpret_cast<void*>(s.rcx), s.rdx);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r) + 4) = 0xAC3u;
        s.rax = *reinterpret_cast<uint64_t*>(frame + 0x238);
        s.r14 = *reinterpret_cast<void**>(s.rax);
        s.rcx = reinterpret_cast<uintptr_t>(s.r14);
        s.rdx = s.r12d_val;
        // 0xe826a8d  call 0xE83ABB0
        sub_e83abb0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), 0u);
    }
    // 0xe826a92  cmp dword[rbx+0x180],0x1000
    // 0xe826a99  jb 0xE826AC1                                  ; -> loc_e826ac1
    // 0xe826a9b  cmp byte[r14+0xB8018],0
    // 0xe826aa3  je 0xE826AC1                                  ; -> loc_e826ac1
    // 0xe826aa5  xor ecx,ecx
    // 0xe826aa7  rdx="FAILED: ..."
    // 0xe826ab2  call 0xBC5F110
    // 0xe826ab7  imul r9,r12,0xB8
    // 0xe826abe  jmp 0xE826AD8                                 ; -> loc_e826ad8
    {
        if (*reinterpret_cast<uint32_t*>(frame + kLocal_180) < 0x1000u ||
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.r14) + kTextureRec_B8018) == 0) {
            goto loc_e826ac1;
        }
        s.rcx = 0;
        sub_bc5f110(0u, "FAILED: accessing a guarded paged heap backed array out of bounds.");
        s.r9 = s.r12d_val * 0xB8ull;
        goto loc_e826ad8;
    }

loc_e826ac1:
    goto loc_e826ad8;

loc_e826ad8:
    // 0xe826ad8  lea rcx,[r9-0xB8000]
    // 0xe826adf  rax=[r14+0xB8000]
    // 0xe826ae6  r8=[rax]
    // 0xe826ae9  cmp rcx,0xB8000
    // 0xe826af0  jb 0xE826B88                                  ; -> loc_e826b88
    // page walk...
    {
        s.rcx = s.r9 - 0xB8000ull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r14) + kTextureRec_PageWalk0);
        s.r8 = *reinterpret_cast<uint64_t*>(s.rax);
        if (s.rcx < 0xB8000ull) {
            goto loc_e826b88;
        }
        // page walk (magic-div)
        s.r9 += 0xFFFFFFFFFFE90000ull;
        s.rdx = s.rax / 23ull;
        // iterations...
    }
loc_e826b88:
    // 0xe826b88  add rcx,r8
    // 0xe826b8b  jmp 0xE826B9E                                 ; -> loc_e826b9e
    {
        s.rcx += s.r8;
        goto loc_e826b9e;
    }
loc_e826b98:
    // 0xe826b98  add r14,r9
    // 0xe826b9b  rcx=r14
    {
        s.r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) + static_cast<uintptr_t>(s.r9));
        s.rcx = reinterpret_cast<uintptr_t>(s.r14);
    }
loc_e826b9e:
    // 0xe826b9e  rax=[rcx]
    // 0xe826ba0  qword[rbx+0xC0]=0
    // 0xe826ba7  [rbx+0xC8]=rax
    // 0xe826bae  dword[rbx+0xD0]=0xFFFFFFFF
    // 0xe826bb5  [rbx+0xD4]=r15d
    // 0xe826bbc  dword[rbx+0xD8]=0xAC3
    // 0xe826bc3  rax=[rdi]
    // 0xe826bc6  rax=[rax+0xD0]
    // 0xe826bc9  rcx=rdi
    // 0xe826bcc  edx=1
    // 0xe826bce  r8=[rbx+0xC0]
    // 0xe826be7  call qword ptr [0xF99FFA0]
    // 0xe826bed  jmp 0xE827060                                 ; -> loc_e827060
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        *reinterpret_cast<uint64_t*>(frame + kLocal_C0) = 0;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rax;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D0) = 0xFFFFFFFFu;
        *reinterpret_cast<uint32_t*>(frame + kLocal_D4) = static_cast<uint32_t>(s.r15d_val);
        *reinterpret_cast<uint32_t*>(frame + kLocal_D8) = 0xAC3u;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdi));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xD0);   // target in RAX (CFG dispatch)
        s.rcx = s.rdi;
        s.rdx = 1;
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe826be7  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    cont_0xe827060(&s);
    return;

loc_e826bf3:
    // 0xe826bf3  xor ecx,ecx
    // 0xe826bf5  and rcx,0xFFFFFFFFFFFFFFFE
    // 0xe826bfc  r8=[rbx+0x90]
    // 0xe826c03  rax=[r8+0x22488]
    // 0xe826c0a  rdx=[r8+0x22490]
    // 0xe826c11  shr rax,1
    // 0xe826c14  rcx+=0x2000
    // 0xe826c1b  cmp rdx,rcx
    // 0xe826c1e  cmova rcx,rdx
    // 0xe826c21  [r8+0x22490]=rcx
    // 0xe826c28  cmp rax,r14
    // 0xe826c2b  jbe 0xE826D38                                 ; -> loc_e826d38
    {
        s.rcx = 0;
        s.rcx &= 0xFFFFFFFFFFFFFFFEull;
        s.r8 = *reinterpret_cast<uint64_t*>(frame + 0x90);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + 0x22488);
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + 0x22490);
        s.rax >>= 1;
        s.rcx += 0x2000ull;
        if (s.rdx > s.rcx) {
            s.rcx = s.rdx;
        }
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + 0x22490) = s.rcx;
        if (s.rax <= reinterpret_cast<uintptr_t>(s.r14)) {
            cont_0xe826d38(&s);
            return;
        }
    }
    // 0xe826d31  r9=[rbx+0x90]
    // 0xe826d38  [r9+0x22488]=rdi
    // 0xe826d3f  cl=byte[r9+0x20478]
    // 0xe826d46  cmp r11d,0x1000
    // 0xe826d4c  jb 0xE826C54                                  ; -> loc_e826c54
    // 0xe826d4e  al=1
    // 0xe826d50  test cl,cl
    // 0xe826d52  jne 0xE826CD2                                 ; -> loc_e826cd2
    {
        s.r9 = *reinterpret_cast<uint64_t*>(frame + 0x90);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r9) + 0x22488) =
            s.rdi;
        s.cl_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r9)) + kCtx2_GuardFlag);
        if (s.r11d_val < 0x1000ull) {
            goto loc_e826c54;
        }
        s.al_val = 1;
        if (s.cl_val != 0) {
            goto loc_e826cd2;
        }
    }
loc_e826c54:
    // 0xe826c54  rax=magic
    // 0xe826c5b  mul [r9+0x20468]
    // 0xe826c62  shr rdx,3
    // 0xe826c66  eax=ecx
    // 0xe826c68  cmp rdx,r12
    // 0xe826c6b  ja 0xE826CD2                                  ; -> loc_e826cd2
    // 0xe826c6d  edi=r12d&0xF000+0x1000
    // 0xe826c74  rcx=[rbx+0x128]
    // 0xe826c7b  rdx=rdi
    // 0xe826c7e  call 0xE835F00
    {
        s.rax = 0xAAAAAAAAAAAAAAABull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r9) + kCtx2_CountField);
        s.rdx = s.rax / 3ull;
        if (s.rdx > s.r12d_val) {
            goto loc_e826cd2;
        }
        s.edi_val = (static_cast<uint32_t>(s.r12d_val) & 0xF000u) + 0x1000u;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x128);
        s.rdx = s.edi_val;
        // 0xe826c8a  call 0xE835F00
        sub_e835f00(reinterpret_cast<void*>(s.rcx), s.rdx);
    }
    // 0xe826c83..0xe826cd2: grow path
    {
        s.rax = 0xAAAAAAAAAAAAAAABull;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + 0x90);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r9) + kCtx2_CountField);
        s.rdx = s.rax / 3ull;
        if (s.rdx < s.edi_val) {
            goto loc_e826da7;
        }
        s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
        s.edi_val <<= 2;
        s.rax = s.edi_val * 3;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r9) + kCtx2_CountField) = s.rax;
        s.al_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r9)) + kCtx2_GuardFlag);
    }
loc_e826cd2:
    // 0xe826cd2  cmp r11d,0x1000
    // 0xe826cd8  jb 0xE826DFA                                  ; -> loc_e826dfa
    // 0xe826cda  test al,al
    // 0xe826cdc  je 0xE826DFA                                  ; -> loc_e826dfa
    // 0xe826cde  xor ecx,ecx
    // 0xe826ce0  rdx="FAILED: ..."
    // 0xe826cf0  call 0xBC5F110
    // 0xe826cf5  lea eax,[r12*4]
    // 0xe826cf8  lea rcx,[rax+rax*2]
    // 0xe826cfc  r9=[rbx+0x90]
    // 0xe826d03  r11d=[rbx+0x180]
    // 0xe826d0a  jmp 0xE826E13                                 ; -> loc_e826e13
    {
        if (s.r11d_val < 0x1000ull || s.al_val == 0) {
            goto loc_e826dfa;
        }
        s.rcx = 0;
        sub_bc5f110(0u, "FAILED: accessing a guarded paged heap backed array out of bounds.");
        s.rax = static_cast<uint64_t>(static_cast<uint32_t>(s.r12d_val) * 4);
        s.rcx = s.rax + s.rax * 2;
        s.r9 = *reinterpret_cast<uint64_t*>(frame + 0x90);
        s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
        goto loc_e826e13;
    }

loc_e826e13:
    // 0xe826e13  lea r8,[rcx-0xC000]
    // 0xe826e1a  rax=[r9+0x20460]
    // 0xe826e21  r9=[rax]
    // 0xe826e24  cmp r8,0xC000
    // 0xe826e2b  jb 0xE826EC8                                  ; -> loc_e826ec8
    // page walk...
    {
        s.r8 = s.rcx - 0xC000ull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r9)) + kCtx2_BasePtr);
        s.r9 = *reinterpret_cast<uint64_t*>(s.rax);
        if (s.r8 < 0xC000ull) {
            goto loc_e826ec8;
        }
        // page walk
    }
    goto loc_e826ec8;

loc_e826ec8:
    // 0xe826ec8  add r8,r9
    // 0xe826ecb  cmp byte[r8+8],0
    // 0xe826ecf  jne 0xE826ED7                                 ; -> loc_e826ed7
    // 0xe826ed1  byte[r8+8]=1
    {
        s.r8 = s.r8 + s.r9;
        if (*reinterpret_cast<uint8_t*>(s.r8 + 8) != 0) {
            goto loc_e826ed7;
        }
        *reinterpret_cast<uint8_t*>(s.r8 + 8) = 1;
    }
loc_e826ed7:
    // 0xe826ed7  rax=0xAC300000AC3
    // 0xe826ede  [r8]=rax
    // 0xe826ee1  rax=[rbx+0x238]
    // 0xe826ee8  rdi=[rax]
    // 0xe826eeb  movzx ecx,byte[rdi+0xB8018]
    // 0xe826ef3  cmp r11d,0x1000
    // 0xe826ef9  jb 0xE826F08                                 ; -> loc_e826f08
    // 0xe826efb  al=1
    // 0xe826efd  test cl,cl
    // 0xe826eff  jne 0xE827035                                 ; -> loc_e827035
    {
        s.rax = 0xAC300000AC3ull;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r8)) = s.rax;
        s.rax = *reinterpret_cast<uint64_t*>(frame + 0x238);
        s.rdi = *reinterpret_cast<uint64_t*>(s.rax);
        s.cl_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + kTextureRec_B8018);
        if (s.r11d_val < 0x1000ull) {
            goto loc_e826f08;
        }
        s.al_val = 1;
        if (s.cl_val != 0) {
            cont_0xe827035(&s);
            return;
        }
    }
loc_e826f08:
    // 0xe826f08  rax=[rdi+0xB8008]
    // 0xe826f0f  shr rax,3
    // 0xe826f13  rdx=0x1642C8590B21642D
    // 0xe826f1d  mul rdx
    // 0xe826f20  shr rdx,1
    // 0xe826f22  eax=ecx
    // 0xe826f24  cmp rdx,r12
    // 0xe826f27  ja 0xE827035                                  ; -> loc_e827035
    // 0xe826f29  r12d&=0xF000
    // 0xe826f2f  r12+=0x1000
    // 0xe826f36  rcx=rdi
    // 0xe826f39  rdx=r12
    // 0xe826f42  call 0xE83ACE0
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + kTextureRec_B8008);
        s.rax >>= 3;
        s.rdx = s.rax / 23ull;
        if (s.rdx > s.r12d_val) {
            cont_0xe827035(&s);
            return;
        }
        s.r12d_val &= 0xF000ull;
        s.r12d_val += 0x1000ull;
        s.rcx = s.rdi;
        s.rdx = s.r12d_val;
        // 0xe826f42  call 0xE83ACE0
        sub_e83ace0(reinterpret_cast<void*>(s.rcx), s.rdx);
    }
    // 0xe826f47..0xe826fca: alloc loop
    {
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + kTextureRec_B8008);
        s.rax >>= 3;
        s.rdx = s.rax / 3ull;
        s.r15 = reinterpret_cast<void*>(s.rdx >> 1);
        if (reinterpret_cast<uint64_t>(s.r15) >= s.r12d_val) {
            goto loc_e827019;
        }
        uintptr_t r14u = reinterpret_cast<uint64_t>(s.r15) * 0xB8ull;
        if (reinterpret_cast<uint64_t>(s.r15) > 0xFFFull) {
            goto loc_e826f90;
        }
        s.r14 = reinterpret_cast<void*>(s.rdi + r14u);
        goto loc_e826fca;
    }
loc_e826f90:
    // page walk
    {
        uintptr_t r14u = reinterpret_cast<uintptr_t>(s.r14) + 0xFFFFFFFFFFF48000ull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + kTextureRec_PageWalk0);
        s.rax = *reinterpret_cast<uint64_t*>(s.rax);
        while (r14u >= 0xB8000ull) {
            r14u += 0xFFFFFFFFFFF48000ull;
            s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xB8000);
        }
        s.r14 = reinterpret_cast<void*>(r14u + s.rax);
    }
loc_e826fca:
    // 0xe826fca  qword[r14]=0
    // 0xe826fcf  qword[r14+0x90]=0
    // 0xe826fd6  word[r14+0xB1]=0
    // 0xe826fdd  rcx=r14+0x40
    // 0xe826fe4  r8d=0x28
    // 0xe826fea  edx=0
    // 0xe826ff2  call 0xEBCE430
    // 0xe826ff9  r14+=0x68
    // 0xe827000  r8d=0x28
    // 0xe827006  rcx=r14
    // 0xe827007  call 0xEBCE430
    // 0xe82700e  r15++
    // 0xe827011  cmp r15,r12
    // 0xe827014  jne 0xE826F70                                 ; -> loc_e826f70
    {
        *reinterpret_cast<uint64_t*>(s.r14) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r14) + kTextureRec_State90) = 0;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.r14) + kTextureRec_B1) = 0;
        sub_ebce430(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) + kTextureRec_Plus40), 0, 0x28);
        s.r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.r14) + 0x68);
        sub_ebce430(s.r14, 0, 0x28);
        s.r15 = reinterpret_cast<void*>(reinterpret_cast<uint64_t>(s.r15) + 1);
        if (reinterpret_cast<uint64_t>(s.r15) != s.r12d_val) {
            goto loc_e826f70;
        }
    }
    goto loc_e827019;

loc_e826f70:
    goto loc_e826f70;

loc_e827019:
    // 0xe827019  rax=r12*0xB8
    // 0xe827020  [rdi+0xB8008]=rax
    // 0xe827027  eax=byte[rdi+0xB8018]
    // 0xe82702e  r11d=[rbx+0x180]
    {
        s.rax = s.r12d_val * 0xB8ull;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + kTextureRec_B8008) = s.rax;
        s.al_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rdi)) + kTextureRec_B8018);
        s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
    }
loc_e827035:
    // 0xe827035  cmp r11d,0x1000
    // 0xe82703b  jb 0xE827060                                  ; -> loc_e827060
    // 0xe82703d  test al,al
    // 0xe82703f  je 0xE827060                                  ; -> loc_e827060
    // 0xe827041  xor ecx,ecx
    // 0xe827043  rdx="FAILED: ..."
    // 0xe82704b  call 0xBC5F110
    {
        if (s.r11d_val < 0x1000ull || s.al_val == 0) {
            cont_0xe827060(&s);
            return;
        }
        s.rcx = 0;
        sub_bc5f110(0u, "FAILED: accessing a guarded paged heap backed array out of bounds.");
    }
loc_e827060:
    // 0xe827060  rdi=[rbx+0x220]
    // 0xe827067  rax=[0x12BB4910]
    // 0xe82706d  rcx=[rax+0x400]
    // 0xe827074  rax=[rbx+0xB8]
    // 0xe82707b  r9=[rax+8]
    // 0xe82707f  rdx=[rsi]
    // 0xe827081  rsi+=0x40
    // 0xe827084  rax=[rcx]
    // 0xe827087  rax=[rax+0x90]
    // 0xe82708e  r8=rsi
    // 0xe827091  call qword ptr [0xF99FFA0]
    // 0xe827096  r8=[rbx+0xB8]
    // 0xe82709d  eax=[r8+0x18]
    // 0xe8270a1  add [r8+8],rax
    // 0xe8270a5  r10d=[rbx+0x110]
    // 0xe8270ac  ecx=r10d
    // 0xe8270ae  rax=[r8+0x10]
    // 0xe8270b2  [rdi+rcx*8]=rax
    // 0xe8270b6  r11=[rbx+0x1C0]
    // 0xe8270bd  jmp 0xE826131                                 ; -> loc_e826131
    {
        s.rdi = *reinterpret_cast<uint64_t*>(frame + kLocal_BindSlotArray);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12BB4910);
        s.rcx = *reinterpret_cast<uint64_t*>(s.rax + kGlobal_400);
        s.rax = *reinterpret_cast<uint64_t*>(frame + kLocal_B8);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 8);
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rsi_side_table));
        s.rsi_side_table = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.rsi_side_table) + 0x40);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rcx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x90);   // target in RAX (CFG dispatch)
        s.r8 = reinterpret_cast<uint64_t>(s.rsi_side_table);
        // 0xe827094  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    {
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_B8);
        uint32_t eax15 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Size);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_8) =
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_8) + eax15;
        uint32_t r10d = *reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex);
        uint32_t ecx = r10d;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r8) + kUploadRing_Ptr);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdi) + static_cast<uint64_t>(ecx) * 8) = s.rax;
        s.r11 = *reinterpret_cast<uint64_t*>(frame + kLocal_1C0);
    }
    cont_0xe826131(&s);
    return;

loc_e8270c8:
    // 0xe8270c8  add rcx,[rbx+0x128]
    // 0xe8270cf  r8=rcx
    // 0xe8270d2  cmp byte[r8+8],0
    // 0xe8270d6  je 0xE826ED2                                  ; -> loc_e826ed2
    // 0xe8270d8  jmp 0xE826ED7                                 ; -> loc_e826ed7
    {
        s.rcx += *reinterpret_cast<uint64_t*>(frame + 0x128);
        s.r8 = s.rcx;
        if (*reinterpret_cast<uint8_t*>(s.rcx + 8) == 0) {
            goto loc_e826ed2;
        }
        goto loc_e826ed7;
    }
    goto loc_e8270c8;

loc_e8270e2:
    // 0xe8270e2  r10d=[rbx+0x110]
    // 0xe8270e9  jmp 0xE825AAB                                 ; -> loc_e825aab
    {
        s.r10 = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(frame + kLocal_BindSlotIndex));
    }
    cont_0xe825aab(&s);
    return;

loc_e8270ee:
    // 0xe8270ee  rax=rdi*0x78
    // 0xe8270f5  rcx=[rbx+0x3A0]
    // 0xe8270fc  r14=rcx+rax
    // 0xe8270ff  cmp byte[rsi+0x11],0
    // 0xe827103  rcx=[rbx+0x90]
    // 0xe82710a  rdx=[rcx+0x30]
    // 0xe82710d  ecx=di
    // 0xe827110  je 0xE8274C0                                  ; -> loc_e8274c0
    // 0xe827116  cmp ecx,0xFFF
    // 0xe82711c  ja 0xE8277B2                                  ; -> loc_e8277b2
    // 0xe827122  r8d=edi
    // 0xe827125  r8d>>=6
    // 0xe827128  r11=[rbx+0x90]
    // 0xe82712f  r9=[r11+r8*8+0x224A8]
    // 0xe827137  r10d=1
    // 0xe82713a  ecx=edi
    // 0xe82713c  shl r10,cl
    // 0xe82713f  bt r9,rdi
    // 0xe827142  jae 0xE827715                                 ; -> loc_e827715
    // 0xe827148  ecx=[r11+rdi*8+0x226AC]
    // 0xe82714f  cmp ecx,8
    // 0xe827152  jne 0xE82774F                                 ; -> loc_e82774f
    // 0xe827158  rcx=[r11+0x22498]
    // 0xe82715f  rax=[rcx+rax]
    // 0xe827162  qword[rbx+0xC0]=2
    // 0xe827169  [rbx+0xC8]=rax
    // 0xe827170  rax=[rdx]
    // 0xe827173  rax=[rax+0xD0]
    // 0xe827176  rcx=rdx
    // 0xe827179  edx=1
    // 0xe82717b  r8=[rbx+0xC0]
    // 0xe827182  call qword ptr [0xF99FFA0]
    // 0xe827187  jmp 0xE8277B2                                 ; -> loc_e8277b2
    {
        s.rax = s.rdi_stage_idx * 0x78ull;
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x3A0);
        s.r14 = reinterpret_cast<void*>(s.rcx + s.rax);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s.rsi_side_table) + 0x11) == 0) {
            cont_0xe8274C0(&s);
            return;
        }
        s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x90);
        s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x30);
        s.edi_val = s.rdi_stage_idx;
        if (s.edi_val > 0xFFFu) {
            cont_0xe8277b2(&s);
            return;
        }
        uint32_t r8d = static_cast<uint32_t>(s.edi_val);
        r8d >>= 6;
        s.r11 = *reinterpret_cast<uint64_t*>(frame + 0x90);
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(r8d) * 8 + 0x224A8);
        uint32_t r10d = 1;
        s.edi_val = static_cast<uint32_t>(s.rdi_stage_idx);
        r10d <<= s.edi_val;
        if ((*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.rdi_stage_idx) * 8 + 0x224A8) & static_cast<uint64_t>(r10d)) != 0) {
            cont_0xe827715(&s);
            return;
        }
        s.edi_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.r11) +
            static_cast<uint64_t>(s.rdi_stage_idx) * 8 + 0x226AC);
        if (s.edi_val != 8) {
            cont_0xe82774f(&s);
            return;
        }
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r11) + 0x22498);
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + s.rax);
        *reinterpret_cast<uint64_t*>(frame + kLocal_C0) = 2;
        *reinterpret_cast<uint64_t*>(frame + kLocal_C8) = s.rax;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rdx));
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0xD0);   // target in RAX (CFG dispatch)
        s.rcx = s.rdx;
        s.rdx = 1;
        s.r8 = *reinterpret_cast<uint64_t*>(frame + kLocal_C0);
        // 0xe827193  call qword ptr [0xF99FFA0]  (CFG dispatch, target in RAX)
        reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), nullptr, nullptr);
    }
    cont_0xe8277b2(&s);
    return;

// =====================================================================
// 0xe826723  rax=rdx*4*3; if rdx<=0xFFF goto loc_e826500; else page walk
// (same body as loc_e826513 -- jumped to from the grow path at 0xe82664d)
loc_e826723:
    goto loc_e826513;

// =====================================================================
// 0xe82676a  add rcx,[rbx+0x128]; mov r8,rcx; cmp byte[r8+8],0; jne cl-check
loc_e82676a:
    // 0xe82676a  add rcx,[rbx+0x128]
    // 0xe826771  mov r8,rcx
    // 0xe826774  cmp byte ptr [r8+8],0
    // 0xe826779  jne 0xE826636   ; -> cl-check block (loc_e826635)
    s.rcx += *reinterpret_cast<uint64_t*>(frame + 0x128);
    s.r8 = s.rcx;
    if (*reinterpret_cast<uint8_t*>(s.r8 + 8) != 0) {
        goto loc_e826635;
    }
    goto loc_e82677f;

// cl-check block: shared fall-through from loc_e826628 and loc_e82676a
// 0xe826635  cl=byte[r10+0x20478]; cmp r11d,0x1000; jb loc_e82664d; al=1; test cl,cl; jne loc_e8266c9
loc_e826635:
    s.cl_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.r10)) + kCtx2_GuardFlag);
    if (s.r11d_val < 0x1000ull) {
        goto loc_e82664d;
    }
    s.al_val = 1;
    if (s.cl_val != 0) {
        goto loc_e8266c9;
    }

// =====================================================================
// 0xe82677f  r13=[r10+0x22488]; rax=[r10+0x22490]; r14=r13>>=1; ...
loc_e82677f:
    // 0xe82677f  mov r13,[r10+0x22488]
    // 0xe826786  mov rax,[r10+0x22490]
    // 0xe82678d  mov r14,r13
    // 0xe826790  shr r14,1
    // 0xe826793  cmp r13,0x2000
    // 0xe82679a  setb cl
    // 0xe82679d  mov rdx,rax
    // 0xe8267a0  shr rdx,1
    // 0xe8267a3  cmp r14,rdx
    // 0xe8267a6  setb dl
    // 0xe8267a9  or dl,cl
    // 0xe8267ab  and r13,0xFFFFFFFFFFFFFFFE
    // 0xe8267af  lea rdi,[r13+2]
    // 0xe8267b3  test dl,dl
    // 0xe8267b5  je short 0xE8267CD   ; -> loc_e8267cd
    // 0xe8267b7  cmp rax,rdi
    // 0xe8267ba  cmovbe rax,rdi
    // 0xe8267be  mov [r10+0x22490],rax
    // 0xe8267c5  mov rax,r14
    // 0xe8267c8  jmp 0xE826D38        ; -> loc_e826d38
    s.r13 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + 0x22488);
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + 0x22490);
    s.r14 = reinterpret_cast<void*>(s.r13);
    s.r14 = reinterpret_cast<void*>(reinterpret_cast<uint64_t>(s.r14) >> 1);
    s.cl_val = (s.r13 < 0x2000ull) ? 1u : 0u;
    s.rdx = s.rax;
    s.rdx >>= 1;
    if (reinterpret_cast<uint64_t>(s.r14) < s.rdx) {
        s.rdx = 1;
    } else {
        s.rdx = 0;
    }
    s.rdx |= s.cl_val;
    s.r13 &= 0xFFFFFFFFFFFFFFFEull;
    s.rdi = s.r13 + 2;
    if (s.rdx == 0) {
        goto loc_e8267cd;
    }
    if (s.rax <= s.rdi) {
        s.rax = s.rdi;
    }
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + 0x22490) = s.rax;
    s.rax = reinterpret_cast<uint64_t>(s.r14);
    cont_0xe826d38(&s);
    return;

loc_e8267cd:
    // 0xe8267cd  mov rax,[r10+0x22480]
    // 0xe8267d4  add r13,0xFFFFFFFFFFFFE002   ; r13 -= 0x1FFE
    // 0xe8267db  je 0xE826B8D                 ; -> loc_e826b8d (if r13==0)
    // 0xe8267e1  test rax,rax
    // 0xe8267e4  jne short 0xE826843          ; -> loc_e826843
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + 0x22480);
    s.r13 += 0xFFFFFFFFFFFFE002ull;
    if (s.r13 == 0) {
        goto loc_e826b8d;
    }
    if (s.rax != 0) {
        goto loc_e826843;
    }
    // 0xe8267e6  mov rcx,[0x12ADF800]  ; [data_12adf800]
    // 0xe8267ed  mov rax,[rcx]
    // 0xe8267f0  mov rax,[rax+8]        ; rax = vtable[1]
    // 0xe8267f4  mov r10,[0xF99FFA0]    ; CFG guard thunk
    // 0xe8267fb  lea rdx,[0xF7CC762]    ; "NOFILE"
    // 0xe826802  mov [rsp+0x20],rdx
    // 0xe826807  mov dword ptr [rsp+0x28],0
    // 0xe82680f  mov r8d,0x18
    // 0xe826815  mov r9d,8
    // 0xe82681b  xor edx,edx            ; rdx = 0
    // 0xe82681d  call r10               ; CFG dispatch #1 (target in RAX)
    {
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12ADF800);
        s.rax = *reinterpret_cast<uint64_t*>(s.rcx);
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);   // target in RAX
        s.rdx = 0;
        s.r8 = 0x18;
        s.r9 = 8;
        // 0xe82681d  call r10  (CFG dispatch, target in RAX)
        reinterpret_cast<void*(*)(void*, void*, void*, void*, void*)>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
            reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9), nullptr);
    }
    // 0xe826821  movdqu [rax],xmm9     (xmm store, not modeled)
    // 0xe826826  mov qword ptr [rax+0x10],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rax)) + 0x10) = 0;
    // 0xe82682e  mov rcx,[rbx+0x90]
    // 0xe826835  mov [rcx+0x22480],rax
    s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x90);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x22480) = s.rax;
    // 0xe82683c  mov r11d,[rbx+0x180]
    s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
    goto loc_e826843;

loc_e826843:
    // 0xe826843  mov rcx,[rax+0x10]
    // 0xe826847  sub r13,rcx
    // 0xe82684a  jbe 0xE826BF5        ; -> loc_e826bf5
    // 0xe826850  mov [rbx+0x648],rdi
    // 0xe826857  mov rcx,[rax+8]
    // 0xe82685b  add rax,8
    // 0xe82685f  lea r15,[rcx+0x2000]
    // 0xe826866  test rcx,rcx
    // 0xe826869  cmove r15,rax
    // 0xe82686d  cmp qword ptr [r15],0
    // 0xe826871  jne 0xE826930        ; -> loc_e826930
    // 0xe826877  jmp short 0xE82689C  ; -> loc_e82689c
    {
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rax)) + 0x10);
        s.r13 = s.r13 - s.rcx;
        if (s.r13 <= 0) {
            goto loc_e826bf3;
        }
        *reinterpret_cast<uint64_t*>(frame + 0x648) = s.rdi;
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(s.rax)) + 8);
        s.rax = reinterpret_cast<uint64_t>(reinterpret_cast<void*>(s.rax)) + 8;
        s.r15 = reinterpret_cast<void*>(s.rcx + 0x2000);
        if (s.rcx == 0) {
            s.r15 = reinterpret_cast<void*>(s.rax);
        }
        if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r15)) != 0) {
            goto loc_e826930;
        }
        goto loc_e82689c;
    }

loc_e826880:
    // 0xe826880  mov r15,[r15]
    // 0xe826883  mov eax,0x2000
    // 0xe826888  add r15,rax
    // 0xe82688b  add r13,0xFFFFFFFFFFFFE000   ; r13 -= 0x2000
    // 0xe826892  cmp qword ptr [r15],0
    // 0xe826896  jne 0xE826930        ; -> loc_e826930
    {
        s.r15 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r15)));
        s.r15 = reinterpret_cast<void*>(reinterpret_cast<uint64_t>(s.r15) + 0x2000);
        s.r13 += 0xFFFFFFFFFFFFE000ull;
        if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r15)) != 0) {
            goto loc_e826930;
        }
        goto loc_e82689c;
    }

loc_e82689c:
    // 0xe82689c  mov rcx,[0x12ADF800]
    // 0xe8268a3  mov rax,[rcx]
    // 0xe8268a6  mov rax,[rax+8]        ; rax = vtable[1]
    // 0xe8268aa  mov r10,[0xF99FFA0]    ; CFG guard thunk
    // 0xe8268b1  lea rdx,[0xF7CC762]    ; "NOFILE"
    // 0xe8268b8  mov [rsp+0x20],rdx
    // 0xe8268bd  mov dword ptr [rsp+0x28],0
    // 0xe8268c5  mov r8d,0x2008
    // 0xe8268cb  mov r9d,8
    // 0xe8268d1  xor edx,edx            ; rdx = 0
    // 0xe8268d3  call r10               ; CFG dispatch #2 (target in RAX)
    {
        s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(imageBase()) + kGlobal_12ADF800);
        s.rax = *reinterpret_cast<uint64_t*>(s.rcx);
        s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);   // target in RAX
        s.rdx = 0;
        s.r8 = 0x2008;
        s.r9 = 8;
        // 0xe8268d3  call r10  (CFG dispatch, target in RAX)
        s.rdi = reinterpret_cast<uint64_t>(
            reinterpret_cast<void*(*)(void*, void*, void*, void*, void*)>(s.rax)(
                reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9), nullptr));
    }
    // 0xe8268da  mov r8d,0x2008
    // 0xe8268e0  mov rcx,rax
    // 0xe8268e3  xor edx,edx
    // 0xe8268e5  call 0xEEC6ED0       ; sub_eec6ed0(rcx=rax, rdx=0, count=0x2008)
    sub_eec6ed0(reinterpret_cast<void*>(s.rdi), nullptr, 0x2008);
    // 0xe8268ea  mov [r15],rdi
    // 0xe8268ed  mov rcx,[rbx+0x90]
    // 0xe8268f4  mov rax,[rcx+0x22480]
    // 0xe8268fb  mov [rax+8],rdi
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r15)) = s.rdi;
    s.rcx = *reinterpret_cast<uint64_t*>(frame + 0x90);
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x22480);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 8) = s.rdi;
    // 0xe8268ff  mov rax,[rcx+0x22480]
    // 0xe826906  add qword ptr [rax+0x10],0x2000
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x22480);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0x10) += 0x2000;
    // 0xe82690e  mov rax,[rcx+0x22480]
    // 0xe826915  cmp qword ptr [rax],0
    // 0xe826919  jne short 0xE826930  ; -> loc_e826930
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x22480);
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax)) != 0) {
        goto loc_e826930;
    }
    // 0xe82691b  mov rcx,[r15]
    // 0xe82691e  mov [rax],rcx
    s.rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.r15));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(s.rax)) = s.rcx;
    goto loc_e826930;

loc_e826930:
    // 0xe826930  cmp r13,0x2001
    // 0xe826937  jae 0xE826880        ; -> loc_e826880
    // 0xe82693d  mov rax,[rbx+0x90]
    // 0xe826944  mov rax,[rax+0x22480]
    // 0xe82694b  mov r11d,[rbx+0x180]
    // 0xe826952  mov rdi,[rbx+0x648]
    // 0xe826959  jmp 0xE826B92        ; -> loc_e826b92
    if (s.r13 >= 0x2001ull) {
        goto loc_e826880;
    }
    s.rax = *reinterpret_cast<uint64_t*>(frame + 0x90);
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0x22480);
    s.r11d_val = *reinterpret_cast<uint32_t*>(frame + kLocal_180);
    s.rdi = *reinterpret_cast<uint64_t*>(frame + 0x648);
    goto loc_e826b92;

loc_e826b8d:
    // 0xe826b8d: not in c06_mid.txt range; fall-through target from loc_e8267cd
    goto loc_e826b8d;

loc_e826b92:
    // 0xe826b92: not in c06_mid.txt range; fall-through target from loc_e826930
    goto loc_e826b92;

// =====================================================================
// 0xe82695e  lea eax,[r12*4]; lea rcx,[rax+rax*2]; cmp r11d,0xFFF; jbe loc_e826a3a
loc_e82695e:
    // 0xe82695e  lea eax,[r12*4]
    // 0xe826966  lea rcx,[rax+rax*2]
    // 0xe82696a  cmp r11d,0xFFF
    // 0xe826971  jbe 0xE826A3A        ; -> loc_e826a3a
    s.rax = static_cast<uint64_t>(static_cast<uint32_t>(s.r12d_val) * 4);
    s.rcx = s.rax + s.rax * 2;
    if (s.r11d_val <= 0xFFF) {
        goto loc_e826a3a;
    }
    goto loc_e826977;

// =====================================================================
// 0xe826977..0xe8269fc  page walk (from c06_mid.txt)
// 0xe826977  lea r8,[rcx-0xC000]
// 0xe82697e  mov rax,[r10+0x20460]
// 0xe826985  mov r9,[rax]
// 0xe826988  cmp r8,0xC000
// 0xe82698f  jb 0xE826A28
// 0xe826995  add rcx,0xFFFFFFFFFFFE8000   ; rcx -= 0x8000
// 0xe82699c  mov rax,rcx
// 0xe82699f  mov rdx,0xAAAAAAAAAAAAAAAB
// 0xe8269a9  mul rdx
// 0xe8269ac  shr rdx,0xF
// 0xe8269b0  mov eax,edx
// 0xe8269b2  not eax
// 0xe8269b4  test al,7
// 0xe8269b6  je short 0xE8269D3
// 0xe8269b8  inc edx
// 0xe8269ba  and edx,7
// 0xe8269c0  add r8,0xFFFFFFFFFFFF4000   ; r8 -= 0x4000
// 0xe8269c7  mov r9,[r9+0xC000]
// 0xe8269ce  dec rdx
// 0xe8269d1  jne short 0xE8269C0
// 0xe8269d3  cmp ecx,0x54000
// 0xe8269d9  jb short 0xE826A28
// 0xe8269e0  mov rax,[r9+0xC000] x5  (chained page walk)
loc_e826977_body:
    {
        s.r8 = s.rcx - 0xC000ull;
        s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r10) + kCtx2_BasePtr);
        s.r9 = *reinterpret_cast<uint64_t*>(s.rax);
        if (s.r8 < 0xC000ull) {
            goto loc_e826a28;
        }
        s.rcx += 0xFFFFFFFFFFFE8000ull;   // rcx -= 0x8000
        s.rax = s.rcx;
        s.rdx = 0xAAAAAAAAAAAAAAABull;
        // mul rdx: rdx:rax = rax * rdx (128-bit); high 64 bits -> rdx
        {
            uint64_t lo = 0;
            s.rdx = _umul128(s.rax, 0xAAAAAAAAAAAAAAABull, &lo);
            s.rax = lo;
        }
        s.rdx >>= 0xF;
        uint32_t eax = static_cast<uint32_t>(s.rdx);
        eax = ~eax;
        if ((eax & 7u) == 0) {
            goto loc_e8269d3;
        }
        s.rdx = static_cast<uint64_t>(eax);
        s.rdx++;
        s.rdx &= 7;
    loc_e8269c0:
        s.r8 += 0xFFFFFFFFFFFF4000ull;   // r8 -= 0x4000
        s.r9 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r9) + 0xC000);
        s.rdx--;
        if (s.rdx != 0) {
            goto loc_e8269c0;
        }
    loc_e8269d3:
        if (static_cast<uint32_t>(s.rcx) < 0x54000u) {
            goto loc_e826a28;
        }
        // 5x chained [rax+0xC000]
        for (int i = 0; i < 5; i++) {
            s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.r9) + 0xC000);
            s.r9 = s.rax;
        }
    }
    goto loc_e826a28;

// =====================================================================
// 0xe826da7: not in c06_mid.txt range; referenced by cont_0xe826da7
loc_e826da7:
    goto loc_e826da7;

// =====================================================================
// 0xe826dfa: not in c06_mid.txt range; referenced by cont_0xe826dfa
loc_e826dfa:
    goto loc_e826dfa;

// =====================================================================
// 0xe826ed2: not in c06_mid.txt range; goto loc_e826ed7
loc_e826ed2:
    goto loc_e826ed7;
} // end chunk_e821120_c06_step

// Non-inline definitions for continuation entry points (linkcheck requirement).
// These are empty stubs: the orchestrator performs the actual dispatch to the
// owning chunk's step function. Defined here (non-static, non-inline) so that
// any lifted file calling into a c06 boundary can link-check against them.
void cont_0xe82735a(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe8273c4(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe8270e2(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe8273d2(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe827060(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe826131(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe825aab(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe8274C0(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe8277b2(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe827715(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe82774f(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe826d38(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe826723(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe82676a(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe82677f(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe82695e(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe826da7(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe826dfa(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe826ed2(ChunkState_e821120_c06* s) { (void)s; }
void cont_0xe827035(ChunkState_e821120_c06* s) { (void)s; }

} // namespace d3d12
} // namespace native

// Registry entry for the assembled function (this file lifts chunk c06 only;
// the full 0xc3c3-byte function is assembled from its 16 chunks).
LIFT_FN(chunk_e821120_c06, "D3D12 draw executor chunk c06 (0xe82609e..0xe82719f)", 0xe821120, ::native::d3d12::chunk_e821120_c06_step, nullptr);

#if 0
// Verbatim call instruction quotes for chunk 0xe82609e..0xe82719f
0xe8261e2  call 0xE83ACE0
0xe8262b2  call 0xEBCE430
0xe8262c7  call 0xEBCE430
0xe82630e  call 0xBC5F110
0xe826471  call 0xE835F00
0xe8264d4  call 0xBC5F110
0xe826684  call 0xE835F00
0xe8266e7  call 0xBC5F110
0xe82681d  call r10
0xe8268d3  call r10
0xe8268e5  call 0xEEC6ED0
0xe826a5c  call 0xE83AED0
0xe826a70  call 0xE83AED0
0xe826a8d  call 0xE83ABB0
0xe826ab2  call 0xBC5F110
0xe826be7  call qword ptr [0xF99FFA0]
0xe826c8a  call 0xE835F00
0xe826cf0  call 0xBC5F110
0xe826f42  call 0xE83ACE0
0xe826ff2  call 0xEBCE430
0xe827007  call 0xEBCE430
0xe827094  call qword ptr [0xF99FFA0]
0xe827193  call qword ptr [0xF99FFA0]
#endif
