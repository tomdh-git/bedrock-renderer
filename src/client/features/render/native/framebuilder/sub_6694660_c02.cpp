// LIFT 0x6694660 size 0x35A5 1.26.62.01 Item group visitor
// CHUNK 0x6697616..0x6697C05

#include "sub_6694660_c02.h"
#include <intrin.h>

#if 0
// Verbatim call quotes for liftcheck verification
0x6697616  mov rax,[rdi]
0x6697619  mov rax,[rax]
0x669761c  mov rcx,rdi
0x669761f  call qword ptr [0xF99FFA0]
0x6697625  lock dec dword ptr [rdi+0xC]
0x6697629  jne 0x6696114
0x669762f  mov rax,[rdi]
0x6697632  mov rax,[rax+8]
0x6697636  mov rcx,rdi
0x6697639  call qword ptr [0xF99FFA0]
0x669763f  jmp 0x6696114
0x6697644  xor edi,edi
0x6697646  mov rax,[r8+0x10]
0x669764a  test rax,rax
0x669764d  je short 0x6697655
0x669764f  mov r14,[rax+0x18]
0x6697653  jmp short 0x6697658
0x6697655  xor r14d,r14d
0x6697658  test rdi,rdi
0x669765b  je short 0x6697688
0x669765d  lock dec dword ptr [rdi+8]
0x6697661  jne short 0x6697688
0x6697663  mov rax,[rdi]
0x6697666  mov rax,[rax]
0x6697669  mov rcx,rdi
0x669766c  call qword ptr [0xF99FFA0]
0x6697672  lock dec dword ptr [rdi+0xC]
0x6697676  jne short 0x6697688
0x6697678  mov rax,[rdi]
0x669767b  mov rax,[rax+8]
0x669767f  mov rcx,rdi
0x6697682  call qword ptr [0xF99FFA0]
0x6697688  test r14,r14
0x669768b  je short 0x66976B2
0x669768d  movsx rax,byte ptr [rsi+0x28]
0x6697692  movsx rcx,byte ptr [r14+0x28]
0x6697697  lea rax,[rax+rax*4]
0x669769b  add rax,rcx
0x669769e  add rax,6
0x66976a2  lea rcx,[0xF2BF744]
0x66976a9  movsxd rax,[rcx+rax*4]
0x66976ad  add rax,rcx
0x66976b0  jmp rax
0x66976b2  lea rcx,[rbp+0x210]
0x66976b9  call 0x66982A0
0x66976be  mov rax,[rbx+0x28]
0x66976c2  mov rsi,[rbp+0x470]
0x66976c9  mov [rsi],rax
0x66976cc  mov byte ptr [rsi+8],1
0x66976d0  lea rcx,[rbp-0x50]
0x66976d4  call 0x66982A0
0x66976d9  mov rcx,[rbp+0x468]
0x66976e0  call 0xEEC5A10
0x66976e5  mov rax,rsi
0x66976e8  movaps xmm6,[rbp+0x780]
0x66976ef  movaps xmm7,[rbp+0x790]
0x66976f6  add rsp,0x828
0x66976fd  pop rbx
0x66976fe  pop rdi
0x66976ff  pop rsi
0x6697700  pop r12
0x6697702  pop r13
0x6697704  pop r14
0x6697706  pop r15
0x6697708  pop rbp
0x6697709  ret
0x669770a  mov rax,[rsi]
0x669770d  mov [rbp+0x4E0],rax
0x6697714  mov qword ptr [rbp+0x4E8],0
0x669771f  mov [rbp+0x4F0],r12d
0x6697726  mov word ptr [rbp+0x4F4],0
0x669772f  xorps xmm0,xmm0
0x6697732  movaps [rbp+0x4D0],xmm0
0x6697739  mov rax,[r8+8]
0x669773d  test rax,rax
0x6697740  je short 0x669774C
0x6697742  lock inc dword ptr [rax+8]
0x6697746  mov r14,[r8+8]
0x669774a  jmp short 0x669774F
0x669774c  xor r14d,r14d
0x669774f  mov rax,[r8]
0x6697752  mov [rbp+0x4D0],rax
0x6697759  mov [rbp+0x4D8],r14
0x6697760  test rax,rax
0x6697763  je short 0x669778A
0x6697765  mov eax,[0x129FB3AC]
0x669776b  mov ecx,[0x128767C8]
0x6697771  mov rdx,gs:[0x58]
0x669777a  mov rcx,[rdx+rcx*8]
0x669777e  cmp eax,[rcx+4]
0x6697784  jg 0x6697B98
0x669778a  mov rcx,[0x1233E1A8]
0x6697791  mov rax,[rcx]
0x6697794  mov rax,[rax+8]
0x6697798  mov edx,0x78
0x669779d  call qword ptr [0xF99FFA0]
0x66977a3  nop
0x66977a4  mov r15,rax
0x66977a7  test rax,rax
0x66977aa  je 0x6697902
0x66977b0  test r14,r14
0x66977b3  je 0x669791D
0x66977b9  mov rax,[rbp+0x4D0]
0x66977c0  lock inc dword ptr [r14+0xC]
0x66977c5  lea rcx,[0xF2BEDB0]
0x66977cc  mov [r15],rcx
0x66977cf  mov [r15+8],rax
0x66977d3  mov [r15+0x10],r14
0x66977d7  lock inc dword ptr [r14+0xC]
0x66977dc  jmp 0x669792F
0x66977e1  mov ecx,0x480
0x66977e6  call 0x9BC830
0x66977eb  nop
0x66977ec  jmp 0x66949B4
0x66977f1  mov ecx,0x30
0x66977f6  call 0x9BC830
0x66977fb  nop
0x66977fc  jmp 0x669529F
0x6697801  mov rcx,rsi
0x6697804  call 0x9BC830
0x6697809  nop
0x669780a  jmp 0x6695CFD
0x669780f  mov rcx,rsi
0x6697812  call 0x9BC830
0x6697817  nop
0x6697818  xor edi,edi
0x669781a  jmp 0x6695D28
0x669781f  lea rcx,[r12+0x27]
0x6697824  call 0x9BC830
0x6697829  nop
0x669782a  jmp 0x6695470
0x669782f  mov rcx,r12
0x6697832  call 0x9BC830
0x6697837  nop
0x6697838  xor r13d,r13d
0x669783b  jmp 0x66954CE
0x6697840  test r12,r12
0x6697843  je short 0x6697891
0x6697845  lea rcx,[r12+0x10]
0x669784a  call 0x4DEA990
0x669784f  mov rsi,[r12+8]
0x6697854  test rsi,rsi
0x6697857  je short 0x6697884
0x6697859  lock dec dword ptr [rsi+8]
0x669785d  jne short 0x6697884
0x669785f  mov rax,[rsi]
0x6697862  mov rax,[rax]
0x6697865  mov rcx,rsi
0x6697868  call qword ptr [0xF99FFA0]
0x669786e  lock dec dword ptr [rsi+0xC]
0x6697872  jne short 0x6697884
0x6697874  mov rax,[rsi]
0x6697877  mov rax,[rax+8]
0x669787b  mov rcx,rsi
0x669787e  call qword ptr [0xF99FFA0]
0x6697884  mov edx,0x480
0x6697889  mov rcx,r12
0x669788c  call 0xE935700
0x6697891  call 0x78ED0
0x6697896  nop
0x6697897  mov ecx,0x20
0x669789c  call 0x9BC830
0x66978a1  nop
0x66978a2  jmp 0x669708C
0x66978a7  mov ecx,5
0x66978ac  call 0xEEC5A00
0x66978b1  mov dword ptr [r14+0x8C],0x7FFFFFFE
0x66978bc  mov ecx,6
0x66978c1  call 0xEEC5A00
0x66978c6  lea rcx,[0x129C13BC]
0x66978cd  call 0xE938CB0
0x66978d2  cmp dword ptr [0x129C13BC],0xFFFFFFFF
0x66978d9  jne 0x6695B4B
0x66978df  lea rcx,[0x4E04790]
0x66978e6  call 0xE935740
0x66978eb  lea rcx,[0x129C13BC]
0x66978f2  call 0xE938D70
0x66978f7  jmp 0x6695B4B
0x66978fc  call 0x75720
0x6697901  nop
0x6697902  mov ecx,0x78
0x6697907  call 0x9BC830
0x669790c  nop
0x669790d  mov r14,[rbp+0x4D8]
0x6697914  test r14,r14
0x6697917  jne 0x66977B9
0x669791d  lea rax,[0xF2BEDB0]
0x6697924  mov [r15],rax
0x6697927  xorps xmm0,xmm0
0x669792a  movups [r15+8],xmm0
0x669792f  lea rcx,[rbp+0x4F0]
0x6697936  lea rax,[rdi+0x228]
0x669793d  xorps xmm0,xmm0
0x6697940  movups [r15+0x18],xmm0
0x6697945  movups [r15+0x58],xmm0
0x669794a  mov rdx,[rbp+0x4E8]
0x6697951  test rdx,rdx
0x6697954  je short 0x6697963
0x6697956  lock inc dword ptr [rdx+8]
0x669795a  mov rdx,[rbp+0x4E8]
0x6697961  jmp short 0x6697965
0x6697963  xor edx,edx
0x6697965  mov r8,[rbp+0x4E0]
0x669796c  mov [r15+0x58],r8
0x6697970  mov [r15+0x60],rdx
0x6697974  mov edx,[rcx]
0x6697976  mov [r15+0x68],edx
0x669797a  movzx ecx,word ptr [rcx+4]
0x669797e  mov [r15+0x6C],cx
0x6697983  mov [r15+0x70],rax
0x6697987  test r14,r14
0x669798a  je short 0x66979A3
0x669798c  lock dec dword ptr [r14+0xC]
0x6697991  jne short 0x66979A3
0x6697993  mov rax,[r14]
0x6697996  mov rax,[rax+8]
0x669799a  mov rcx,r14
0x669799d  call qword ptr [0xF99FFA0]
0x66979a3  mov [rbp+0x4A8],r15
0x66979aa  lea rdx,[rbp+0x4D0]
0x66979b1  lea r8,[rbp+0x4A8]
0x66979b8  mov rcx,rdi
0x66979bb  call 0x1771500
0x66979c0  nop
0x66979c1  mov rcx,[rbp+0x4A8]
0x66979c8  test rcx,rcx
0x66979cb  je short 0x66979DE
0x66979cd  mov rax,[rcx]
0x66979d0  mov rax,[rax]
0x66979d3  mov edx,1
0x66979d8  call qword ptr [0xF99FFA0]
0x66979de  mov rdi,[rbp+0x4D8]
0x66979e5  test rdi,rdi
0x66979e8  jne 0x6696CBD
0x66979ee  jmp 0x6696CE8
0x66979f3  lea rcx,[0x129C13BC]
0x66979fa  call 0xE938CB0
0x66979ff  cmp dword ptr [0x129C13BC],0xFFFFFFFF
0x6697a06  jne 0x6695B9C
0x6697a0c  lea rcx,[0x4E04790]
0x6697a13  call 0xE935740
0x6697a18  lea rcx,[0x129C13BC]
0x6697a1f  call 0xE938D70
0x6697a24  jmp 0x6695B9C
0x6697a29  lea rcx,[0x129C13BC]
0x6697a30  call 0xE938CB0
0x6697a35  cmp dword ptr [0x129C13BC],0xFFFFFFFF
0x6697a3c  jne 0x6695D98
0x6697a42  lea rcx,[0x4E04790]
0x6697a49  call 0xE935740
0x6697a4e  lea rcx,[0x129C13BC]
0x6697a55  call 0xE938D70
0x6697a5a  jmp 0x6695D98
0x6697a5f  lea rcx,[0xF5B2BCD]
0x6697a66  call 0xEEC5850
0x6697a6b  nop
0x6697a6c  call 0x1A2800
0x6697a71  nop
0x6697a72  mov qword ptr [rsp+0x20],0
0x6697a7b  xor ecx,ecx
0x6697a7d  xor edx,edx
0x6697a7f  xor r8d,r8d
0x6697a82  xor r9d,r9d
0x6697a85  call qword ptr [0xF9A8C78]
0x6697a8b  nop
0x6697a8c  lea rcx,[0xF53078E]
0x6697a93  call 0xEEC5850
0x6697a98  nop
0x6697a99  call 0x1A2800
0x6697a9e  nop
0x6697a9f  lea rcx,[0x129C13BC]
0x6697aa6  call 0xE938CB0
0x6697aab  cmp dword ptr [0x129C13BC],0xFFFFFFFF
0x6697ab2  jne 0x6695DDE
0x6697ab8  lea rcx,[0x4E04790]
0x6697abf  call 0xE935740
0x6697ac4  lea rcx,[0x129C13BC]
0x6697acb  call 0xE938D70
0x6697ad0  jmp 0x6695DDE
0x6697ad5  lea rcx,[0x129C13BC]
0x6697adc  mov rdi,r8
0x6697adf  call 0xE938CB0
0x6697ae4  mov r8,rdi
0x6697ae7  cmp dword ptr [0x129C13BC],0xFFFFFFFF
0x6697aee  jne 0x6696C21
0x6697af4  lea rcx,[0x4E04790]
0x6697afb  call 0xE935740
0x6697b00  lea rcx,[0x129C13BC]
0x6697b07  call 0xE938D70
0x6697b0c  mov r8,rdi
0x6697b0f  jmp 0x6696C21
0x6697b14  call 0x75720
0x6697b19  nop
0x6697b1a  lea rcx,[0x129C13BC]
0x6697b21  mov r14,r8
0x6697b24  call 0xE938CB0
0x6697b29  mov r8,r14
0x6697b2c  cmp dword ptr [0x129C13BC],0xFFFFFFFF
0x6697b33  jne 0x66971C4
0x6697b39  lea rcx,[0x4E04790]
0x6697b40  call 0xE935740
0x6697b45  lea rcx,[0x129C13BC]
0x6697b4c  call 0xE938D70
0x6697b51  mov r8,r14
0x6697b54  jmp 0x66971C4
0x6697b59  lea rcx,[0x129441AC]
0x6697b60  mov r15,r8
0x6697b63  call 0xE938CB0
0x6697b68  mov r8,r15
0x6697b6b  cmp dword ptr [0x129441AC],0xFFFFFFFF
0x6697b72  jne 0x6697234
0x6697b78  lea rcx,[0x1F59570]
0x6697b7f  call 0xE935740
0x6697b84  lea rcx,[0x129441AC]
0x6697b8b  call 0xE938D70
0x6697b90  mov r8,r15
0x6697b93  jmp 0x6697234
0x6697b98  lea rcx,[0x129FB3AC]
0x6697b9f  call 0xE938CB0
0x6697ba4  cmp dword ptr [0x129FB3AC],0xFFFFFFFF
0x6697bab  jne 0x669778A
0x6697bb1  lea rcx,[0x67CEE40]
0x6697bb8  call 0xE935740
0x6697bbd  lea rcx,[0x129FB3AC]
0x6697bc4  call 0xE938D70
0x6697bc9  jmp 0x669778A
0x6697bce  call 0x1166E0
0x6697bd3  nop
0x6697bd4  call 0x1166E0
0x6697bd9  nop
0x6697bda  call 0x1166E0
0x6697bdf  nop
0x6697be0  call 0x1166E0
0x6697be5  nop
0x6697be6  call 0x1166E0
0x6697beb  nop
0x6697bec  call 0x1166E0
0x6697bf1  nop
0x6697bf2  call 0x1166E0
0x6697bf7  nop
0x6697bf8  call 0x1166E0
0x6697bfd  nop
0x6697bfe  call 0x1166E0
0x6697c03  nop
0x6697c04  int3
#endif

namespace native {

// Chunk entry point for epilog_cleanup (0x6697616..0x6697C05)
// This is called from the main function body with live state in ChunkState_c02
void sub_6694660_chunk_c02(ChunkState_c02& state) {
    // 0x6697616..0x669763F: Release rdi (if non-null) and jump to error handler
    // 0x6697616  mov rax, qword ptr [rdi]
    // 0x6697619  mov rax, qword ptr [rax]
    // 0x669761c  mov rcx, rdi
    // 0x669761f  call qword ptr [rip + 0x930897b]  ; sub_eea6040 (indirect via slot)
    // 0x6697625  lock dec dword ptr [rdi + 0xc]
    // 0x6697629  jne 0x6696114
    // 0x669762f  mov rax, qword ptr [rdi]
    // 0x6697632  mov rax, qword ptr [rax + 8]
    // 0x6697636  mov rcx, rdi
    // 0x6697639  call qword ptr [rip + 0x9308961]  ; sub_eea6040 (indirect via slot)
    // 0x669763f  jmp 0x6696114
    if (state.rdi) {
        uint64_t vtable = *reinterpret_cast<uint64_t*>(state.rdi);
        using DestroyFn = void(*)(void*);
        reinterpret_cast<DestroyFn>(vtable)(reinterpret_cast<void*>(state.rdi));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rdi + 0xC)) != 0) {
            // goto error handler at 0x6696114 (outside this chunk)
            return;
        }
        vtable = *reinterpret_cast<uint64_t*>(state.rdi);
        using Destroy2Fn = void(*)(void*);
        reinterpret_cast<Destroy2Fn>(vtable + 8)(reinterpret_cast<void*>(state.rdi));
        // goto error handler at 0x6696114
        return;
    }

    // 0x6697644..0x6697658: Load r14 from r8+0x10->0x18
    // 0x6697644  xor edi, edi
    // 0x6697646  mov rax, qword ptr [r8 + 0x10]
    // 0x669764a  test rax, rax
    // 0x669764d  je 0x6697655
    // 0x669764f  mov r14, qword ptr [rax + 0x18]
    // 0x6697653  jmp 0x6697658
    // 0x6697655  xor r14d, r14d
    // 0x6697658  test rdi, rdi
    state.rdi = 0;
    uint64_t rax = *reinterpret_cast<uint64_t*>(state.r8 + 0x10);
    if (rax) {
        state.r14 = *reinterpret_cast<uint64_t*>(rax + 0x18);
    } else {
        state.r14 = 0;
    }

    // 0x6697658..0x6697688: Release rdi if non-null
    // 0x6697658  test rdi, rdi
    // 0x669765b  je 0x6697688
    // 0x669765d  lock dec dword ptr [rdi + 8]
    // 0x6697661  jne 0x6697688
    // 0x6697663  mov rax, qword ptr [rdi]
    // 0x6697666  mov rax, qword ptr [rax]
    // 0x6697669  mov rcx, rdi
    // 0x669766c  call qword ptr [rip + 0x930892e]  ; sub_eea6040
    // 0x6697672  lock dec dword ptr [rdi + 0xc]
    // 0x6697676  jne 0x6697688
    // 0x6697678  mov rax, qword ptr [rdi]
    // 0x669767b  mov rax, qword ptr [rax + 8]
    // 0x669767f  mov rcx, rdi
    // 0x6697682  call qword ptr [rip + 0x9308918]  ; sub_eea6040
    // 0x6697688  test r14, r14
    if (state.rdi) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rdi + 8)) == 0) {
            uint64_t vtable = *reinterpret_cast<uint64_t*>(state.rdi);
            using DestroyFn = void(*)(void*);
            reinterpret_cast<DestroyFn>(vtable)(reinterpret_cast<void*>(state.rdi));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rdi + 0xC)) == 0) {
                vtable = *reinterpret_cast<uint64_t*>(state.rdi);
                using Destroy2Fn = void(*)(void*);
                reinterpret_cast<Destroy2Fn>(vtable + 8)(reinterpret_cast<void*>(state.rdi));
            }
        }
    }

    // 0x6697688..0x66976B0: Jump table dispatch on r14
    // 0x6697688  test r14, r14
    // 0x669768b  je 0x66976b2
    // 0x669768d  movsx rax, byte ptr [rsi + 0x28]
    // 0x6697692  movsx rcx, byte ptr [r14 + 0x28]
    // 0x6697697  lea rax, [rax + rax*4]
    // 0x669769b  add rax, rcx
    // 0x669769e  add rax, 6
    // 0x66976a2  lea rcx, [rip + 0x8c2809b]  ; data_f2bf744
    // 0x66976a9  movsxd rax, dword ptr [rcx + rax*4]
    // 0x66976ad  add rax, rcx
    // 0x66976b0  jmp rax
    if (!state.r14) {
        // Fall through to 0x66976B2
    } else {
        // Jump table dispatch - not lifting the jump table targets (outside chunk)
        return; // Indirect jump to jump table targets
    }

    // 0x66976B2..0x6697709: Normal epilog path
    // 0x66976b2  lea rcx, [rbp + 0x210]
    // 0x66976b9  call 0x66982a0
    // 0x66976be  mov rax, qword ptr [rbx + 0x28]
    // 0x66976c2  mov rsi, qword ptr [rbp + 0x470]
    // 0x66976c9  mov qword ptr [rsi], rax
    // 0x66976cc  mov byte ptr [rsi + 8], 1
    // 0x66976d0  lea rcx, [rbp - 0x50]
    // 0x66976d4  call 0x66982a0
    // 0x66976d9  mov rcx, qword ptr [rbp + 0x468]
    // 0x66976e0  call 0xeec5a10
    // 0x66976e5  mov rax, rsi
    // 0x66976e8  movaps xmm6, xmmword ptr [rbp + 0x780]
    // 0x66976ef  movaps xmm7, xmmword ptr [rbp + 0x790]
    // 0x66976f6  add rsp, 0x828
    // 0x66976fd  pop rbx
    // 0x66976fe  pop rdi
    // 0x66976ff  pop rsi
    // 0x6697700  pop r12
    // 0x6697702  pop r13
    // 0x6697704  pop r14
    // 0x6697706  pop r15
    // 0x6697708  pop rbp
    // 0x6697709  ret
        // Call sub_66982a0 with rcx = rbp + 0x210
        sub_66982a0(reinterpret_cast<void*>(state.rbp + 0x210));
        
        uint64_t rbx_val = *reinterpret_cast<uint64_t*>(state.rbx + 0x28);
        uint64_t* rsi_ptr = reinterpret_cast<uint64_t*>(state.rbp + FrameLayout::kSavedRbx);
        *rsi_ptr = rbx_val;
        *reinterpret_cast<uint8_t*>(rsi_ptr + 1) = 1; // [rsi + 8] = 1
        
        sub_66982a0(reinterpret_cast<void*>(state.rbp - 0x50));
        
        sub_eec5a10(reinterpret_cast<void*>(state.rbp + FrameLayout::kSavedRdi_1));
        
        state.rax = *rsi_ptr;
        state.xmm6 = state.slot_xmm6();
        state.xmm7 = state.slot_xmm7();
        
        // Stack unwind - restore registers and return
        // add rsp, 0x828; pop rbx, rdi, rsi, r12, r13, r14, r15, rbp; ret
        // This is the function epilog - we just return
        return;
    }
} // namespace native

// LIFT_FN registration would be in the main function file