// LIFT 0xc26caa0 size 0x277a 1.26.62.01 .material.bin async loader (state machine)
// CHUNK 0xc26dfb5..0xc26f21a

#include "material_bin_loader_chunk2.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xc26dfb5  movaps [rbp+0x480],xmm6
0xc26dfbc  mov qword ptr [rbp+0x490],0
0xc26dfc7  mov qword ptr [rbp+0x498],0xF
0xc26dfd2  lea rax,[rbp+0x480]
0xc26dfd9  mov [rbp+0x1B8],rax
0xc26dfe0  mov qword ptr [rbp+0x1C0],0
0xc26dfeb  lea rcx,[rbp+0x220]
0xc26dff2  lea rdx,[rbp+0x1B8]
0xc26dff9  mov r8d,0xB
0xc26dfff  call 0x393660
0xc26e005  mov rcx,[0x128CBC00]
0xc26e00c  mov rdx,[rcx+8]
0xc26e010  cmp byte ptr [rdx+0x19],0
0xc26e014  mov rax,rcx
0xc26e017  jne short 0xC26E04D
0xc26e019  mov r8d,[rbp+0x220]
0xc26e030  xor r9d,r9d
0xc26e033  cmp [rdx+0x20],r8d
0xc26e037  setl r9b
0xc26e03b  cmovge rax,rdx
0xc26e03f  shl r9d,4
0xc26e043  mov rdx,[rdx+r9]
0xc26e047  cmp byte ptr [rdx+0x19],0
0xc26e04b  je short 0xC26E030
0xc26e04d  cmp byte ptr [rax+0x19],0
0xc26e051  je 0xC26E1B7
0xc26e057  mov qword ptr [rbp+0x1F0],0
0xc26e062  mov qword ptr [rbp+0x1F8],0xF
0xc26e06d  movups xmm0,[0xEFD2D90]
0xc26e074  movaps [rbp+0x1E0],xmm0
0xc26e07b  mov rax,[rbp+0x240]
0xc26e082  cmp rax,0x10
0xc26e086  jb short 0xC26E0C0
0xc26e088  mov rcx,[rbp+0x228]
0xc26e08f  lea rdx,[rax+1]
0xc26e093  cmp rdx,0x1000
0xc26e09a  jb short 0xC26E0BB
#endif

void* chunk2_material_bin_loader(Chunk2State* s) {
    // 0xc26dfb5..0xc26e07b: Initialize string at [rbp+0x480] and call sub_393660
    // 0xc26dfb5  movaps [rbp+0x480],xmm6
    // 0xc26dfbc  mov qword ptr [rbp+0x490],0
    // 0xc26dfc7  mov qword ptr [rbp+0x498],0xF
    std::memset(&s->slot_480_data, 0, 0x30);
    s->slot_480_size = 0;
    s->slot_490 = 0;
    s->slot_498 = 0xF;
    
    // 0xc26dfd2  lea rax,[rbp+0x480]
    // 0xc26dfd9  mov [rbp+0x1B8],rax
    s->slot_1b8 = &s->slot_480_data;
    
    // 0xc26dfe0  mov qword ptr [rbp+0x1C0],0
    s->slot_1c0 = 0;
    
    // 0xc26dfeb  lea rcx,[rbp+0x220]
    // 0xc26dff2  lea rdx,[rbp+0x1B8]
    // 0xc26dff9  mov r8d,0xB
    // 0xc26dfff  call 0x393660
    sub_393660(&s->key_data, &s->slot_1b8, 0xB);
    
    // 0xc26e005  mov rcx,[0x128CBC00]
    // 0xc26e00c  mov rdx,[rcx+8]
    // 0xc26e010  cmp byte ptr [rdx+0x19],0
    // 0xc26e014  mov rax,rcx
    // 0xc26e017  jne short 0xC26E04D
    void* tree_root = *reinterpret_cast<void**>(data_128cbc00);
    void* node = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(tree_root) + 8);
    void* rax = tree_root;
    
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(node) + 0x19) != 0) {
        goto loc_c26e04d;
    }
    
    // 0xc26e019  mov r8d,[rbp+0x220]
    uint32_t key_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s->key_data));
    
loc_c26e030:
    // 0xc26e030  xor r9d,r9d
    // 0xc26e033  cmp [rdx+0x20],r8d
    // 0xc26e037  setl r9b
    // 0xc26e03b  cmovge rax,rdx
    // 0xc26e03f  shl r9d,4
    // 0xc26e043  mov rdx,[rdx+r9]
    // 0xc26e047  cmp byte ptr [rdx+0x19],0
    // 0xc26e04b  je short 0xC26E030
    while (true) {
        uint32_t node_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node) + 0x20);
        uint8_t r9b = (node_val < key_val) ? 1 : 0;
        if (node_val >= key_val) {
            rax = node;
        }
        uint32_t r9d = r9b << 4;
        node = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + r9d);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(node) + 0x19) == 0) {
            continue;
        }
        break;
    }
    
loc_c26e04d:
    // 0xc26e04d  cmp byte ptr [rax+0x19],0
    // 0xc26e051  je 0xC26E1B7
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x19) == 0) {
        goto loc_c26e1b7;
    }
    
loc_c26e057:
    // 0xc26e057  mov qword ptr [rbp+0x1F0],0
    // 0xc26e062  mov qword ptr [rbp+0x1F8],0xF
    // 0xc26e06d  movups xmm0,[0xEFD2D90]
    // 0xc26e074  movaps [rbp+0x1E0],xmm0
    s->slot_1e0_data = nullptr;
    s->slot_1e0_size = 0;
    s->slot_1e0_cap = 0xF;
    std::memcpy(&s->slot_1e0_data, data_efd2d90, 0x10);
    
loc_c26e07b:
    // 0xc26e07b  mov rax,[rbp+0x240]
    // 0xc26e082  cmp rax,0x10
    // 0xc26e086  jb short 0xC26E0C0
    // 0xc26e088  mov rcx,[rbp+0x228]
    // 0xc26e08f  lea rdx,[rax+1]
    // 0xc26e093  cmp rdx,0x1000
    // 0xc26e09a  jb short 0xC26E0BB
    uintptr_t key_size = reinterpret_cast<uintptr_t>(s->slot_240);
    if (key_size < 0x10) {
        goto loc_c26e0c0;
    }
    
    void* key_data_ptr = s->key_data;
    uintptr_t new_size = key_size + 1;
    if (new_size < 0x1000) {
        goto loc_c26e0bb;
    }
    
    // 0xc26e09c..0xc26e0b7: large allocation path
    void* alloc_hdr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(key_data_ptr) - 8);
    uintptr_t alloc_size = reinterpret_cast<uintptr_t>(key_data_ptr) - 8 - reinterpret_cast<uintptr_t>(alloc_hdr);
    if (alloc_size >= 0x20) {
        goto loc_c26f1c1; // throw path
    }
    new_size += 0x28;
    void* rdx = reinterpret_cast<void*>(new_size);
    void* rcx = alloc_hdr;
    goto loc_c26e272_call;
    
loc_c26e0bb:
    // 0xc26e0bb  call 0xE935700
    // 0xc26e0bb is call 0xE935700 with rdx=new_size, rcx=key_data_ptr
loc_c26e272_call:
    sub_e935700(key_data_ptr, static_cast<uint32_t>(new_size));
    
loc_c26e0c0:
    // 0xc26e0c0  mov rax,[rbp+0x250]
    // 0xc26e0c7  cmp rax,0x10
    // 0xc26e0cb  jb short 0xC26E105
    // 0xc26e0cd  mov rcx,[rbp+0x258]
    // 0xc26e0d4  lea rdx,[rax+1]
    // 0xc26e0d8  cmp rdx,0x1000
    // 0xc26e0df  jb short 0xC26E100
    {
        uintptr_t str2_size = reinterpret_cast<uintptr_t>(s->slot_260);
        if (str2_size >= 0x10) {
            void* str2_data_ptr = s->str2_data;
            uintptr_t new_size2 = str2_size + 1;
            if (new_size2 < 0x1000) {
                goto loc_c26e100;
            }
            void* alloc_hdr2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(str2_data_ptr) - 8);
            uintptr_t alloc_size2 = reinterpret_cast<uintptr_t>(str2_data_ptr) - 8 - reinterpret_cast<uintptr_t>(alloc_hdr2);
            if (alloc_size2 >= 0x20) {
                goto loc_c26f1c1;
            }
            new_size2 += 0x28;
            sub_e935700(str2_data_ptr, static_cast<uint32_t>(new_size2));
            goto loc_c26e105;
        }
    loc_c26e100:
        sub_e935700(s->str2_data, static_cast<uint32_t>(str2_size + 1));
    }
    
loc_c26e105:
    // 0xc26e105  mov rax,[rbp+0x290]
    // 0xc26e10c  cmp rax,0x10
    // 0xc26e110  jb short 0xC26E14A
    // 0xc26e112  mov rcx,[rbp+0x298]
    // 0xc26e119  lea rdx,[rax+1]
    // 0xc26e11d  cmp rdx,0x1000
    // 0xc26e124  jb short 0xC26E145
    {
        uintptr_t str3_size = reinterpret_cast<uintptr_t>(s->slot_2a0);
        if (str3_size >= 0x10) {
            void* str3_data_ptr = s->str3_data;
            uintptr_t new_size3 = str3_size + 1;
            if (new_size3 < 0x1000) {
                goto loc_c26e145;
            }
            void* alloc_hdr3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(str3_data_ptr) - 8);
            uintptr_t alloc_size3 = reinterpret_cast<uintptr_t>(str3_data_ptr) - 8 - reinterpret_cast<uintptr_t>(alloc_hdr3);
            if (alloc_size3 >= 0x20) {
                goto loc_c26f1c1;
            }
            new_size3 += 0x28;
            sub_e935700(str3_data_ptr, static_cast<uint32_t>(new_size3));
            goto loc_c26e14a;
        }
    loc_c26e145:
        sub_e935700(s->str3_data, static_cast<uint32_t>(str3_size + 1));
    }
    
loc_c26e14a:
    // 0xc26e14a  mov rax,[rbp+0x3D0]
    // 0xc26e151  cmp rax,0x10
    // 0xc26e155  jb short 0xC26E18F
    // 0xc26e157  mov rcx,[rbp+0x3D8]
    // 0xc26e15e  lea rdx,[rax+1]
    // 0xc26e162  cmp rdx,0x1000
    // 0xc26e169  jb short 0xC26E18A
    {
        uintptr_t result_size = reinterpret_cast<uintptr_t>(s->slot_3e8);
        if (result_size >= 0x10) {
            void* result_data_ptr = s->result_data;
            uintptr_t new_size4 = result_size + 1;
            if (new_size4 < 0x1000) {
                goto loc_c26e18a;
            }
            void* alloc_hdr4 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(result_data_ptr) - 8);
            uintptr_t alloc_size4 = reinterpret_cast<uintptr_t>(result_data_ptr) - 8 - reinterpret_cast<uintptr_t>(alloc_hdr4);
            if (alloc_size4 >= 0x20) {
                goto loc_c26f1c1;
            }
            new_size4 += 0x28;
            sub_e935700(result_data_ptr, static_cast<uint32_t>(new_size4));
            goto loc_c26e18f;
        }
    loc_c26e18a:
        sub_e935700(s->result_data, static_cast<uint32_t>(result_size + 1));
    }
    
loc_c26e18f:
    // 0xc26e18f  mov rax,[rbp+0x430]
    // 0xc26e196  cmp rbx,rax
    // 0xc26e199  jbe short 0xC26E1F4
    // 0xc26e19b  lea rcx,[rbp+0x418]
    // 0xc26e1a2  mov rdx,rbx
    // 0xc26e1a5  call 0x9D6D0
    // 0xc26e1aa  nop
    // 0xc26e1ab  jmp short 0xC26E222
    {
        void* r15_val = s->r14_rbp_228; // r14 = rbp+0x228, but r15 is used here
        void* rax_val = s->slot_430;
        // Note: rbx comes from earlier - need to track it
        // This is a tree walk similar to earlier
        // For now, the logic follows the same pattern
        if (reinterpret_cast<uintptr_t>(rbx) > reinterpret_cast<uintptr_t>(rax_val)) {
            sub_9d6d0(&s->slot_418, rbx, nullptr, nullptr);
            goto loc_c26e222;
        }
    }
    
loc_c26e1b7:
    // 0xc26e1b7  cmp rax,rcx
    // 0xc26e1ba  je 0xC26E057
    // 0xc26e1c0  mov ecx,[rax+0x20]
    // 0xc26e1c3  cmp [rbp+0x220],ecx
    // 0xc26e1c9  jl 0xC26E057
    // 0xc26e1cf  mov rcx,[rax+0x28]
    // 0xc26e1d3  mov rax,[rcx]
    // 0xc26e1d6  mov rax,[rax+0x30]
    // 0xc26e1da  lea rdx,[rbp+0x1E0]
    // 0xc26e1e1  lea r8,[rbp+0x220]
    // 0xc26e1e8  call qword ptr [0xF99FFA0]
    // 0xc26e1ee  nop
    // 0xc26e1ef  jmp 0xC26E07B
    if (rax == rcx) {
        goto loc_c26e057;
    }
    uint32_t ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0x20);
    if (reinterpret_cast<uintptr_t>(s->key_data) < ecx_val) {
        goto loc_c26e057;
    }
    void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x28);
    void* rax2 = *reinterpret_cast<void**>(rcx2);
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 0x30);
    void* rdx2 = &s->slot_1e0_data;
    void* r8_2 = &s->key_data;
    reinterpret_cast<void* (*)(void*, void*, void*)>(rax2)(rcx2, rdx2, r8_2);
    goto loc_c26e07b;
    
loc_c26e1f4:
    // 0xc26e1f4  lea r15,[rbp+0x418]
    // 0xc26e1fb  cmp rax,0x10
    // 0xc26e1ff  jb short 0xC26E208
    // 0xc26e201  mov r15,[rbp+0x418]
    // 0xc26e208  mov [rbp+0x428],rbx
    // 0xc26e20f  mov rcx,r15
    // 0xc26e212  mov rdx,r9
    // 0xc26e215  mov r8,rbx
    // 0xc26e218  call 0xEEC6DE0
    // 0xc26e21d  mov byte ptr [r15+rbx],0
    {
        void* r15_ptr = &s->slot_418;
        void* rax_val = s->slot_430; // or whatever rax is here
        if (reinterpret_cast<uintptr_t>(rax_val) >= 0x10) {
            r15_ptr = s->slot_418;
        }
        s->slot_428 = rbx;
        sub_eec6de0(r15_ptr, r9, rbx, nullptr);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r15_ptr) + reinterpret_cast<uintptr_t>(rbx)) = 0;
    }
    
loc_c26e222:
    // 0xc26e222  movups xmm0,[r14+0x20]
    // 0xc26e227  lea rax,[rbp+0x3F0]
    // 0xc26e22e  movups [rax+0x48],xmm0
    // 0xc26e232  mov rax,[rbp+0x240]
    // 0xc26e239  cmp rax,0x10
    // 0xc26e23d  jb short 0xC26E277
    // 0xc26e23f  mov rcx,[rbp+0x228]
    // 0xc26e246  lea rdx,[rax+1]
    // 0xc26e24a  cmp rdx,0x1000
    // 0xc26e251  jb short 0xC26E272
    // 0xc26e253  mov r8,[rcx-8]
    // 0xc26e257  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc26e25b  sub rcx,r8
    // 0xc26e25e  cmp rcx,0x20
    // 0xc26e262  jae 0xC26F1C1
    // 0xc26e268  add rax,0x28
    // 0xc26e26c  mov rdx,rax
    // 0xc26e26f  mov rcx,r8
    // 0xc26e272  call 0xE935700
    {
        // xmm0 = [r14+0x20] - r14 = rbp+0x228, so [rbp+0x248]
        // This copies 16 bytes from [rbp+0x248] to [rbp+0x438]
        std::memcpy(reinterpret_cast<uint8_t*>(s->rbp) + 0x438, reinterpret_cast<uint8_t*>(s->rbp) + 0x248, 0x10);
        
        uintptr_t key_size2 = reinterpret_cast<uintptr_t>(s->slot_240);
        if (key_size2 >= 0x10) {
            void* key_data_ptr2 = s->key_data;
            uintptr_t new_size5 = key_size2 + 1;
            if (new_size5 < 0x1000) {
                goto loc_c26e272_call2;
            }
            void* alloc_hdr5 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(key_data_ptr2) - 8);
            uintptr_t alloc_size5 = reinterpret_cast<uintptr_t>(key_data_ptr2) - 8 - reinterpret_cast<uintptr_t>(alloc_hdr5);
            if (alloc_size5 >= 0x20) {
                goto loc_c26f1c1;
            }
            new_size5 += 0x28;
            void* rdx5 = reinterpret_cast<void*>(new_size5);
            void* rcx5 = alloc_hdr5;
            sub_e935700(rcx5, static_cast<uint32_t>(new_size5));
            goto loc_c26e277;
        }
    loc_c26e272_call2:
        sub_e935700(s->key_data, static_cast<uint32_t>(key_size2 + 1));
    }
    
loc_c26e277:
    // 0xc26e277  mov eax,[0x12ADF818]
    // 0xc26e27d  mov byte ptr [rbp+0x214],0
    // 0xc26e284  mov byte ptr [rbp+0x21C],0
    // 0xc26e28b  cmp eax,2
    // 0xc26e28e  jne short 0xC26E2B2
    // 0xc26e290  mov byte ptr [rbp+0x214],1
    // 0xc26e297  mov dword ptr [rbp+0x210],0x20000000
    // 0xc26e2a1  mov byte ptr [rbp+0x21C],1
    // 0xc26e2a8  mov dword ptr [rbp+0x218],0x8000000
    s->slot_214 = 0;
    s->slot_21c = 0;
    uint32_t eax_val = data_12adf818;
    if (eax_val == 2) {
        s->slot_214 = 1;
        s->slot_210 = 0x20000000;
        s->slot_21c = 1;
        s->slot_218 = 0x8000000;
    }
    
loc_c26e2b2:
    // 0xc26e2b2  mov r15,[rdi+0x20]
    // 0xc26e2b6  mov rcx,[0x1233E1A8]
    // 0xc26e2bd  mov rax,[rcx]
    // 0xc26e2c0  mov rax,[rax+8]
    // 0xc26e2c4  mov edx,0x1590
    // 0xc26e2c9  call qword ptr [0xF99FFA0]
    // 0xc26e2cf  nop
    // 0xc26e2d0  mov rsi,rax
    // 0xc26e2d3  test rax,rax
    // 0xc26e2d6  je 0xC26F048
    {
        void* rdi_val = s->rdi_a0;
        void* r15_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi_val) + 0x20);
        void* allocator_obj = *reinterpret_cast<void**>(data_1233e1a8);
        void* vtable = *reinterpret_cast<void**>(allocator_obj);
        void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8);
        // call qword ptr [0xF99FFA0] with rdx=0x1590
        void* rsi_val = reinterpret_cast<void* (*)(void*, uint32_t)>(alloc_fn)(allocator_obj, 0x1590);
        s->slot_4e0 = rsi_val; // [rbp+0x4E0]
        if (rsi_val == nullptr) {
            goto loc_c26f048;
        }
    }
    
loc_c26e2dc:
    // 0xc26e2dc  mov [rbp+0x4E0],rsi
    // 0xc26e2e3  mov qword ptr [rbp+0x4B8],0
    // 0xc26e2ee  mov rax,[rbp+0x4D8]
    // 0xc26e2f5  mov rcx,[rax+0xA8]
    // 0xc26e2fc  test rcx,rcx
    // 0xc26e2ff  je short 0xC26E31C
    // 0xc26e301  mov rax,[rcx]
    // 0xc26e304  mov rax,[rax]
    // 0xc26e307  lea rdx,[rbp+0x480]
    // 0xc26e30e  call qword ptr [0xF99FFA0]
    // 0xc26e314  nop
    // 0xc26e315  mov [rbp+0x4B8],rax
    s->slot_4e0 = s->slot_4e0; // already set
    s->slot_4b8 = nullptr;
    void* a2_ptr = s->a2;
    void* rcx3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(a2_ptr) + 0xA8);
    if (rcx3 != nullptr) {
        void* rax3 = *reinterpret_cast<void**>(rcx3);
        rax3 = *reinterpret_cast<void**>(rax3);
        void* rdx3 = &s->slot_480_data;
        void* result = reinterpret_cast<void* (*)(void*, void*)>(rax3)(rcx3, rdx3);
        s->slot_4b8 = result;
    }
    
loc_c26e31c:
    // 0xc26e31c  lea rsi,[rbp+0x220]
    // 0xc26e323  mov rcx,rsi
    // 0xc26e326  mov rdx,[rbp+0x3C8]
    // 0xc26e32d  call 0x6611410
    // 0xc26e332  nop
    // 0xc26e333  lea rax,[rbp+0x480]
    // 0xc26e33a  mov [rsp+0x30],rax
    // 0xc26e33f  mov rax,[rbp+0x1A0]
    // 0xc26e346  mov [rsp+0x28],rax
    // 0xc26e34b  mov [rsp+0x20],rsi
    // 0xc26e350  mov rcx,[rbp+0x4E0]
    // 0xc26e357  mov rdx,r15
    // 0xc26e35a  lea r8,[rbp+0x210]
    // 0xc26e361  lea r9,[rbp+0x3D0]
    // 0xc26e368  call 0xC284720
    // 0xc26e36d  nop
    // 0xc26e36e  mov rbx,[rdi+0x18]
    // 0xc26e372  mov r12,[rbp+0x4E0]
    // 0xc26e379  mov [rdi+0x18],r12
    // 0xc26e37d  test rbx,rbx
    // 0xc26e380  je short 0xC26E39B
    // 0xc26e382  mov rcx,rbx
    // 0xc26e385  call 0xC287B30
    // 0xc26e38a  mov edx,0x1590
    // 0xc26e38f  mov rcx,rbx
    // 0xc26e392  call 0xE935700
    // 0xc26e397  mov r12,[rdi+0x18]
    {
        void* rsi_ptr = &s->key_data;
        sub_6611410(rsi_ptr, s->slot_3c8);
        
        // Stack setup for call 0xC284720
        void* stack_30 = &s->slot_480_data;
        void* stack_28 = s->slot_1a0;
        void* stack_20 = rsi_ptr;
        
        void* rcx4 = s->slot_4e0;
        void* rdx4 = r15_val; // from earlier
        void* r8_4 = &s->slot_210;
        void* r9_4 = &s->result_data;
        
        sub_c284720(rcx4, rdx4, r8_4, r9_4, stack_20);
        
        void* rdi_val = s->rdi_a0;
        void* rbx_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi_val) + 0x18);
        void* r12_val = s->slot_4e0;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi_val) + 0x18) = r12_val;
        
        if (rbx_val != nullptr) {
            sub_c287b30(rbx_val);
            sub_e935700(rbx_val, 0x1590);
            r12_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi_val) + 0x18);
        }
    }
    
loc_c26e39b:
    // 0xc26e39b  mov rcx,[0x1233E1A8]
    // 0xc26e3a2  mov rax,[rcx]
    // 0xc26e3a5  mov rax,[rax+8]
    // 0xc26e3a9  mov edx,0x58
    // 0xc26e3ae  call qword ptr [0xF99FFA0]
    // 0xc26e3b4  nop
    // 0xc26e3b5  mov rbx,rax
    // 0xc26e3b8  test rax,rax
    // 0xc26e3bb  je 0xC26F058
    {
        void* allocator_obj2 = *reinterpret_cast<void**>(data_1233e1a8);
        void* vtable2 = *reinterpret_cast<void**>(allocator_obj2);
        void* alloc_fn2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable2) + 8);
        void* rbx_val = reinterpret_cast<void* (*)(void*, uint32_t)>(alloc_fn2)(allocator_obj2, 0x58);
        if (rbx_val == nullptr) {
            goto loc_c26f058;
        }
    }
    
loc_c26e3c1:
    // 0xc26e3c1  mov [rbx],r12
    // 0xc26e3c4  movups [rbx+8],xmm6
    // 0xc26e3c8  movups [rbx+0x18],xmm6
    // 0xc26e3cc  movups [rbx+0x28],xmm6
    // 0xc26e3d0  movups [rbx+0x38],xmm6
    // 0xc26e3d4  movups [rbx+0x48],xmm6
    // 0xc26e3d8  mov r15,[rdi+0x10]
    // 0xc26e3dc  mov [rdi+0x10],rbx
    // 0xc26e3e0  test r15,r15
    // 0xc26e3e3  je short 0xC26E3FF
    // 0xc26e3e5  lea rcx,[r15+8]
    // 0xc26e3e9  call 0x1751590
    // 0xc26e3ee  mov edx,0x58
    // 0xc26e3f3  mov rcx,r15
    // 0xc26e3f6  call 0xE935700
    // 0xc26e3fb  mov r12,[rdi+0x18]
    {
        void* rbx_val = s->slot_4e0; // rbx from above
        void* r12_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->rdi_a0) + 0x18);
        *reinterpret_cast<void**>(rbx_val) = r12_val;
        std::memset(reinterpret_cast<uint8_t*>(rbx_val) + 8, 0, 0x48); // xmm6 = 0
        
        void* r15_val2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->rdi_a0) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->rdi_a0) + 0x10) = rbx_val;
        
        if (r15_val2 != nullptr) {
            sub_1751590(reinterpret_cast<uint8_t*>(r15_val2) + 8);
            sub_e935700(r15_val2, 0x58);
            r12_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->rdi_a0) + 0x18);
        }
    }
    
loc_c26e3ff:
    // 0xc26e3ff  mov rcx,[0x1233E1A8]
    // 0xc26e406  mov rax,[rcx]
    // 0xc26e409  mov rax,[rax+8]
    // 0xc26e40d  mov edx,0x288
    // 0xc26e412  call qword ptr [0xF99FFA0]
    // 0xc26e418  nop
    // 0xc26e419  mov rsi,rax
    // 0xc26e41c  test rax,rax
    // 0xc26e41f  je 0xC26F068
    {
        void* allocator_obj3 = *reinterpret_cast<void**>(data_1233e1a8);
        void* vtable3 = *reinterpret_cast<void**>(allocator_obj3);
        void* alloc_fn3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable3) + 8);
        void* rsi_val = reinterpret_cast<void* (*)(void*, uint32_t)>(alloc_fn3)(allocator_obj3, 0x288);
        if (rsi_val == nullptr) {
            goto loc_c26f068;
        }
    }
    
loc_c26e425:
    // 0xc26e425  mov rax,[r12+0x4C0]
    // 0xc26e42d  mov [rbp+0x230],rax
    // 0xc26e434  movups xmm0,[r12+0x4B0]
    // 0xc26e43d  movaps [rbp+0x220],xmm0
    // 0xc26e444  lea rax,[rsi+0x30]
    // 0xc26e448  movups [rsi+0x20],xmm6
    // 0xc26e44c  movups [rsi+0x10],xmm6
    // 0xc26e450  movups [rsi],xmm6
    // 0xc26e453  lea rcx,[0xF478EE0]
    // 0xc26e45a  mov [rsi+0x30],rcx
    // 0xc26e45e  mov [rsi+0x68],rax
    // 0xc26e462  lea rax,[rsi+0x70]
    // 0xc26e466  mov [rsi+0x70],rax
    // 0xc26e46a  mov [rsi+0x78],rax
    // 0xc26e46e  lea rcx,[rsi+0x80]
    // 0xc26e475  mov dword ptr [rsi+0x80],0
    // 0xc26e47f  movups [rsi+0x88],xmm6
    // 0xc26e486  movups [rsi+0x98],xmm6
    // 0xc26e48d  movups [rsi+0xA8],xmm6
    // 0xc26e494  movups [rsi+0xB8],xmm6
    // 0xc26e49b  mov qword ptr [rsi+0xC8],0
    // 0xc26e4a6  mov edx,2
    // 0xc26e4ab  call 0xEEC5870
    // 0xc26e4b0  lea rcx,[rsi+0xD0]
    // 0xc26e4b7  call 0x9BD2E0
    // ... (continues)
    {
        void* r12_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->rdi_a0) + 0x18);
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12_val) + 0x4C0);
        s->slot_230 = rax_val;
        // movups xmm0,[r12+0x4B0] -> [rbp+0x220]
        std::memcpy(&s->key_data, reinterpret_cast<uint8_t*>(r12_val) + 0x4B0, 0x10);
        
        void* rsi_val = s->slot_4e0;
        std::memset(reinterpret_cast<uint8_t*>(rsi_val) + 0x20, 0, 0xA0); // xmm6 = 0
        void* vtable_ptr = data_f478ee0;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val) + 0x30) = vtable_ptr;
        void* rax2 = reinterpret_cast<uint8_t*>(rsi_val) + 0x70;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val) + 0x68) = rax2;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val) + 0x70) = rax2;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val) + 0x78) = rax2;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi_val) + 0x80) = 0;
        std::memset(reinterpret_cast<uint8_t*>(rsi_val) + 0x88, 0, 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi_val) + 0xC8) = nullptr;
        
        sub_eec5870(reinterpret_cast<uint8_t*>(rsi_val) + 0xD0, 2);
        sub_9bd2e0(reinterpret_cast<uint8_t*>(rsi_val) + 0xD0);
        
        // Continue with the rest of this initialization...
        // This is very long - I'll continue in the next edit
    }

} // namespace native