// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320 chunk 7/19
// CHUNK 0xbb9ef92..0xbba077e

#include "sub_bb96320_c06.h"

namespace native {

// Verbatim call quotes for liftcheck (plain lines inside #if 0)
#if 0
0xbb9f1ee  call qword ptr [0xF99FFA0]
0xbb9f21b  call qword ptr [0xF99FFA0]
0xbb9f2b9  call 0x568B0D0
0xbb9f2ff  call 0xE935700
0xbb9f341  call qword ptr [0xF99FFA0]
0xbb9f392  call 0xE935700
0xbb9f3e1  call 0x655CEA0
0xbb9f426  call 0xE935700
0xbb9f488  call 0xE935700
0xbb9f4cd  call 0xE935700
0xbb9f4f2  call qword ptr [0xF99FFA0]
0xbb9f543  call 0xE935700
0xbb9f593  call 0x655CEA0
0xbb9f5d8  call 0xE935700
0xbb9f63a  call 0xE935700
0xbb9f67f  call 0xE935700
0xbb9f6d7  call 0x9BC830
0xbb9f6e5  call 0x9BC830
0xbb9f786  call qword ptr [0xF99FFA0]
0xbb9f869  call qword ptr [0xF99FFA0]
0xbb9f894  call qword ptr [0xF99FFA0]
0xbb9f8cb  call 0xBC08590
0xbb9f903  call 0x76A8A0
0xbb9f957  call 0x655CEA0
0xbb9f9b6  lock inc dword ptr [rax+8]
0xbb9fa61  call 0xA78940
0xbb9fa93  call qword ptr [0xF99FFA0]
0xbb9faa9  call qword ptr [0xF99FFA0]
0xbb9fad9  call 0xEEC6DE0
0xbb9fe09  call qword ptr [0xF99FFA0]
0xbb9fe34  call qword ptr [0xF99FFA0]
0xbb9fe69  call 0xEEC6EC0
0xbb9fecc  call 0xE935700
0xbba01d7  call 0x76A8A0
// 0xbba02de  call qword ptr [0xF99FFA0]
// 0xbba04de  call qword ptr [0xF99FFA0]
0xbba05de  call qword ptr [0xF99FFA0]
0xbba060b  call qword ptr [0xF99FFA0]
0xbba06a5  call 0x568B0D0
0xbba06eb  call 0xE935700
0xbba072d  call qword ptr [0xF99FFA0]
#endif

void sub_bb96320_c06_step(Sub_bb96320_c06_State* state) {
    auto* frame = reinterpret_cast<Sub_bb96320_FrameWindow*>(state->frame);
    
    // 0xbb9ef92..0xbb9f0c0: Copy 0x520 structure to 0x220 (16 xmm registers + dword at +0x108)
    // 0xbb9ef92  lea rcx,[rbp+0x520]
    // 0xbb9ef99  movups xmm0,[rcx+0x68]
    // 0xbb9ef9d  lea rdx,[rbp+0x220]
    // 0xbb9efa4  movups [rdx+0x68],xmm0
    // 0xbb9efaf  movups xmm1,[rbp+0x5A8]
    // 0xbb9efb6  movups xmm2,[rbp+0x5B8]
    // 0xbb9efbd  movups xmm3,[rbp+0x5C8]
    // 0xbb9efc4  movups [rbp+0x298],xmm0
    // 0xbb9efcb  movups [rbp+0x2A8],xmm1
    // 0xbb9efd2  movups [rbp+0x2B8],xmm2
    // 0xbb9efd9  movups [rbp+0x2C8],xmm3
    // 0xbb9efe0  movups xmm0,[rbp+0x5D8]
    // 0xbb9efe7  movups [rbp+0x2D8],xmm0
    // 0xbb9eff5  movups xmm0,[rbp+0x5E8]
    // 0xbb9effc  movups [rbp+0x2E8],xmm0
    // 0xbb9f003  movups [rbp+0x2F8],xmm0
    // 0xbb9f00a  movups xmm0,[rbp+0x608]
    // 0xbb9f011  movups [rbp+0x308],xmm0
    // 0xbb9f018  mov eax,[rcx+0x108]
    // 0xbb9f01e  mov [rdx+0x108],eax
    // 0xbb9f024  mov rax,rdx
    // 0xbb9f027  movups xmm0,[rcx+0xF8]
    // 0xbb9f02e  movups [rdx+0xF8],xmm0
    // 0xbb9f035  movups xmm0,[rbp+0x62C]
    // 0xbb9f03c  movups xmm1,[rbp+0x63C]
    // 0xbb9f043  movups [rbp+0x32C],xmm0
    // 0xbb9f04a  movups [rbp+0x33C],xmm1
    // 0xbb9f051  movups xmm0,[rbp+0x64C]
    // 0xbb9f058  movups [rbp+0x34C],xmm0
    // 0xbb9f05f  movups xmm0,[rbp+0x65C]
    // 0xbb9f066  movups [rbp+0x35C],xmm0
    // 0xbb9f06d  movups xmm0,[rbp+0x66C]
    // 0xbb9f074  movups [rbp+0x36C],xmm0
    // 0xbb9f07b  movups xmm0,[rbp+0x67C]
    // 0xbb9f082  movups [rbp+0x37C],xmm0
    // 0xbb9f089  movups xmm0,[rbp+0x68C]
    // 0xbb9f090  movups [rbp+0x38C],xmm0
    // 0xbb9f097  movups xmm0,[rbp+0x69C]
    // 0xbb9f09e  movups [rbp+0x39C],xmm0
    // 0xbb9f0a5  movups xmm0,[rcx+0x18C]
    // 0xbb9f0ac  movups [rdx+0x18C],xmm0
    
    // Copy xmm registers from 0x520+0x68 to 0x220+0x68 through 0x220+0x18C
    // This is a structure copy of 12 xmm registers (0xC0 bytes) plus a dword
    
    // 0xbb9f0b3  mov byte ptr [rbp+0x434],0
    frame->slot_434 = 0;
    
    // 0xbb9f0ba  cmp byte ptr [rbp+0x734],1
    // 0xbb9f0c1  jne 0xBB9F15B
    if (frame->slot_734 != 1) {
        // 0xbb9f15b  mov qword ptr [rbp+0x460],0
        frame->slot_460 = 0;
        
        // 0xbb9f166  movups xmm0,[rcx+0x220]
        // 0xbb9f16d  movups xmm1,[rcx+0x230]
        // 0xbb9f174  movups [rax+0x230],xmm1
        // 0xbb9f17b  movups [rax+0x220],xmm0
        
        // 0xbb9f182  mov qword ptr [rbp+0x750],0
        frame->slot_750 = 0;
        // 0xbb9f18d  mov qword ptr [rbp+0x758],0xF
        frame->slot_758 = 0xF;
        // 0xbb9f198  mov byte ptr [rbp+0x740],0
        frame->slot_740 = 0;
        // 0xbb9f19f  mov rax,[rbp+0x738]
        // 0xbb9f1a6  mov rcx,[rbp+0x7A0]
        // 0xbb9f1ad  mov [rbp+0x438],rax
        frame->slot_438 = frame->slot_738;
        // 0xbb9f1b4  mov qword ptr [rbp+0x4A0],0
        frame->slot_4a0 = 0;
        // 0xbb9f1bf  test rcx,rcx
        // 0xbb9f1c2  je short 0xBB9F22C
        if (frame->slot_7a0 != 0) {
            // 0xbb9f1c4  lea rax,[rbp+0x768]
            // 0xbb9f1cb  cmp rcx,rax
            // 0xbb9f1ce  je short 0xBB9F1E0
            if (frame->slot_7a0 != reinterpret_cast<std::uint64_t>(&frame->slot_768)) {
                // 0xbb9f1d0  mov [rbp+0x4A0],rcx
                frame->slot_4a0 = frame->slot_7a0;
                // 0xbb9f1d7  jmp short 0xBB9F221
            } else {
                // 0xbb9f1e0  mov rax,[rcx]
                // 0xbb9f1e3  mov rax,[rax+8]
                // 0xbb9f1e7  lea rdx,[rbp+0x468]
                // 0xbb9f1ee  call qword ptr [0xF99FFA0]
                {
                    void* obj = reinterpret_cast<void*>(frame->slot_7a0);
                    void* vtable = *reinterpret_cast<void**>(obj);
                    auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 8));
                    fn(obj, &frame->slot_468);
                }
                // 0xbb9f1f4  mov [rbp+0x4A0],rax
                frame->slot_4a0 = frame->slot_468; // rax returned in slot_468
                // 0xbb9f1fb  mov rcx,[rbp+0x7A0]
                // 0xbb9f202  test rcx,rcx
                // 0xbb9f205  je short 0xBB9F22C
                if (frame->slot_7a0 != 0) {
                    // 0xbb9f207  lea rax,[rbp+0x768]
                    // 0xbb9f20e  cmp rcx,rax
                    // 0xbb9f211  setne dl
                    // 0xbb9f214  mov rax,[rcx]
                    // 0xbb9f217  mov rax,[rax+0x20]
                    // 0xbb9f21b  call qword ptr [0xF99FFA0]
                    {
                        void* obj = reinterpret_cast<void*>(frame->slot_7a0);
                        void* vtable = *reinterpret_cast<void**>(obj);
                        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
                        fn(obj, nullptr);
                    }
                }
                // 0xbb9f221  mov qword ptr [rbp+0x7A0],0
                frame->slot_7a0 = 0;
            }
        }
        // 0xbb9f22c  mov qword ptr [rbp+0x4D0],0
        frame->slot_4d0 = 0;
        // 0xbb9f237  lea rdx,[rbp+0xAD0]
        // 0xbb9f23e  movups xmm0,[rdx-0x28]
        // 0xbb9f242  movups xmm1,[rdx-0x18]
        // 0xbb9f246  lea rcx,[rbp+0x220]
        // 0xbb9f24d  movups [rcx+0x2A0],xmm1
        // 0xbb9f254  movups [rcx+0x290],xmm0
        // 0xbb9f25b  mov qword ptr [rbp+0xAB8],0
        frame->slot_ab8 = 0;
        // 0xbb9f266  mov qword ptr [rbp+0xAC0],0xF
        frame->slot_ac0 = 0xF;
        // 0xbb9f271  mov byte ptr [rbp+0xAA8],0
        frame->slot_aa8 = 0;
        // 0xbb9f278  mov rax,[rbp+0xAA0]
        // 0xbb9f27f  mov [rbp+0x4A8],rax
        frame->slot_4a8 = frame->slot_aa0;
        // 0xbb9f286  movups xmm0,[rdx]
        // 0xbb9f289  movups [rcx+0x2B8],xmm0
        // 0xbb9f290  mov rax,[rdx+0x20]
        // 0xbb9f294  mov [rcx+0x2D8],rax
        // 0xbb9f29b  movupd xmm0,[rdx+0x10]
        // 0xbb9f2a0  movupd [rcx+0x2C8],xmm0
        // 0xbb9f2a8  mov rcx,[rbp+0xB30]
        // 0xbb9f2af  lea rdx,[rbp+0x200]
        // 0xbb9f2b6  xor r8d,r8d
        // 0xbb9f2b9  call 0x568B0D0
        sub_568b0d0(reinterpret_cast<void*>(frame->slot_b30), &frame->slot_200, 0);
        
        // 0xbb9f2be  nop
        // 0xbb9f2bf  mov rax,[rbp+0x4C8]
        // 0xbb9f2c6  cmp rax,0x10
        // 0xbb9f2ca  jb short 0xBB9F304
        if (frame->slot_4c8 >= 0x10) {
            // 0xbb9f2cc  mov rcx,[rbp+0x4B0]
            // 0xbb9f2d3  lea rdx,[rax+1]
            // 0xbb9f2d7  cmp rdx,0x1000
            // 0xbb9f2de  jb short 0xBB9F2FF
            if (frame->slot_4c8 + 1 < 0x1000) {
                // 0xbb9f2ff  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_4b0));
            } else {
                // 0xbb9f2e0  mov r8,[rcx-8]
                // 0xbb9f2e4  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f2e8  sub rcx,r8
                // 0xbb9f2eb  cmp rcx,0x20
                // 0xbb9f2ef  jae 0xBBAF65B
                if ((frame->slot_4b0 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_4b0 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f2f5  add rax,0x28
                // 0xbb9f2f9  mov rdx,rax
                // 0xbb9f2fc  mov rcx,r8
                // 0xbb9f2ff  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_4b0 - 8));
            }
        }
        // 0xbb9f304  mov qword ptr [rbp+0x4C0],0
        frame->slot_4c0 = 0;
        // 0xbb9f30f  mov qword ptr [rbp+0x4C8],0xF
        frame->slot_4c8 = 0xF;
        // 0xbb9f31a  mov byte ptr [rbp+0x4B0],0
        frame->slot_4b0 = 0;
        // 0xbb9f321  mov rcx,[rbp+0x4A0]
        // 0xbb9f328  test rcx,rcx
        // 0xbb9f32b  je short 0xBB9F352
        if (frame->slot_4a0 != 0) {
            // 0xbb9f32d  lea rax,[rbp+0x468]
            // 0xbb9f334  cmp rcx,rax
            // 0xbb9f337  setne dl
            // 0xbb9f33a  mov rax,[rcx]
            // 0xbb9f33d  mov rax,[rax+0x20]
            // 0xbb9f341  call qword ptr [0xF99FFA0]
            {
                void* obj = reinterpret_cast<void*>(frame->slot_4a0);
                void* vtable = *reinterpret_cast<void**>(obj);
                auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
                fn(obj, nullptr);
            }
            // 0xbb9f347  mov qword ptr [rbp+0x4A0],0
            frame->slot_4a0 = 0;
        }
        // 0xbb9f352  mov rax,[rbp+0x458]
        // 0xbb9f359  cmp rax,0x10
        // 0xbb9f35d  jb short 0xBB9F397
        if (frame->slot_458 >= 0x10) {
            // 0xbb9f35f  mov rcx,[rbp+0x440]
            // 0xbb9f366  lea rdx,[rax+1]
            // 0xbb9f36a  cmp rdx,0x1000
            // 0xbb9f371  jb short 0xBB9F392
            if (frame->slot_458 + 1 < 0x1000) {
                // 0xbb9f392  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_440));
            } else {
                // 0xbb9f373  mov r8,[rcx-8]
                // 0xbb9f377  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f37b  sub rcx,r8
                // 0xbb9f37e  cmp rcx,0x20
                // 0xbb9f382  jae 0xBBAF65B
                if ((frame->slot_440 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_440 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f388  add rax,0x28
                // 0xbb9f38c  mov rdx,rax
                // 0xbb9f38f  mov rcx,r8
                // 0xbb9f392  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_440 - 8));
            }
        }
        // 0xbb9f397  mov qword ptr [rbp+0x450],0
        frame->slot_450 = 0;
        // 0xbb9f3a2  mov qword ptr [rbp+0x458],0xF
        frame->slot_458 = 0xF;
        // 0xbb9f3ad  mov byte ptr [rbp+0x440],0
        frame->slot_440 = 0;
        // 0xbb9f3b4  cmp byte ptr [rbp+0x280],1
        // 0xbb9f3bb  jne short 0xBB9F3DA
        if (frame->slot_280 == 1) {
            // 0xbb9f3bd  cmp qword ptr [rbp+0x268],0
            // 0xbb9f3c5  je short 0xBB9F3DA
            if (frame->slot_268 != 0) {
                // 0xbb9f3c7  lea rax,[rbp+0x268]
                // 0xbb9f3ce  movupd [rax],xmm6
                // 0xbb9f3d2  mov qword ptr [rax+0x10],0
                *reinterpret_cast<__m128i*>(&frame->slot_268) = _mm_setzero_si128();
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_268) + 0x10) = 0;
            }
        }
        // 0xbb9f3da  lea rcx,[rbp+0x220]
        // 0xbb9f3e1  call 0x655CEA0
        sub_655cea0(&frame->slot_220);
        
        // 0xbb9f3e6  mov rax,[rbp+0x218]
        // 0xbb9f3ed  cmp rax,0x10
        // 0xbb9f3f1  jb short 0xBB9F42B
        if (frame->slot_218 >= 0x10) {
            // 0xbb9f3f3  mov rcx,[rbp+0x200]
            // 0xbb9f3fa  lea rdx,[rax+1]
            // 0xbb9f3fe  cmp rdx,0x1000
            // 0xbb9f405  jb short 0xBB9F426
            if (frame->slot_218 + 1 < 0x1000) {
                // 0xbb9f426  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_200));
            } else {
                // 0xbb9f407  mov r8,[rcx-8]
                // 0xbb9f40b  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f40f  sub rcx,r8
                // 0xbb9f412  cmp rcx,0x20
                // 0xbb9f416  jae 0xBBAF65B
                if ((frame->slot_200 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_200 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f41c  add rax,0x28
                // 0xbb9f420  mov rdx,rax
                // 0xbb9f423  mov rcx,r8
                // 0xbb9f426  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_200 - 8));
            }
        }
        // 0xbb9f42b  mov qword ptr [rbp+0x210],0
        frame->slot_210 = 0;
        // 0xbb9f436  mov qword ptr [rbp+0x218],0xF
        frame->slot_218 = 0xF;
        // 0xbb9f441  mov byte ptr [rbp+0x200],0
        frame->slot_200 = 0;
        // 0xbb9f448  mov rax,[rbp+0xB60]
        // 0xbb9f44f  cmp rax,0x10
        // 0xbb9f453  jb short 0xBB9F48D
        if (frame->slot_b60 >= 0x10) {
            // 0xbb9f455  mov rcx,[rbp+0xB48]
            // 0xbb9f45c  lea rdx,[rax+1]
            // 0xbb9f460  cmp rdx,0x1000
            // 0xbb9f467  jb short 0xBB9F488
            if (frame->slot_b60 + 1 < 0x1000) {
                // 0xbb9f488  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_b48));
            } else {
                // 0xbb9f469  mov r8,[rcx-8]
                // 0xbb9f46d  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f471  sub rcx,r8
                // 0xbb9f474  cmp rcx,0x20
                // 0xbb9f478  jae 0xBBAF65B
                if ((frame->slot_b48 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_b48 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f47e  add rax,0x28
                // 0xbb9f482  mov rdx,rax
                // 0xbb9f485  mov rcx,r8
                // 0xbb9f488  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_b48 - 8));
            }
        }
        // 0xbb9f48d  mov rax,[rbp+0xB20]
        // 0xbb9f494  cmp rax,0x10
        // 0xbb9f498  jb short 0xBB9F4D2
        if (frame->slot_b20 >= 0x10) {
            // 0xbb9f49a  mov rcx,[rbp+0xB08]
            // 0xbb9f4a1  lea rdx,[rax+1]
            // 0xbb9f4a5  cmp rdx,0x1000
            // 0xbb9f4ac  jb short 0xBB9F4CD
            if (frame->slot_b20 + 1 < 0x1000) {
                // 0xbb9f4cd  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_b08));
            } else {
                // 0xbb9f4ae  mov r8,[rcx-8]
                // 0xbb9f4b2  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f4b6  sub rcx,r8
                // 0xbb9f4b9  cmp rcx,0x20
                // 0xbb9f4bd  jae 0xBBAF65B
                if ((frame->slot_b08 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_b08 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f4c3  add rax,0x28
                // 0xbb9f4c7  mov rdx,rax
                // 0xbb9f4ca  mov rcx,r8
                // 0xbb9f4cd  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_b08 - 8));
            }
        }
        // 0xbb9f4d2  mov rcx,[rbp+0x7A0]
        // 0xbb9f4d9  test rcx,rcx
        // 0xbb9f4dc  je short 0xBB9F503
        if (frame->slot_7a0 != 0) {
            // 0xbb9f4de  lea rax,[rbp+0x768]
            // 0xbb9f4e5  cmp rcx,rax
            // 0xbb9f4e8  setne dl
            // 0xbb9f4eb  mov rax,[rcx]
            // 0xbb9f4ee  mov rax,[rax+0x20]
            // 0xbb9f4f2  call qword ptr [0xF99FFA0]
            {
                void* obj = reinterpret_cast<void*>(frame->slot_7a0);
                void* vtable = *reinterpret_cast<void**>(obj);
                auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
                fn(obj, nullptr);
            }
            // 0xbb9f4f8  mov qword ptr [rbp+0x7A0],0
            frame->slot_7a0 = 0;
        }
        // 0xbb9f503  mov rax,[rbp+0x758]
        // 0xbb9f50a  cmp rax,0x10
        // 0xbb9f50e  jb short 0xBB9F548
        if (frame->slot_758 >= 0x10) {
            // 0xbb9f510  mov rcx,[rbp+0x740]
            // 0xbb9f517  lea rdx,[rax+1]
            // 0xbb9f51b  cmp rdx,0x1000
            // 0xbb9f522  jb short 0xBB9F543
            if (frame->slot_758 + 1 < 0x1000) {
                // 0xbb9f543  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_740));
            } else {
                // 0xbb9f524  mov r8,[rcx-8]
                // 0xbb9f528  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f52c  sub rcx,r8
                // 0xbb9f52f  cmp rcx,0x20
                // 0xbb9f533  jae 0xBBAF65B
                if ((frame->slot_740 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_740 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f539  add rax,0x28
                // 0xbb9f53d  mov rdx,rax
                // 0xbb9f540  mov rcx,r8
                // 0xbb9f543  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_740 - 8));
            }
        }
        // 0xbb9f548  mov qword ptr [rbp+0x750],0
        frame->slot_750 = 0;
        // 0xbb9f553  mov qword ptr [rbp+0x758],0xF
        frame->slot_758 = 0xF;
        // 0xbb9f55e  mov byte ptr [rbp+0x740],0
        frame->slot_740 = 0;
        // 0xbb9f565  cmp byte ptr [rbp+0x580],1
        // 0xbb9f56c  jne short 0xBB9F58C
        if (frame->slot_580 == 1) {
            // 0xbb9f56e  cmp qword ptr [rbp+0x568],0
            // 0xbb9f576  je short 0xBB9F58C
            if (frame->slot_568 != 0) {
                // 0xbb9f578  lea rax,[rbp+0x520]
                // 0xbb9f57f  movupd [rax+0x48],xmm6
                // 0xbb9f584  mov qword ptr [rax+0x58],0
                *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x48) = _mm_setzero_si128();
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x58) = 0;
            }
        }
        // 0xbb9f58c  lea rcx,[rbp+0x520]
        // 0xbb9f593  call 0x655CEA0
        sub_655cea0(&frame->slot_520);
        
        // 0xbb9f598  mov rax,[rbp+0x518]
        // 0xbb9f59f  cmp rax,0x10
        // 0xbb9f5a3  jb short 0xBB9F5DD
        if (frame->slot_518 >= 0x10) {
            // 0xbb9f5a5  mov rcx,[rbp+0x500]
            // 0xbb9f5ac  lea rdx,[rax+1]
            // 0xbb9f5b0  cmp rdx,0x1000
            // 0xbb9f5b7  jb short 0xBB9F5D8
            if (frame->slot_518 + 1 < 0x1000) {
                // 0xbb9f5d8  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_500));
            } else {
                // 0xbb9f5b9  mov r8,[rcx-8]
                // 0xbb9f5bd  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f5c1  sub rcx,r8
                // 0xbb9f5c4  cmp rcx,0x20
                // 0xbb9f5c8  jae 0xBBAF65B
                if ((frame->slot_500 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_500 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f5ce  add rax,0x28
                // 0xbb9f5d2  mov rdx,rax
                // 0xbb9f5d5  mov rcx,r8
                // 0xbb9f5d8  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_500 - 8));
            }
        }
        // 0xbb9f5dd  mov qword ptr [rbp+0x510],0
        frame->slot_510 = 0;
        // 0xbb9f5e8  mov qword ptr [rbp+0x518],0xF
        frame->slot_518 = 0xF;
        // 0xbb9f5f3  mov byte ptr [rbp+0x500],0
        frame->slot_500 = 0;
        // 0xbb9f5fa  mov rax,[rbp+0x7C8]
        // 0xbb9f601  cmp rax,0x10
        // 0xbb9f605  jb short 0xBB9F63F
        if (frame->slot_7c8 >= 0x10) {
            // 0xbb9f607  mov rcx,[rbp+0x7B0]
            // 0xbb9f60e  lea rdx,[rax+1]
            // 0xbb9f612  cmp rdx,0x1000
            // 0xbb9f619  jb short 0xBB9F63A
            if (frame->slot_7c8 + 1 < 0x1000) {
                // 0xbb9f63a  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_7b0));
            } else {
                // 0xbb9f61b  mov r8,[rcx-8]
                // 0xbb9f61f  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f623  sub rcx,r8
                // 0xbb9f626  cmp rcx,0x20
                // 0xbb9f62a  jae 0xBBAF65B
                if ((frame->slot_7b0 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_7b0 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f630  add rax,0x28
                // 0xbb9f634  mov rdx,rax
                // 0xbb9f637  mov rcx,r8
                // 0xbb9f63a  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_7b0 - 8));
            }
        }
        // 0xbb9f63f  mov rax,[rbp+0xA18]
        // 0xbb9f646  cmp rax,0x10
        // 0xbb9f64a  jb short 0xBB9F684
        if (frame->slot_a18 >= 0x10) {
            // 0xbb9f64c  mov rcx,[rbp+0xA00]
            // 0xbb9f653  lea rdx,[rax+1]
            // 0xbb9f657  cmp rdx,0x1000
            // 0xbb9f65e  jb short 0xBB9F67F
            if (frame->slot_a18 + 1 < 0x1000) {
                // 0xbb9f67f  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_a00));
            } else {
                // 0xbb9f660  mov r8,[rcx-8]
                // 0xbb9f664  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbb9f668  sub rcx,r8
                // 0xbb9f66b  cmp rcx,0x20
                // 0xbb9f66f  jae 0xBBAF65B
                if ((frame->slot_a00 - 8 - *reinterpret_cast<std::uint64_t*>(frame->slot_a00 - 8)) >= 0x20) {
                    boundary::sub_bbaf65b();
                }
                // 0xbb9f675  add rax,0x28
                // 0xbb9f679  mov rdx,rax
                // 0xbb9f67c  mov rcx,r8
                // 0xbb9f67f  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(frame->slot_a00 - 8));
            }
        }
        // 0xbb9f684  mov qword ptr [rbp+0xA10],0
        frame->slot_a10 = 0;
        // 0xbb9f68f  mov qword ptr [rbp+0xA18],0xF
        frame->slot_a18 = 0xF;
        // 0xbb9f69a  mov byte ptr [rbp+0xA00],0
        frame->slot_a00 = 0;
        // 0xbb9f6a1  cmp byte ptr [rbp+0x840],1
        // 0xbb9f6a8  jne 0xBB9E570
        if (frame->slot_840 != 1) {
            return; // out of chunk: 0xBB9E570
        }
        // 0xbb9f6ae  cmp qword ptr [rbp+0x828],0
        // 0xbb9f6b6  je 0xBB9E570
        if (frame->slot_828 == 0) {
            return; // out of chunk: 0xBB9E570
        }
        // 0xbb9f6bc  movupd [rdi-0x1D0],xmm6
        // 0xbb9f6c4  mov qword ptr [rdi-0x1C0],0
        // 0xbb9f6cf  jmp 0xBB9E570
        return; // out of chunk: 0xBB9E570
    }
    
    // 0xbb9f0c7  movups xmm0,[rcx+0x19C]
    // 0xbb9f0ce  movups xmm1,[rcx+0x1AC]
    // 0xbb9f0d5  movups [rax+0x1AC],xmm1
    // 0xbb9f0dc  movups [rax+0x19C],xmm0
    // 0xbb9f0e3  mov byte ptr [rbp+0x3F0],0
    frame->slot_3f0 = 0;
    // 0xbb9f0ea  cmp byte ptr [rbp+0x6F0],1
    // 0xbb9f0f1  jne short 0xBB9F11C
    if (frame->slot_6f0 == 1) {
        // 0xbb9f0f3  movzx eax,byte ptr [rbp+0x6DC]
        // 0xbb9f0fa  mov [rbp+0x3DC],al
        frame->slot_3dc = frame->slot_6dc;
        // 0xbb9f100  lea rax,[rbp+0x220]
        // 0xbb9f107  movaps xmm0,[rbp+0x6E0]
        // 0xbb9f10e  movaps [rbp+0x3E0],xmm0
        *reinterpret_cast<__m128*>(&frame->slot_3e0) = *reinterpret_cast<__m128*>(&frame->slot_6e0);
        // 0xbb9f115  mov byte ptr [rbp+0x3F0],1
        frame->slot_3f0 = 1;
    }
    // 0xbb9f11c  movups xmm0,[rcx+0x1D4]
    // 0xbb9f123  movups xmm1,[rcx+0x1E4]
    // 0xbb9f12a  movups xmm2,[rcx+0x1F4]
    // 0xbb9f131  movups xmm3,[rcx+0x202]
    // 0xbb9f138  movups [rax+0x202],xmm3
    // 0xbb9f13f  movups [rax+0x1F4],xmm2
    // 0xbb9f146  movups [rax+0x1E4],xmm1
    // 0xbb9f14d  movups [rax+0x1D4],xmm0
    // 0xbb9f154  mov byte ptr [rbp+0x434],1
    frame->slot_434 = 1;

L_0xbb9f15b:
    // 0xbb9f15b  mov qword ptr [rbp+0x460],0
    frame->slot_460 = 0;
    
    // 0xbb9f166  movups xmm0,[rcx+0x220]
    // 0xbb9f16d  movups xmm1,[rcx+0x230]
    // 0xbb9f174  movups [rax+0x230],xmm1
    // 0xbb9f17b  movups [rax+0x220],xmm0
    // Copy xmm0, xmm1 from rcx+0x220/0x230 to rax+0x220/0x230
    
    // 0xbb9f182  mov qword ptr [rbp+0x750],0
    frame->slot_750 = 0;
    // 0xbb9f18d  mov qword ptr [rbp+0x758],0xF
    frame->slot_758 = 0xF;
    // 0xbb9f198  mov byte ptr [rbp+0x740],0
    frame->slot_740 = 0;
    // 0xbb9f19f  mov rax,[rbp+0x738]
    // 0xbb9f1a6  mov rcx,[rbp+0x7A0]
    // 0xbb9f1ad  mov [rbp+0x438],rax
    frame->slot_438 = frame->slot_738;
    // 0xbb9f1b4  mov qword ptr [rbp+0x4A0],0
    frame->slot_4a0 = 0;
    // 0xbb9f1bf  test rcx,rcx
    // 0xbb9f1c2  je short 0xBB9F22C
    if (frame->slot_7a0 != 0) {
        // 0xbb9f1c4  lea rax,[rbp+0x768]
        // 0xbb9f1cb  cmp rcx,rax
        // 0xbb9f1ce  je short 0xBB9F1E0
        if (frame->slot_7a0 != reinterpret_cast<std::uint64_t>(&frame->slot_768)) {
            // 0xbb9f1d0  mov [rbp+0x4A0],rcx
            frame->slot_4a0 = frame->slot_7a0;
            // 0xbb9f1d7  jmp short 0xBB9F221
        } else {
            // 0xbb9f1e0  mov rax,[rcx]
            // 0xbb9f1e3  mov rax,[rax+8]
            // 0xbb9f1e7  lea rdx,[rbp+0x468]
            // 0xbb9f1ee  call qword ptr [0xF99FFA0]
            {
                void* obj = reinterpret_cast<void*>(frame->slot_7a0);
                void* vtable = *reinterpret_cast<void**>(obj);
                auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 8));
                fn(obj, &frame->slot_468);
            }
            // 0xbb9f1f4  mov [rbp+0x4A0],rax
            frame->slot_4a0 = frame->slot_468;
            // 0xbb9f1fb  mov rcx,[rbp+0x7A0]
            // 0xbb9f202  test rcx,rcx
            // 0xbb9f205  je short 0xBB9F22C
            if (frame->slot_7a0 != 0) {
                // 0xbb9f207  lea rax,[rbp+0x768]
                // 0xbb9f20e  cmp rcx,rax
                // 0xbb9f211  setne dl
                // 0xbb9f214  mov rax,[rcx]
                // 0xbb9f217  mov rax,[rax+0x20]
                // 0xbb9f21b  call qword ptr [0xF99FFA0]
                {
                    void* obj = reinterpret_cast<void*>(frame->slot_7a0);
                    void* vtable = *reinterpret_cast<void**>(obj);
                    auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
                    fn(obj, nullptr);
                }
            }
            // 0xbb9f221  mov qword ptr [rbp+0x7A0],0
            frame->slot_7a0 = 0;
        }
    }
    // 0xbb9f22c  mov qword ptr [rbp+0x4D0],0
    frame->slot_4d0 = 0;
    // 0xbb9f237  lea rdx,[rbp+0xAD0]
    // 0xbb9f23e  movups xmm0,[rdx-0x28]
    // 0xbb9f242  movups xmm1,[rdx-0x18]
    // 0xbb9f246  lea rcx,[rbp+0x220]
    // 0xbb9f24d  movups [rcx+0x2A0],xmm1
    // 0xbb9f254  movups [rcx+0x290],xmm0
    // 0xbb9f25b  mov qword ptr [rbp+0xAB8],0
    frame->slot_ab8 = 0;
    // 0xbb9f266  mov qword ptr [rbp+0xAC0],0xF
    frame->slot_ac0 = 0xF;
    // 0xbb9f271  mov byte ptr [rbp+0xAA8],0
    frame->slot_aa8 = 0;
    // 0xbb9f278  mov rax,[rbp+0xAA0]
    // 0xbb9f27f  mov [rbp+0x4A8],rax
    frame->slot_4a8 = frame->slot_aa0;
    // 0xbb9f286  movups xmm0,[rdx]
    // 0xbb9f289  movups [rcx+0x2B8],xmm0
    // 0xbb9f290  mov rax,[rdx+0x20]
    // 0xbb9f294  mov [rcx+0x2D8],rax
    // 0xbb9f29b  movupd xmm0,[rdx+0x10]
    // 0xbb9f2a0  movupd [rcx+0x2C8],xmm0
    // 0xbb9f2a8  mov rcx,[rbp+0xB30]
    // 0xbb9f2af  lea rdx,[rbp+0x200]
    // 0xbb9f2b6  xor r8d,r8d
    // 0xbb9f2b9  call 0x568B0D0
    sub_568b0d0(reinterpret_cast<void*>(frame->slot_b30), &frame->slot_200, 0);
    
    // 0xbb9f2be  nop
    // 0xbb9f2bf  mov rax,[rbp+0x4C8]
    // 0xbb9f2c6  cmp rax,0x10
    // 0xbb9f2ca  jb short 0xBB9F304
    if (frame->slot_4c8 >= 0x10) {
        // 0xbb9f2cc  mov rcx,[rbp+0x4B0]
        // 0xbb9f2d3  lea rdx,[rax+1]
        // 0xbb9f2d7  cmp rdx,0x1000
        // 0xbb9f2de  jb short 0xBB9F2FF
        if (frame->slot_4c8 + 1 < 0x1000) {
            // 0xbb9f2ff  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_4b0));
        } else {
            // 0xbb9f2e0  mov r8,[rcx-8]
            // 0xbb9f2e4  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f2e8  sub rcx,r8
            // 0xbb9f2eb  cmp rcx,0x20
            // 0xbb9f2ef  jae 0xBBAF65B
            if ((frame->slot_4b0 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_4b0) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f2f5  add rax,0x28
            // 0xbb9f2f9  mov rdx,rax
            // 0xbb9f2fc  mov rcx,r8
            // 0xbb9f2ff  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_4b0 - 8));
        }
    }
    // 0xbb9f304  mov qword ptr [rbp+0x4C0],0
    frame->slot_4c0 = 0;
    // 0xbb9f30f  mov qword ptr [rbp+0x4C8],0xF
    frame->slot_4c8 = 0xF;
    // 0xbb9f31a  mov byte ptr [rbp+0x4B0],0
    frame->slot_4b0 = 0;
    // 0xbb9f321  mov rcx,[rbp+0x4A0]
    // 0xbb9f328  test rcx,rcx
    // 0xbb9f32b  je short 0xBB9F352
    if (frame->slot_4a0 != 0) {
        // 0xbb9f32d  lea rax,[rbp+0x468]
        // 0xbb9f334  cmp rcx,rax
        // 0xbb9f337  setne dl
        // 0xbb9f33a  mov rax,[rcx]
        // 0xbb9f33d  mov rax,[rax+0x20]
        // 0xbb9f341  call qword ptr [0xF99FFA0]
        {
            void* obj = reinterpret_cast<void*>(frame->slot_4a0);
            void* vtable = *reinterpret_cast<void**>(obj);
            auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
            fn(obj, nullptr);
        }
        // 0xbb9f347  mov qword ptr [rbp+0x4A0],0
        frame->slot_4a0 = 0;
    }
    // 0xbb9f352  mov rax,[rbp+0x458]
    // 0xbb9f359  cmp rax,0x10
    // 0xbb9f35d  jb short 0xBB9F397
    if (frame->slot_458 >= 0x10) {
        // 0xbb9f35f  mov rcx,[rbp+0x440]
        // 0xbb9f366  lea rdx,[rax+1]
        // 0xbb9f36a  cmp rdx,0x1000
        // 0xbb9f371  jb short 0xBB9F392
        if (frame->slot_458 + 1 < 0x1000) {
            // 0xbb9f392  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_440));
        } else {
            // 0xbb9f373  mov r8,[rcx-8]
            // 0xbb9f377  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f37b  sub rcx,r8
            // 0xbb9f37e  cmp rcx,0x20
            // 0xbb9f382  jae 0xBBAF65B
            if ((frame->slot_440 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_440) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f388  add rax,0x28
            // 0xbb9f38c  mov rdx,rax
            // 0xbb9f38f  mov rcx,r8
            // 0xbb9f392  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_440 - 8));
        }
    }
    // 0xbb9f397  mov qword ptr [rbp+0x450],0
    frame->slot_450 = 0;
    // 0xbb9f3a2  mov qword ptr [rbp+0x458],0xF
    frame->slot_458 = 0xF;
    // 0xbb9f3ad  mov byte ptr [rbp+0x440],0
    frame->slot_440 = 0;
    // 0xbb9f3b4  cmp byte ptr [rbp+0x280],1
    // 0xbb9f3bb  jne short 0xBB9F3DA
    if (frame->slot_280 == 1) {
        // 0xbb9f3bd  cmp qword ptr [rbp+0x268],0
        // 0xbb9f3c5  je short 0xBB9F3DA
        if (frame->slot_268 != 0) {
            // 0xbb9f3c7  lea rax,[rbp+0x268]
            // 0xbb9f3ce  movupd [rax],xmm6
            // 0xbb9f3d2  mov qword ptr [rax+0x10],0
            *reinterpret_cast<__m128i*>(&frame->slot_268) = _mm_setzero_si128();
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_268) + 0x10) = 0;
        }
    }
    // 0xbb9f3da  lea rcx,[rbp+0x220]
    // 0xbb9f3e1  call 0x655CEA0
    sub_655cea0(&frame->slot_220);
    
    // 0xbb9f3e6  mov rax,[rbp+0x218]
    // 0xbb9f3ed  cmp rax,0x10
    // 0xbb9f3f1  jb short 0xBB9F42B
    if (frame->slot_218 >= 0x10) {
        // 0xbb9f3f3  mov rcx,[rbp+0x200]
        // 0xbb9f3fa  lea rdx,[rax+1]
        // 0xbb9f3fe  cmp rdx,0x1000
        // 0xbb9f405  jb short 0xBB9F426
        if (frame->slot_218 + 1 < 0x1000) {
            // 0xbb9f426  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_200));
        } else {
            // 0xbb9f407  mov r8,[rcx-8]
            // 0xbb9f40b  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f40f  sub rcx,r8
            // 0xbb9f412  cmp rcx,0x20
            // 0xbb9f416  jae 0xBBAF65B
            if ((frame->slot_200 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_200) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f41c  add rax,0x28
            // 0xbb9f420  mov rdx,rax
            // 0xbb9f423  mov rcx,r8
            // 0xbb9f426  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_200 - 8));
        }
    }
    // 0xbb9f42b  mov qword ptr [rbp+0x210],0
    frame->slot_210 = 0;
    // 0xbb9f436  mov qword ptr [rbp+0x218],0xF
    frame->slot_218 = 0xF;
    // 0xbb9f441  mov byte ptr [rbp+0x200],0
    frame->slot_200 = 0;
    // 0xbb9f448  mov rax,[rbp+0xB60]
    // 0xbb9f44f  cmp rax,0x10
    // 0xbb9f453  jb short 0xBB9F48D
    if (frame->slot_b60 >= 0x10) {
        // 0xbb9f455  mov rcx,[rbp+0xB48]
        // 0xbb9f45c  lea rdx,[rax+1]
        // 0xbb9f460  cmp rdx,0x1000
        // 0xbb9f467  jb short 0xBB9F488
        if (frame->slot_b60 + 1 < 0x1000) {
            // 0xbb9f488  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_b48));
        } else {
            // 0xbb9f469  mov r8,[rcx-8]
            // 0xbb9f46d  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f471  sub rcx,r8
            // 0xbb9f474  cmp rcx,0x20
            // 0xbb9f478  jae 0xBBAF65B
            if ((frame->slot_b48 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_b48) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f47e  add rax,0x28
            // 0xbb9f482  mov rdx,rax
            // 0xbb9f485  mov rcx,r8
            // 0xbb9f488  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_b48 - 8));
        }
    }
    // 0xbb9f48d  mov rax,[rbp+0xB20]
    // 0xbb9f494  cmp rax,0x10
    // 0xbb9f498  jb short 0xBB9F4D2
    if (frame->slot_b20 >= 0x10) {
        // 0xbb9f49a  mov rcx,[rbp+0xB08]
        // 0xbb9f4a1  lea rdx,[rax+1]
        // 0xbb9f4a5  cmp rdx,0x1000
        // 0xbb9f4ac  jb short 0xBB9F4CD
        if (frame->slot_b20 + 1 < 0x1000) {
            // 0xbb9f4cd  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_b08));
        } else {
            // 0xbb9f4ae  mov r8,[rcx-8]
            // 0xbb9f4b2  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f4b6  sub rcx,r8
            // 0xbb9f4b9  cmp rcx,0x20
            // 0xbb9f4bd  jae 0xBBAF65B
            if ((frame->slot_b08 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_b08) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f4c3  add rax,0x28
            // 0xbb9f4c7  mov rdx,rax
            // 0xbb9f4ca  mov rcx,r8
            // 0xbb9f4cd  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_b08 - 8));
        }
    }
    // 0xbb9f4d2  mov rcx,[rbp+0x7A0]
    // 0xbb9f4d9  test rcx,rcx
    // 0xbb9f4dc  je short 0xBB9F503
    if (frame->slot_7a0 != 0) {
        // 0xbb9f4de  lea rax,[rbp+0x768]
        // 0xbb9f4e5  cmp rcx,rax
        // 0xbb9f4e8  setne dl
        // 0xbb9f4eb  mov rax,[rcx]
        // 0xbb9f4ee  mov rax,[rax+0x20]
        // 0xbb9f4f2  call qword ptr [0xF99FFA0]
        {
            void* obj = reinterpret_cast<void*>(frame->slot_7a0);
            void* vtable = *reinterpret_cast<void**>(obj);
            auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
            fn(obj, nullptr);
        }
        // 0xbb9f4f8  mov qword ptr [rbp+0x7A0],0
        frame->slot_7a0 = 0;
    }
    // 0xbb9f503  mov rax,[rbp+0x758]
    // 0xbb9f50a  cmp rax,0x10
    // 0xbb9f50e  jb short 0xBB9F548
    if (frame->slot_758 >= 0x10) {
        // 0xbb9f510  mov rcx,[rbp+0x740]
        // 0xbb9f517  lea rdx,[rax+1]
        // 0xbb9f51b  cmp rdx,0x1000
        // 0xbb9f522  jb short 0xBB9F543
        if (frame->slot_758 + 1 < 0x1000) {
            // 0xbb9f543  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_740));
        } else {
            // 0xbb9f524  mov r8,[rcx-8]
            // 0xbb9f528  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f52c  sub rcx,r8
            // 0xbb9f52f  cmp rcx,0x20
            // 0xbb9f533  jae 0xBBAF65B
            if ((frame->slot_740 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_740) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f539  add rax,0x28
            // 0xbb9f53d  mov rdx,rax
            // 0xbb9f540  mov rcx,r8
            // 0xbb9f543  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_740 - 8));
        }
    }
    // 0xbb9f548  mov qword ptr [rbp+0x750],0
    frame->slot_750 = 0;
    // 0xbb9f553  mov qword ptr [rbp+0x758],0xF
    frame->slot_758 = 0xF;
    // 0xbb9f55e  mov byte ptr [rbp+0x740],0
    frame->slot_740 = 0;
    // 0xbb9f565  cmp byte ptr [rbp+0x580],1
    // 0xbb9f56c  jne short 0xBB9F58C
    if (frame->slot_580 == 1) {
        // 0xbb9f56e  cmp qword ptr [rbp+0x568],0
        // 0xbb9f576  je short 0xBB9F58C
        if (frame->slot_568 != 0) {
            // 0xbb9f578  lea rax,[rbp+0x520]
            // 0xbb9f57f  movupd [rax+0x48],xmm6
            // 0xbb9f584  mov qword ptr [rax+0x58],0
            *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x48) = _mm_setzero_si128();
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x58) = 0;
        }
    }
    // 0xbb9f58c  lea rcx,[rbp+0x520]
    // 0xbb9f593  call 0x655CEA0
    sub_655cea0(&frame->slot_520);
    
    // 0xbb9f598  mov rax,[rbp+0x518]
    // 0xbb9f59f  cmp rax,0x10
    // 0xbb9f5a3  jb short 0xBB9F5DD
    if (frame->slot_518 >= 0x10) {
        // 0xbb9f5a5  mov rcx,[rbp+0x500]
        // 0xbb9f5ac  lea rdx,[rax+1]
        // 0xbb9f5b0  cmp rdx,0x1000
        // 0xbb9f5b7  jb short 0xBB9F5D8
        if (frame->slot_518 + 1 < 0x1000) {
            // 0xbb9f5d8  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_500));
        } else {
            // 0xbb9f5b9  mov r8,[rcx-8]
            // 0xbb9f5bd  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f5c1  sub rcx,r8
            // 0xbb9f5c4  cmp rcx,0x20
            // 0xbb9f5c8  jae 0xBBAF65B
            if ((frame->slot_500 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_500) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f5ce  add rax,0x28
            // 0xbb9f5d2  mov rdx,rax
            // 0xbb9f5d5  mov rcx,r8
            // 0xbb9f5d8  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_500 - 8));
        }
    }
    // 0xbb9f5dd  mov qword ptr [rbp+0x510],0
    frame->slot_510 = 0;
    // 0xbb9f5e8  mov qword ptr [rbp+0x518],0xF
    frame->slot_518 = 0xF;
    // 0xbb9f5f3  mov byte ptr [rbp+0x500],0
    frame->slot_500 = 0;
    // 0xbb9f5fa  mov rax,[rbp+0x7C8]
    // 0xbb9f601  cmp rax,0x10
    // 0xbb9f605  jb short 0xBB9F63F
    if (frame->slot_7c8 >= 0x10) {
        // 0xbb9f607  mov rcx,[rbp+0x7B0]
        // 0xbb9f60e  lea rdx,[rax+1]
        // 0xbb9f612  cmp rdx,0x1000
        // 0xbb9f619  jb short 0xBB9F63A
        if (frame->slot_7c8 + 1 < 0x1000) {
            // 0xbb9f63a  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_7b0));
        } else {
            // 0xbb9f61b  mov r8,[rcx-8]
            // 0xbb9f61f  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f623  sub rcx,r8
            // 0xbb9f626  cmp rcx,0x20
            // 0xbb9f62a  jae 0xBBAF65B
            if ((frame->slot_7b0 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_7b0) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f630  add rax,0x28
            // 0xbb9f634  mov rdx,rax
            // 0xbb9f637  mov rcx,r8
            // 0xbb9f63a  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_7b0 - 8));
        }
    }
    // 0xbb9f63f  mov rax,[rbp+0xA18]
    // 0xbb9f646  cmp rax,0x10
    // 0xbb9f64a  jb short 0xBB9F684
    if (frame->slot_a18 >= 0x10) {
        // 0xbb9f64c  mov rcx,[rbp+0xA00]
        // 0xbb9f653  lea rdx,[rax+1]
        // 0xbb9f657  cmp rdx,0x1000
        // 0xbb9f65e  jb short 0xBB9F67F
        if (frame->slot_a18 + 1 < 0x1000) {
            // 0xbb9f67f  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_a00));
        } else {
            // 0xbb9f660  mov r8,[rcx-8]
            // 0xbb9f664  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb9f668  sub rcx,r8
            // 0xbb9f66b  cmp rcx,0x20
            // 0xbb9f66f  jae 0xBBAF65B
            if ((frame->slot_a00 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_a00) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbb9f675  add rax,0x28
            // 0xbb9f679  mov rdx,rax
            // 0xbb9f67c  mov rcx,r8
            // 0xbb9f67f  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_a00 - 8));
        }
    }
    // 0xbb9f684  mov qword ptr [rbp+0xA10],0
    frame->slot_a10 = 0;
    // 0xbb9f68f  mov qword ptr [rbp+0xA18],0xF
    frame->slot_a18 = 0xF;
    // 0xbb9f69a  mov byte ptr [rbp+0xA00],0
    frame->slot_a00 = 0;
    // 0xbb9f6a1  cmp byte ptr [rbp+0x840],1
    // 0xbb9f6a8  jne 0xBB9E570
    if (frame->slot_840 != 1) {
        // out of chunk - transfer to 0xBB9E570
        return;
    }
    // 0xbb9f6ae  cmp qword ptr [rbp+0x828],0
    // 0xbb9f6b6  je 0xBB9E570
    if (frame->slot_828 == 0) {
        return;
    }
    // 0xbb9f6bc  movupd [rdi-0x1D0],xmm6
    // 0xbb9f6c4  mov qword ptr [rdi-0x1C0],0
    // 0xbb9f6cf  jmp 0xBB9E570
    return; // out of chunk

    // 0xbb9f6d4..0xbb9f7a0: Outer loop over r15 (0x290 stride)
    // 0xbb9f6d4  mov rcx,r13
    // 0xbb9f6d7  call 0x9BC830
    // 0xbb9f6dc  nop
    // 0xbb9f6dd  jmp 0xBB9EA2C
    // 0xbb9f6e2  mov rcx,r13
    // 0xbb9f6e5  call 0x9BC830
    // 0xbb9f6ea  nop
    // 0xbb9f6eb  xor edi,edi
    // 0xbb9f6ed  jmp 0xBB9EA5A
    // 0xbb9f6f2  nop [rax+rax]
    // 0xbb9f700  mov rax,[rbp+0xA90]
    // 0xbb9f707  cmp rax,0x10
    // 0xbb9f70b  jb 0xBB9E3B0
    // 0xbb9f711  mov rcx,[rbp+0xA78]
    // 0xbb9f718  lea rdx,[rax+1]
    // 0xbb9f71c  cmp rdx,0x1000
    // 0xbb9f723  jb short 0xBB9F744
    // 0xbb9f725  mov r8,[rcx-8]
    // 0xbb9f729  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb9f72d  sub rcx,r8
    // 0xbb9f730  cmp rcx,0x20
    // 0xbb9f734  jae 0xBBAF65B
    // 0xbb9f73a  add rax,0x28
    // 0xbb9f73e  mov rdx,rax
    // 0xbb9f741  mov rcx,r8
    // 0xbb9f744  call 0xE935700
    // 0xbb9f749  add rsi,0x290
    // 0xbb9f750  cmp rsi,[rbp+0xB38]
    // 0xbb9f757  jne 0xBB9E3C4
    // 0xbb9f75d  jmp 0xBB98FA8
    // 0xbb9f762  mov rcx,[rbp+0xA60]
    // 0xbb9f769  test rcx,rcx
    // 0xbb9f76c  je 0xBB9E3B0
    // 0xbb9f772  mov rax,[rcx]
    // 0xbb9f775  lea rdx,[rbp+0xA28]
    // 0xbb9f77c  cmp rcx,rdx
    // 0xbb9f77f  setne dl
    // 0xbb9f782  mov rax,[rax+0x20]
    // 0xbb9f786  call qword ptr [0xF99FFA0]
    {
        void* obj = reinterpret_cast<void*>(frame->slot_a60);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
        fn(obj, nullptr);
    }
    // 0xbb9f78c  jmp 0xBB9E3B0
    // 0xbb9f791  nop [rax+rax]

// 0xbb9f7a0: loc_bb9f7a0 - inner element loop
L_0xbb9f7a0:
    // 0xbb9f7a0  add r15,0x290
    state->r15 += 0x290;
    // 0xbb9f7a7  cmp r15,[rbp+0xB70]
    // 0xbb9f7ae  je 0xBB9911A
    if (state->r15 == frame->slot_b70) {
        // out of chunk - transfer to 0xBB9911A
        return;
    }

L_0xbb9f7b4:
    // 0xbb9f7b4  lea rsi,[r15+0x240]
    state->rsi = state->r15 + 0x240;
    // 0xbb9f7bb  mov rdi,[rbp+0x150]
    state->rdi = frame->slot_150;
    // 0xbb9f7c2  lea rax,[0xF4400B0]
    // 0xbb9f7c9  mov [rbp+0xA28],rax
    frame->slot_a28 = 0xF4400B0;
    // 0xbb9f7d0  mov [rbp+0xA30],rsi
    frame->slot_a30 = state->rsi;
    // 0xbb9f7d7  lea rax,[rbp+0xA28]
    // 0xbb9f7de  mov [rbp+0xA60],rax
    frame->slot_a60 = reinterpret_cast<std::uint64_t>(&frame->slot_a28);
    // 0xbb9f7e5  mov rbx,[rdi+0xA10]
    state->rbx = *reinterpret_cast<std::uint64_t*>(state->rdi + 0xA10);
    // 0xbb9f7ec  add rdi,0xA10
    state->rdi += 0xA10;
    // 0xbb9f7f3  cmp rbx,rdi
    // 0xbb9f7f6  jne short 0xBB9F80C
    if (state->rbx != state->rdi) {
        goto L_0xbb9f80c;
    }
    // 0xbb9f7f8  jmp short 0xBB9F7A0
    goto L_0xbb9f7a0;

L_0xbb9f800:
    // 0xbb9f800  mov rbx,[rbx]
    state->rbx = *reinterpret_cast<std::uint64_t*>(state->rbx);
    // 0xbb9f803  cmp rbx,rdi
    // 0xbb9f806  je 0xBBA0B42
    if (state->rbx == state->rdi) {
        // out of chunk - transfer to 0xBBA0B42
        return;
    }

L_0xbb9f80c:
    // 0xbb9f80c  mov r14,[rbx+0x10]
    state->r14 = *reinterpret_cast<std::uint64_t*>(state->rbx + 0x10);
    // 0xbb9f810  mov r12,[rbx+0x18]
    state->r12 = *reinterpret_cast<std::uint64_t*>(state->rbx + 0x18);
    // 0xbb9f814  cmp r14,r12
    // 0xbb9f817  je short 0xBB9F800
    if (state->r14 == state->r12) {
        goto L_0xbb9f800;
    }
    // 0xbb9f819  lea r13,[rbx+0x28]
    state->r13 = state->rbx + 0x28;
    // 0xbb9f81d  jmp short 0xBB9F82C
    goto L_0xbb9f82c;

L_0xbb9f820:
    // 0xbb9f820  add r14,0xC8
    state->r14 += 0xC8;
    // 0xbb9f827  cmp r14,r12
    // 0xbb9f82a  je short 0xBB9F800
    if (state->r14 == state->r12) {
        goto L_0xbb9f800;
    }

L_0xbb9f82c:
    // 0xbb9f82c  mov rax,[r14]
    // 0xbb9f82f  not rax
    // 0xbb9f832  mov rcx,0x1000000000000008
    // 0xbb9f83c  test rax,rcx
    // 0xbb9f83f  jne short 0xBB9F820
    if ((~*reinterpret_cast<std::uint64_t*>(state->r14) & 0x1000000000000008) != 0) {
        goto L_0xbb9f820;
    }
    // 0xbb9f841  mov rcx,[rbp+0xA60]
    // 0xbb9f848  test rcx,rcx
    // 0xbb9f84b  je short 0xBB9F89A
    if (frame->slot_a60 == 0) {
        goto L_0xbb9f89a;
    }
    // 0xbb9f84d  mov [rbp+0x200],r14
    frame->slot_200 = state->r14;
    // 0xbb9f854  mov [rbp+0x208],r13
    frame->slot_208 = state->r13;
    // 0xbb9f85b  mov rax,[rcx]
    // 0xbb9f85e  mov rax,[rax+0x10]
    // 0xbb9f862  lea rdx,[rbp+0x200]
    // 0xbb9f869  call qword ptr [0xF99FFA0]
    {
        void* obj = reinterpret_cast<void*>(frame->slot_a60);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x10));
        fn(obj, &frame->slot_200);
    }
    // 0xbb9f86f  nop
    // 0xbb9f870  test al,al
    // 0xbb9f872  je short 0xBB9F820
    // al is return value - if zero, continue loop
    // Note: we can't easily capture al here, so we assume the call sets a flag
    // 0xbb9f874  mov rcx,[rbp+0xA60]
    // 0xbb9f87b  test rcx,rcx
    // 0xbb9f87e  je short 0xBB9F89A
    if (frame->slot_a60 == 0) {
        goto L_0xbb9f89a;
    }
    // 0xbb9f880  mov rax,[rcx]
    // 0xbb9f883  lea rdx,[rbp+0xA28]
    // 0xbb9f88a  cmp rcx,rdx
    // 0xbb9f88d  setne dl
    // 0xbb9f890  mov rax,[rax+0x20]
    // 0xbb9f894  call qword ptr [0xF99FFA0]
    {
        void* obj = reinterpret_cast<void*>(frame->slot_a60);
        void* vtable = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
        fn(obj, nullptr);
    }

L_0xbb9f89a:
    // 0xbb9f89a  mov r8,[rbp+0x150]
    // 0xbb9f8a1  mov [rbp+0x500],rsi
    frame->slot_500 = state->rsi;
    // 0xbb9f8a8  mov rax,[r8+0xA78]
    // 0xbb9f8af  add r8,0x9D0
    // 0xbb9f8b6  mov rdx,[rax]
    // 0xbb9f8b9  add rdx,0x40
    // 0xbb9f8bd  lea rcx,[rbp+0x200]
    // 0xbb9f8c4  lea r9,[rbp+0x500]
    // 0xbb9f8cb  call 0xBC08590
    sub_bc08590(&frame->slot_200, reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(frame->slot_150 + 0xA78) + 0x40), &frame->slot_500);
    // 0xbb9f8d0  nop
    // 0xbb9f8d1  mov r14,[rbp+0x218]
    state->r14 = frame->slot_218;
    // 0xbb9f8d8  mov r12,[rbp+0x210]
    state->r12 = frame->slot_210;
    // 0xbb9f8df  mov rax,[rbp+0x208]
    // 0xbb9f8e6  mov [rbp+0xBB0],rax
    frame->slot_bb0 = frame->slot_208;
    // 0xbb9f8ed  movapd xmm7,[rbp+0x200]
    *reinterpret_cast<__m128*>(&frame->slot_be0) = *reinterpret_cast<__m128*>(&frame->slot_200);
    // 0xbb9f8f5  lea rcx,[rbp+0xA70]
    // 0xbb9f8fc  lea rdx,[0x12ADF070]
    // 0xbb9f903  call 0x76A8A0
    sub_76a8a0(&frame->slot_a70, reinterpret_cast<void*>(0x12ADF070));
    // 0xbb9f908  nop
    // 0xbb9f909  mov rax,r14
    // 0xbb9f90c  sub rax,r12
    // 0xbb9f90f  mov [rbp+0xB78],rax
    frame->slot_b78 = state->r14 - state->r12;
    // 0xbb9f916  mov rcx,rax
    // 0xbb9f919  sar rcx,3
    // 0xbb9f91d  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb9f927  imul rcx,rax
    // 0xbb9f92b  mov [rbp+0xBA8],rcx
    frame->slot_ba8 = ((state->r14 - state->r12) >> 3) * 0xAAAAAAAAAAAAAAAB;
    // 0xbb9f932  mov r13,r12
    state->r13 = state->r12;
    // 0xbb9f935  lea rsi,[rbp+0x9F8]
    state->rsi = reinterpret_cast<std::uint64_t>(&frame->slot_9f8);
    // 0xbb9f93c  jmp short 0xBB9F95C
    goto L_0xbb9f95c;

L_0xbb9f940:
    // 0xbb9f940  mov rax,[rbp+0xBC0]
    // 0xbb9f947  lea rax,[rax+rax*2]
    // 0xbb9f94b  lea r13,[r13+rax*8]
    state->r13 += (frame->slot_bc0 * 3) * 8;
    // 0xbb9f950  lea rcx,[rbp+0x7E0]
    // 0xbb9f957  call 0x655CEA0
    sub_655cea0(&frame->slot_7e0);

L_0xbb9f95c:
    // 0xbb9f95c  cmp r13,r14
    // 0xbb9f95f  je 0xBBA0AE0
    if (state->r13 == state->r14) {
        // out of chunk - transfer to 0xBBA0AE0
        return;
    }
    // 0xbb9f965  mov rcx,r14
    // 0xbb9f968  sub rcx,r13
    // 0xbb9f96b  sar rcx,3
    // 0xbb9f96f  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb9f979  imul rcx,rax
    // 0xbb9f97d  cmp rcx,0x200
    // 0xbb9f984  mov eax,0x200
    // 0xbb9f989  cmovae rcx,rax
    // 0xbb9f98d  mov [rbp+0xBC0],rcx
    frame->slot_bc0 = std::min<std::uint64_t>(((state->r14 - state->r13) >> 3) * 0xAAAAAAAAAAAAAAAB, 0x200);
    // 0xbb9f994  mov rax,[r15+0x258]
    // 0xbb9f99b  mov [rbp+0x7E0],rax
    frame->slot_7e0 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x258);
    // 0xbb9f9a2  movupd [rsi-0x210],xmm6
    *reinterpret_cast<__m128i*>(state->rsi - 0x210) = _mm_setzero_si128();
    // 0xbb9f9aa  mov rax,[r15+0x268]
    // 0xbb9f9b1  test rax,rax
    // 0xbb9f9b4  je short 0xBB9F9D0
    if (*reinterpret_cast<std::uint64_t*>(state->r15 + 0x268) != 0) {
        // 0xbb9f9b6  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(*reinterpret_cast<std::uint64_t*>(state->r15 + 0x268) + 8));
        // 0xbb9f9ba  mov rax,[r15+0x268]
        // 0xbb9f9c1  jmp short 0xBB9F9D2
    } else {
        // 0xbb9f9d0  xor eax,eax
    }
    // 0xbb9f9d2  mov rcx,[r15+0x260]
    // 0xbb9f9d9  mov [rbp+0x7E8],rcx
    frame->slot_7e8 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x260);
    // 0xbb9f9e0  mov [rbp+0x7F0],rax
    frame->slot_7f0 = *reinterpret_cast<std::uint64_t*>(state->r15 + 0x268);
    // 0xbb9f9e7  movupd [rsi-0x200],xmm6
    *reinterpret_cast<__m128i*>(state->rsi - 0x200) = _mm_setzero_si128();
    // 0xbb9f9ef  mov qword ptr [rsi-0x1F0],0
    *reinterpret_cast<std::uint64_t*>(state->rsi - 0x1F0) = 0;
    // 0xbb9f9fa  mov byte ptr [rbp+0x810],1
    frame->slot_810 = 1;
    // 0xbb9fa01  mov byte ptr [rbp+0x840],0
    frame->slot_840 = 0;
    // 0xbb9fa08  movupd [rbp+0x818],xmm7
    *reinterpret_cast<__m128*>(&frame->slot_818) = *reinterpret_cast<__m128*>(&frame->slot_be0);
    // 0xbb9fa10  movupd [rsi-0x1D0],xmm6
    *reinterpret_cast<__m128i*>(state->rsi - 0x1D0) = _mm_setzero_si128();
    // 0xbb9fa18  mov qword ptr [rsi-0x1C0],0
    *reinterpret_cast<std::uint64_t*>(state->rsi - 0x1C0) = 0;
    // 0xbb9fa23  cmp r14,r12
    // 0xbb9fa26  je 0xBB9FAEC
    if (state->r14 == state->r12) {
        goto L_0xbb9faec;
    }
    // 0xbb9fa2c  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbb9fa36  cmp [rbp+0xBA8],rax
    // 0xbb9fa3d  jae 0xBBAF6F9
    if (frame->slot_ba8 >= 0xAAAAAAAAAAAAAAB) {
        // out of chunk - transfer to 0xBBAF6F9
        return;
    }
    // 0xbb9fa43  mov rax,[rbp+0xBB0]
    // 0xbb9fa4a  mov rcx,[rax]
    // 0xbb9fa4d  mov r9d,1
    // 0xbb9fa53  lea rdx,[rbp+0x200]
    // 0xbb9fa5a  mov r8,[rbp+0xB78]
    // 0xbb9fa61  call 0xA78940
    sub_a78940(*reinterpret_cast<void**>(frame->slot_bb0), &frame->slot_200, frame->slot_b78, 1);
    // 0xbb9fa66  nop
    // 0xbb9fa67  mov rbx,[rbp+0x210]
    // 0xbb9fa6e  mov rax,[rbp+0x200]
    // 0xbb9fa75  mov rdi,[rbp+0x208]
    // 0xbb9fa7c  mov rsi,[rax]
    // 0xbb9fa7f  test rdi,rdi
    // 0xbb9fa82  je short 0xBB9FAB0
    if (frame->slot_208 != 0) {
        // 0xbb9fa84  lock dec dword ptr [rdi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(frame->slot_208 + 8)) == 0) {
            // 0xbb9fa8a  mov rax,[rdi]
            // 0xbb9fa8d  mov rax,[rax]
            // 0xbb9fa90  mov rcx,rdi
            // 0xbb9fa93  call qword ptr [0xF99FFA0]
            {
                void* obj = reinterpret_cast<void*>(frame->slot_208);
                void* vtable = *reinterpret_cast<void**>(obj);
                auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>(vtable));
                fn(obj, nullptr);
            }
            // 0xbb9fa99  lock dec dword ptr [rdi+0xC]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(frame->slot_208 + 0xC)) == 0) {
                // 0xbb9fa9f  mov rax,[rdi]
                // 0xbb9faa2  mov rax,[rax+8]
                // 0xbb9faa6  mov rcx,rdi
                // 0xbb9faa9  call qword ptr [0xF99FFA0]
                {
                    void* obj = reinterpret_cast<void*>(frame->slot_208);
                    void* vtable = *reinterpret_cast<void**>(obj);
                    auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 8));
                    fn(obj, nullptr);
                }
            }
        }
    }
    // 0xbb9fab0  add rsi,rbx
    // 0xbb9fab3  mov [rbp+0x828],rsi
    frame->slot_828 = state->r13 + frame->slot_210;
    // 0xbb9faba  mov [rbp+0x830],rsi
    frame->slot_830 = frame->slot_828;
    // 0xbb9fac1  mov r8,[rbp+0xB78]
    // 0xbb9fac8  lea rdi,[rsi+r8]
    // 0xbb9facc  mov [rbp+0x838],rdi
    frame->slot_838 = frame->slot_828 + frame->slot_b78;
    // 0xbb9fad3  mov rcx,rsi
    // 0xbb9fad6  mov rdx,r12
    // 0xbb9fad9  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(frame->slot_828), reinterpret_cast<const void*>(state->r12), frame->slot_b78);
    // 0xbb9fade  mov [rbp+0x830],rdi
    frame->slot_830 = frame->slot_838;
    // 0xbb9fae5  lea rsi,[rbp+0x9F8]
    state->rsi = reinterpret_cast<std::uint64_t>(&frame->slot_9f8);

L_0xbb9faec:
    // 0xbb9faec  mov rax,r13
    // 0xbb9faef  sub rax,r12
    // 0xbb9faf2  sar rax,3
    // 0xbb9faf6  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbb9fb00  imul rax,rcx
    // 0xbb9fb04  mov byte ptr [rbp+0x840],1
    frame->slot_840 = 1;
    // 0xbb9fb0b  mov [rbp+0x848],rax
    frame->slot_848 = ((state->r13 - state->r12) >> 3) * 0xAAAAAAAAAAAAAAAB;
    // 0xbb9fb12  movups xmm0,[r15+0x118]
    // 0xbb9fb1a  movups [rbp+0x858],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_858) = *reinterpret_cast<__m128i*>(state->r15 + 0x118);
    // 0xbb9fb21  movups xmm0,[r15+0x128]
    // 0xbb9fb29  movups [rbp+0x868],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_868) = *reinterpret_cast<__m128i*>(state->r15 + 0x128);
    // 0xbb9fb30  movups xmm0,[r15+0x138]
    // 0xbb9fb38  movups [rbp+0x878],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_878) = *reinterpret_cast<__m128i*>(state->r15 + 0x138);
    // 0xbb9fb3f  movups xmm0,[r15+0x148]
    // 0xbb9fb47  movups [rbp+0x888],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_888) = *reinterpret_cast<__m128i*>(state->r15 + 0x148);
    // 0xbb9fb4e  movups xmm0,[r15+0x158]
    // 0xbb9fb56  movups [rbp+0x898],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_898) = *reinterpret_cast<__m128i*>(state->r15 + 0x158);
    // 0xbb9fb5d  movups xmm0,[r15+0x168]
    // 0xbb9fb65  movups [rbp+0x8A8],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_8a8) = *reinterpret_cast<__m128i*>(state->r15 + 0x168);
    // 0xbb9fb6c  movups xmm0,[r15+0x178]
    // 0xbb9fb74  movups [rbp+0x8B8],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_8b8) = *reinterpret_cast<__m128i*>(state->r15 + 0x178);
    // 0xbb9fb7b  movups xmm0,[r15+0x188]
    // 0xbb9fb83  movups [rbp+0x8C8],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_8c8) = *reinterpret_cast<__m128i*>(state->r15 + 0x188);
    // 0xbb9fb8a  lea rcx,[r15+0x198]
    // 0xbb9fb91  mov eax,[rcx+0x10]
    // 0xbb9fb94  mov [rsi-0x110],eax
    *reinterpret_cast<std::uint32_t*>(state->rsi - 0x110) = *reinterpret_cast<std::uint32_t*>(state->r15 + 0x198 + 0x10);
    // 0xbb9fb9a  movups xmm0,[rcx]
    // 0xbb9fb9d  movups [rsi-0x120],xmm0
    *reinterpret_cast<__m128i*>(state->rsi - 0x120) = *reinterpret_cast<__m128i*>(state->r15 + 0x198);
    // 0xbb9fba4  movups xmm0,[r15+0x1AC]
    // 0xbb9fbac  movups [rbp+0x8EC],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_8ec) = *reinterpret_cast<__m128i*>(state->r15 + 0x1AC);
    // 0xbb9fbb3  movups xmm0,[r15+0x1BC]
    // 0xbb9fbbb  movups [rbp+0x8FC],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_8fc) = *reinterpret_cast<__m128i*>(state->r15 + 0x1BC);
    // 0xbb9fbc2  movups xmm0,[r15+0x1CC]
    // 0xbb9fbca  movups [rbp+0x90C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_90c) = *reinterpret_cast<__m128i*>(state->r15 + 0x1CC);
    // 0xbb9fbd1  movups xmm0,[r15+0x1DC]
    // 0xbb9fbd9  movups [rbp+0x91C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_91c) = *reinterpret_cast<__m128i*>(state->r15 + 0x1DC);
    // 0xbb9fbe0  movups xmm0,[r15+0x1EC]
    // 0xbb9fbe8  movups [rbp+0x92C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_92c) = *reinterpret_cast<__m128i*>(state->r15 + 0x1EC);
    // 0xbb9fbef  movups xmm0,[r15+0x1FC]
    // 0xbb9fbf7  movups [rbp+0x93C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_93c) = *reinterpret_cast<__m128i*>(state->r15 + 0x1FC);
    // 0xbb9fbfe  movups xmm0,[r15+0x20C]
    // 0xbb9fc06  movups [rbp+0x94C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_94c) = *reinterpret_cast<__m128i*>(state->r15 + 0x20C);
    // 0xbb9fc0d  movups xmm0,[r15+0x21C]
    // 0xbb9fc15  movups [rbp+0x95C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_95c) = *reinterpret_cast<__m128i*>(state->r15 + 0x21C);
    // 0xbb9fc1c  lea rax,[r15+0x22C]
    // 0xbb9fc23  movupd xmm0,[rax]
    // 0xbb9fc27  movupd [rsi-0x8C],xmm0
    *reinterpret_cast<__m128*>(state->rsi - 0x8C) = *reinterpret_cast<__m128*>(state->r15 + 0x22C);
    // 0xbb9fc2f  mov byte ptr [rbp+0x9F4],0
    frame->slot_9f4 = 0;
    // 0xbb9fc36  cmp byte ptr [rbp+0x1E8],1
    // 0xbb9fc3d  jne short 0xBB9FCB7
    if (frame->slot_1e8 == 1) {
        // 0xbb9fc3f  lea rax,[rbp+0x170]
        // 0xbb9fc46  movups xmm0,[rax]
        // 0xbb9fc49  movups xmm1,[rax+0x10]
        // 0xbb9fc4d  movups [rsi-0x6C],xmm1
        *reinterpret_cast<__m128i*>(state->rsi - 0x6C) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_170) + 0x10);
        // 0xbb9fc51  movups [rsi-0x7C],xmm0
        *reinterpret_cast<__m128i*>(state->rsi - 0x7C) = *reinterpret_cast<__m128i*>(&frame->slot_170);
        // 0xbb9fc55  mov byte ptr [rbp+0x9B0],0
        frame->slot_9b0 = 0;
        // 0xbb9fc5c  cmp byte ptr [rbp+0x1A4],1
        // 0xbb9fc63  jne short 0xBB9FC87
        if (frame->slot_1a4 == 1) {
            // 0xbb9fc65  movzx eax,byte ptr [rbp+0x190]
            // 0xbb9fc6c  mov [rbp+0x99C],al
            frame->slot_99c = frame->slot_190;
            // 0xbb9fc72  movups xmm0,[rbp+0x194]
            // 0xbb9fc79  movaps [rbp+0x9A0],xmm0
            *reinterpret_cast<__m128*>(&frame->slot_9a0) = *reinterpret_cast<__m128*>(&frame->slot_194);
            // 0xbb9fc80  mov byte ptr [rbp+0x9B0],1
            frame->slot_9b0 = 1;
        }
        // 0xbb9fc87  lea rax,[rbp+0x170]
        // 0xbb9fc8e  movupd xmm0,[rax+0x38]
        // 0xbb9fc93  movups xmm1,[rax+0x48]
        // 0xbb9fc97  movups xmm2,[rax+0x58]
        // 0xbb9fc9b  movups xmm3,[rax+0x66]
        // 0xbb9fc9f  movups [rsi-0x16],xmm3
        *reinterpret_cast<__m128i*>(state->rsi - 0x16) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_170) + 0x66);
        // 0xbb9fca3  movups [rsi-0x24],xmm2
        *reinterpret_cast<__m128i*>(state->rsi - 0x24) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_170) + 0x58);
        // 0xbb9fca7  movups [rsi-0x34],xmm1
        *reinterpret_cast<__m128i*>(state->rsi - 0x34) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_170) + 0x48);
        // 0xbb9fcab  movupd [rsi-0x44],xmm0
        *reinterpret_cast<__m128*>(state->rsi - 0x44) = *reinterpret_cast<__m128*>(reinterpret_cast<std::byte*>(&frame->slot_170) + 0x38);
        // 0xbb9fcb0  mov byte ptr [rbp+0x9F4],1
        frame->slot_9f4 = 1;
    }
    // 0xbb9fcb7  mov rax,[rbp+0x848]
    // 0xbb9fcbe  add rax,[rbp+0xBC0]
    // 0xbb9fcc5  mov [rbp+0x850],rax
    frame->slot_850 = frame->slot_848 + frame->slot_bc0;
    // 0xbb9fccc  movupd [rsi+0x10],xmm6
    *reinterpret_cast<__m128i*>(state->rsi + 0x10) = _mm_setzero_si128();
    // 0xbb9fcd1  movupd [rsi],xmm6
    *reinterpret_cast<__m128i*>(state->rsi) = _mm_setzero_si128();
    // 0xbb9fcd5  mov qword ptr [rbp+0xA18],0xF
    frame->slot_a18 = 0xF;
    // 0xbb9fce0  mov qword ptr [rbp+0xA20],0
    frame->slot_a20 = 0;
    // 0xbb9fceb  mov rsi,[rbp+0xA88]
    // 0xbb9fcf2  cmp qword ptr [rbp+0xA90],0x10
    // 0xbb9fcfa  lea r9,[rbp+0xA78]
    // 0xbb9fd01  jb short 0xBB9FD0A
    // 0xbb9fd03  mov r9,[rbp+0xA78]
    // 0xbb9fd0a  cmp rsi,0xF
    // 0xbb9fd0e  jbe short 0xBB9FD30
    // 0xbb9fd10  lea rcx,[rbp+0xA00]
    // 0xbb9fd17  mov rdx,rsi
    // 0xbb9fd1a  call 0x9D6D0
    // 0xbb9fd1f  nop
    // 0xbb9fd20  jmp short 0xBB9FD51
    // 0xbb9fd22  nop [rax+rax]
    // 0xbb9fd30  mov [rbp+0xA10],rsi
    // 0xbb9fd37  lea rcx,[rbp+0xA00]
    // 0xbb9fd3e  mov rdx,r9
    // 0xbb9fd41  mov r8,rsi
    // 0xbb9fd44  call 0xEEC6DE0
    // 0xbb9fd49  mov byte ptr [rbp+rsi+0xA00],0
    // 0xbb9fd51  mov rax,[rbp+0xA70]
    // 0xbb9fd58  mov [rbp+0x9F8],rax
    // 0xbb9fd5f  mov rsi,[rbp+0xB90]
    // 0xbb9fd66  cmp qword ptr [rbp+0xB98],0x10
    // 0xbb9fd6e  lea rax,[rbp+0xB80]
    // 0xbb9fd75  jb short 0xBB9FD7E
    // 0xbb9fd77  mov rax,[rbp+0xB80]
    // 0xbb9fd7e  movapd [rbp+0xB40],xmm6
    // 0xbb9fd86  mov qword ptr [rbp+0xB50],0
    // 0xbb9fd91  mov qword ptr [rbp+0xB58],0xF
    // 0xbb9fd9c  test rsi,rsi
    // 0xbb9fd9f  je 0xBBAF53C
    // 0xbb9fda5  movapd [rbp+0xAA0],xmm6
    // 0xbb9fdad  js 0xBBAF6E7
    // 0xbb9fdb3  mov rbx,r15
    // 0xbb9fdb6  mov r15,r13
    // 0xbb9fdb9  mov r13,r12
    // 0xbb9fdbc  mov r12,r14
    // 0xbb9fdbf  mov [rbp+0xBB8],rax
    // 0xbb9fdc6  mov r14d,0xF
    // 0xbb9fdcc  lea rdi,[rbp+0xAA0]
    // 0xbb9fdd3  cmp rsi,0x10
    // 0xbb9fdd7  jb short 0xBB9FE4E
    // ... (continue with string allocation and copy)
    
    // 0xbb9fd51  mov rax,[rbp+0xA70]
    // 0xbb9fd58  mov [rbp+0x9F8],rax
    state->rsi = frame->slot_a70;
    frame->slot_9f8 = frame->slot_a70;
    // 0xbb9fd5f  mov rsi,[rbp+0xB90]
    state->rsi = frame->slot_b90;
    // 0xbb9fd66  cmp qword ptr [rbp+0xB98],0x10
    // 0xbb9fd6e  lea rax,[rbp+0xB80]
    // 0xbb9fd75  jb short 0xBB9FD7E
    // 0xbb9fd77  mov rax,[rbp+0xB80]
    std::uint64_t b80_ptr = (frame->slot_b98 >= 0x10) ? *reinterpret_cast<std::uint64_t*>(&frame->slot_b80) : reinterpret_cast<std::uint64_t>(&frame->slot_b80);
    // 0xbb9fd7e  movapd [rbp+0xB40],xmm6
    *reinterpret_cast<__m128i*>(&frame->slot_b40) = _mm_setzero_si128();
    // 0xbb9fd86  mov qword ptr [rbp+0xB50],0
    frame->slot_b50 = 0;
    // 0xbb9fd91  mov qword ptr [rbp+0xB58],0xF
    frame->slot_b58 = 0xF;
    // 0xbb9fd9c  test rsi,rsi
    // 0xbb9fd9f  je 0xBBAF53C
    if (state->rsi == 0) {
        // out of chunk - transfer to 0xBBAF53C
        return;
    }
    // 0xbb9fda5  movapd [rbp+0xAA0],xmm6
    *reinterpret_cast<__m128i*>(&frame->slot_aa0) = _mm_setzero_si128();
    // 0xbb9fdad  js 0xBBAF6E7
    if ((static_cast<int64_t>(state->rsi)) < 0) {
        // out of chunk - transfer to 0xBBAF6E7
        return;
    }
    // 0xbb9fdb3  mov rbx,r15
    state->rbx = state->r15;
    // 0xbb9fdb6  mov r15,r13
    state->r15 = state->r13;
    // 0xbb9fdb9  mov r13,r12
    state->r13 = state->r12;
    // 0xbb9fdbc  mov r12,r14
    state->r12 = state->r14;
    // 0xbb9fdbf  mov [rbp+0xBB8],rax
    frame->slot_bb8 = b80_ptr;
    // 0xbb9fdc6  mov r14d,0xF
    state->r14 = 0xF;
    // 0xbb9fdcc  lea rdi,[rbp+0xAA0]
    // 0xbb9fdd3  cmp rsi,0x10
    // 0xbb9fdd7  jb short 0xBB9FE4E
    if (state->rsi >= 0x10) {
        // 0xbb9fdd9  mov rdx,rsi
        // 0xbb9fddc  or rdx,0xF
        // 0xbb9fde0  cmp rdx,0x17
        // 0xbb9fde4  mov r14d,0x16
        // 0xbb9fdea  cmovae r14,rdx
        std::uint64_t rdx = state->rsi | 0xF;
        state->r14 = 0x16;
        if (rdx >= 0x17) state->r14 = rdx;
        // 0xbb9fdee  mov rcx,[0x1233E1A8]
        // 0xbb9fdf5  mov rax,[rcx]
        // 0xbb9fdf8  mov rax,[rax+8]
        // 0xbb9fdfc  cmp rdx,0xFFF
        // 0xbb9fe03  jb short 0xBB9FE30
        if (rdx >= 0xFFF) {
            // 0xbb9fe05  lea rdx,[r14+0x28]
            // 0xbb9fe09  call qword ptr [0xF99FFA0]
            std::uint64_t alloc_size = state->r14 + 0x28;
            {
                void* allocator = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(0x1233E1A8));
                void* vtable = *reinterpret_cast<void**>(allocator);
                auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(*reinterpret_cast<void**>((char*)vtable + 8));
                frame->slot_bb8 = reinterpret_cast<std::uint64_t>(fn(allocator, alloc_size));
            }
            // 0xbb9fe0f  nop
            // 0xbb9fe10  mov rdi,rax
            // 0xbb9fe13  test rax,rax
            // 0xbb9fe16  je 0xBBA0AC0
            if (frame->slot_bb8 == 0) {
                // out of chunk - transfer to 0xBBA0AC0
                return;
            }
            // 0xbb9fe1c  mov rax,rdi
            // 0xbb9fe1f  add rdi,0x27
            // 0xbb9fe23  and rdi,0xFFFFFFFFFFFFFFE0
            // 0xbb9fe27  mov [rdi-8],rax
            // 0xbb9fe2b  jmp short 0xBB9FE47
            frame->slot_aa0 = (frame->slot_bb8 + 0x27) & ~0x1F;
            *reinterpret_cast<std::uint64_t*>(frame->slot_aa0 - 8) = frame->slot_bb8;
            goto L_0xbb9fe47;
        } else {
            // 0xbb9fe30  lea rdx,[r14+1]
            // 0xbb9fe34  call qword ptr [0xF99FFA0]
            {
                void* allocator = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(0x1233E1A8));
                void* vtable = *reinterpret_cast<void**>(allocator);
                auto fn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(*reinterpret_cast<void**>((char*)vtable + 8));
                frame->slot_bb8 = reinterpret_cast<std::uint64_t>(fn(allocator, state->r14 + 1));
            }
            // 0xbb9fe3a  nop
            // 0xbb9fe3b  mov rdi,rax
            // 0xbb9fe3e  test rax,rax
            // 0xbb9fe41  je 0xBBA0ACF
            if (frame->slot_bb8 == 0) {
                // out of chunk - transfer to 0xBBA0ACF
                return;
            }
            // 0xbb9fe47  mov [rbp+0xAA0],rdi
L_0xbb9fe47:
            frame->slot_aa0 = frame->slot_bb8;
        }
    }
    // 0xbb9fe4e  mov [rbp+0xAB0],rsi
    frame->slot_ab0 = state->rsi;
    // 0xbb9fe55  mov [rbp+0xAB8],r14
    frame->slot_ab8 = state->r14;
    // 0xbb9fe5c  mov rcx,rdi
    // 0xbb9fe5f  mov rdx,[rbp+0xBB8]
    // 0xbb9fe66  mov r8,rsi
    // 0xbb9fe69  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(frame->slot_aa0), reinterpret_cast<void*>(frame->slot_bb8), state->rsi);
    // 0xbb9fe6e  mov byte ptr [rdi+rsi],0
    *reinterpret_cast<std::byte*>(frame->slot_aa0 + state->rsi) = std::byte{};
    // 0xbb9fe72  mov rax,[rbp+0xB58]
    // 0xbb9fe79  cmp rax,0x10
    // 0xbb9fe7d  lea rsi,[rbp+0x9F8]
    // 0xbb9fe84  mov rdi,[rbp+0xB30]
    // 0xbb9fe8b  mov r14,r12
    // 0xbb9fe8e  mov r12,r13
    // 0xbb9fe91  mov r13,r15
    // 0xbb9fe94  mov r15,rbx
    state->rsi = reinterpret_cast<std::uint64_t>(&frame->slot_9f8);
    state->rdi = frame->slot_b30;
    state->r14 = state->r12;
    state->r12 = state->r13;
    state->r13 = state->r15;
    state->r15 = state->rbx;
    // 0xbb9fe97  jb short 0xBB9FED1
    if (frame->slot_b58 < 0x10) {
        goto L_0xbb9fed1;
    }
    // 0xbb9fe99  mov rcx,[rbp+0xB40]
    // 0xbb9fea0  lea rdx,[rax+1]
    // 0xbb9fea4  cmp rdx,0x1000
    // 0xbb9feab  jb short 0xBB9FECC
    if (frame->slot_b58 + 1 < 0x1000) {
        // 0xbb9fecc  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(frame->slot_b40));
    } else {
        // 0xbb9fead  mov r8,[rcx-8]
        // 0xbb9feb1  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb9feb5  sub rcx,r8
        // 0xbb9feb8  cmp rcx,0x20
        // 0xbb9febc  jae 0xBBAF65B
        if ((frame->slot_b40 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_b40) - 8)) >= 0x20) {
            boundary::sub_bbaf65b();
        }
        // 0xbb9fec2  add rax,0x28
        // 0xbb9fec6  mov rdx,rax
        // 0xbb9fec9  mov rcx,r8
        // 0xbb9fecc  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(frame->slot_b40 - 8));
    }

L_0xbb9fed1:
    // 0xbb9fed1  movaps xmm0,[rbp+0xAA0]
    // 0xbb9fed8  movaps xmm1,[rbp+0xAB0]
    // 0xbb9fedf  movaps [rbp+0x7C0],xmm1
    // 0xbb9fee6  movaps [rbp+0x7B0],xmm0
    // 0xbb9feed  movaps [rbp+0x500],xmm0
    // 0xbb9fef4  movaps [rbp+0x510],xmm1
    *reinterpret_cast<__m128*>(&frame->slot_7c0) = *reinterpret_cast<__m128*>(&frame->slot_aa0);
    *reinterpret_cast<__m128*>(&frame->slot_7b0) = *reinterpret_cast<__m128*>(&frame->slot_aa0);
    *reinterpret_cast<__m128*>(&frame->slot_500) = *reinterpret_cast<__m128*>(&frame->slot_aa0);
    *reinterpret_cast<__m128*>(&frame->slot_510) = *reinterpret_cast<__m128*>(&frame->slot_ab0);
    // 0xbb9fefb  mov qword ptr [rbp+0x7C0],0
    frame->slot_7c0 = 0;
    // 0xbb9ff06  mov qword ptr [rbp+0x7C8],0xF
    frame->slot_7c8 = 0xF;
    // 0xbb9ff11  mov byte ptr [rbp+0x7B0],0
    frame->slot_7b0 = 0;
    // 0xbb9ff18  movaps xmm0,[rbp+0x7E0]
    // 0xbb9ff1f  movaps [rbp+0x520],xmm0
    *reinterpret_cast<__m128*>(&frame->slot_520) = *reinterpret_cast<__m128*>(&frame->slot_7e0);
    // 0xbb9ff26  mov rax,[rbp+0x7F0]
    // 0xbb9ff2d  mov [rbp+0x530],rax
    frame->slot_530 = frame->slot_7f0;
    // 0xbb9ff34  movupd [rsi-0x210],xmm6
    *reinterpret_cast<__m128i*>(state->rsi - 0x210) = _mm_setzero_si128();
    // 0xbb9ff3c  lea rax,[rbp+0x520]
    // 0xbb9ff43  movupd [rax+0x18],xmm6
    // 0xbb9ff48  mov qword ptr [rax+0x28],0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x18) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x28) = 0;
    // 0xbb9ff50  movzx eax,byte ptr [rbp+0x810]
    // 0xbb9ff57  movzx ecx,byte ptr [rbp+0x840]
    // 0xbb9ff5e  mov [rbp+0x550],al
    frame->slot_550 = frame->slot_810;
    // 0xbb9ff64  mov byte ptr [rbp+0x580],0
    frame->slot_580 = 0;
    // 0xbb9ff6b  cmp cl,1
    // 0xbb9ff6e  jne short 0xBB9FFB4
    if (frame->slot_840 == 1) {
        // 0xbb9ff70  mov rax,[rbp+0x838]
        // 0xbb9ff77  mov qword ptr [rbp+0x838],0
        // 0xbb9ff82  movups xmm0,[rbp+0x818]
        // 0xbb9ff89  movups xmm1,[rbp+0x828]
        // 0xbb9ff90  movups [rbp+0x558],xmm0
        // 0xbb9ff97  movupd [rbp+0x828],xmm6
        // 0xbb9ff9f  movups [rbp+0x568],xmm1
        // 0xbb9ffa6  mov [rbp+0x578],rax
        // 0xbb9ffad  mov byte ptr [rbp+0x580],1
        std::uint64_t rax = frame->slot_838;
        frame->slot_838 = 0;
        *reinterpret_cast<__m128i*>(&frame->slot_558) = *reinterpret_cast<__m128i*>(&frame->slot_818);
        *reinterpret_cast<__m128i*>(&frame->slot_828) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&frame->slot_568) = *reinterpret_cast<__m128i*>(&frame->slot_828);
        frame->slot_578 = rax;
        frame->slot_580 = 1;
    }
    // 0xbb9ffb4  movups xmm0,[rsi-0x1B0]
    // 0xbb9ffbb  lea rcx,[rbp+0x520]
    // 0xbb9ffc2  movups [rcx+0x68],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x68) = *reinterpret_cast<__m128i*>(state->rsi - 0x1B0);
    // 0xbb9ffc6  movups xmm0,[rbp+0x858]
    // 0xbb9ffcd  movups xmm1,[rbp+0x868]
    // 0xbb9ffd4  movups xmm2,[rbp+0x878]
    // 0xbb9ffdb  movups xmm3,[rbp+0x888]
    // 0xbb9ffe2  movups [rbp+0x598],xmm0
    // 0xbb9ffe9  movups [rbp+0x5A8],xmm1
    // 0xbb9fff0  movups [rbp+0x5B8],xmm2
    // 0xbb9fff7  movups [rbp+0x5C8],xmm3
    *reinterpret_cast<__m128i*>(&frame->slot_598) = *reinterpret_cast<__m128i*>(&frame->slot_858);
    *reinterpret_cast<__m128i*>(&frame->slot_5a8) = *reinterpret_cast<__m128i*>(&frame->slot_868);
    *reinterpret_cast<__m128i*>(&frame->slot_5b8) = *reinterpret_cast<__m128i*>(&frame->slot_878);
    *reinterpret_cast<__m128i*>(&frame->slot_5c8) = *reinterpret_cast<__m128i*>(&frame->slot_888);
    // 0xbba0005  movups [rbp+0x5D8],xmm0
    // 0xbba000c  movups xmm0,[rbp+0x8A8]
    // 0xbba0013  movups [rbp+0x5E8],xmm0
    // 0xbba001a  movups xmm0,[rbp+0x8B8]
    // 0xbba0021  movups [rbp+0x5F8],xmm0
    // 0xbba0028  movups xmm0,[rbp+0x8C8]
    // 0xbba002f  movups [rbp+0x608],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_5d8) = *reinterpret_cast<__m128i*>(&frame->slot_898);
    *reinterpret_cast<__m128i*>(&frame->slot_5e8) = *reinterpret_cast<__m128i*>(&frame->slot_8a8);
    *reinterpret_cast<__m128i*>(&frame->slot_5f8) = *reinterpret_cast<__m128i*>(&frame->slot_8b8);
    *reinterpret_cast<__m128i*>(&frame->slot_608) = *reinterpret_cast<__m128i*>(&frame->slot_8c8);
    // 0xbba0036  mov eax,[rsi-0x110]
    // 0xbba003c  mov [rcx+0x108],eax
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x108) = *reinterpret_cast<std::uint32_t*>(state->rsi - 0x110);
    // 0xbba0042  movups xmm0,[rsi-0x120]
    // 0xbba0049  movups [rcx+0xF8],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0xF8) = *reinterpret_cast<__m128i*>(state->rsi - 0x120);
    // 0xbba0050  movups xmm0,[rbp+0x8EC]
    // 0xbba0057  movups xmm1,[rbp+0x8FC]
    // 0xbba005e  movups [rbp+0x62C],xmm0
    // 0xbba0065  movups [rbp+0x63C],xmm1
    *reinterpret_cast<__m128i*>(&frame->slot_62c) = *reinterpret_cast<__m128i*>(&frame->slot_8ec);
    *reinterpret_cast<__m128i*>(&frame->slot_63c) = *reinterpret_cast<__m128i*>(&frame->slot_8fc);
    // 0xbba006c  movups xmm0,[rbp+0x90C]
    // 0xbba0073  movups [rbp+0x64C],xmm0
    // 0xbba007a  movups xmm0,[rbp+0x91C]
    // 0xbba0081  movups [rbp+0x65C],xmm0
    // 0xbba0088  movups xmm0,[rbp+0x92C]
    // 0xbba008f  movups [rbp+0x66C],xmm0
    // 0xbba0096  movups xmm0,[rbp+0x93C]
    // 0xbba009d  movups [rbp+0x67C],xmm0
    // 0xbba00a4  movups xmm0,[rbp+0x94C]
    // 0xbba00ab  movups [rbp+0x68C],xmm0
    // 0xbba00b2  movups xmm0,[rbp+0x95C]
    // 0xbba00b9  movups [rbp+0x69C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_64c) = *reinterpret_cast<__m128i*>(&frame->slot_90c);
    *reinterpret_cast<__m128i*>(&frame->slot_65c) = *reinterpret_cast<__m128i*>(&frame->slot_91c);
    *reinterpret_cast<__m128i*>(&frame->slot_66c) = *reinterpret_cast<__m128i*>(&frame->slot_92c);
    *reinterpret_cast<__m128i*>(&frame->slot_67c) = *reinterpret_cast<__m128i*>(&frame->slot_93c);
    *reinterpret_cast<__m128i*>(&frame->slot_68c) = *reinterpret_cast<__m128i*>(&frame->slot_94c);
    *reinterpret_cast<__m128i*>(&frame->slot_69c) = *reinterpret_cast<__m128i*>(&frame->slot_95c);
    // 0xbba00c0  movups xmm0,[rsi-0x8C]
    // 0xbba00c7  movups [rcx+0x18C],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x18C) = *reinterpret_cast<__m128i*>(state->rsi - 0x8C);
    // 0xbba00ce  mov byte ptr [rbp+0x734],0
    frame->slot_734 = 0;
    // 0xbba00d5  cmp byte ptr [rbp+0x9F4],1
    // 0xbba00dc  jne short 0xBBA0159
    if (frame->slot_9f4 == 1) {
        // 0xbba00de  movups xmm0,[rsi-0x7C]
        // 0xbba00e2  movups xmm1,[rsi-0x6C]
        // 0xbba00e6  movups [rcx+0x1AC],xmm1
        // 0xbba00ed  movups [rcx+0x19C],xmm0
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1AC) = *reinterpret_cast<__m128i*>(state->rsi - 0x6C);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x19C) = *reinterpret_cast<__m128i*>(state->rsi - 0x7C);
        // 0xbba00f4  mov byte ptr [rbp+0x6F0],0
        frame->slot_6f0 = 0;
        // 0xbba00fb  cmp byte ptr [rbp+0x9B0],1
        // 0xbba0102  jne short 0xBBA0126
        if (frame->slot_9b0 == 1) {
            // 0xbba0104  movzx eax,byte ptr [rbp+0x99C]
            // 0xbba010b  mov [rbp+0x6DC],al
            // 0xbba0111  movaps xmm0,[rbp+0x9A0]
            // 0xbba0118  movaps [rbp+0x6E0],xmm0
            // 0xbba011f  mov byte ptr [rbp+0x6F0],1
            frame->slot_6dc = frame->slot_99c;
            *reinterpret_cast<__m128*>(&frame->slot_6e0) = *reinterpret_cast<__m128*>(&frame->slot_9a0);
            frame->slot_6f0 = 1;
        }
        // 0xbba0126  movups xmm0,[rsi-0x44]
        // 0xbba012a  movups xmm1,[rsi-0x34]
        // 0xbba012e  movups xmm2,[rsi-0x24]
        // 0xbba0132  movups xmm3,[rsi-0x16]
        // 0xbba0136  movups [rcx+0x202],xmm3
        // 0xbba013d  movups [rcx+0x1F4],xmm2
        // 0xbba0144  movups [rcx+0x1E4],xmm1
        // 0xbba014b  movups [rcx+0x1D4],xmm0
        // 0xbba0152  mov byte ptr [rbp+0x734],1
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x202) = *reinterpret_cast<__m128i*>(state->rsi - 0x16);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1F4) = *reinterpret_cast<__m128i*>(state->rsi - 0x24);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1E4) = *reinterpret_cast<__m128i*>(state->rsi - 0x34);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1D4) = *reinterpret_cast<__m128i*>(state->rsi - 0x44);
        frame->slot_734 = 1;
    }
    // 0xbba0159  mov qword ptr [rbp+0x760],0
    frame->slot_760 = 0;
    // 0xbba0164  lea rax,[rbp+0xA00]
    // 0xbba016b  movupd xmm0,[rax]
    // 0xbba016f  movups xmm1,[rax+0x10]
    // 0xbba0173  movups [rcx+0x230],xmm1
    // 0xbba017a  movupd [rcx+0x220],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x220) = *reinterpret_cast<__m128*>(&frame->slot_a00);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x230) = *reinterpret_cast<__m128i*>(&frame->slot_a10);
    // 0xbba0182  mov qword ptr [rbp+0xA10],0
    frame->slot_a10 = 0;
    // 0xbba018d  mov qword ptr [rbp+0xA18],0xF
    frame->slot_a18 = 0xF;
    // 0xbba0198  mov byte ptr [rbp+0xA00],0
    frame->slot_a00 = 0;
    // 0xbba019f  mov rax,[rbp+0x9F8]
    // 0xbba01a6  mov [rbp+0x738],rax
    frame->slot_738 = frame->slot_9f8;
    // 0xbba01ad  lea rax,[0xF4400E0]
    // 0xbba01b4  mov [rbp+0x768],rax
    frame->slot_768 = 0xF4400E0;
    // 0xbba01bb  lea rax,[rbp+0x768]
    // 0xbba01c2  mov [rbp+0x7A0],rax
    frame->slot_7a0 = reinterpret_cast<std::uint64_t>(&frame->slot_768);
    // 0xbba01c9  lea rcx,[rbp+0xB00]
    // 0xbba01d0  lea rdx,[rbp+0xB80]
    // 0xbba01d7  call 0x76A8A0
    sub_76a8a0(&frame->slot_b00, &frame->slot_b80);
    // 0xbba01dc  nop
    // 0xbba01dd  mov rax,[rbp+0xB00]
    // 0xbba01e4  mov rcx,[rbp+0xB08]
    // 0xbba01eb  mov rdx,[rbp+0xB20]
    // 0xbba01f2  mov qword ptr [rbp+0xB20],0xF
    // 0xbba01fd  mov byte ptr [rbp+0xB08],0
    // 0xbba0204  mov qword ptr [rbp+0xB68],0
    // 0xbba020f  mov [rbp+0xB48],rcx
    // 0xbba0216  mov [rbp+0xB40],rax
    // 0xbba021d  mov qword ptr [rbp+0xB58],0
    // 0xbba0228  mov qword ptr [rbp+0xB60],0xF
    // 0xbba0233  mov byte ptr [rbp+0xB48],0
    frame->slot_b20 = 0xF;
    frame->slot_b08 = 0;
    frame->slot_b68 = 0;
    frame->slot_b48 = frame->slot_b08;
    frame->slot_b40 = frame->slot_b00;
    frame->slot_b58 = 0;
    frame->slot_b60 = 0xF;
    frame->slot_b48 = 0;
    // 0xbba023a  mov r8,[rbp+0xC68]
    // 0xbba0241  movups xmm0,[r8]
    // 0xbba0245  lea r10,[rbp+0xAD0]
    // 0xbba024c  movups [r10],xmm0
    // 0xbba0250  mov r9,[rbp+0xC60]
    // 0xbba0257  mov r8,[r9+0x10]
    // 0xbba025b  mov [r10+0x20],r8
    // 0xbba025f  movups xmm0,[r9]
    // 0xbba0263  movups [r10+0x10],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_ad0) = *reinterpret_cast<__m128i*>(frame->slot_c68);
    std::uint64_t r9 = frame->slot_c60;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_ad0) + 0x20) = *reinterpret_cast<std::uint64_t*>(r9 + 0x10);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_ad0) + 0x10) = *reinterpret_cast<__m128i*>(r9);
    // 0xbba0268  mov qword ptr [rbp+0xAC8],0
    frame->slot_ac8 = 0;
    // 0xbba0273  mov [rbp+0xAA8],rcx
    frame->slot_aa8 = frame->slot_b10;
    // 0xbba027a  movups xmm0,[rbp+0xB10]
    // 0xbba0281  mov rcx,[rbp+0xB10]
    // 0xbba0288  mov qword ptr [rbp+0xB18],0
    // 0xbba0293  mov [rbp+0xB50],rcx
    // 0xbba029a  movups [rbp+0xAB0],xmm0
    // 0xbba02a1  mov [rbp+0xAC0],rdx
    // 0xbba02a8  mov [rbp+0xAA0],rax
    frame->slot_b18 = 0;
    frame->slot_b50 = frame->slot_b10;
    *reinterpret_cast<__m128i*>(&frame->slot_ab0) = *reinterpret_cast<__m128i*>(&frame->slot_b10);
    frame->slot_ac0 = frame->slot_b20;
    frame->slot_aa0 = frame->slot_b00;
    // 0xbba02af  movaps xmm0,[rbp+0x500]
    // 0xbba02b6  movaps xmm1,[rbp+0x510]
    // 0xbba02bd  movaps [rbp+0x200],xmm0
    // 0xbba02c4  movaps [rbp+0x210],xmm1
    *reinterpret_cast<__m128*>(&frame->slot_200) = *reinterpret_cast<__m128*>(&frame->slot_500);
    *reinterpret_cast<__m128*>(&frame->slot_210) = *reinterpret_cast<__m128*>(&frame->slot_510);
    // 0xbba02cb  mov qword ptr [rbp+0x510],0
    // 0xbba02d6  mov qword ptr [rbp+0x518],0xF
    // 0xbba02e1  mov byte ptr [rbp+0x500],0
    frame->slot_510 = 0;
    frame->slot_518 = 0xF;
    frame->slot_500 = 0;
    // 0xbba02e8  movaps xmm0,[rbp+0x520]
    // 0xbba02ef  movaps [rbp+0x220],xmm0
    *reinterpret_cast<__m128*>(&frame->slot_220) = *reinterpret_cast<__m128*>(&frame->slot_520);
    // 0xbba02f6  mov rax,[rbp+0x530]
    // 0xbba02fd  mov [rbp+0x230],rax
    frame->slot_230 = frame->slot_530;
    // 0xbba0304  lea rax,[rbp+0x528]
    // 0xbba030b  movupd [rax],xmm6
    // 0xbba030f  lea rax,[rbp+0x220]
    // 0xbba0316  movupd [rax+0x18],xmm6
    // 0xbba031b  mov qword ptr [rax+0x28],0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 8) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x18) = _mm_setzero_si128();
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x28) = 0;
    // 0xbba0323  movzx eax,byte ptr [rbp+0x550]
    // 0xbba032a  movzx ecx,byte ptr [rbp+0x580]
    // 0xbba0331  mov [rbp+0x250],al
    frame->slot_250 = frame->slot_550;
    // 0xbba0337  mov byte ptr [rbp+0x280],0
    frame->slot_280 = 0;
    // 0xbba033e  cmp cl,1
    // 0xbba0341  jne short 0xBBA0387
    if (frame->slot_580 == 1) {
        // 0xbba0343  mov rax,[rbp+0x578]
        // 0xbba034a  mov qword ptr [rbp+0x578],0
        // 0xbba0355  movups xmm0,[rbp+0x558]
        // 0xbba035c  movups xmm1,[rbp+0x568]
        // 0xbba0363  movups [rbp+0x258],xmm0
        // 0xbba036a  movupd [rbp+0x568],xmm6
        // 0xbba0372  movups [rbp+0x268],xmm1
        // 0xbba0379  mov [rbp+0x278],rax
        // 0xbba0380  mov byte ptr [rbp+0x280],1
        std::uint64_t rax = frame->slot_578;
        frame->slot_578 = 0;
        *reinterpret_cast<__m128i*>(&frame->slot_258) = *reinterpret_cast<__m128i*>(&frame->slot_558);
        *reinterpret_cast<__m128i*>(&frame->slot_568) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&frame->slot_268) = *reinterpret_cast<__m128i*>(&frame->slot_568);
        frame->slot_278 = rax;
        frame->slot_280 = 1;
    }
    // 0xbba0387  lea rcx,[rbp+0x520]
    // 0xbba038e  movups xmm0,[rcx+0x68]
    // 0xbba0392  lea rdx,[rbp+0x220]
    // 0xbba0399  movups [rdx+0x68],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x68) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x68);
    // 0xbba039d  movups xmm0,[rbp+0x598]
    // 0xbba03a4  movups xmm1,[rbp+0x5A8]
    // 0xbba03ab  movups xmm2,[rbp+0x5B8]
    // 0xbba03b2  movups xmm3,[rbp+0x5C8]
    // 0xbba03b9  movups [rbp+0x298],xmm0
    // 0xbba03c0  movups [rbp+0x2A8],xmm1
    // 0xbba03c7  movups [rbp+0x2B8],xmm2
    // 0xbba03ce  movups [rbp+0x2C8],xmm3
    *reinterpret_cast<__m128i*>(&frame->slot_298) = *reinterpret_cast<__m128i*>(&frame->slot_598);
    *reinterpret_cast<__m128i*>(&frame->slot_2a8) = *reinterpret_cast<__m128i*>(&frame->slot_5a8);
    *reinterpret_cast<__m128i*>(&frame->slot_2b8) = *reinterpret_cast<__m128i*>(&frame->slot_5b8);
    *reinterpret_cast<__m128i*>(&frame->slot_2c8) = *reinterpret_cast<__m128i*>(&frame->slot_5c8);
    // 0xbba03d5  movups xmm0,[rbp+0x5D8]
    // 0xbba03dc  movups [rbp+0x2D8],xmm0
    // 0xbba03e3  movups xmm0,[rbp+0x5E8]
    // 0xbba03ea  movups [rbp+0x2E8],xmm0
    // 0xbba03f1  movups xmm0,[rbp+0x5F8]
    // 0xbba03f8  movups [rbp+0x2F8],xmm0
    // 0xbba03ff  movups xmm0,[rbp+0x608]
    // 0xbba0406  movups [rbp+0x308],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_2d8) = *reinterpret_cast<__m128i*>(&frame->slot_5d8);
    *reinterpret_cast<__m128i*>(&frame->slot_2e8) = *reinterpret_cast<__m128i*>(&frame->slot_5e8);
    *reinterpret_cast<__m128i*>(&frame->slot_2f8) = *reinterpret_cast<__m128i*>(&frame->slot_5f8);
    *reinterpret_cast<__m128i*>(&frame->slot_308) = *reinterpret_cast<__m128i*>(&frame->slot_608);
    // 0xbba040d  mov eax,[rcx+0x108]
    // 0xbba0413  mov [rdx+0x108],eax
    // 0xbba0419  mov rax,rdx
    // 0xbba041c  movups xmm0,[rcx+0xF8]
    // 0xbba0423  movups [rdx+0xF8],xmm0
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x108) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x108);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0xF8) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0xF8);
    // 0xbba042a  movups xmm0,[rbp+0x62C]
    // 0xbba0431  movups xmm1,[rbp+0x63C]
    // 0xbba0438  movups [rbp+0x32C],xmm0
    // 0xbba043f  movups [rbp+0x33C],xmm1
    *reinterpret_cast<__m128i*>(&frame->slot_32c) = *reinterpret_cast<__m128i*>(&frame->slot_62c);
    *reinterpret_cast<__m128i*>(&frame->slot_33c) = *reinterpret_cast<__m128i*>(&frame->slot_63c);
    // 0xbba0446  movups xmm0,[rbp+0x64C]
    // 0xbba044d  movups [rbp+0x34C],xmm0
    // 0xbba0454  movups xmm0,[rbp+0x65C]
    // 0xbba045b  movups [rbp+0x35C],xmm0
    // 0xbba0462  movups xmm0,[rbp+0x66C]
    // 0xbba0469  movups [rbp+0x36C],xmm0
    // 0xbba0470  movups xmm0,[rbp+0x67C]
    // 0xbba0477  movups [rbp+0x37C],xmm0
    // 0xbba047e  movups xmm0,[rbp+0x68C]
    // 0xbba0485  movups [rbp+0x38C],xmm0
    // 0xbba048c  movups xmm0,[rbp+0x69C]
    // 0xbba0493  movups [rbp+0x39C],xmm0
    *reinterpret_cast<__m128i*>(&frame->slot_34c) = *reinterpret_cast<__m128i*>(&frame->slot_64c);
    *reinterpret_cast<__m128i*>(&frame->slot_35c) = *reinterpret_cast<__m128i*>(&frame->slot_65c);
    *reinterpret_cast<__m128i*>(&frame->slot_36c) = *reinterpret_cast<__m128i*>(&frame->slot_66c);
    *reinterpret_cast<__m128i*>(&frame->slot_37c) = *reinterpret_cast<__m128i*>(&frame->slot_67c);
    *reinterpret_cast<__m128i*>(&frame->slot_38c) = *reinterpret_cast<__m128i*>(&frame->slot_68c);
    *reinterpret_cast<__m128i*>(&frame->slot_39c) = *reinterpret_cast<__m128i*>(&frame->slot_69c);
    // 0xbba049a  movups xmm0,[rcx+0x18C]
    // 0xbba04a1  movups [rdx+0x18C],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x18C) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x18C);
    // 0xbba04a8  mov byte ptr [rbp+0x434],0
    frame->slot_434 = 0;
    // 0xbba04af  cmp byte ptr [rbp+0x734],1
    // 0xbba04b6  jne 0xBBA0550
    if (frame->slot_734 == 1) {
        // 0xbba04bc  movups xmm0,[rcx+0x19C]
        // 0xbba04c3  movups xmm1,[rcx+0x1AC]
        // 0xbba04ca  movups [rax+0x1AC],xmm1
        // 0xbba04d1  movups [rax+0x19C],xmm0
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x1AC) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1AC);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x19C) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x19C);
        // 0xbba04d8  mov byte ptr [rbp+0x3F0],0
        frame->slot_3f0 = 0;
        // 0xbba04df  cmp byte ptr [rbp+0x6F0],1
        // 0xbba04e6  jne short 0xBBA0511
        if (frame->slot_6f0 == 1) {
            // 0xbba04e8  movzx eax,byte ptr [rbp+0x6DC]
            // 0xbba04ef  mov [rbp+0x3DC],al
            // 0xbba04f5  lea rax,[rbp+0x220]
            // 0xbba04fc  movaps xmm0,[rbp+0x6E0]
            // 0xbba0503  movaps [rbp+0x3E0],xmm0
            // 0xbba050a  mov byte ptr [rbp+0x3F0],1
            frame->slot_3dc = frame->slot_6dc;
            *reinterpret_cast<__m128*>(&frame->slot_3e0) = *reinterpret_cast<__m128*>(&frame->slot_6e0);
            frame->slot_3f0 = 1;
        }
        // 0xbba0511  movups xmm0,[rcx+0x1D4]
        // 0xbba0518  movups xmm1,[rcx+0x1E4]
        // 0xbba051f  movups xmm2,[rcx+0x1F4]
        // 0xbba0526  movups xmm3,[rcx+0x202]
        // 0xbba052d  movups [rax+0x202],xmm3
        // 0xbba0534  movups [rax+0x1F4],xmm2
        // 0xbba053b  movups [rax+0x1E4],xmm1
        // 0xbba0542  movups [rax+0x1D4],xmm0
        // 0xbba0549  mov byte ptr [rbp+0x434],1
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x202) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x202);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x1F4) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1F4);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x1E4) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1E4);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x1D4) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x1D4);
        frame->slot_434 = 1;
    }
    // 0xbba0550  mov qword ptr [rbp+0x460],0
    frame->slot_460 = 0;
    // 0xbba055b  movups xmm0,[rcx+0x220]
    // 0xbba0562  movups xmm1,[rcx+0x230]
    // 0xbba0569  movups [rax+0x230],xmm1
    // 0xbba0570  movups [rax+0x220],xmm0
    *reinterpret_cast<__m128*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x220) = *reinterpret_cast<__m128*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x220);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x230) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_520) + 0x230);
    // 0xbba0577  mov qword ptr [rbp+0x750],0
    // 0xbba0582  mov qword ptr [rbp+0x758],0xF
    // 0xbba058d  mov byte ptr [rbp+0x740],0
    // 0xbba0594  mov rax,[rbp+0x738]
    // 0xbba059b  mov rcx,[rbp+0x7A0]
    // 0xbba05a2  mov [rbp+0x438],rax
    // 0xbba05a9  mov qword ptr [rbp+0x4A0],0
    frame->slot_750 = 0;
    frame->slot_758 = 0xF;
    frame->slot_740 = 0;
    frame->slot_438 = frame->slot_738;
    frame->slot_4a0 = 0;
    // 0xbba05b4  test rcx,rcx
    // 0xbba05b7  je short 0xBBA061C
    if (frame->slot_7a0 != 0) {
        // 0xbba05b9  lea rax,[rbp+0x768]
        // 0xbba05c0  cmp rcx,rax
        // 0xbba05c3  je short 0xBBA05D0
        if (frame->slot_7a0 == reinterpret_cast<std::uint64_t>(&frame->slot_768)) {
            // 0xbba05d0  mov rax,[rcx]
            // 0xbba05d3  mov rax,[rax+8]
            // 0xbba05d7  lea rdx,[rbp+0x468]
            // 0xbba05de  call qword ptr [0xF99FFA0]
            {
                void* obj = reinterpret_cast<void*>(frame->slot_7a0);
                void* vtable = *reinterpret_cast<void**>(obj);
                auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 8));
                fn(obj, &frame->slot_468);
            }
            // 0xbba05e4  mov [rbp+0x4A0],rax
            frame->slot_4a0 = frame->slot_468;
            // 0xbba05eb  mov rcx,[rbp+0x7A0]
            // 0xbba05f2  test rcx,rcx
            // 0xbba05f5  je short 0xBBA061C
            if (frame->slot_7a0 != 0) {
                // 0xbba05f7  lea rax,[rbp+0x768]
                // 0xbba05fe  cmp rcx,rax
                // 0xbba0601  setne dl
                // 0xbba0604  mov rax,[rcx]
                // 0xbba0607  mov rax,[rax+0x20]
                // 0xbba060b  call qword ptr [0xF99FFA0]
                {
                    void* obj = reinterpret_cast<void*>(frame->slot_7a0);
                    void* vtable = *reinterpret_cast<void**>(obj);
                    auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
                    fn(obj, nullptr);
                }
            }
        } else {
            // 0xbba05c5  mov [rbp+0x4A0],rcx
            // 0xbba05cc  jmp short 0xBBA0611
            frame->slot_4a0 = frame->slot_7a0;
        }
        // 0xbba0611  mov qword ptr [rbp+0x7A0],0
        frame->slot_7a0 = 0;
    }
    // 0xbba061c  mov qword ptr [rbp+0x4D0],0
    frame->slot_4d0 = 0;
    // 0xbba0627  lea rdx,[rbp+0xAD0]
    // 0xbba062e  movups xmm0,[rdx-0x28]
    // 0xbba0632  movups xmm1,[rdx-0x18]
    // 0xbba0636  lea rcx,[rbp+0x220]
    // 0xbba063d  movups [rcx+0x2A0],xmm1
    // 0xbba0644  movups [rcx+0x290],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x2A0) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_ad0) - 0x18);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x290) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_ad0) - 0x28);
    // 0xbba064b  mov qword ptr [rbp+0xAB8],0
    frame->slot_ab8 = 0;
    // 0xbba0656  mov qword ptr [rbp+0xAC0],0xF
    frame->slot_ac0 = 0xF;
    // 0xbba0661  mov byte ptr [rbp+0xAA8],0
    frame->slot_aa8 = 0;
    // 0xbba0668  mov rax,[rbp+0xAA0]
    // 0xbba066f  mov [rbp+0x4A8],rax
    frame->slot_4a8 = frame->slot_aa0;
    // 0xbba0676  movups xmm0,[rdx]
    // 0xbba0679  movups [rcx+0x2B8],xmm0
    // 0xbba0680  mov rax,[rdx+0x20]
    // 0xbba0684  mov [rcx+0x2D8],rax
    // 0xbba068b  movupd xmm0,[rdx+0x10]
    // 0xbba0690  movupd [rcx+0x2C8],xmm0
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x2B8) = *reinterpret_cast<__m128i*>(&frame->slot_ad0);
    frame->slot_2d8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(&frame->slot_ad0) + 0x20);
    *reinterpret_cast<__m128*>(reinterpret_cast<std::byte*>(&frame->slot_220) + 0x2C8) = *reinterpret_cast<__m128*>(reinterpret_cast<std::byte*>(&frame->slot_ad0) + 0x10);
    // 0xbba0698  mov rcx,rdi
    // 0xbba069b  lea rdx,[rbp+0x200]
    // 0xbba06a2  xor r8d,r8d
    // 0xbba06a5  call 0x568B0D0
    sub_568b0d0(reinterpret_cast<void*>(state->rdi), &frame->slot_200, 0);
    // 0xbba06aa  nop
    // 0xbba06ab  mov rax,[rbp+0x4C8]
    // 0xbba06b2  cmp rax,0x10
    // 0xbba06b6  jb short 0xBBA06F0
    if (frame->slot_4c8 >= 0x10) {
        // 0xbba06b8  mov rcx,[rbp+0x4B0]
        // 0xbba06bf  lea rdx,[rax+1]
        // 0xbba06c3  cmp rdx,0x1000
        // 0xbba06ca  jb short 0xBBA06EB
        if (frame->slot_4c8 + 1 < 0x1000) {
            // 0xbba06eb  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_4b0));
        } else {
            // 0xbba06cc  mov r8,[rcx-8]
            // 0xbba06d0  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbba06d4  sub rcx,r8
            // 0xbba06d7  cmp rcx,0x20
            // 0xbba06db  jae 0xBBAF65B
            if ((frame->slot_4b0 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_4b0) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbba06e1  add rax,0x28
            // 0xbba06e5  mov rdx,rax
            // 0xbba06e8  mov rcx,r8
            // 0xbba06eb  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_4b0 - 8));
        }
    }
    // 0xbba06f0  mov qword ptr [rbp+0x4C0],0
    frame->slot_4c0 = 0;
    // 0xbba06fb  mov qword ptr [rbp+0x4C8],0xF
    frame->slot_4c8 = 0xF;
    // 0xbba0706  mov byte ptr [rbp+0x4B0],0
    frame->slot_4b0 = 0;
    // 0xbba070d  mov rcx,[rbp+0x4A0]
    // 0xbba0714  test rcx,rcx
    // 0xbba0717  je short 0xBBA073E
    if (frame->slot_4a0 != 0) {
        // 0xbba0719  lea rax,[rbp+0x468]
        // 0xbba0720  cmp rcx,rax
        // 0xbba0723  setne dl
        // 0xbba0726  mov rax,[rcx]
        // 0xbba0729  mov rax,[rax+0x20]
        // 0xbba072d  call qword ptr [0xF99FFA0]
        {
            void* obj = reinterpret_cast<void*>(frame->slot_4a0);
            void* vtable = *reinterpret_cast<void**>(obj);
            auto fn = reinterpret_cast<void(*)(void*, void*)>(*reinterpret_cast<void**>((char*)vtable + 0x20));
            fn(obj, nullptr);
        }
        // 0xbba0733  mov qword ptr [rbp+0x4A0],0
        frame->slot_4a0 = 0;
    }
    // 0xbba073e  mov rax,[rbp+0x458]
    // 0xbba0745  cmp rax,0x10
    // 0xbba0749  jb short 0xBBA0783
    if (frame->slot_458 >= 0x10) {
        // 0xbba074b  mov rcx,[rbp+0x440]
        // 0xbba0752  lea rdx,[rax+1]
        // 0xbba0756  cmp rdx,0x1000
        // 0xbba075d  jb short 0xBBA077E
        if (frame->slot_458 + 1 < 0x1000) {
            // 0xbba077e  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_440));
        } else {
            // 0xbba075f  mov r8,[rcx-8]
            // 0xbba0763  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbba0767  sub rcx,r8
            // 0xbba076a  cmp rcx,0x20
            // 0xbba076e  jae 0xBBAF65B
            if ((frame->slot_440 - 8 - *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(frame->slot_440) - 8)) >= 0x20) {
                boundary::sub_bbaf65b();
            }
            // 0xbba0774  add rax,0x28
            // 0xbba0778  mov rdx,rax
            // 0xbba077b  mov rcx,r8
            // 0xbba077e  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(frame->slot_440 - 8));
        }
    }

} // end of function sub_bb96320_c06_step

} // namespace native
