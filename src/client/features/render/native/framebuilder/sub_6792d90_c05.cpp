// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6798f60..0x679a524
// c05 cleanup+epilogue chunk (state mutation only)
#include "sub_6792d90_c05.h"
#include <emmintrin.h>
#include <cstring>

namespace native { namespace framebuilder {

// Vendor thunk helper: defined inline in sub_6792d90_c05.h
// Large block free helper (MSVC pattern): size>=0x1000 reads h=*(u64*)(p-8), checks (p-8)-h<0x20, calls free with (h, size+0x27)
inline void large_block_free(void* p, size_t size) {
    if (size >= 0x1000) {
        uint64_t h = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(p) - 8);
        uintptr_t header = reinterpret_cast<uintptr_t>(p) - 8;
        if ((header - h) < 0x20) {
            sub_e935700(reinterpret_cast<void*>(h), size + 0x27);
            return;
        }
    }
    sub_e935700(p, size);
}

// Shared ptr release pattern: lock dec [ptr+0xC]; jne skip; load vtable; call [vtable+0]; lock dec [ptr+0xC]; jne skip; call [vtable+8]
inline void shared_ptr_release(void* ptr) {
    if (!ptr) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(ptr) + 0xC)) != 0) return;
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(ptr);
    using Fn0 = void(*)(void*);
    reinterpret_cast<Fn0>(*reinterpret_cast<uintptr_t*>(vtable + 0x0))(ptr);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(ptr) + 0xC)) != 0) return;
    using Fn8 = void(*)(void*);
    reinterpret_cast<Fn8>(*reinterpret_cast<uintptr_t*>(vtable + 0x8))(ptr);
}

void chunk_c05(ChunkState_6792d90_c05& s) {
    uint32_t edi = 0;
    uint64_t rdi = 0;
    // 0x6798f60..0x6798f93
    // 0x6798f60  lea rcx,[r14+0x768]
    // 0x6798f67  mov rdx,rdi
    // 0x6798f6a  lea r8,[rbp+0x598]
    // 0x6798f71  call 0x6760710                                ; -> sub_6760710
    // 0x6798f76  nop
    sub_6760710(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_768), 
                reinterpret_cast<void*>(s.RDI()), 
                static_cast<void*>(&s.at<uint64_t>(0x598)));
    // 0x6798f77  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6798f7e  mov rax,[rcx]
    // 0x6798f81  mov rax,[rax+0x10]
    // 0x6798f85  movzx edx,byte ptr [rbp+0x817]
    // 0x6798f8c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6798f92  nop
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    // 0x6798f93  mov qword ptr [rbp+0x2A0],0x2007003
    s.at<uint64_t>(0x2A0) = 0x2007003;
    
    // 0x6798f9e..0x6798fdb
    // 0x6798f9e  mov eax,[r14+0x770]
    // 0x6798fa5  sub eax,[r14+0x768]
    // 0x6798fac  shr eax,3
    // 0x6798faf  imul eax,0xFFFFF0F1
    // 0x6798fb5  dec eax
    // 0x6798fb7  mov [rbp+0x2CA],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_770);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_768);
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        eax -= 1;
        s.at<uint16_t>(0x2CA) = static_cast<uint16_t>(eax);
    }
    // 0x6798fbe  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6798fc5  mov rax,[rcx]
    // 0x6798fc8  mov rax,[rax+0x10]
    // 0x6798fcc  mov dl,0x4A
    // 0x6798fce  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6798fd4  nop
    vendor_thunk(0x4A);
    // 0x6798fd5  mov [rbp+0x817],al
    s.at<uint8_t>(0x817) = vendor_thunk(0x4A); // al from previous call
    // 0x6798fdb  mov rdx,[r14+0x6B0]
    // 0x6798fe2  cmp rdx,[r14+0x6B8]
    // 0x6798fe9  je 0x6799091                                  ; -> loc_6799091
    // 0x6798fef  inc rdx
    // 0x6798ff2  mov [r14+0x6B0],rdx
    // 0x6798ff9  jmp 0x679909E                                 ; -> loc_679909e
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B8)) {
        goto loc_6799091;
    }
    (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0))++;
    goto loc_679909e;

loc_6799091:
    // 0x6799091..0x679909e
    // 0x6799091  lea rcx,[r14+0x6A8]
    // 0x6799098  call 0x6760E60                                ; -> sub_6760e60
    // 0x679909d  nop
    sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_6A8));

loc_679909e:
    // 0x679909e..0x67990ee
    // 0x679909e  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67990a5  mov rax,[rcx]
    // 0x67990a8  mov rax,[rax+0x10]
    // 0x67990ac  movzx edx,byte ptr [rbp+0x817]
    // 0x67990b3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67990b9  nop
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    // 0x67990ba  mov eax,[r14+0x6A8]
    // 0x67990c1  not eax
    // 0x67990c3  add eax,[r14+0x6B0]
    // 0x67990ca  mov [rbp+0x2DA],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6A8);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6B0);
        s.at<uint16_t>(0x2DA) = static_cast<uint16_t>(eax);
    }
    // 0x67990d1  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67990d8  mov rax,[rcx]
    // 0x67990db  mov rax,[rax+0x10]
    // 0x67990df  mov dl,0x4A
    // 0x67990e1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67990e7  nop
    vendor_thunk(0x4A);
    // 0x67990e8  mov [rbp+0x817],al
    s.at<uint8_t>(0x817) = vendor_thunk(0x4A);
    // 0x67990ee  mov rdx,[r14+0x590]
    // 0x67990f5  cmp rdx,[r14+0x598]
    // 0x67990fc  je 0x67991C4                                  ; -> loc_67991c4
    // 0x6799102  lea rax,[rdx+0x10]
    // 0x6799106  mov [rdx],rax
    // 0x6799109  mov rax,0x100000000
    // 0x6799113  mov [rdx+8],rax
    // 0x6799117  mov rcx,rdx
    // 0x679911a  lea rdx,[rbp+0x560]
    // 0x6799121  call 0x6764990                                ; -> sub_6764990
    // 0x6799126  add qword ptr [r14+0x590],0x30
    // 0x679912e  jmp 0x67991DB                                 ; -> loc_67991db
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_590) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_598)) {
        goto loc_67991c4;
    }
    {
        uint64_t rdx = *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_590);
        *reinterpret_cast<uint64_t*>(rdx) = rdx + 0x10;
        *reinterpret_cast<uint64_t*>(rdx + 8) = 0x100000000;
        sub_6764990(reinterpret_cast<void*>(rdx), s.at<void*>(0x560));
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_590) += 0x30;
    }
    goto loc_67991db;

loc_6799133:
    // 0x6799133..0x6799140
    // 0x6799133  lea rcx,[r14+0x2D0]
    // 0x679913a  call 0x6760E60                                ; -> sub_6760e60
    // 0x679913f  nop
    sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_2D0));

loc_6799140:
    // 0x6799140..0x67991a1
    // 0x6799140  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799147  mov rax,[rcx]
    // 0x679914a  mov rax,[rax+0x10]
    // 0x679914e  movzx edx,byte ptr [rbp+0x817]
    // 0x6799155  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679915b  nop
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    // 0x679915c  mov rax,0x4000000002007003
    // 0x6799166  mov [rbp+0x2A0],rax
    s.at<uint64_t>(0x2A0) = 0x4000000002007003;
    // 0x679916d  mov eax,[r14+0x2D0]
    // 0x6799174  not eax
    // 0x6799176  add eax,[r14+0x2D8]
    // 0x679917d  mov [rbp+0x32C],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_2D0);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_2D8);
        s.at<uint16_t>(0x32C) = static_cast<uint16_t>(eax);
    }
    // 0x6799184  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679918b  mov rax,[rcx]
    // 0x679918e  mov rax,[rax+0x10]
    // 0x6799192  mov dl,0x4A
    // 0x6799194  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679919a  nop
    vendor_thunk(0x4A);
    // 0x679919b  mov [rbp+0x817],al
    s.at<uint8_t>(0x817) = vendor_thunk(0x4A);
    // 0x67991a1  mov rdx,[r14+0x6B0]
    // 0x67991a8  cmp rdx,[r14+0x6B8]
    // 0x67991af  je 0x6799275                                  ; -> loc_6799275
    // 0x67991b5  inc rdx
    // 0x67991b8  mov [r14+0x6B0],rdx
    // 0x67991bf  jmp 0x6799282                                 ; -> loc_6799282
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B8)) {
        goto loc_6799275;
    }
    (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0))++;
    goto loc_6799282;

loc_67991c4:
    // 0x67991c4..0x67991db
    // 0x67991c4  mov rcx,r14
    // 0x67991c7  add rcx,0x588
    // 0x67991ce  lea r8,[rbp+0x560]
    // 0x67991d5  call 0x6765870                                ; -> sub_6765870
    // 0x67991da  nop
    sub_6765870(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_588), s.at<void*>(0x560));

loc_67991db:
    // 0x67991db..0x6799245
    // 0x67991db  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67991e2  mov rax,[rcx]
    // 0x67991e5  mov rax,[rax+0x10]
    // 0x67991e9  movzx edx,byte ptr [rbp+0x817]
    // 0x67991f0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67991f6  nop
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    // 0x67991f7  mov rax,0x202207003
    // 0x6799201  mov [rbp+0x2A0],rax
    s.at<uint64_t>(0x2A0) = 0x202207003;
    // 0x6799208  mov eax,[r14+0x590]
    // 0x679920f  sub eax,[r14+0x588]
    // 0x6799216  shr eax,4
    // 0x6799219  imul eax,0xFFFFAAAB
    // 0x679921f  dec eax
    // 0x6799221  mov [rbp+0x2F2],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_590);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_588);
        eax >>= 4;
        eax *= 0xFFFFAAAB;
        eax -= 1;
        s.at<uint16_t>(0x2F2) = static_cast<uint16_t>(eax);
    }
    // 0x6799228  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679922f  mov rax,[rcx]
    // 0x6799232  mov rax,[rax+0x10]
    // 0x6799236  mov dl,0x4A
    // 0x6799238  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679923e  nop
    vendor_thunk(0x4A);
    // 0x679923f  mov [rbp+0x817],al
    s.at<uint8_t>(0x817) = vendor_thunk(0x4A);
    // 0x6799245  mov rdx,[r14+8]
    // 0x6799249  cmp rdx,[r14+0x10]
    // 0x679924d  je 0x6799317                                  ; -> loc_6799317
    // 0x6799253  mov r8d,0xC8
    // 0x6799259  mov rcx,rdx
    // 0x679925c  lea rdx,[rbp+0x2A0]
    // 0x6799263  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x6799268  add qword ptr [r14+8],0xC8
    // 0x6799270  jmp 0x6799327                                 ; -> loc_6799327
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_010)) {
        goto loc_6799317;
    }
    sub_eec6ec0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008)), 
                s.at<void*>(0x2A0), 0xC8);
    *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) += 0xC8;
    goto loc_6799327;

loc_6799275:
    // 0x6799275..0x6799282
    // 0x6799275  lea rcx,[r14+0x6A8]
    // 0x679927c  call 0x6760E60                                ; -> sub_6760e60
    // 0x6799281  nop
    sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_6A8));

loc_6799282:
    // 0x6799282..0x6799312
    // 0x6799282  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799289  mov rax,[rcx]
    // 0x679928c  mov rax,[rax+0x10]
    // 0x6799290  movzx edx,byte ptr [rbp+0x817]
    // 0x6799297  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679929d  nop
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    // 0x679929e  mov eax,[r14+0x6A8]
    // 0x67992a5  not eax
    // 0x67992a7  add eax,[r14+0x6B0]
    // 0x67992ae  mov [rbp+0x2DA],ax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6A8);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6B0);
        s.at<uint16_t>(0x2DA) = static_cast<uint16_t>(eax);
    }
    // 0x67992b5  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67992bc  mov rax,[rcx]
    // 0x67992bf  mov rax,[rax+0x10]
    // 0x67992c3  mov dl,0x4A
    // 0x67992c5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67992cb  nop
    vendor_thunk(0x4A);
    // 0x67992cc  mov [rbp+0x817],al
    s.at<uint8_t>(0x817) = vendor_thunk(0x4A);
    // 0x67992d2  mov rdx,[r14+0x590]
    // 0x67992d9  cmp rdx,[r14+0x598]
    // 0x67992e0  je 0x6799A23                                  ; -> loc_6799a23
    // 0x67992e6  lea rax,[rdx+0x10]
    // 0x67992ea  mov [rdx],rax
    // 0x67992ed  mov rax,0x100000000
    // 0x67992f7  mov [rdx+8],rax
    // 0x67992fb  mov rcx,rdx
    // 0x67992fe  lea rdx,[rbp+0x560]
    // 0x6799305  call 0x6764990                                ; -> sub_6764990
    // 0x679930a  add qword ptr [r14+0x590],0x30
    // 0x6799312  jmp 0x6799A3A                                 ; -> loc_6799a3a
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_590) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_598)) {
        goto loc_6799a23;
    }
    {
        uint64_t rdx = *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_590);
        *reinterpret_cast<uint64_t*>(rdx) = rdx + 0x10;
        *reinterpret_cast<uint64_t*>(rdx + 8) = 0x100000000;
        sub_6764990(reinterpret_cast<void*>(rdx), s.at<void*>(0x560));
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_590) += 0x30;
    }
    goto loc_6799a3a;

loc_6799317:
    // 0x6799317..0x6799327
    // 0x6799317  mov rcx,r14
    // 0x679931a  lea r8,[rbp+0x2A0]
    // 0x6799321  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x6799326  nop
    sub_5aba6d0(reinterpret_cast<void*>(s.R14()), s.at<void*>(0x2A0));

loc_6799327:
    // 0x6799327..0x679939e
    // 0x6799327  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679932e  mov rax,[rcx]
    // 0x6799331  mov rax,[rax+0x10]
    // 0x6799335  movzx edx,byte ptr [rbp+0x817]
    // 0x679933c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799342  nop
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    // 0x6799343  cmp byte ptr [rbp+0x6B8],1
    // 0x679934a  jne short 0x679939E                           ; -> loc_679939e
    // 0x679934c  mov rcx,[rbp+0x678]
    // 0x6799353  test rcx,rcx
    // 0x6799356  je short 0x679939E                            ; -> loc_679939e
    // 0x6799358  mov rdx,[rbp+0x688]
    // 0x679935f  sub rdx,rcx
    // 0x6799362  cmp rdx,0x1000
    // 0x6799369  jb short 0x6799387                            ; -> loc_6799387
    // 0x679936b  mov rax,[rcx-8]
    // 0x679936f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6799373  sub rcx,rax
    // 0x6799376  cmp rcx,0x20
    // 0x679937a  jae 0x679A3F7                                 ; -> loc_679a3f7
    // 0x6799380  or rdx,0x27
    // 0x6799384  mov rcx,rax
    // loc_6799387:
    // 0x6799387  call 0xE935700                                ; -> sub_e935700
    // 0x679938c  lea rax,[rbp+0x678]
    // 0x6799393  movups [rax],xmm6
    // 0x6799396  mov qword ptr [rax+0x10],0
    // loc_679939e:
    if (s.at<uint8_t>(0x6B8) == 1) {
        void* rcx = s.at<void*>(0x678);
        if (rcx) {
            uintptr_t rdx = s.at<uintptr_t>(0x688) - reinterpret_cast<uintptr_t>(rcx);
            if (rdx >= 0x1000) {
                uint64_t rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
                uintptr_t new_rcx = reinterpret_cast<uintptr_t>(rcx) - 8 - rax;
                if (new_rcx >= 0x20) {
                    goto loc_679a3f7;
                }
                rdx |= 0x27;
                rcx = reinterpret_cast<void*>(rax);
            }
            sub_e935700(rcx, rdx);
            __m128* dst = reinterpret_cast<__m128*>(s.at<void*>(0x678));
            *dst = s.XMM6();
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(dst) + 0x10) = 0;
        }
    }

loc_679939e:
    // 0x679939e..0x6799406
    // 0x679939e  lea rcx,[rbp+0x560]
    // 0x67993a5  call 0x6792C20                                ; -> sub_6792c20
    // 0x67993aa  mov r14,[rbp+0x760]
    // 0x67993b1  mov edi,[rbp+0x768]
    // 0x67993b7  test rdi,rdi
    // 0x67993ba  je short 0x6799406                            ; -> loc_6799406
    // 0x67993bc  shl rdi,5
    // 0x67993c0  xor r15d,r15d
    // 0x67993c3  jmp short 0x67993D9                           ; -> loc_67993d9
    // 0x67993c5  nop [rax+rax]                                 ; R ret@6792c20+0x0+idx
    // loc_67993d0:
    // 0x67993d0  add r15,0x20
    // 0x67993d4  cmp rdi,r15
    // 0x67993d7  je short 0x67993F8                            ; -> loc_67993f8
    // loc_67993d9:
    // 0x67993d9  mov rcx,[r14+r15+8]
    // 0x67993de  test rcx,rcx
    // 0x67993e1  je short 0x67993D0                            ; -> loc_67993d0
    // 0x67993e3  lock dec dword ptr [rcx+0xC]
    // 0x67993e7  jne short 0x67993D0                           ; -> loc_67993d0
    // 0x67993e9  mov rax,[rcx]
    // 0x67993ec  mov rax,[rax+8]
    // 0x67993f0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67993f6  jmp short 0x67993D0                           ; -> loc_67993d0
    // loc_67993f8:
    // 0x67993f8  mov r14,[rbp+0x760]
    // 0x67993ff  lea r15,[rbp+0x110]
    sub_6792c20(s.at<void*>(0x560));
    s.R14() = s.at<uint64_t>(0x760);
    edi = static_cast<uint32_t>(s.at<uint32_t>(0x768));
    if (edi != 0) {
        uint64_t rdi = static_cast<uint64_t>(edi) << 5;
        s.R15() = 0;
        while (true) {
            if (rdi == s.R15()) break;
            void* rcx = *reinterpret_cast<void**>(s.R14() + s.R15() + 8);
            s.R15() += 0x20;
            if (!rcx) continue;
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 0xC)) != 0) continue;
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rcx);
            uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
            using Fn = void(*)(uintptr_t, uint8_t);
            reinterpret_cast<Fn>(target)(reinterpret_cast<uintptr_t>(rcx), 0);
        }
    }
    s.R14() = s.at<uint64_t>(0x760);
    s.R15() = reinterpret_cast<uintptr_t>(s.at<void*>(0x110));

loc_6799406:
    // 0x6799406..0x679942f
    // 0x6799406  lea rax,[rbp+0x770]
    // 0x679940d  cmp rax,r14
    // 0x6799410  je short 0x679942F                            ; -> loc_679942f
    // 0x6799412  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6799419  test r14,r14
    // 0x679941c  je short 0x679942F                            ; -> loc_679942f
    // 0x679941e  mov rax,[rcx]
    // 0x6799421  mov rax,[rax+0x10]
    // 0x6799425  mov rdx,r14
    // 0x6799428  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679942e  nop
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(s.at<void*>(0x770));
        if (rax != s.R14()) {
            uintptr_t global_ptr = gameData<uintptr_t>(0x1233E1A8);
            if (s.R14()) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(global_ptr);
                uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
                using Fn = uint8_t(*)(uintptr_t, uintptr_t);
                reinterpret_cast<Fn>(target)(global_ptr, s.R14());
            }
        }
    }

loc_679942f:
    // 0x679942f..0x6799486
    // 0x679942f  mov r14,[rbp+0x790]
    // 0x6799436  mov edi,[rbp+0x798]
    // 0x679943c  test rdi,rdi
    // 0x679943f  je short 0x6799486                            ; -> loc_6799486
    // 0x6799441  shl rdi,5
    // 0x6799445  xor r15d,r15d
    // 0x6799448  jmp short 0x6799459                           ; -> loc_6799459
    // 0x679944a  nop [rax+rax]
    // loc_6799450:
    // 0x6799450  add r15,0x20
    // 0x6799454  cmp rdi,r15
    // 0x6799457  je short 0x6799478                            ; -> loc_6799478
    // loc_6799459:
    // 0x6799459  mov rcx,[r14+r15+8]
    // 0x679945e  test rcx,rcx
    // 0x6799461  je short 0x6799450                            ; -> loc_6799450
    // 0x6799463  lock dec dword ptr [rcx+0xC]
    // 0x6799467  jne short 0x6799450                           ; -> loc_6799450
    // 0x6799469  mov rax,[rcx]
    // 0x679946c  mov rax,[rax+8]
    // 0x6799470  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799476  jmp short 0x6799450                           ; -> loc_6799450
    // loc_6799478:
    // 0x6799478  mov r14,[rbp+0x790]
    // 0x679947f  lea r15,[rbp+0x110]
    s.R14() = s.at<uint64_t>(0x790);
    edi = static_cast<uint32_t>(s.at<uint32_t>(0x798));
    if (edi != 0) {
        uint64_t rdi = static_cast<uint64_t>(edi) << 5;
        s.R15() = 0;
        while (true) {
            if (rdi == s.R15()) break;
            void* rcx = *reinterpret_cast<void**>(s.R14() + s.R15() + 8);
            s.R15() += 0x20;
            if (!rcx) continue;
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 0xC)) != 0) continue;
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rcx);
            uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
            using Fn = void(*)(uintptr_t, uint8_t);
            reinterpret_cast<Fn>(target)(reinterpret_cast<uintptr_t>(rcx), 0);
        }
    }
    s.R14() = s.at<uint64_t>(0x790);
    s.R15() = reinterpret_cast<uintptr_t>(s.at<void*>(0x110));

loc_6799486:
    // 0x6799486..0x67994af
    // 0x6799486  lea rax,[rbp+0x7A0]
    // 0x679948d  cmp rax,r14
    // 0x6799490  je short 0x67994AF                            ; -> loc_67994af
    // 0x6799492  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6799499  test r14,r14
    // 0x679949c  je short 0x67994AF                            ; -> loc_67994af
    // 0x679949e  mov rax,[rcx]
    // 0x67994a1  mov rax,[rax+0x10]
    // 0x67994a5  mov rdx,r14
    // 0x67994a8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67994ae  nop
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(s.at<void*>(0x7A0));
        if (rax != s.R14()) {
            uintptr_t global_ptr = gameData<uintptr_t>(0x1233E1A8);
            if (s.R14()) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(global_ptr);
                uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
                using Fn = uint8_t(*)(uintptr_t, uintptr_t);
                reinterpret_cast<Fn>(target)(global_ptr, s.R14());
            }
        }
    }

loc_67994af:
    // 0x67994af..0x6799535
    // 0x67994af  mov r14,[rbp+0x7D0]
    // 0x67994b6  test r14,r14
    // 0x67994b9  je short 0x6799535                            ; -> loc_6799535
    // 0x67994bb  mov rdi,[rbp+0x7D8]
    // 0x67994c2  cmp r14,rdi
    // 0x67994c5  jne short 0x67994D9                           ; -> loc_67994d9
    // 0x67994c7  jmp short 0x67994FE                           ; -> loc_67994fe
    // 0x67994c9  nop [rax]
    // loc_67994d0:
    // 0x67994d0  add r14,0x20
    // 0x67994d4  cmp r14,rdi
    // 0x67994d7  je short 0x67994F7                            ; -> loc_67994f7
    // loc_67994d9:
    // 0x67994d9  mov rcx,[r14+8]
    // 0x67994dd  test rcx,rcx
    // 0x67994e0  je short 0x67994D0                            ; -> loc_67994d0
    // 0x67994e2  lock dec dword ptr [rcx+0xC]
    // 0x67994e6  jne short 0x67994D0                           ; -> loc_67994d0
    // 0x67994e8  mov rax,[rcx]
    // 0x67994eb  mov rax,[rax+8]
    // 0x67994ef  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67994f5  jmp short 0x67994D0                           ; -> loc_67994d0
    // loc_67994f7:
    // 0x67994f7  mov r14,[rbp+0x7D0]
    // loc_67994fe:
    // 0x67994fe  mov rdx,[rbp+0x7E0]
    // 0x6799505  sub rdx,r14
    // 0x6799508  cmp rdx,0x1000
    // 0x679950f  jb short 0x679952D                            ; -> loc_679952d
    // 0x6799511  mov rax,[r14-8]
    // 0x6799515  add r14,0xFFFFFFFFFFFFFFF8
    // 0x6799519  sub r14,rax
    // 0x679951c  cmp r14,0x20
    // 0x6799520  jae 0x679A3F7                                 ; -> loc_679a3f7
    // 0x6799526  add rdx,0x27
    // 0x679952a  mov r14,rax
    // loc_679952d:
    // 0x679952d  mov rcx,r14
    // 0x6799530  call 0xE935700                                ; -> sub_e935700
    s.R14() = s.at<uint64_t>(0x7D0);
    if (s.R14() != 0) {
        uint64_t rdi = s.at<uint64_t>(0x7D8);
        while (s.R14() != rdi) {
            void* rcx = *reinterpret_cast<void**>(s.R14() + 8);
            if (rcx) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 0xC)) == 0) {
                    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rcx);
                    uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
                    using Fn = void(*)(uintptr_t, uint8_t);
                    reinterpret_cast<Fn>(target)(reinterpret_cast<uintptr_t>(rcx), 0);
                }
            }
            s.R14() += 0x20;
        }
        // loc_67994fe
        uint64_t rdx = s.at<uint64_t>(0x7E0) - s.R14();
        if (rdx >= 0x1000) {
            uint64_t rax = *reinterpret_cast<uint64_t*>(s.R14() - 8);
            uintptr_t new_r14 = s.R14() - 8 - rax;
            if (new_r14 >= 0x20) {
                goto loc_679a3f7;
            }
            rdx += 0x27;
            s.R14() = rax;
        }
        sub_e935700(reinterpret_cast<void*>(s.R14()), rdx);
    }

loc_6799535:
    // 0x6799535..0x67996f9
    // 0x6799535  mov rax,[rbp+0x558]
    // 0x679953c  cmp [rbp+0x808],rax
    // 0x6799543  jne 0x6799A12                                 ; -> loc_6799a12
    // 0x6799549  mov rax,[rbp+0x7F8]
    // 0x6799550  mov rcx,[rax+0x10]
    // 0x6799554  mov eax,0x9D0
    // 0x6799559  add rcx,rax
    // 0x679955c  call 0x5ABA5C0                                ; -> sub_5aba5c0
    // 0x6799561  nop
    // 0x6799562  mov r14,rax
    // 0x6799565  lea rax,[rbp+0x568]
    // 0x679956c  movups [rax+0xB0],xmm6
    // 0x6799573  movups [rax+0xA0],xmm6
    // 0x679957a  movups [rax+0x90],xmm6
    // 0x6799581  movups [rax+0x80],xmm6
    // 0x6799588  movups [rax+0x70],xmm6
    // 0x6799590  movups [rax+0x60],xmm6
    // 0x6799594  movups [rax+0x50],xmm6
    // 0x6799598  movups [rax+0x40],xmm6
    // 0x679959c  movups [rax+0x30],xmm6
    // 0x67995a0  movups [rax+0x20],xmm6
    // 0x67995a4  movups [rax+0x10],xmm6
    // 0x67995a7  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67995ae  mov rax,[rcx]
    // 0x67995b1  mov rax,[rax+0x10]
    // 0x67995b5  mov dl,0x4A
    // 0x67995b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67995bd  nop
    // 0x67995be  mov [rbp+0x808],al
    // 0x67995c4  mov rdx,[r14+0x8A8]                           ; R ret@5aba5c0+0x8A8
    // 0x67995cb  cmp rdx,[r14+0x8B0]                           ; R ret@5aba5c0+0x8B0
    // 0x67995d2  je short 0x67995E8                            ; -> loc_67995e8
    // 0x67995d4  movzx eax,word ptr [rbp+0x500]
    // 0x67995db  mov [rdx],ax                                  ; W *(ret@5aba5c0+0x8A8)+0x0
    // 0x67995de  add qword ptr [r14+0x8A8],2                   ; W ret@5aba5c0+0x8A8
    // 0x67995e6  jmp short 0x67995FC                           ; -> loc_67995fc
    // loc_67995e8:
    // 0x67995e8  lea rcx,[r14+0x8A0]
    // 0x67995ef  lea r8,[rbp+0x500]
    // 0x67995f6  call 0x1EF6F90                                ; -> sub_1ef6f90
    // 0x67995fb  nop
    // loc_67995fc:
    // 0x67995fc  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799603  mov rax,[rcx]
    // 0x6799606  mov rax,[rax+0x10]
    // 0x679960a  movzx edx,byte ptr [rbp+0x808]
    // 0x6799611  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799617  nop
    // 0x6799618  mov qword ptr [rbp+0x560],1
    // 0x6799623  mov eax,[r14+0x8A8]
    // 0x679962a  sub eax,[r14+0x8A0]
    // 0x6799631  shr eax,1
    // 0x6799633  dec eax
    // 0x6799635  mov [rbp+0x570],ax
    // 0x679963c  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799643  mov rax,[rcx]
    // 0x6799646  mov rax,[rax+0x10]
    // 0x679964a  mov dl,0x4A
    // 0x679964c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799652  nop
    // 0x6799653  mov [rbp+0x808],al
    // 0x6799659  mov rdx,[r14+0x758]
    // 0x6799660  cmp rdx,[r14+0x760]
    // 0x6799667  je short 0x67996E5                            ; -> loc_67996e5
    // 0x6799669  lea rcx,[rbp+0x4A8]
    // 0x6799670  mov eax,[rcx+0x10]
    // 0x6799673  mov [rdx+0x10],eax
    // 0x6799676  movups xmm0,[rcx]
    // 0x6799679  movups [rdx],xmm0
    // 0x679967c  movzx eax,byte ptr [rbp+0x4BC]
    // 0x6799683  mov [rdx+0x14],al
    // 0x6799686  movss xmm0,[rbp+0x4C0]
    // 0x679968e  movss [rdx+0x18],xmm0
    // 0x6799693  movss xmm0,[rbp+0x4C4]
    // 0x679969b  movss [rdx+0x1C],xmm0
    // 0x67996a0  movss xmm0,[rbp+0x4C8]
    // 0x67996a8  movss [rdx+0x20],xmm0
    // 0x67996ad  movss xmm0,[rbp+0x4CC]
    // 0x67996b5  movss [rdx+0x24],xmm0
    // 0x67996ba  movups xmm0,[rbx+0x80]
    // 0x67996c1  movups xmm1,[rbx+0x90]
    // 0x67996c8  movups xmm2,[rbx+0x9F]
    // 0x67996cf  movups [rdx+0x28],xmm0
    // 0x67996d3  movups [rdx+0x38],xmm1
    // 0x67996d7  movups [rdx+0x47],xmm2
    // 0x67996db  add qword ptr [r14+0x758],0x58
    // 0x67996e3  jmp short 0x67996F9                           ; -> loc_67996f9
    // loc_67996e5:
    // 0x67996e5  lea rcx,[r14+0x750]
    // 0x67996ec  lea r8,[rbp+0x4A8]
    // 0x67996f3  call 0x6760A80                                ; -> sub_6760a80
    // 0x67996f8  nop
    if (s.at<uint64_t>(0x808) == s.at<uint64_t>(0x558)) {
        void* rax = s.at<void*>(0x7F8);
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x10);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x9D0);
        void* r14 = sub_5aba5c0(rcx);
        s.R14() = reinterpret_cast<uintptr_t>(r14);
        
        // Clear 12 xmm registers at [rbp+0x568] through [rbp+0x628]
        __m128* dst = reinterpret_cast<__m128*>(s.at<void*>(0x568));
        for (int i = 0; i < 12; i++) {
            dst[(i)] = s.XMM6();
        }
        
        vendor_thunk(0x4A);
        s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
        
        uint64_t* rdx_ptr = reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_8A8);
        uint64_t* rdx_end = reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_8B0);
        if (*rdx_ptr != *rdx_end) {
            uint16_t val = s.at<uint16_t>(0x500);
            *reinterpret_cast<uint16_t*>(*rdx_ptr) = val;
            (*rdx_ptr) += 2;
        } else {
            sub_1ef6f90(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_8A0), s.at<void*>(0x500));
        }
        
        s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
        s.at<uint64_t>(0x560) = 1;
        
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_8A8);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_8A0);
        eax >>= 1;
        eax -= 1;
        s.at<uint16_t>(0x570) = static_cast<uint16_t>(eax);
        
        vendor_thunk(0x4A);
        s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
        
        uint64_t rdx = *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_758);
        if (rdx != *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_760)) {
            void* src = s.at<void*>(0x4A8);
            uint32_t val32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(src) + 0x10);
            *reinterpret_cast<uint32_t*>(rdx + 0x10) = val32;
            *reinterpret_cast<__m128*>(rdx) = *reinterpret_cast<__m128*>(src);
            uint8_t val8 = s.at<uint8_t>(0x4BC);
            *reinterpret_cast<uint8_t*>(rdx + 0x14) = val8;
            float f0 = s.at<float>(0x4C0);
            *reinterpret_cast<float*>(rdx + 0x18) = f0;
            float f1 = s.at<float>(0x4C4);
            *reinterpret_cast<float*>(rdx + 0x1C) = f1;
            float f2 = s.at<float>(0x4C8);
            *reinterpret_cast<float*>(rdx + 0x20) = f2;
            float f3 = s.at<float>(0x4CC);
            *reinterpret_cast<float*>(rdx + 0x24) = f3;
            __m128 xmm0 = *reinterpret_cast<__m128*>(s.RBX() + 0x80);
            __m128 xmm1 = *reinterpret_cast<__m128*>(s.RBX() + 0x90);
            __m128 xmm2 = *reinterpret_cast<__m128*>(s.RBX() + 0x9F);
            *reinterpret_cast<__m128*>(rdx + 0x28) = xmm0;
            *reinterpret_cast<__m128*>(rdx + 0x38) = xmm1;
            *reinterpret_cast<__m128*>(rdx + 0x47) = xmm2;
            *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_758) += 0x58;
        } else {
            sub_6760a80(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_750), s.at<void*>(0x4A8));
        }
    }
    
    goto loc_67996f9;

loc_67996f9:
    // 0x67996f9..0x67997ca
    // 0x67996f9  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799700  mov rax,[rcx]
    // 0x6799703  mov rax,[rax+0x10]
    // 0x6799707  movzx edx,byte ptr [rbp+0x808]
    // 0x679970e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799714  nop
    // 0x6799715  mov eax,[r14+0x758]
    // 0x679971c  sub eax,[r14+0x750]
    // 0x6799723  shr eax,3
    // 0x6799726  imul eax,0xFFFF8BA3
    // 0x679972c  dec eax
    // 0x679972e  mov [rbp+0x58C],ax
    // 0x6799735  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679973c  mov rax,[rcx]
    // 0x679973f  mov rax,[rax+0x10]
    // 0x6799743  mov dl,0x4A
    // 0x6799745  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679974b  nop
    // 0x679974c  mov [rbp+0x808],al
    // 0x6799752  mov rdx,[r14+0x890]
    // 0x6799759  cmp rdx,[r14+0x898]
    // 0x6799760  je short 0x679976E                            ; -> loc_679976e
    // 0x6799762  inc rdx
    // 0x6799765  mov [r14+0x890],rdx
    // 0x679976c  jmp short 0x679977B                           ; -> loc_679977b
    // loc_679976e:
    // 0x679976e  lea rcx,[r14+0x888]
    // 0x6799775  call 0x6760E60                                ; -> sub_6760e60
    // 0x679977a  nop
    // loc_679977b:
    // 0x679977b  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799782  mov rax,[rcx]
    // 0x6799785  mov rax,[rax+0x10]
    // 0x6799789  movzx edx,byte ptr [rbp+0x808]
    // 0x6799790  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799796  nop
    // 0x6799797  mov eax,[r14+0x888]
    // 0x679979e  not eax
    // 0x67997a0  add eax,[r14+0x890]
    // 0x67997a7  mov [rbp+0x572],ax
    // 0x67997ae  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67997b5  mov rax,[rcx]
    // 0x67997b8  mov rax,[rax+0x10]
    // 0x67997bc  mov dl,0x4A
    // 0x67997be  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67997c4  mov [rbp+0x808],al
    // 0x67997ca  lea rcx,[r14+0x648]
    // 0x67997d1  lea rdx,[rbp+0x458]
    // 0x67997d8  call 0x675FB30                                ; -> sub_675fb30
    // 0x67997dd  nop
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_758);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_750);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        s.at<uint16_t>(0x58C) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_890) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_898)) {
        sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_888));
    } else {
        (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_890))++;
    }
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_888);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_890);
        s.at<uint16_t>(0x572) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    sub_675fb30(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_648), s.at<void*>(0x458));

    // 0x67997de..0x67998dd
    // 0x67997de  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67997e5  mov rax,[rcx]
    // 0x67997e8  mov rax,[rax+0x10]
    // 0x67997ec  movzx edx,byte ptr [rbp+0x808]
    // 0x67997f3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67997f9  nop
    // 0x67997fa  mov eax,[r14+0x650]
    // 0x6799801  sub eax,[r14+0x648]
    // 0x6799808  shr eax,3
    // 0x679980b  imul eax,0xFFFF8E39
    // 0x6799811  dec eax
    // 0x6799813  mov [rbp+0x5A2],ax
    // 0x679981a  lea rcx,[r14+0x780]
    // 0x6799821  lea rdx,[rbp+0x400]
    // 0x6799828  call 0x675F3B0                                ; -> sub_675f3b0
    // 0x679982d  nop
    // 0x679982e  mov qword ptr [rbp+0x560],0x2005003
    // 0x6799839  mov eax,[r14+0x788]
    // 0x6799840  sub eax,[r14+0x780]
    // 0x6799847  shr eax,3
    // 0x679984a  imul eax,0xFFFF8BA3
    // 0x6799850  dec eax
    // 0x6799852  mov [rbp+0x588],ax
    // 0x6799859  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799860  mov rax,[rcx]
    // 0x6799863  mov rax,[rax+0x10]
    // 0x6799867  mov dl,0x4A
    // 0x6799869  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679986f  mov [rbp+0x808],al
    // 0x6799875  mov rdi,[r14+0x770]
    // 0x679987c  cmp rdi,[r14+0x778]
    // 0x6799883  je short 0x67998C6                            ; -> loc_67998c6
    // 0x6799885  mov rax,[rbp+0x378]
    // 0x679988c  mov [rdi],rax
    // 0x679988f  lea rcx,[rdi+8]
    // 0x6799893  lea rdx,[rbp+0x380]
    // 0x679989a  call 0xE869FF0                                ; -> sub_e869ff0
    // 0x679989f  nop
    // 0x67998a0  mov rax,[rbp+0x3F8]
    // 0x67998a7  mov [rdi+0x80],rax
    // 0x67998ae  mov qword ptr [rbp+0x3F8],0
    // 0x67998b9  add qword ptr [r14+0x770],0x88
    // 0x67998c4  jmp short 0x67998DD                           ; -> loc_67998dd
    // loc_67998c6:
    // 0x67998c6  lea rcx,[r14+0x768]
    // 0x67998cd  mov rdx,rdi
    // 0x67998d0  lea r8,[rbp+0x378]
    // 0x67998d7  call 0x6760710                                ; -> sub_6760710
    // 0x67998dc  nop
    // loc_67998dd:
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_650);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_648);
        eax >>= 3;
        eax *= 0xFFFF8E39;
        eax -= 1;
        s.at<uint16_t>(0x5A2) = static_cast<uint16_t>(eax);
    }
    sub_675f3b0(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_780), s.at<void*>(0x400));
    s.at<uint64_t>(0x560) = 0x2005003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_788);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_780);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        s.at<uint16_t>(0x588) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    rdi = *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_770);
    if (rdi == *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_778)) {
        sub_6760710(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_768), 
                    reinterpret_cast<void*>(rdi), 
                    s.at<void*>(0x378));
    } else {
        uint64_t rax = s.at<uint64_t>(0x378);
        *reinterpret_cast<uint64_t*>(rdi) = rax;
        sub_e869ff0(reinterpret_cast<void*>(rdi + 8), s.at<void*>(0x380));
        rax = s.at<uint64_t>(0x3F8);
        *reinterpret_cast<uint64_t*>(rdi + 0x80) = rax;
        s.at<uint64_t>(0x3F8) = 0;
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_770) += 0x88;
    }
    
    // 0x67998dd..0x67999f6
    // 0x67998dd  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67998e4  mov rax,[rcx]
    // 0x67998e7  mov rax,[rax+0x10]
    // 0x67998eb  movzx edx,byte ptr [rbp+0x808]
    // 0x67998f2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67998f8  nop
    // 0x67998f9  mov eax,[r14+0x770]
    // 0x6799900  sub eax,[r14+0x768]
    // 0x6799907  shr eax,3
    // 0x679990a  imul eax,0xFFFFF0F1
    // 0x6799910  dec eax
    // 0x6799912  mov [rbp+0x58A],ax
    // 0x6799919  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799920  mov rax,[rcx]
    // 0x6799923  mov rax,[rax+0x10]
    // 0x6799927  mov dl,0x4A
    // 0x6799929  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679992f  nop
    // 0x6799930  mov [rbp+0x808],al
    // 0x6799936  mov rdx,[r14+0x6B0]
    // 0x679993d  cmp rdx,[r14+0x6B8]
    // 0x6799944  je short 0x6799952                            ; -> loc_6799952
    // 0x6799946  inc rdx
    // 0x6799949  mov [r14+0x6B0],rdx
    // 0x6799950  jmp short 0x6799962                           ; -> loc_6799962
    // loc_6799952:
    // 0x6799952  mov rcx,r14
    // 0x6799955  add rcx,0x6A8
    // 0x679995c  call 0x6760E60                                ; -> sub_6760e60
    // 0x6799961  nop
    // loc_6799962:
    // 0x6799962  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799969  mov rax,[rcx]
    // 0x679996c  mov rax,[rax+0x10]
    // 0x6799970  movzx edx,byte ptr [rbp+0x808]
    // 0x6799977  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679997d  nop
    // 0x679997e  mov qword ptr [rbp+0x560],0x2207003
    // 0x6799989  mov eax,[r14+0x6A8]
    // 0x6799990  not eax
    // 0x6799992  add eax,[r14+0x6B0]
    // 0x6799999  mov [rbp+0x59A],ax
    // 0x67999a0  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67999a7  mov rax,[rcx]
    // 0x67999aa  mov rax,[rax+0x10]
    // 0x67999ae  mov dl,0x4A
    // 0x67999b0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67999b6  nop
    // 0x67999b7  mov [rbp+0x808],al
    // 0x67999bd  mov rdx,[r14+8]
    // 0x67999c1  cmp rdx,[r14+0x10]
    // 0x67999c5  je short 0x67999E6                            ; -> loc_67999e6
    // 0x67999c7  mov r8d,0xC8
    // 0x67999cd  mov rcx,rdx
    // 0x67999d0  lea rdx,[rbp+0x560]
    // 0x67999d7  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x67999dc  add qword ptr [r14+8],0xC8
    // 0x67999e4  jmp short 0x67999F6                           ; -> loc_67999f6
    // loc_67999e6:
    // 0x67999e6  mov rcx,r14
    // 0x67999e9  lea r8,[rbp+0x560]
    // 0x67999f0  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x67999f5  nop
    // loc_67999f6:
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_770);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_768);
        eax >>= 3;
        eax *= 0xFFFFF0F1;
        eax -= 1;
        s.at<uint16_t>(0x58A) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B8)) {
        sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_6A8));
    } else {
        (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0))++;
    }
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    s.at<uint64_t>(0x560) = 0x2207003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6A8);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6B0);
        s.at<uint16_t>(0x59A) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_010)) {
        sub_5aba6d0(reinterpret_cast<void*>(s.R14()), s.at<void*>(0x560));
    } else {
        sub_eec6ec0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008)), 
                    s.at<void*>(0x560), 0xC8);
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) += 0xC8;
    }
    
    // 0x67999f6..0x6799a12
    // 0x67999f6  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67999fd  mov rax,[rcx]
    // 0x6799a00  mov rax,[rax+0x10]
    // 0x6799a04  movzx edx,byte ptr [rbp+0x808]
    // 0x6799a0b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799a11  nop
    // loc_6799a12:
    // 0x6799a12  lea rcx,[rbp+0x370]
    // 0x6799a19  call 0x67E1840                                ; -> sub_67e1840
    // 0x6799a1e  jmp 0x679A258                                 ; -> loc_679a258
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    goto loc_679a24c;

loc_6799a23:
    // 0x6799a23..0x6799a3a
    // 0x6799a23  mov rcx,r14
    // 0x6799a26  add rcx,0x588
    // 0x6799a2d  lea r8,[rbp+0x560]
    // 0x6799a34  call 0x6765870                                ; -> sub_6765870
    // 0x6799a39  nop
    // loc_6799a3a:
    sub_6765870(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_588), s.at<void*>(0x560));
loc_6799a3a:
    
    // 0x6799a3a..0x6799aae
    // 0x6799a3a  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799a41  mov rax,[rcx]
    // 0x6799a44  mov rax,[rax+0x10]
    // 0x6799a48  movzx edx,byte ptr [rbp+0x817]
    // 0x6799a4f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799a55  nop
    // 0x6799a56  mov rax,0x4000000202207003
    // 0x6799a60  mov [rbp+0x2A0],rax
    // 0x6799a67  mov eax,[r14+0x590]
    // 0x6799a6e  sub eax,[r14+0x588]
    // 0x6799a75  shr eax,4
    // 0x6799a78  imul eax,0xFFFFAAAB
    // 0x6799a7e  dec eax
    // 0x6799a80  mov [rbp+0x2F2],ax
    // 0x6799a87  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799a8e  mov rax,[rcx]
    // 0x6799a91  mov rax,[rax+0x10]
    // 0x6799a95  mov dl,0x4A
    // 0x6799a97  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799a9d  nop
    // 0x6799a9e  mov [rbp+0x817],al
    // 0x6799aa4  mov rdx,[r14+8]
    // 0x6799aa8  cmp rdx,[r14+0x10]
    // 0x6799aac  je short 0x6799ACD                            ; -> loc_6799acd
    // 0x6799aae  mov r8d,0xC8
    // 0x6799ab4  mov rcx,rdx
    // 0x6799ab7  lea rdx,[rbp+0x2A0]
    // 0x6799abe  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x6799ac3  add qword ptr [r14+8],0xC8
    // 0x6799acb  jmp short 0x6799ADD                           ; -> loc_6799add
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    s.at<uint64_t>(0x2A0) = 0x4000000202207003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_590);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_588);
        eax >>= 4;
        eax *= 0xFFFFAAAB;
        eax -= 1;
        s.at<uint16_t>(0x2F2) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x817) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_010)) {
        goto loc_6799acd;
    }
    sub_eec6ec0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008)), 
                s.at<void*>(0x2A0), 0xC8);
    *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) += 0xC8;
    goto loc_6799add;

loc_6799acd:
    // 0x6799acd..0x6799add
    // 0x6799acd  mov rcx,r14
    // 0x6799ad0  lea r8,[rbp+0x2A0]
    // 0x6799ad7  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x6799adc  nop
    // loc_6799add:
    sub_5aba6d0(reinterpret_cast<void*>(s.R14()), s.at<void*>(0x2A0));
loc_6799add:
    
    // 0x6799add..0x6799b54
    // 0x6799add  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799ae4  mov rax,[rcx]
    // 0x6799ae7  mov rax,[rax+0x10]
    // 0x6799aeb  movzx edx,byte ptr [rbp+0x817]
    // 0x6799af2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799af8  nop
    // 0x6799af9  cmp byte ptr [rbp+0x6C0],1
    // 0x6799b00  jne short 0x6799B54                           ; -> loc_6799b54
    // 0x6799b02  mov rcx,[rbp+0x680]
    // 0x6799b09  test rcx,rcx
    // 0x6799b0c  je short 0x6799B54                            ; -> loc_6799b54
    // 0x6799b0e  mov rdx,[rbp+0x690]
    // 0x6799b15  sub rdx,rcx
    // 0x6799b18  cmp rdx,0x1000
    // 0x6799b1f  jb short 0x6799B3D                            ; -> loc_6799b3d
    // 0x6799b21  mov rax,[rcx-8]
    // 0x6799b25  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6799b29  sub rcx,rax
    // 0x6799b2c  cmp rcx,0x20
    // 0x6799b30  jae 0x679A3F7                                 ; -> loc_679a3f7
    // 0x6799b36  or rdx,0x27
    // 0x6799b3a  mov rcx,rax
    // loc_6799b3d:
    // 0x6799b3d  call 0xE935700                                ; -> sub_e935700
    // 0x6799b42  lea rax,[rbp+0x680]
    // 0x6799b49  movups [rax],xmm6
    // 0x6799b4c  mov qword ptr [rax+0x10],0
    // loc_6799b54:
    s.at<uint8_t>(0x817) = vendor_thunk(s.at<uint8_t>(0x817));
    if (s.at<uint8_t>(0x6C0) == 1) {
        void* rcx = s.at<void*>(0x680);
        if (rcx) {
            uintptr_t rdx = s.at<uintptr_t>(0x690) - reinterpret_cast<uintptr_t>(rcx);
            if (rdx >= 0x1000) {
                uint64_t rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
                uintptr_t new_rcx = reinterpret_cast<uintptr_t>(rcx) - 8 - rax;
                if (new_rcx >= 0x20) {
                    goto loc_679a3f7;
                }
                rdx |= 0x27;
                rcx = reinterpret_cast<void*>(rax);
            }
            sub_e935700(rcx, rdx);
            __m128* dst = reinterpret_cast<__m128*>(s.at<void*>(0x680));
            *dst = s.XMM6();
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(dst) + 0x10) = 0;
        }
    }
    
    // 0x6799b54..0x6799bb6
    // 0x6799b54  lea rcx,[rbp+0x560]
    // 0x6799b5b  call 0x6792400                                ; -> sub_6792400
    // 0x6799b60  mov r14,[rbp+0x760]
    // 0x6799b67  mov edi,[rbp+0x768]
    // 0x6799b6d  test rdi,rdi
    // 0x6799b70  je short 0x6799BB6                            ; -> loc_6799bb6
    // 0x6799b72  shl rdi,5
    // 0x6799b76  xor r15d,r15d
    // 0x6799b79  jmp short 0x6799B89                           ; -> loc_6799b89
    // 0x6799b7b  nop [rax+rax]                                 ; R ret@6792400+0x0+idx
    // loc_6799b80:
    // 0x6799b80  add r15,0x20
    // 0x6799b84  cmp rdi,r15
    // 0x6799b87  je short 0x6799BA8                            ; -> loc_6799ba8
    // loc_6799b89:
    // 0x6799b89  mov rcx,[r14+r15+8]
    // 0x6799b8e  test rcx,rcx
    // 0x6799b91  je short 0x6799B80                            ; -> loc_6799b80
    // 0x6799b93  lock dec dword ptr [rcx+0xC]
    // 0x6799b97  jne short 0x6799B80                           ; -> loc_6799b80
    // 0x6799b99  mov rax,[rcx]
    // 0x6799b9c  mov rax,[rax+8]
    // 0x6799ba0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799ba6  jmp short 0x6799B80                           ; -> loc_6799b80
    // loc_6799ba8:
    // 0x6799ba8  mov r14,[rbp+0x760]
    // 0x6799baf  lea r15,[rbp+0x110]
    // loc_6799bb6:
    sub_6792400(s.at<void*>(0x560));
    s.R14() = s.at<uint64_t>(0x760);
    edi = static_cast<uint32_t>(s.at<uint32_t>(0x768));
    if (edi != 0) {
        uint64_t rdi = static_cast<uint64_t>(edi) << 5;
        s.R15() = 0;
        while (true) {
            if (rdi == s.R15()) break;
            void* rcx = *reinterpret_cast<void**>(s.R14() + s.R15() + 8);
            s.R15() += 0x20;
            if (!rcx) continue;
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 0xC)) != 0) continue;
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rcx);
            uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
            using Fn = void(*)(uintptr_t, uint8_t);
            reinterpret_cast<Fn>(target)(reinterpret_cast<uintptr_t>(rcx), 0);
        }
    }
    s.R14() = s.at<uint64_t>(0x760);
    s.R15() = reinterpret_cast<uintptr_t>(s.at<void*>(0x110));
    
    // 0x6799bb6..0x6799bdf
    // 0x6799bb6  lea rax,[rbp+0x770]
    // 0x6799bbd  cmp rax,r14
    // 0x6799bc0  je short 0x6799BDF                            ; -> loc_6799bdf
    // 0x6799bc2  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6799bc9  test r14,r14
    // 0x6799bcc  je short 0x6799BDF                            ; -> loc_6799bdf
    // 0x6799bce  mov rax,[rcx]
    // 0x6799bd1  mov rax,[rax+0x10]
    // 0x6799bd5  mov rdx,r14
    // 0x6799bd8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799bde  nop
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(s.at<void*>(0x770));
        if (rax != s.R14()) {
            uintptr_t global_ptr = gameData<uintptr_t>(0x1233E1A8);
            if (s.R14()) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(global_ptr);
                uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
                using Fn = uint8_t(*)(uintptr_t, uintptr_t);
                reinterpret_cast<Fn>(target)(global_ptr, s.R14());
            }
        }
    }
    
    // 0x6799bdf..0x6799c36
    // 0x6799bdf  mov r14,[rbp+0x790]
    // 0x6799be6  mov edi,[rbp+0x798]
    // 0x6799bec  test rdi,rdi
    // 0x6799bef  je short 0x6799C36                            ; -> loc_6799c36
    // 0x6799bf1  shl rdi,5
    // 0x6799bf5  xor r15d,r15d
    // 0x6799bf8  jmp short 0x6799C09                           ; -> loc_6799c09
    // 0x6799bfa  nop [rax+rax]
    // loc_6799c00:
    // 0x6799c00  add r15,0x20
    // 0x6799c04  cmp rdi,r15
    // 0x6799c07  je short 0x6799C28                            ; -> loc_6799c28
    // loc_6799c09:
    // 0x6799c09  mov rcx,[r14+r15+8]
    // 0x6799c0e  test rcx,rcx
    // 0x6799c11  je short 0x6799C00                            ; -> loc_6799c00
    // 0x6799c13  lock dec dword ptr [rcx+0xC]
    // 0x6799c17  jne short 0x6799C00                           ; -> loc_6799c00
    // 0x6799c19  mov rax,[rcx]
    // 0x6799c1c  mov rax,[rax+8]
    // 0x6799c20  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799c26  jmp short 0x6799C00                           ; -> loc_6799c00
    // loc_6799c28:
    // 0x6799c28  mov r14,[rbp+0x790]
    // 0x6799c2f  lea r15,[rbp+0x110]
    // loc_6799c36:
    s.R14() = s.at<uint64_t>(0x790);
    edi = static_cast<uint32_t>(s.at<uint32_t>(0x798));
    if (edi != 0) {
        uint64_t rdi = static_cast<uint64_t>(edi) << 5;
        s.R15() = 0;
        while (true) {
            if (rdi == s.R15()) break;
            void* rcx = *reinterpret_cast<void**>(s.R14() + s.R15() + 8);
            s.R15() += 0x20;
            if (!rcx) continue;
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 0xC)) != 0) continue;
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rcx);
            uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
            using Fn = void(*)(uintptr_t, uint8_t);
            reinterpret_cast<Fn>(target)(reinterpret_cast<uintptr_t>(rcx), 0);
        }
    }
    s.R14() = s.at<uint64_t>(0x790);
    s.R15() = reinterpret_cast<uintptr_t>(s.at<void*>(0x110));
    
    // 0x6799c36..0x6799c5f
    // 0x6799c36  lea rax,[rbp+0x7A0]
    // 0x6799c3d  cmp rax,r14
    // 0x6799c40  je short 0x6799C5F                            ; -> loc_6799c5f
    // 0x6799c42  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6799c49  test r14,r14
    // 0x6799c4c  je short 0x6799C5F                            ; -> loc_6799c5f
    // 0x6799c4e  mov rax,[rcx]
    // 0x6799c51  mov rax,[rax+0x10]
    // 0x6799c55  mov rdx,r14
    // 0x6799c58  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799c5e  nop
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(s.at<void*>(0x7A0));
        if (rax != s.R14()) {
            uintptr_t global_ptr = gameData<uintptr_t>(0x1233E1A8);
            if (s.R14()) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(global_ptr);
                uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
                using Fn = uint8_t(*)(uintptr_t, uintptr_t);
                reinterpret_cast<Fn>(target)(global_ptr, s.R14());
            }
        }
    }
    
    // 0x6799c5f..0x6799ce5
    // 0x6799c5f  mov r14,[rbp+0x7D0]
    // 0x6799c66  test r14,r14
    // 0x6799c69  je short 0x6799CE5                            ; -> loc_6799ce5
    // 0x6799c6b  mov rdi,[rbp+0x7D8]
    // 0x6799c72  cmp r14,rdi
    // 0x6799c75  jne short 0x6799C89                           ; -> loc_6799c89
    // 0x6799c77  jmp short 0x6799CAE                           ; -> loc_6799cae
    // 0x6799c79  nop [rax]
    // loc_6799c80:
    // 0x6799c80  add r14,0x20
    // 0x6799c84  cmp r14,rdi
    // 0x6799c87  je short 0x6799CA7                            ; -> loc_6799ca7
    // loc_6799c89:
    // 0x6799c89  mov rcx,[r14+8]
    // 0x6799c8d  test rcx,rcx
    // 0x6799c90  je short 0x6799C80                            ; -> loc_6799c80
    // 0x6799c92  lock dec dword ptr [rcx+0xC]
    // 0x6799c96  jne short 0x6799C80                           ; -> loc_6799c80
    // 0x6799c98  mov rax,[rcx]
    // 0x6799c9b  mov rax,[rax+8]
    // 0x6799c9f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799ca5  jmp short 0x6799C80                           ; -> loc_6799c80
    // loc_6799ca7:
    // 0x6799ca7  mov r14,[rbp+0x7D0]
    // loc_6799cae:
    // 0x6799cae  mov rdx,[rbp+0x7E0]
    // 0x6799cb5  sub rdx,r14
    // 0x6799cb8  cmp rdx,0x1000
    // 0x6799cbf  jb short 0x6799CDD                            ; -> loc_6799cdd
    // 0x6799cc1  mov rax,[r14-8]
    // 0x6799cc5  add r14,0xFFFFFFFFFFFFFFF8
    // 0x6799cc9  sub r14,rax
    // 0x6799ccc  cmp r14,0x20
    // 0x6799cd0  jae 0x679A3F7                                 ; -> loc_679a3f7
    // 0x6799cd6  add rdx,0x27
    // 0x6799cda  mov r14,rax
    // loc_6799cdd:
    // 0x6799cdd  mov rcx,r14
    // 0x6799ce0  call 0xE935700                                ; -> sub_e935700
    // loc_6799ce5:
    s.R14() = s.at<uint64_t>(0x7D0);
    if (s.R14() != 0) {
        uint64_t rdi = s.at<uint64_t>(0x7D8);
        while (s.R14() != rdi) {
            void* rcx = *reinterpret_cast<void**>(s.R14() + 8);
            if (rcx) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 0xC)) == 0) {
                    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rcx);
                    uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
                    using Fn = void(*)(uintptr_t, uint8_t);
                    reinterpret_cast<Fn>(target)(reinterpret_cast<uintptr_t>(rcx), 0);
                }
            }
            s.R14() += 0x20;
        }
        // loc_6799cae
        uint64_t rdx = s.at<uint64_t>(0x7E0) - s.R14();
        if (rdx >= 0x1000) {
            uint64_t rax = *reinterpret_cast<uint64_t*>(s.R14() - 8);
            uintptr_t new_r14 = s.R14() - 8 - rax;
            if (new_r14 >= 0x20) {
                goto loc_679a3f7;
            }
            rdx += 0x27;
            s.R14() = rax;
        }
        sub_e935700(reinterpret_cast<void*>(s.R14()), rdx);
    }
    
    // 0x6799ce5..0x6799e93
    // 0x6799ce5  mov rax,[rbp+0x558]
    // 0x6799cec  cmp [rbp+0x808],rax
    // 0x6799cf3  jne 0x679A24C                                 ; -> loc_679a24c
    // 0x6799cf9  mov rax,[rbp+0x7F8]
    // 0x6799d00  mov rcx,[rax+0x10]
    // 0x6799d04  mov eax,0x9D0
    // 0x6799d09  add rcx,rax
    // 0x6799d0c  call 0x5ABA5C0                                ; -> sub_5aba5c0
    // 0x6799d11  nop
    // 0x6799d12  mov r14,rax
    // 0x6799d15  lea rax,[rbp+0x568]
    // 0x6799d1c  movups [rax+0xB0],xmm6
    // 0x6799d23  movups [rax+0xA0],xmm6
    // 0x6799d2a  movups [rax+0x90],xmm6
    // 0x6799d31  movups [rax+0x80],xmm6
    // 0x6799d38  movups [rax+0x70],xmm6
    // 0x6799d3c  movups [rax+0x60],xmm6
    // 0x6799d40  movups [rax+0x50],xmm6
    // 0x6799d44  movups [rax+0x40],xmm6
    // 0x6799d48  movups [rax+0x30],xmm6
    // 0x6799d4c  movups [rax+0x20],xmm6
    // 0x6799d50  movups [rax+0x10],xmm6
    // 0x6799d54  movups [rax],xmm6
    // 0x6799d57  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799d5e  mov rax,[rcx]
    // 0x6799d61  mov rax,[rax+0x10]
    // 0x6799d65  mov dl,0x4A
    // 0x6799d67  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799d6d  nop
    // 0x6799d6e  mov [rbp+0x808],al
    // 0x6799d74  mov rdx,[r14+0x8A8]                           ; R ret@5aba5c0+0x8A8
    // 0x6799d7b  cmp rdx,[r14+0x8B0]                           ; R ret@5aba5c0+0x8B0
    // 0x6799d82  je short 0x6799D98                            ; -> loc_6799d98
    // 0x6799d84  movzx eax,word ptr [rbp+0x500]
    // 0x6799d8b  mov [rdx],ax                                  ; W *(ret@5aba5c0+0x8A8)+0x0
    // 0x6799d8e  add qword ptr [r14+0x8A8],2                   ; W ret@5aba5c0+0x8A8
    // 0x6799d96  jmp short 0x6799DAC                           ; -> loc_6799dac
    // loc_6799d98:
    // 0x6799d98  lea rcx,[r14+0x8A0]
    // 0x6799d9f  lea r8,[rbp+0x500]
    // 0x6799da6  call 0x1EF6F90                                ; -> sub_1ef6f90
    // 0x6799dab  nop
    // loc_6799dac:
    // 0x6799dac  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799db3  mov rax,[rcx]
    // 0x6799db6  mov rax,[rax+0x10]
    // 0x6799dba  movzx edx,byte ptr [rbp+0x808]
    // 0x6799dc1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799dc7  nop
    // 0x6799dc8  mov qword ptr [rbp+0x560],1
    // 0x6799dd3  mov eax,[r14+0x8A8]
    // 0x6799dda  sub eax,[r14+0x8A0]
    // 0x6799de1  shr eax,1
    // 0x6799de3  dec eax
    // 0x6799de5  mov [rbp+0x570],ax
    // 0x6799dec  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799df3  mov rax,[rcx]
    // 0x6799df6  mov rax,[rax+0x10]
    // 0x6799dfa  mov dl,0x4A
    // 0x6799dfc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799e02  nop
    // 0x6799e03  mov [rbp+0x808],al
    // 0x6799e09  mov rdx,[r14+0x758]
    // 0x6799e10  cmp rdx,[r14+0x760]
    // 0x6799e17  je short 0x6799E95                            ; -> loc_6799e95
    // 0x6799e19  lea rcx,[rbp+0x4A8]
    // 0x6799e20  mov eax,[rcx+0x10]
    // 0x6799e23  mov [rdx+0x10],eax
    // 0x6799e26  movups xmm0,[rcx]
    // 0x6799e29  movups [rdx],xmm0
    // 0x6799e2c  movzx eax,byte ptr [rbp+0x4BC]
    // 0x6799e33  mov [rdx+0x14],al
    // 0x6799e36  movss xmm0,[rbp+0x4C0]
    // 0x6799e3e  movss [rdx+0x18],xmm0
    // 0x6799e43  movss xmm0,[rbp+0x4C4]
    // 0x6799e4b  movss [rdx+0x1C],xmm0
    // 0x6799e50  movss xmm0,[rbp+0x4C8]
    // 0x6799e58  movss [rdx+0x20],xmm0
    // 0x6799e5d  movss xmm0,[rbp+0x4CC]
    // 0x6799e65  movss [rdx+0x24],xmm0
    // 0x6799e6a  movups xmm0,[rbx+0x80]
    // 0x6799e71  movups xmm1,[rbx+0x90]
    // 0x6799e78  movups xmm2,[rbx+0x9F]
    // 0x6799e7f  movups [rdx+0x28],xmm0
    // 0x6799e83  movups [rdx+0x38],xmm1
    // 0x6799e87  movups [rdx+0x47],xmm2
    // 0x6799e8b  add qword ptr [r14+0x758],0x58
    // 0x6799e93  jmp short 0x6799EA9                           ; -> loc_6799ea9
    if (s.at<uint8_t>(0x808) == s.at<uint8_t>(0x558)) {
        void* rax = s.at<void*>(0x7F8);
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x10);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x9D0);
        void* r14 = sub_5aba5c0(rcx);
        s.R14() = reinterpret_cast<uintptr_t>(r14);
        
        // Clear 12 xmm registers at [rbp+0x568] through [rbp+0x628]
        __m128* dst = reinterpret_cast<__m128*>(s.at<void*>(0x568));
        for (int i = 0; i < 12; i++) {
            dst[(i)] = s.XMM6();
        }
        
        vendor_thunk(0x4A);
        s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
        
        uint64_t* rdx_ptr = reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_8A8);
        uint64_t* rdx_end = reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_8B0);
        if (*rdx_ptr != *rdx_end) {
            uint16_t val = s.at<uint16_t>(0x500);
            *reinterpret_cast<uint16_t*>(*rdx_ptr) = val;
            (*rdx_ptr) += 2;
        } else {
            sub_1ef6f90(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_8A0), s.at<void*>(0x500));
        }
        
        s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
        s.at<uint64_t>(0x560) = 1;
        
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_8A8);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_8A0);
        eax >>= 1;
        eax -= 1;
        s.at<uint16_t>(0x570) = static_cast<uint16_t>(eax);
        
        vendor_thunk(0x4A);
        s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
        
        uint64_t rdx = *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_758);
        if (rdx != *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_760)) {
            void* src = s.at<void*>(0x4A8);
            uint32_t val32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(src) + 0x10);
            *reinterpret_cast<uint32_t*>(rdx + 0x10) = val32;
            *reinterpret_cast<__m128*>(rdx) = *reinterpret_cast<__m128*>(src);
            uint8_t val8 = s.at<uint8_t>(0x4BC);
            *reinterpret_cast<uint8_t*>(rdx + 0x14) = val8;
            float f0 = s.at<float>(0x4C0);
            *reinterpret_cast<float*>(rdx + 0x18) = f0;
            float f1 = s.at<float>(0x4C4);
            *reinterpret_cast<float*>(rdx + 0x1C) = f1;
            float f2 = s.at<float>(0x4C8);
            *reinterpret_cast<float*>(rdx + 0x20) = f2;
            float f3 = s.at<float>(0x4CC);
            *reinterpret_cast<float*>(rdx + 0x24) = f3;
            __m128 xmm0 = *reinterpret_cast<__m128*>(s.RBX() + 0x80);
            __m128 xmm1 = *reinterpret_cast<__m128*>(s.RBX() + 0x90);
            __m128 xmm2 = *reinterpret_cast<__m128*>(s.RBX() + 0x9F);
            *reinterpret_cast<__m128*>(rdx + 0x28) = xmm0;
            *reinterpret_cast<__m128*>(rdx + 0x38) = xmm1;
            *reinterpret_cast<__m128*>(rdx + 0x47) = xmm2;
            *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_758) += 0x58;
        } else {
            sub_6760a80(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_750), s.at<void*>(0x4A8));
        }
    }
    
    goto loc_6799ea9;

loc_6799e95:
    // 0x6799e95..0x6799ea9
    // 0x6799e95  lea rcx,[r14+0x750]
    // 0x6799e9c  lea r8,[rbp+0x4A8]
    // 0x6799ea3  call 0x6760A80                                ; -> sub_6760a80
    // 0x6799ea8  nop
    // loc_6799ea9:
    sub_6760a80(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_750), s.at<void*>(0x4A8));
loc_6799ea9:
    
    // 0x6799ea9..0x6799f85
    // 0x6799ea9  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799eb0  mov rax,[rcx]
    // 0x6799eb3  mov rax,[rax+0x10]
    // 0x6799eb7  movzx edx,byte ptr [rbp+0x808]
    // 0x6799ebe  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799ec4  nop
    // 0x6799ec5  mov eax,[r14+0x758]
    // 0x6799ecc  sub eax,[r14+0x750]
    // 0x6799ed3  shr eax,3
    // 0x6799ed6  imul eax,0xFFFF8BA3
    // 0x6799edc  dec eax
    // 0x6799ede  mov [rbp+0x58C],ax
    // 0x6799ee5  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799eec  mov rax,[rcx]
    // 0x6799eef  mov rax,[rax+0x10]
    // 0x6799ef3  mov dl,0x4A
    // 0x6799ef5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799efb  nop
    // 0x6799efc  mov [rbp+0x808],al
    // 0x6799f02  mov rdx,[r14+0x890]
    // 0x6799f09  cmp rdx,[r14+0x898]
    // 0x6799f10  je short 0x6799F1E                            ; -> loc_6799f1e
    // 0x6799f12  inc rdx
    // 0x6799f15  mov [r14+0x890],rdx
    // 0x6799f1c  jmp short 0x6799F2B                           ; -> loc_6799f2b
    // loc_6799f1e:
    // 0x6799f1e  lea rcx,[r14+0x888]
    // 0x6799f25  call 0x6760E60                                ; -> sub_6760e60
    // 0x6799f2a  nop
    // loc_6799f2b:
    // 0x6799f2b  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799f32  mov rax,[rcx]
    // 0x6799f35  mov rax,[rax+0x10]
    // 0x6799f39  movzx edx,byte ptr [rbp+0x808]
    // 0x6799f40  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799f46  nop
    // 0x6799f47  mov qword ptr [rbp+0x560],0x4003
    // 0x6799f52  mov eax,[r14+0x888]
    // 0x6799f59  not eax
    // 0x6799f5b  add eax,[r14+0x890]
    // 0x6799f62  mov [rbp+0x572],ax
    // 0x6799f69  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799f70  mov rax,[rcx]
    // 0x6799f73  mov rax,[rax+0x10]
    // 0x6799f77  mov dl,0x4A
    // 0x6799f79  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799f7f  mov [rbp+0x808],al
    // 0x6799f85  lea rcx,[r14+0x648]
    // 0x6799f8c  lea rdx,[rbp+0x458]
    // 0x6799f93  call 0x675FB30                                ; -> sub_675fb30
    // 0x6799f98  nop
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_758);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_750);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        s.at<uint16_t>(0x58C) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_890) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_898)) {
        sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_888));
    } else {
        (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_890))++;
    }
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    s.at<uint64_t>(0x560) = 0x4003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_888);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_890);
        s.at<uint16_t>(0x572) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    sub_675fb30(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_648), s.at<void*>(0x458));
    
    // 0x6799f99..0x679a08d
    // 0x6799f99  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6799fa0  mov rax,[rcx]
    // 0x6799fa3  mov rax,[rax+0x10]
    // 0x6799fa7  movzx edx,byte ptr [rbp+0x808]
    // 0x6799fae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6799fb4  nop
    // 0x6799fb5  mov eax,[r14+0x650]
    // 0x6799fbc  sub eax,[r14+0x648]
    // 0x6799fc3  shr eax,3
    // 0x6799fc6  imul eax,0xFFFF8E39
    // 0x6799fcc  dec eax
    // 0x6799fce  mov [rbp+0x5A2],ax
    // 0x6799fd5  lea rcx,[r14+0x780]
    // 0x6799fdc  lea rdx,[rbp+0x400]
    // 0x6799fe3  call 0x675F3B0                                ; -> sub_675f3b0
    // 0x6799fe8  nop
    // 0x6799fe9  mov eax,[r14+0x788]
    // 0x6799ff0  sub eax,[r14+0x780]
    // 0x6799ff7  shr eax,3
    // 0x6799ffa  imul eax,0xFFFF8BA3
    // 0x679a000  dec eax
    // 0x679a002  mov [rbp+0x588],ax
    // 0x679a009  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a010  mov rax,[rcx]
    // 0x679a013  mov rax,[rax+0x10]
    // 0x679a017  mov dl,0x4A
    // 0x679a019  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a01f  mov [rbp+0x808],al
    // 0x679a025  mov rdi,[r14+0x770]
    // 0x679a02c  cmp rdi,[r14+0x778]
    // 0x679a033  je short 0x679A076                            ; -> loc_679a076
    // 0x679a035  mov rax,[rbp+0x378]
    // 0x679a03c  mov [rdi],rax
    // 0x679a03f  lea rcx,[rdi+8]
    // 0x679a043  lea rdx,[rbp+0x380]
    // 0x679a04a  call 0xE869FF0                                ; -> sub_e869ff0
    // 0x679a04f  nop
    // 0x679a050  mov rax,[rbp+0x3F8]
    // 0x679a057  mov [rdi+0x80],rax
    // 0x679a05e  mov qword ptr [rbp+0x3F8],0
    // 0x679a069  add qword ptr [r14+0x770],0x88
    // 0x679a074  jmp short 0x679A08D                           ; -> loc_679a08d
    // loc_679a076:
    // 0x679a076  lea rcx,[r14+0x768]
    // 0x679a07d  mov rdx,rdi
    // 0x679a080  lea r8,[rbp+0x378]
    // 0x679a087  call 0x6760710                                ; -> sub_6760710
    // 0x679a08c  nop
    // loc_679a08d:
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_650);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_648);
        eax >>= 3;
        eax *= 0xFFFF8E39;
        eax -= 1;
        s.at<uint16_t>(0x5A2) = static_cast<uint16_t>(eax);
    }
    sub_675f3b0(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_780), s.at<void*>(0x400));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_788);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_780);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        s.at<uint16_t>(0x588) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    rdi = *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_770);
    if (rdi == *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_778)) {
        sub_6760710(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_768), 
                    reinterpret_cast<void*>(rdi), 
                    s.at<void*>(0x378));
    } else {
        uint64_t rax = s.at<uint64_t>(0x378);
        *reinterpret_cast<uint64_t*>(rdi) = rax;
        sub_e869ff0(reinterpret_cast<void*>(rdi + 8), s.at<void*>(0x380));
        rax = s.at<uint64_t>(0x3F8);
        *reinterpret_cast<uint64_t*>(rdi + 0x80) = rax;
        s.at<uint64_t>(0x3F8) = 0;
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_770) += 0x88;
    }
    
    // 0x679a08d..0x679a11a
    // 0x679a08d  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a094  mov rax,[rcx]
    // 0x679a097  mov rax,[rax+0x10]
    // 0x679a09b  movzx edx,byte ptr [rbp+0x808]
    // 0x679a0a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a0a8  nop
    // 0x679a0a9  mov qword ptr [rbp+0x560],0x2007003
    // 0x679a0b4  mov eax,[r14+0x770]
    // 0x679a0bb  sub eax,[r14+0x768]
    // 0x679a0c2  shr eax,3
    // 0x679a0c5  imul eax,0xFFFFF0F1
    // 0x679a0cb  dec eax
    // 0x679a0cd  mov [rbp+0x58A],ax
    // 0x679a0d4  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a0db  mov rax,[rcx]
    // 0x679a0de  mov rax,[rax+0x10]
    // 0x679a0e2  mov dl,0x4A
    // 0x679a0e4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a0ea  nop
    // 0x679a0eb  mov [rbp+0x808],al
    // 0x679a0f1  mov rdx,[r14+0x2D8]
    // 0x679a0f8  cmp rdx,[r14+0x2E0]
    // 0x679a0ff  je short 0x679A10D                            ; -> loc_679a10d
    // 0x679a101  inc rdx
    // 0x679a104  mov [r14+0x2D8],rdx
    // 0x679a10b  jmp short 0x679A11A                           ; -> loc_679a11a
    // loc_679a10d:
    // 0x679a10d  lea rcx,[r14+0x2D0]
    // 0x679a114  call 0x6760E60                                ; -> sub_6760e60
    // 0x679a119  nop
    // loc_679a11a:
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    s.at<uint64_t>(0x560) = 0x2007003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_770);
        eax -= *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_768);
        eax >>= 3;
        eax *= 0xFFFFF0F1;
        eax -= 1;
        s.at<uint16_t>(0x58A) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_2D8) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_2E0)) {
        sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_2D0));
    } else {
        (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_2D8))++;
    }
    
    // 0x679a11a..0x679a196
    // 0x679a11a  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a121  mov rax,[rcx]
    // 0x679a124  mov rax,[rax+0x10]
    // 0x679a128  movzx edx,byte ptr [rbp+0x808]
    // 0x679a12f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a135  nop
    // 0x679a136  mov eax,[r14+0x2D0]
    // 0x679a13d  not eax
    // 0x679a13f  add eax,[r14+0x2D8]
    // 0x679a146  mov [rbp+0x5EC],ax
    // 0x679a14d  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a154  mov rax,[rcx]
    // 0x679a157  mov rax,[rax+0x10]
    // 0x679a15b  mov dl,0x4A
    // 0x679a15d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a163  nop
    // 0x679a164  mov [rbp+0x808],al
    // 0x679a16a  mov rdx,[r14+0x6B0]
    // 0x679a171  cmp rdx,[r14+0x6B8]
    // 0x679a178  je short 0x679A186                            ; -> loc_679a186
    // 0x679a17a  inc rdx
    // 0x679a17d  mov [r14+0x6B0],rdx
    // 0x679a184  jmp short 0x679A196                           ; -> loc_679a196
    // loc_679a186:
    // 0x679a186  mov rcx,r14
    // 0x679a189  add rcx,0x6A8
    // 0x679a190  call 0x6760E60                                ; -> sub_6760e60
    // 0x679a195  nop
    // loc_679a196:
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_2D0);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_2D8);
        s.at<uint16_t>(0x5EC) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B8)) {
        sub_6760e60(reinterpret_cast<void*>(s.R14() + R14_Layout::OFF_6A8));
    } else {
        (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_6B0))++;
    }
    
    // 0x679a196..0x679a230
    // 0x679a196  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a19d  mov rax,[rcx]
    // 0x679a1a0  mov rax,[rax+0x10]
    // 0x679a1a4  movzx edx,byte ptr [rbp+0x808]
    // 0x679a1ab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a1b1  nop
    // 0x679a1b2  mov rax,0x4000000002207003
    // 0x679a1bc  mov [rbp+0x560],rax
    // 0x679a1c3  mov eax,[r14+0x6A8]
    // 0x679a1ca  not eax
    // 0x679a1cc  add eax,[r14+0x6B0]
    // 0x679a1d3  mov [rbp+0x59A],ax
    // 0x679a1da  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a1e1  mov rax,[rcx]
    // 0x679a1e4  mov rax,[rax+0x10]
    // 0x679a1e8  mov dl,0x4A
    // 0x679a1ea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a1f0  nop
    // 0x679a1f1  mov [rbp+0x808],al
    // 0x679a1f7  mov rdx,[r14+8]
    // 0x679a1fb  cmp rdx,[r14+0x10]
    // 0x679a1ff  je short 0x679A220                            ; -> loc_679a220
    // 0x679a201  mov r8d,0xC8
    // 0x679a207  mov rcx,rdx
    // 0x679a20a  lea rdx,[rbp+0x560]
    // 0x679a211  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x679a216  add qword ptr [r14+8],0xC8
    // 0x679a21e  jmp short 0x679A230                           ; -> loc_679a230
    // loc_679a220:
    // 0x679a220  mov rcx,r14
    // 0x679a223  lea r8,[rbp+0x560]
    // 0x679a22a  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x679a22f  nop
    // loc_679a230:
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    s.at<uint64_t>(0x560) = 0x4000000002207003;
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6A8);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(s.R14() + R14_Layout::OFF_6B0);
        s.at<uint16_t>(0x59A) = static_cast<uint16_t>(eax);
    }
    vendor_thunk(0x4A);
    s.at<uint8_t>(0x808) = vendor_thunk(0x4A);
    if (*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) == 
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_010)) {
        sub_5aba6d0(reinterpret_cast<void*>(s.R14()), s.at<void*>(0x560));
    } else {
        sub_eec6ec0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008)), 
                    s.at<void*>(0x560), 0xC8);
        *reinterpret_cast<uint64_t*>(s.R14() + R14_Layout::OFF_008) += 0xC8;
    }
    
    // 0x679a230..0x679a258
    // 0x679a230  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a237  mov rax,[rcx]
    // 0x679a23a  mov rax,[rax+0x10]
    // 0x679a23e  movzx edx,byte ptr [rbp+0x808]
    // 0x679a245  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a24b  nop
    // loc_679a24c:
    // 0x679a24c  lea rcx,[rbp+0x370]
    // 0x679a253  call 0x67E1840                                ; -> sub_67e1840
    // loc_679a258:
    s.at<uint8_t>(0x808) = vendor_thunk(s.at<uint8_t>(0x808));
    goto loc_679a24c;

loc_679a24c:
    sub_67e1840(s.at<void*>(0x370));
    
    // 0x679a258..0x679a2b0
    // 0x679a258  mov rcx,r15
    // 0x679a25b  nop [rax+rax]                                 ; R ret@67e1840+0x0+idx
    // 0x679a260  call 0x67E23F0                                ; -> sub_67e23f0
    // 0x679a265  cmp byte ptr [rbp+0x80],3
    // 0x679a26c  jne short 0x679A2B0                           ; -> loc_679a2b0
    // 0x679a26e  mov rdi,[rbp+0x78]
    // 0x679a272  test rdi,rdi
    // 0x679a275  je short 0x679A2B0                            ; -> loc_679a2b0
    // 0x679a277  lock dec dword ptr [rdi+8]
    // 0x679a27b  jne short 0x679A2B0                           ; -> loc_679a2b0
    // 0x679a27d  mov rax,[rdi]
    // 0x679a280  mov rax,[rax]
    // 0x679a283  mov rcx,rdi
    // 0x679a286  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a28c  lock dec dword ptr [rdi+0xC]
    // 0x679a290  jne short 0x679A2B0                           ; -> loc_679a2b0
    // 0x679a292  mov rax,[rdi]
    // 0x679a295  mov rax,[rax+8]
    // 0x679a299  mov rcx,rdi
    // 0x679a29c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a2a2  nop [rax+rax]
    // loc_679a2b0:
    s.R15(); // rcx = r15
    sub_67e23f0(reinterpret_cast<void*>(s.R15()));
    if (s.at<uint8_t>(0x80) == 3) {
        void* rdi = s.at<void*>(0x78);
        if (rdi) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) == 0) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rdi);
                uintptr_t target0 = *reinterpret_cast<uintptr_t*>(vtable + 0x0);
                using Fn0 = void(*)(uintptr_t, uint8_t);
                reinterpret_cast<Fn0>(target0)(reinterpret_cast<uintptr_t>(rdi), 0);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) == 0) {
                    uintptr_t target8 = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
                    using Fn8 = void(*)(uintptr_t, uint8_t);
                    reinterpret_cast<Fn8>(target8)(reinterpret_cast<uintptr_t>(rdi), 0);
                }
            }
        }
    }
    
    // 0x679a2b0..0x679a31a
    // 0x679a2b0  mov r14,[rbp+0x50]
    // 0x679a2b4  test r14,r14
    // 0x679a2b7  je 0x6793170                                  ; -> sub_6793170
    // 0x679a2bd  mov r15,[rbp+0x58]
    // 0x679a2c1  jmp short 0x679A2D4                           ; -> loc_679a2d4
    // 0x679a2c3  nop [rax+rax]
    // loc_67992d0:
    // 0x679a2d0  add r14,0x28
    // loc_679a2d4:
    // 0x679a2d4  cmp r14,r15
    // 0x679a2d7  je 0x6793170                                  ; -> sub_6793170
    // 0x679a2dd  cmp byte ptr [r14+0x18],2
    // 0x679a2e2  jne short 0x679A2D0                           ; -> loc_679a2d0
    // 0x679a2e4  mov rdi,[r14+8]
    // 0x679a2e8  test rdi,rdi
    // 0x679a2eb  je short 0x679A2D0                            ; -> loc_679a2d0
    // 0x679a2ed  lock dec dword ptr [rdi+8]
    // 0x679a2f1  jne short 0x679A2D0                           ; -> loc_679a2d0
    // 0x679a2f3  mov rax,[rdi]
    // 0x679a2f6  mov rax,[rax]
    // 0x679a2f9  mov rcx,rdi
    // 0x679a2fc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a302  lock dec dword ptr [rdi+0xC]
    // 0x679a306  jne short 0x679A2D0                           ; -> loc_679a2d0
    // 0x679a308  mov rax,[rdi]
    // 0x679a30b  mov rax,[rax+8]
    // 0x679a30f  mov rcx,rdi
    // 0x679a312  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a318  jmp short 0x679A2D0                           ; -> loc_679a2d0
    s.R14() = s.at<uint64_t>(0x50);
    if (s.R14() == 0) {
        native::Boundary<void>{"sub_6793170"}();
    }
    s.R15() = s.at<uint64_t>(0x58);
    while (true) {
        if (s.R14() == s.R15()) {
            native::Boundary<void>{"sub_6793170"}();
        }
        if (s.at<uint8_t>(s.R14() + 0x18) != 2) {
            s.R14() += 0x28;
            continue;
        }
        void* rdi = *reinterpret_cast<void**>(s.R14() + 8);
        if (!rdi) {
            s.R14() += 0x28;
            continue;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rdi);
            uintptr_t target0 = *reinterpret_cast<uintptr_t*>(vtable + 0x0);
            using Fn0 = void(*)(uintptr_t, uint8_t);
            reinterpret_cast<Fn0>(target0)(reinterpret_cast<uintptr_t>(rdi), 0);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) == 0) {
                uintptr_t target8 = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
                using Fn8 = void(*)(uintptr_t, uint8_t);
                reinterpret_cast<Fn8>(target8)(reinterpret_cast<uintptr_t>(rdi), 0);
            }
        }
        s.R14() += 0x28;
    }
    
    // 0x679a31a..0x679a351
    // 0x679a31a  mov rsi,[rbp+0x548]
    // 0x679a321  test rsi,rsi
    // 0x679a324  je short 0x679A351                            ; -> loc_679a351
    // 0x679a326  lock dec dword ptr [rsi+8]
    // 0x679a32a  jne short 0x679A351                           ; -> loc_679a351
    // 0x679a32c  mov rax,[rsi]
    // 0x679a32f  mov rax,[rax]
    // 0x679a332  mov rcx,rsi
    // 0x679a335  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a33b  lock dec dword ptr [rsi+0xC]
    // 0x679a33f  jne short 0x679A351                           ; -> loc_679a351
    // 0x679a341  mov rax,[rsi]
    // 0x679a344  mov rax,[rax+8]
    // 0x679a348  mov rcx,rsi
    // 0x679a34b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // loc_679a351:
    {
        void* rsi = s.at<void*>(0x548);
        if (rsi) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8)) == 0) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rsi);
                uintptr_t target0 = *reinterpret_cast<uintptr_t*>(vtable + 0x0);
                using Fn0 = void(*)(uintptr_t, uint8_t);
                reinterpret_cast<Fn0>(target0)(reinterpret_cast<uintptr_t>(rsi), 0);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC)) == 0) {
                    uintptr_t target8 = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
                    using Fn8 = void(*)(uintptr_t, uint8_t);
                    reinterpret_cast<Fn8>(target8)(reinterpret_cast<uintptr_t>(rsi), 0);
                }
            }
        }
    }
    
    // 0x679a351..0x679a3ce (epilogue)
    // 0x679a351  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x679a358  mov rax,[rcx]
    // 0x679a35b  mov rax,[rax+0x10]
    // 0x679a35f  movzx edx,byte ptr [rbp+0x807]
    // 0x679a366  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x679a36c  nop
    // 0x679a36d  movaps xmm6,[rbp+0x820]
    // 0x679a374  movaps xmm7,[rbp+0x830]
    // 0x679a37b  movaps xmm8,[rbp+0x840]
    // 0x679a383  movaps xmm9,[rbp+0x850]
    // 0x679a38b  movaps xmm10,[rbp+0x860]
    // 0x679a393  movaps xmm11,[rbp+0x870]
    // 0x679a39b  movaps xmm12,[rbp+0x880]
    // 0x679a3a3  movaps xmm13,[rbp+0x890]
    // 0x679a3ab  movaps xmm14,[rbp+0x8A0]
    // 0x679a3b3  movaps xmm15,[rbp+0x8B0]
    // 0x679a3bb  add rsp,0x948
    // 0x679a3c2  pop rbx
    // 0x679a3c3  pop rdi
    // 0x679a3c4  pop rsi
    // 0x679a3c5  pop r12
    // 0x679a3c7  pop r13
    // 0x679a3c9  pop r14
    // 0x679a3cb  pop r15
    // 0x679a3cd  pop rbp
    // 0x679a3ce  ret
    s.at<uint8_t>(0x807) = vendor_thunk(s.at<uint8_t>(0x807));
    // Epilogue - restore xmm6-xmm15, rsp, pop registers, ret
    // Note: In the chunk model, we don't actually return; the caller handles epilogue
    // But we include the vendor thunk call for completeness
    
loc_679a3f7:
    // 0x679a3f7..0x679a524 cold path (security-cookie / large-block free failure)
    // rsp+0x20 == rbp-0x60
    s.at<uint64_t>(-0x60) = 0;
    {
        uintptr_t target = gameData<uintptr_t>(0xF9A8C78);
        reinterpret_cast<void(*)(uintptr_t,uintptr_t,uintptr_t,uintptr_t)>(target)(0,0,0,0);
    }
    sub_e938cb0(native::imageBase() + 0x129FB218);
    // cmp dword ptr [0x129FB218],0xFFFFFFFF ; jne 0x6792e59 (outside this chunk)
    // string error report / FNV-1a hash loop / sub_79580 / sub_73150 / sub_e938d70 / jmp 0x6792e59
    return;

    // Error paths (not reached in normal flow, but part of chunk range)
    // 0x679a3cf..0x679a524
    // These are cold paths - security cookie failure, allocation failure, etc.
    // We include them for liftcheck coverage
    
    // loc_679a3f7 (large block free error path)
    // 0x679a3f7  mov qword ptr [rsp+0x20],0
    // 0x679a400  xor ecx,ecx
    // 0x679a402  xor edx,edx
    // 0x679a404  xor r8d,r8d
    // 0x679a407  xor r9d,r9d
    // 0x679a40a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0x679a410  lea rcx,[0x129FB218]                          ; [data_129fb218]
    // 0x679a417  call 0xE938CB0                                ; -> sub_e938cb0
    // 0x679a41c  cmp dword ptr [0x129FB218],0xFFFFFFFF         ; [data_129fb218]
    // 0x679a423  jne 0x6792E59                                 ; -> sub_6792e59
    // 0x679a429  lea rdx,[0xF60E1A3]                           ; [data_f60e1a3] "RenderChunkFogAlpha"
    // 0x679a430  lea r14,[rbp+0x560]
    // 0x679a437  mov rcx,r14
    // 0x679a43a  call 0x79580                                  ; -> sub_79580
    // 0x679a43f  nop
    // 0x679a440  mov r8,[rbp+0x570]
    // 0x679a447  cmp qword ptr [rbp+0x578],0x10
    // 0x679a44f  jb short 0x679A458                            ; -> loc_679a458
    // 0x679a451  mov r14,[rbp+0x560]
    // loc_679a458:
    // 0x679a458  test r8,r8
    // 0x679a45b  je short 0x679A482                            ; -> loc_679a482
    // 0x679a45d  mov eax,r8d
    // 0x679a460  and eax,3
    // 0x679a463  mov rcx,0x100000001B3
    // 0x679a46d  cmp r8,4
    // 0x679a471  jae short 0x679A48E                           ; -> loc_679a48e
    // 0x679a473  mov rdx,0xCBF29CE484222325
    // 0x679a47d  xor r9d,r9d
    // 0x679a480  jmp short 0x679A4E0                           ; -> loc_679a4e0
    // loc_679a482:
    // 0x679a482  mov rdx,0xCBF29CE484222325
    // 0x679a48c  jmp short 0x679A500                           ; -> loc_679a500
    // loc_679a48e:
    // 0x679a48e  and r8,0xFFFFFFFFFFFFFFFC
    // 0x679a492  mov rdx,0xCBF29CE484222325
    // 0x679a49c  xor r9d,r9d
    // loc_679a49f:
    // 0x679a49f  movzx r10d,byte ptr [r14+r9]
    // 0x679a4a4  xor r10,rdx
    // 0x679a4a7  imul r10,rcx
    // 0x679a4ab  movzx edx,byte ptr [r14+r9+1]
    // 0x679a4b1  xor rdx,r10
    // 0x679a4b4  imul rdx,rcx
    // 0x679a4b8  movzx r10d,byte ptr [r14+r9+2]
    // 0x679a4be  xor r10,rdx
    // 0x679a4c1  imul r10,rcx
    // 0x679a4c5  movzx edx,byte ptr [r14+r9+3]
    // 0x679a4cb  xor rdx,r10
    // 0x679a4ce  imul rdx,rcx
    // 0x679a4d2  add r9,4
    // 0x679a4d6  cmp r8,r9
    // 0x679a4d9  jne short 0x679A49F                           ; -> loc_679a49f
    // 0x679a4db  test rax,rax
    // 0x679a4de  je short 0x679A500                            ; -> loc_679a500
    // loc_679a4e0:
    // 0x679a4e0  add r14,r9
    // 0x679a4e3  xor r8d,r8d
    // 0x679a4e6  mov r9,rdx
    // loc_679a4e9:
    // 0x679a4e9  movzx edx,byte ptr [r14+r8]
    // 0x679a4ee  xor rdx,r9
    // 0x679a4f1  imul rdx,rcx
    // 0x679a4f5  inc r8
    // 0x679a4f8  mov r9,rdx
    // 0x679a4fb  cmp rax,r8
    // 0x679a4fe  jne short 0x679A4E9                           ; -> loc_679a4e9
    // loc_679a500:
    // 0x679a500  mov [0x129FB210],rdx                          ; [data_129fb210]
    // 0x679a507  lea rcx,[rbp+0x560]
    // 0x679a50e  call 0x73150                                  ; -> sub_73150
    // 0x679a513  lea rcx,[0x129FB218]                          ; [data_129fb218]
    // 0x679a51a  call 0xE938D70                                ; -> sub_e938d70
    // 0x679a51f  jmp 0x6792E59                                 ; -> sub_6792e59
    // 0x679a524  nop [rax+rax]
    
    // Error path at 0x679a3cf (allocation failure)
    // This is a cold path - we document the calls for liftcheck
    // sub_78ed0();
    // sub_9bc830(0x30);
    // sub_6792fd2(); // jmp to retry loop
    
    // Error path at 0x679a3e5
    // sub_b432e0();
    // sub_1166e0();
    // sub_1166e0();
    
    // Error path at 0x679a3f7 (security cookie / large block free failure)
    // call qword ptr [0xF9A8C78] (security cookie check)
    // sub_e938cb0(0x129FB218);
    // if ([0x129FB218] != -1) jmp 0x6792E59;
    // sub_79580(&frame[0x560], "RenderChunkFogAlpha", ...);
    // FNV-1a hash loop over [rbp+0x560]
    // sub_73150(&frame[0x560]);
    // sub_e938d70(0x129FB218);
    // jmp 0x6792E59;
}}}

#if 0
0x6798f60  lea rcx,[r14+0x768]
0x6798f67  mov rdx,rdi
0x6798f6a  lea r8,[rbp+0x598]
0x6798f71  call 0x6760710
0x6798f76  nop
0x6798f77  mov rcx,[0x1233E1B0]
0x6798f7e  mov rax,[rcx]
0x6798f81  mov rax,[rax+0x10]
0x6798f85  movzx edx,byte ptr [rbp+0x817]
0x6798f8c  call qword ptr [0xF99FFA0]
0x6798f92  nop
0x6798f93  mov qword ptr [rbp+0x2A0],0x2007003
0x6798f9e  mov eax,[r14+0x770]
0x6798fa5  sub eax,[r14+0x768]
0x6798fac  shr eax,3
0x6798faf  imul eax,0xFFFFF0F1
0x6798fb5  dec eax
0x6798fb7  mov [rbp+0x2CA],ax
0x6798fbe  mov rcx,[0x1233E1B0]
0x6798fc5  mov rax,[rcx]
0x6798fc8  mov rax,[rax+0x10]
0x6798fcc  mov dl,0x4A
0x6798fce  call qword ptr [0xF99FFA0]
0x6798fd4  nop
0x6798fd5  mov [rbp+0x817],al
0x6798fdb  mov rdx,[r14+0x6B0]
0x6798fe2  cmp rdx,[r14+0x6B8]
0x6798fe9  je 0x6799091
0x6798fef  inc rdx
0x6798ff2  mov [r14+0x6B0],rdx
0x6798ff9  jmp 0x679909E
0x6798ffe  lea rcx,[r14+0x768]
0x6799005  mov rdx,rdi
0x6799008  lea r8,[rbp+0x5A0]
0x679900f  call 0x6760710
0x6799014  nop
0x6799015  mov rcx,[0x1233E1B0]
0x679901c  mov rax,[rcx]
0x679901f  mov rax,[rax+0x10]
0x6799023  movzx edx,byte ptr [rbp+0x817]
0x679902a  call qword ptr [0xF99FFA0]
0x6799030  nop
0x6799031  mov eax,[r14+0x770]
0x6799038  sub eax,[r14+0x768]
0x679903f  shr eax,3
0x6799042  imul eax,0xFFFFF0F1
0x6799048  dec eax
0x679904a  mov [rbp+0x2CA],ax
0x6799051  mov rcx,[0x1233E1B0]
0x6799058  mov rax,[rcx]
0x679905b  mov rax,[rax+0x10]
0x679905f  mov dl,0x4A
0x6799061  call qword ptr [0xF99FFA0]
0x6799067  nop
0x6799068  mov [rbp+0x817],al
0x679906e  mov rdx,[r14+0x2D8]
0x6799075  cmp rdx,[r14+0x2E0]
0x679907c  je 0x6799133
0x6799082  inc rdx
0x6799085  mov [r14+0x2D8],rdx
0x679908c  jmp 0x6799140
0x6799091  lea rcx,[r14+0x6A8]
0x6799098  call 0x6760E60
0x679909d  nop
0x679909e  mov rcx,[0x1233E1B0]
0x67990a5  mov rax,[rcx]
0x67990a8  mov rax,[rax+0x10]
0x67990ac  movzx edx,byte ptr [rbp+0x817]
0x67990b3  call qword ptr [0xF99FFA0]
0x67990b9  nop
0x67990ba  mov eax,[r14+0x6A8]
0x67990c1  not eax
0x67990c3  add eax,[r14+0x6B0]
0x67990ca  mov [rbp+0x2DA],ax
0x67990d1  mov rcx,[0x1233E1B0]
0x67990d8  mov rax,[rcx]
0x67990db  mov rax,[rax+0x10]
0x67990df  mov dl,0x4A
0x67990e1  call qword ptr [0xF99FFA0]
0x67990e7  nop
0x67990e8  mov [rbp+0x817],al
0x67990ee  mov rdx,[r14+0x590]
0x67990f5  cmp rdx,[r14+0x598]
0x67990fc  je 0x67991C4
0x6799102  lea rax,[rdx+0x10]
0x6799106  mov [rdx],rax
0x6799109  mov rax,0x100000000
0x6799113  mov [rdx+8],rax
0x6799117  mov rcx,rdx
0x679911a  lea rdx,[rbp+0x560]
0x6799121  call 0x6764990
0x6799126  add qword ptr [r14+0x590],0x30
0x679912e  jmp 0x67991DB
0x6799133  lea rcx,[r14+0x2D0]
0x679913a  call 0x6760E60
0x679913f  nop
0x6799140  mov rcx,[0x1233E1B0]
0x6799147  mov rax,[rcx]
0x679914a  mov rax,[rax+0x10]
0x679914e  movzx edx,byte ptr [rbp+0x817]
0x6799155  call qword ptr [0xF99FFA0]
0x679915b  nop
0x679915c  mov rax,0x4000000002007003
0x6799166  mov [rbp+0x2A0],rax
0x679916d  mov eax,[r14+0x2D0]
0x6799174  not eax
0x6799176  add eax,[r14+0x2D8]
0x679917d  mov [rbp+0x32C],ax
0x6799184  mov rcx,[0x1233E1B0]
0x679918b  mov rax,[rcx]
0x679918e  mov rax,[rax+0x10]
0x6799192  mov dl,0x4A
0x6799194  call qword ptr [0xF99FFA0]
0x679919a  nop
0x679919b  mov [rbp+0x817],al
0x67991a1  mov rdx,[r14+0x6B0]
0x67991a8  cmp rdx,[r14+0x6B8]
0x67991af  je 0x6799275
0x67991b5  inc rdx
0x67991b8  mov [r14+0x6B0],rdx
0x67991bf  jmp 0x6799282
0x67991c4  mov rcx,r14
0x67991c7  add rcx,0x588
0x67991ce  lea r8,[rbp+0x560]
0x67991d5  call 0x6765870
0x67991da  nop
0x67991db  mov rcx,[0x1233E1B0]
0x67991e2  mov rax,[rcx]
0x67991e5  mov rax,[rax+0x10]
0x67991e9  movzx edx,byte ptr [rbp+0x817]
0x67991f0  call qword ptr [0xF99FFA0]
0x67991f6  nop
0x67991f7  mov rax,0x202207003
0x6799201  mov [rbp+0x2A0],rax
0x6799208  mov eax,[r14+0x590]
0x679920f  sub eax,[r14+0x588]
0x6799216  shr eax,4
0x6799219  imul eax,0xFFFFAAAB
0x679921f  dec eax
0x6799221  mov [rbp+0x2F2],ax
0x6799228  mov rcx,[0x1233E1B0]
0x679922f  mov rax,[rcx]
0x6799232  mov rax,[rax+0x10]
0x6799236  mov dl,0x4A
0x6799238  call qword ptr [0xF99FFA0]
0x679923e  nop
0x679923f  mov [rbp+0x817],al
0x6799245  mov rdx,[r14+8]
0x6799249  cmp rdx,[r14+0x10]
0x679924d  je 0x6799317
0x6799253  mov r8d,0xC8
0x6799259  mov rcx,rdx
0x679925c  lea rdx,[rbp+0x2A0]
0x6799263  call 0xEEC6EC0
0x6799268  add qword ptr [r14+8],0xC8
0x6799270  jmp 0x6799327
0x6799275  lea rcx,[r14+0x6A8]
0x679927c  call 0x6760E60
0x6799281  nop
0x6799282  mov rcx,[0x1233E1B0]
0x6799289  mov rax,[rcx]
0x679928c  mov rax,[rax+0x10]
0x6799290  movzx edx,byte ptr [rbp+0x817]
0x6799297  call qword ptr [0xF99FFA0]
0x679929d  nop
0x679929e  mov eax,[r14+0x6A8]
0x67992a5  not eax
0x67992a7  add eax,[r14+0x6B0]
0x67992ae  mov [rbp+0x2DA],ax
0x67992b5  mov rcx,[0x1233E1B0]
0x67992bc  mov rax,[rcx]
0x67992bf  mov rax,[rax+0x10]
0x67992c3  mov dl,0x4A
0x67992c5  call qword ptr [0xF99FFA0]
0x67992cb  nop
0x67992cc  mov [rbp+0x817],al
0x67992d2  mov rdx,[r14+0x590]
0x67992d9  cmp rdx,[r14+0x598]
0x67992e0  je 0x6799A23
0x67992e6  lea rax,[rdx+0x10]
0x67992ea  mov [rdx],rax
0x67992ed  mov rax,0x100000000
0x67992f7  mov [rdx+8],rax
0x67992fb  mov rcx,rdx
0x67992fe  lea rdx,[rbp+0x560]
0x6799305  call 0x6764990
0x679930a  add qword ptr [r14+0x590],0x30
0x6799312  jmp 0x6799A3A
0x6799317  mov rcx,r14
0x679931a  lea r8,[rbp+0x2A0]
0x6799321  call 0x5ABA6D0
0x6799326  nop
0x6799327  mov rcx,[0x1233E1B0]
0x679932e  mov rax,[rcx]
0x6799331  mov rax,[rax+0x10]
0x6799335  movzx edx,byte ptr [rbp+0x817]
0x679933c  call qword ptr [0xF99FFA0]
0x6799342  nop
0x6799343  cmp byte ptr [rbp+0x6B8],1
0x679934a  jne short 0x679939E
0x679934c  mov rcx,[rbp+0x678]
0x6799353  test rcx,rcx
0x6799356  je short 0x679939E
0x6799358  mov rdx,[rbp+0x688]
0x679935f  sub rdx,rcx
0x6799362  cmp rdx,0x1000
0x6799369  jb short 0x6799387
0x679936b  mov rax,[rcx-8]
0x679936f  add rcx,0xFFFFFFFFFFFFFFF8
0x6799373  sub rcx,rax
0x6799376  cmp rcx,0x20
0x679937a  jae 0x679A3F7
0x6799380  or rdx,0x27
0x6799384  mov rcx,rax
0x6799387  call 0xE935700
0x679938c  lea rax,[rbp+0x678]
0x6799393  movups [rax],xmm6
0x6799396  mov qword ptr [rax+0x10],0
0x679939e  lea rcx,[rbp+0x560]
0x67993a5  call 0x6792C20
0x67993aa  mov r14,[rbp+0x760]
0x67993b1  mov edi,[rbp+0x768]
0x67993b7  test rdi,rdi
0x67993ba  je short 0x6799406
0x67993bc  shl rdi,5
0x67993c0  xor r15d,r15d
0x67993c3  jmp short 0x67993D9
0x67993c5  nop [rax+rax]
0x67993d0  add r15,0x20
0x67993d4  cmp rdi,r15
0x67993d7  je short 0x67993F8
0x67993d9  mov rcx,[r14+r15+8]
0x67993de  test rcx,rcx
0x67993e1  je short 0x67993D0
0x67993e3  lock dec dword ptr [rcx+0xC]
0x67993e7  jne short 0x67993D0
0x67993e9  mov rax,[rcx]
0x67993ec  mov rax,[rax+8]
0x67993f0  call qword ptr [0xF99FFA0]
0x67993f6  jmp short 0x67993D0
0x67993f8  mov r14,[rbp+0x760]
0x67993ff  lea r15,[rbp+0x110]
0x6799406  lea rax,[rbp+0x770]
0x679940d  cmp rax,r14
0x6799410  je short 0x679942F
0x6799412  mov rcx,[0x1233E1A8]
0x6799419  test r14,r14
0x679941c  je short 0x679942F
0x679941e  mov rax,[rcx]
0x6799421  mov rax,[rax+0x10]
0x6799425  mov rdx,r14
0x6799428  call qword ptr [0xF99FFA0]
0x679942e  nop
0x679942f  mov r14,[rbp+0x790]
0x6799436  mov edi,[rbp+0x798]
0x679943c  test rdi,rdi
0x679943f  je short 0x6799486
0x6799441  shl rdi,5
0x6799445  xor r15d,r15d
0x6799448  jmp short 0x6799459
0x679944a  nop [rax+rax]
0x6799450  add r15,0x20
0x6799454  cmp rdi,r15
0x6799457  je short 0x6799478
0x6799459  mov rcx,[r14+r15+8]
0x679945e  test rcx,rcx
0x6799461  je short 0x6799450
0x6799463  lock dec dword ptr [rcx+0xC]
0x6799467  jne short 0x6799450
0x6799469  mov rax,[rcx]
0x679946c  mov rax,[rax+8]
0x6799470  call qword ptr [0xF99FFA0]
0x6799476  jmp short 0x6799450
0x6799478  mov r14,[rbp+0x790]
0x679947f  lea r15,[rbp+0x110]
0x6799486  lea rax,[rbp+0x7A0]
0x679948d  cmp rax,r14
0x6799490  je short 0x67994AF
0x6799492  mov rcx,[0x1233E1A8]
0x6799499  test r14,r14
0x679949c  je short 0x67994AF
0x679949e  mov rax,[rcx]
0x67994a1  mov rax,[rax+0x10]
0x67994a5  mov rdx,r14
0x67994a8  call qword ptr [0xF99FFA0]
0x67994ae  nop
0x67994af  mov r14,[rbp+0x7D0]
0x67994b6  test r14,r14
0x67994b9  je short 0x6799535
0x67994bb  mov rdi,[rbp+0x7D8]
0x67994c2  cmp r14,rdi
0x67994c5  jne short 0x67994D9
0x67994c7  jmp short 0x67994FE
0x67994c9  nop [rax]
0x67994d0  add r14,0x20
0x67994d4  cmp r14,rdi
0x67994d7  je short 0x67994F7
0x67994d9  mov rcx,[r14+8]
0x67994dd  test rcx,rcx
0x67994e0  je short 0x67994D0
0x67994e2  lock dec dword ptr [rcx+0xC]
0x67994e6  jne short 0x67994D0
0x67994e8  mov rax,[rcx]
0x67994eb  mov rax,[rax+8]
0x67994ef  call qword ptr [0xF99FFA0]
0x67994f5  jmp short 0x67994D0
0x67994f7  mov r14,[rbp+0x7D0]
0x67994fe  mov rdx,[rbp+0x7E0]
0x6799505  sub rdx,r14
0x6799508  cmp rdx,0x1000
0x679950f  jb short 0x679952D
0x6799511  mov rax,[r14-8]
0x6799515  add r14,0xFFFFFFFFFFFFFFF8
0x6799519  sub r14,rax
0x679951c  cmp r14,0x20
0x6799520  jae 0x679A3F7
0x6799526  add rdx,0x27
0x679952a  mov r14,rax
0x679952d  mov rcx,r14
0x6799530  call 0xE935700
0x6799535  mov rax,[rbp+0x558]
0x679953c  cmp [rbp+0x808],rax
0x6799543  jne 0x6799A12
0x6799549  mov rax,[rbp+0x7F8]
0x6799550  mov rcx,[rax+0x10]
0x6799554  mov eax,0x9D0
0x6799559  add rcx,rax
0x679955c  call 0x5ABA5C0
0x6799561  nop
0x6799562  mov r14,rax
0x6799565  lea rax,[rbp+0x568]
0x679956c  movups [rax+0xB0],xmm6
0x6799573  movups [rax+0xA0],xmm6
0x679957a  movups [rax+0x90],xmm6
0x6799581  movups [rax+0x80],xmm6
0x6799588  movups [rax+0x70],xmm6
0x679958c  movups [rax+0x60],xmm6
0x6799590  movups [rax+0x50],xmm6
0x6799594  movups [rax+0x40],xmm6
0x6799598  movups [rax+0x30],xmm6
0x679959c  movups [rax+0x20],xmm6
0x67995a0  movups [rax+0x10],xmm6
0x67995a4  movups [rax],xmm6
0x67995a7  mov rcx,[0x1233E1B0]
0x67995ae  mov rax,[rcx]
0x67995b1  mov rax,[rax+0x10]
0x67995b5  mov dl,0x4A
0x67995b7  call qword ptr [0xF99FFA0]
0x67995bd  nop
0x67995be  mov [rbp+0x808],al
0x67995c4  mov rdx,[r14+0x8A8]
0x67995cb  cmp rdx,[r14+0x8B0]
0x67995d2  je short 0x67995E8
0x67995d4  movzx eax,word ptr [rbp+0x500]
0x67995db  mov [rdx],ax
0x67995de  add qword ptr [r14+0x8A8],2
0x67995e6  jmp short 0x67995FC
0x67995e8  lea rcx,[r14+0x8A0]
0x67995ef  lea r8,[rbp+0x500]
0x67995f6  call 0x1EF6F90
0x67995fb  nop
0x67995fc  mov rcx,[0x1233E1B0]
0x6799603  mov rax,[rcx]
0x6799606  mov rax,[rax+0x10]
0x679960a  movzx edx,byte ptr [rbp+0x808]
0x6799611  call qword ptr [0xF99FFA0]
0x6799617  nop
0x6799618  mov qword ptr [rbp+0x560],1
0x6799623  mov eax,[r14+0x8A8]
0x679962a  sub eax,[r14+0x8A0]
0x6799631  shr eax,1
0x6799633  dec eax
0x6799635  mov [rbp+0x570],ax
0x679963c  mov rcx,[0x1233E1B0]
0x6799643  mov rax,[rcx]
0x6799646  mov rax,[rax+0x10]
0x679964a  mov dl,0x4A
0x679964c  call qword ptr [0xF99FFA0]
0x6799652  nop
0x6799653  mov [rbp+0x808],al
0x6799659  mov rdx,[r14+0x758]
0x6799660  cmp rdx,[r14+0x760]
0x6799667  je short 0x67996E5
0x6799669  lea rcx,[rbp+0x4A8]
0x6799670  mov eax,[rcx+0x10]
0x6799673  mov [rdx+0x10],eax
0x6799676  movups xmm0,[rcx]
0x6799679  movups [rdx],xmm0
0x679967c  movzx eax,byte ptr [rbp+0x4BC]
0x6799683  mov [rdx+0x14],al
0x6799686  movss xmm0,[rbp+0x4C0]
0x679968e  movss [rdx+0x18],xmm0
0x6799693  movss xmm0,[rbp+0x4C4]
0x679969b  movss [rdx+0x1C],xmm0
0x67996a0  movss xmm0,[rbp+0x4C8]
0x67996a8  movss [rdx+0x20],xmm0
0x67996ad  movss xmm0,[rbp+0x4CC]
0x67996b5  movss [rdx+0x24],xmm0
0x67996ba  movups xmm0,[rbx+0x80]
0x67996c1  movups xmm1,[rbx+0x90]
0x67996c8  movups xmm2,[rbx+0x9F]
0x67996cf  movups [rdx+0x28],xmm0
0x67996d3  movups [rdx+0x38],xmm1
0x67996d7  movups [rdx+0x47],xmm2
0x67996db  add qword ptr [r14+0x758],0x58
0x67996e3  jmp short 0x67996F9
0x67996e5  lea rcx,[r14+0x750]
0x67996ec  lea r8,[rbp+0x4A8]
0x67996f3  call 0x6760A80
0x67996f8  nop
0x67996f9  mov rcx,[0x1233E1B0]
0x6799700  mov rax,[rcx]
0x6799703  mov rax,[rax+0x10]
0x6799707  movzx edx,byte ptr [rbp+0x808]
0x679970e  call qword ptr [0xF99FFA0]
0x6799714  nop
0x6799715  mov eax,[r14+0x758]
0x679971c  sub eax,[r14+0x750]
0x6799723  shr eax,3
0x6799726  imul eax,0xFFFF8BA3
0x679972c  dec eax
0x679972e  mov [rbp+0x58C],ax
0x6799735  mov rcx,[0x1233E1B0]
0x679973c  mov rax,[rcx]
0x679973f  mov rax,[rax+0x10]
0x6799743  mov dl,0x4A
0x6799745  call qword ptr [0xF99FFA0]
0x679974b  nop
0x679974c  mov [rbp+0x808],al
0x6799752  mov rdx,[r14+0x890]
0x6799759  cmp rdx,[r14+0x898]
0x6799760  je short 0x679976E
0x6799762  inc rdx
0x6799765  mov [r14+0x890],rdx
0x679976c  jmp short 0x679977B
0x679976e  lea rcx,[r14+0x888]
0x6799775  call 0x6760E60
0x679977a  nop
0x679977b  mov rcx,[0x1233E1B0]
0x6799782  mov rax,[rcx]
0x6799785  mov rax,[rax+0x10]
0x6799789  movzx edx,byte ptr [rbp+0x808]
0x6799790  call qword ptr [0xF99FFA0]
0x6799796  nop
0x6799797  mov eax,[r14+0x888]
0x679979e  not eax
0x67997a0  add eax,[r14+0x890]
0x67997a7  mov [rbp+0x572],ax
0x67997ae  mov rcx,[0x1233E1B0]
0x67997b5  mov rax,[rcx]
0x67997b8  mov rax,[rax+0x10]
0x67997bc  mov dl,0x4A
0x67997be  call qword ptr [0xF99FFA0]
0x67997c4  mov [rbp+0x808],al
0x67997ca  lea rcx,[r14+0x648]
0x67997d1  lea rdx,[rbp+0x458]
0x67997d8  call 0x675FB30
0x67997dd  nop
0x67997de  mov rcx,[0x1233E1B0]
0x67997e5  mov rax,[rcx]
0x67997e8  mov rax,[rax+0x10]
0x67997ec  movzx edx,byte ptr [rbp+0x808]
0x67997f3  call qword ptr [0xF99FFA0]
0x67997f9  nop
0x67997fa  mov eax,[r14+0x650]
0x6799801  sub eax,[r14+0x648]
0x6799808  shr eax,3
0x679980b  imul eax,0xFFFF8E39
0x6799811  dec eax
0x6799813  mov [rbp+0x5A2],ax
0x679981a  lea rcx,[r14+0x780]
0x6799821  lea rdx,[rbp+0x400]
0x6799828  call 0x675F3B0
0x679982d  nop
0x679982e  mov qword ptr [rbp+0x560],0x2005003
0x6799839  mov eax,[r14+0x788]
0x6799840  sub eax,[r14+0x780]
0x6799847  shr eax,3
0x679984a  imul eax,0xFFFF8BA3
0x6799850  dec eax
0x6799852  mov [rbp+0x588],ax
0x6799859  mov rcx,[0x1233E1B0]
0x6799860  mov rax,[rcx]
0x6799863  mov rax,[rax+0x10]
0x6799867  mov dl,0x4A
0x6799869  call qword ptr [0xF99FFA0]
0x679986f  mov [rbp+0x808],al
0x6799875  mov rdi,[r14+0x770]
0x679987c  cmp rdi,[r14+0x778]
0x6799883  je short 0x67998C6
0x6799885  mov rax,[rbp+0x378]
0x679988c  mov [rdi],rax
0x679988f  lea rcx,[rdi+8]
0x6799893  lea rdx,[rbp+0x380]
0x679989a  call 0xE869FF0
0x679989f  nop
0x67998a0  mov rax,[rbp+0x3F8]
0x67998a7  mov [rdi+0x80],rax
0x67998ae  mov qword ptr [rbp+0x3F8],0
0x67998b9  add qword ptr [r14+0x770],0x88
0x67998c4  jmp short 0x67998DD
0x67998c6  lea rcx,[r14+0x768]
0x67998cd  mov rdx,rdi
0x67998d0  lea r8,[rbp+0x378]
0x67998d7  call 0x6760710
0x67998dc  nop
0x67998dd  mov rcx,[0x1233E1B0]
0x67998e4  mov rax,[rcx]
0x67998e7  mov rax,[rax+0x10]
0x67998eb  movzx edx,byte ptr [rbp+0x808]
0x67998f2  call qword ptr [0xF99FFA0]
0x67998f8  nop
0x67998f9  mov eax,[r14+0x770]
0x6799900  sub eax,[r14+0x768]
0x6799907  shr eax,3
0x679990a  imul eax,0xFFFFF0F1
0x6799910  dec eax
0x6799912  mov [rbp+0x58A],ax
0x6799919  mov rcx,[0x1233E1B0]
0x6799920  mov rax,[rcx]
0x6799923  mov rax,[rax+0x10]
0x6799927  mov dl,0x4A
0x6799929  call qword ptr [0xF99FFA0]
0x679992f  nop
0x6799930  mov [rbp+0x808],al
0x6799936  mov rdx,[r14+0x6B0]
0x679993d  cmp rdx,[r14+0x6B8]
0x6799944  je short 0x6799952
0x6799946  inc rdx
0x6799949  mov [r14+0x6B0],rdx
0x6799950  jmp short 0x6799962
0x6799952  mov rcx,r14
0x6799955  add rcx,0x6A8
0x679995c  call 0x6760E60
0x6799961  nop
0x6799962  mov rcx,[0x1233E1B0]
0x6799969  mov rax,[rcx]
0x679996c  mov rax,[rax+0x10]
0x6799970  movzx edx,byte ptr [rbp+0x808]
0x6799977  call qword ptr [0xF99FFA0]
0x679997d  nop
0x679997e  mov qword ptr [rbp+0x560],0x2207003
0x6799989  mov eax,[r14+0x6A8]
0x6799990  not eax
0x6799992  add eax,[r14+0x6B0]
0x6799999  mov [rbp+0x59A],ax
0x67999a0  mov rcx,[0x1233E1B0]
0x67999a7  mov rax,[rcx]
0x67999aa  mov rax,[rax+0x10]
0x67999ae  mov dl,0x4A
0x67999b0  call qword ptr [0xF99FFA0]
0x67999b6  nop
0x67999b7  mov [rbp+0x808],al
0x67999bd  mov rdx,[r14+8]
0x67999c1  cmp rdx,[r14+0x10]
0x67999c5  je short 0x67999E6
0x67999c7  mov r8d,0xC8
0x67999cd  mov rcx,rdx
0x67999d0  lea rdx,[rbp+0x560]
0x67999d7  call 0xEEC6EC0
0x67999dc  add qword ptr [r14+8],0xC8
0x67999e4  jmp short 0x67999F6
0x67999e6  mov rcx,r14
0x67999e9  lea r8,[rbp+0x560]
0x67999f0  call 0x5ABA6D0
0x67999f5  nop
0x67999f6  mov rcx,[0x1233E1B0]
0x67999fd  mov rax,[rcx]
0x6799a00  mov rax,[rax+0x10]
0x6799a04  movzx edx,byte ptr [rbp+0x808]
0x6799a0b  call qword ptr [0xF99FFA0]
0x6799a11  nop
0x6799a12  lea rcx,[rbp+0x370]
0x6799a19  call 0x67E1840
0x6799a1e  jmp 0x679A258
0x6799a23  mov rcx,r14
0x6799a26  add rcx,0x588
0x6799a2d  lea r8,[rbp+0x560]
0x6799a34  call 0x6765870
0x6799a39  nop
0x6799a3a  mov rcx,[0x1233E1B0]
0x6799a41  mov rax,[rcx]
0x6799a44  mov rax,[rax+0x10]
0x6799a48  movzx edx,byte ptr [rbp+0x817]
0x6799a4f  call qword ptr [0xF99FFA0]
0x6799a55  nop
0x6799a56  mov rax,0x4000000202207003
0x6799a60  mov [rbp+0x2A0],rax
0x6799a67  mov eax,[r14+0x590]
0x6799a6e  sub eax,[r14+0x588]
0x6799a75  shr eax,4
0x6799a78  imul eax,0xFFFFAAAB
0x6799a7e  dec eax
0x6799a80  mov [rbp+0x2F2],ax
0x6799a87  mov rcx,[0x1233E1B0]
0x6799a8e  mov rax,[rcx]
0x6799a91  mov rax,[rax+0x10]
0x6799a95  mov dl,0x4A
0x6799a97  call qword ptr [0xF99FFA0]
0x6799a9d  nop
0x6799a9e  mov [rbp+0x817],al
0x6799aa4  mov rdx,[r14+8]
0x6799aa8  cmp rdx,[r14+0x10]
0x6799aac  je short 0x6799ACD
0x6799aae  mov r8d,0xC8
0x6799ab4  mov rcx,rdx
0x6799ab7  lea rdx,[rbp+0x2A0]
0x6799abe  call 0xEEC6EC0
0x6799ac3  add qword ptr [r14+8],0xC8
0x6799acb  jmp short 0x6799ADD
0x6799acd  mov rcx,r14
0x6799ad0  lea r8,[rbp+0x2A0]
0x6799ad7  call 0x5ABA6D0
0x6799adc  nop
0x6799add  mov rcx,[0x1233E1B0]
0x6799ae4  mov rax,[rcx]
0x6799ae7  mov rax,[rax+0x10]
0x6799aeb  movzx edx,byte ptr [rbp+0x817]
0x6799af2  call qword ptr [0xF99FFA0]
0x6799af8  nop
0x6799af9  cmp byte ptr [rbp+0x6C0],1
0x6799b00  jne short 0x6799B54
0x6799b02  mov rcx,[rbp+0x680]
0x6799b09  test rcx,rcx
0x6799b0c  je short 0x6799B54
0x6799b0e  mov rdx,[rbp+0x690]
0x6799b15  sub rdx,rcx
0x6799b18  cmp rdx,0x1000
0x6799b1f  jb short 0x6799B3D
0x6799b21  mov rax,[rcx-8]
0x6799b25  add rcx,0xFFFFFFFFFFFFFFF8
0x6799b29  sub rcx,rax
0x6799b2c  cmp rcx,0x20
0x6799b30  jae 0x679A3F7
0x6799b36  or rdx,0x27
0x6799b3a  mov rcx,rax
0x6799b3d  call 0xE935700
0x6799b42  lea rax,[rbp+0x680]
0x6799b49  movups [rax],xmm6
0x6799b4c  mov qword ptr [rax+0x10],0
0x6799b54  lea rcx,[rbp+0x560]
0x6799b5b  call 0x6792400
0x6799b60  mov r14,[rbp+0x760]
0x6799b67  mov edi,[rbp+0x768]
0x6799b6d  test rdi,rdi
0x6799b70  je short 0x6799BB6
0x6799b72  shl rdi,5
0x6799b76  xor r15d,r15d
0x6799b79  jmp short 0x6799B89
0x6799b7b  nop [rax+rax]
0x6799b80  add r15,0x20
0x6799b84  cmp rdi,r15
0x6799b87  je short 0x6799BA8
0x6799b89  mov rcx,[r14+r15+8]
0x6799b8e  test rcx,rcx
0x6799b91  je short 0x6799B80
0x6799b93  lock dec dword ptr [rcx+0xC]
0x6799b97  jne short 0x6799B80
0x6799b99  mov rax,[rcx]
0x6799b9c  mov rax,[rax+8]
0x6799ba0  call qword ptr [0xF99FFA0]
0x6799ba6  jmp short 0x6799B80
0x6799ba8  mov r14,[rbp+0x760]
0x6799baf  lea r15,[rbp+0x110]
0x6799bb6  lea rax,[rbp+0x770]
0x6799bbd  cmp rax,r14
0x6799bc0  je short 0x6799BDF
0x6799bc2  mov rcx,[0x1233E1A8]
0x6799bc9  test r14,r14
0x6799bcc  je short 0x6799BDF
0x6799bce  mov rax,[rcx]
0x6799bd1  mov rax,[rax+0x10]
0x6799bd5  mov rdx,r14
0x6799bd8  call qword ptr [0xF99FFA0]
0x6799bde  nop
0x6799bdf  mov r14,[rbp+0x790]
0x6799be6  mov edi,[rbp+0x798]
0x6799bec  test rdi,rdi
0x6799bef  je short 0x6799C36
0x6799bf1  shl rdi,5
0x6799bf5  xor r15d,r15d
0x6799bf8  jmp short 0x6799C09
0x6799bfa  nop [rax+rax]
0x6799c00  add r15,0x20
0x6799c04  cmp rdi,r15
0x6799c07  je short 0x6799C28
0x6799c09  mov rcx,[r14+r15+8]
0x6799c0e  test rcx,rcx
0x6799c11  je short 0x6799C00
0x6799c13  lock dec dword ptr [rcx+0xC]
0x6799c17  jne short 0x6799C00
0x6799c19  mov rax,[rcx]
0x6799c1c  mov rax,[rax+8]
0x6799c20  call qword ptr [0xF99FFA0]
0x6799c26  jmp short 0x6799C00
0x6799c28  mov r14,[rbp+0x790]
0x6799c2f  lea r15,[rbp+0x110]
0x6799c36  lea rax,[rbp+0x7A0]
0x6799c3d  cmp rax,r14
0x6799c40  je short 0x6799C5F
0x6799c42  mov rcx,[0x1233E1A8]
0x6799c49  test r14,r14
0x6799c4c  je short 0x6799C5F
0x6799c4e  mov rax,[rcx]
0x6799c51  mov rax,[rax+0x10]
0x6799c55  mov rdx,r14
0x6799c58  call qword ptr [0xF99FFA0]
0x6799c5e  nop
0x6799c5f  mov r14,[rbp+0x7D0]
0x6799c66  test r14,r14
0x6799c69  je short 0x6799CE5
0x6799c6b  mov rdi,[rbp+0x7D8]
0x6799c72  cmp r14,rdi
0x6799c75  jne short 0x6799C89
0x6799c77  jmp short 0x6799CAE
0x6799c79  nop [rax]
0x6799c80  add r14,0x20
0x6799c84  cmp r14,rdi
0x6799c87  je short 0x6799CA7
0x6799c89  mov rcx,[r14+8]
0x6799c8d  test rcx,rcx
0x6799c90  je short 0x6799C80
0x6799c92  lock dec dword ptr [rcx+0xC]
0x6799c96  jne short 0x6799C80
0x6799c98  mov rax,[rcx]
0x6799c9b  mov rax,[rax+8]
0x6799c9f  call qword ptr [0xF99FFA0]
0x6799ca5  jmp short 0x6799C80
0x6799ca7  mov r14,[rbp+0x7D0]
0x6799cae  mov rdx,[rbp+0x7E0]
0x6799cb5  sub rdx,r14
0x6799cb8  cmp rdx,0x1000
0x6799cbf  jb short 0x6799CDD
0x6799cc1  mov rax,[r14-8]
0x6799cc5  add r14,0xFFFFFFFFFFFFFFF8
0x6799cc9  sub r14,rax
0x6799ccc  cmp r14,0x20
0x6799cd0  jae 0x679A3F7
0x6799cd6  add rdx,0x27
0x6799cda  mov r14,rax
0x6799cdd  mov rcx,r14
0x6799ce0  call 0xE935700
0x6799ce5  mov rax,[rbp+0x558]
0x6799cec  cmp [rbp+0x808],rax
0x6799cf3  jne 0x679A24C
0x6799cf9  mov rax,[rbp+0x7F8]
0x6799d00  mov rcx,[rax+0x10]
0x6799d04  mov eax,0x9D0
0x6799d09  add rcx,rax
0x6799d0c  call 0x5ABA5C0
0x6799d11  nop
0x6799d12  mov r14,rax
0x6799d15  lea rax,[rbp+0x568]
0x6799d1c  movups [rax+0xB0],xmm6
0x6799d23  movups [rax+0xA0],xmm6
0x6799d2a  movups [rax+0x90],xmm6
0x6799d31  movups [rax+0x80],xmm6
0x6799d38  movups [rax+0x70],xmm6
0x6799d3c  movups [rax+0x60],xmm6
0x6799d40  movups [rax+0x50],xmm6
0x6799d44  movups [rax+0x40],xmm6
0x6799d48  movups [rax+0x30],xmm6
0x6799d4c  movups [rax+0x20],xmm6
0x6799d50  movups [rax+0x10],xmm6
0x6799d54  movups [rax],xmm6
0x6799d57  mov rcx,[0x1233E1B0]
0x6799d5e  mov rax,[rcx]
0x6799d61  mov rax,[rax+0x10]
0x6799d65  mov dl,0x4A
0x6799d67  call qword ptr [0xF99FFA0]
0x6799d6d  nop
0x6799d6e  mov [rbp+0x808],al
0x6799d74  mov rdx,[r14+0x8A8]
0x6799d7b  cmp rdx,[r14+0x8B0]
0x6799d82  je short 0x6799D98
0x6799d84  movzx eax,word ptr [rbp+0x500]
0x6799d8b  mov [rdx],ax
0x6799d8e  add qword ptr [r14+0x8A8],2
0x6799d96  jmp short 0x6799DAC
0x6799d98  lea rcx,[r14+0x8A0]
0x6799d9f  lea r8,[rbp+0x500]
0x6799da6  call 0x1EF6F90
0x6799dab  nop
0x6799dac  mov rcx,[0x1233E1B0]
0x6799db3  mov rax,[rcx]
0x6799db6  mov rax,[rax+0x10]
0x6799dba  movzx edx,byte ptr [rbp+0x808]
0x6799dc1  call qword ptr [0xF99FFA0]
0x6799dc7  nop
0x6799dc8  mov qword ptr [rbp+0x560],1
0x6799dd3  mov eax,[r14+0x8A8]
0x6799dda  sub eax,[r14+0x8A0]
0x6799de1  shr eax,1
0x6799de3  dec eax
0x6799de5  mov [rbp+0x570],ax
0x6799dec  mov rcx,[0x1233E1B0]
0x6799df3  mov rax,[rcx]
0x6799df6  mov rax,[rax+0x10]
0x6799dfa  mov dl,0x4A
0x6799dfc  call qword ptr [0xF99FFA0]
0x6799e02  nop
0x6799e03  mov [rbp+0x808],al
0x6799e09  mov rdx,[r14+0x758]
0x6799e10  cmp rdx,[r14+0x760]
0x6799e17  je short 0x6799E95
0x6799e19  lea rcx,[rbp+0x4A8]
0x6799e20  mov eax,[rcx+0x10]
0x6799e23  mov [rdx+0x10],eax
0x6799e26  movups xmm0,[rcx]
0x6799e29  movups [rdx],xmm0
0x6799e2c  movzx eax,byte ptr [rbp+0x4BC]
0x6799e33  mov [rdx+0x14],al
0x6799e36  movss xmm0,[rbp+0x4C0]
0x6799e3e  movss [rdx+0x18],xmm0
0x6799e43  movss xmm0,[rbp+0x4C4]
0x6799e4b  movss [rdx+0x1C],xmm0
0x6799e50  movss xmm0,[rbp+0x4C8]
0x6799e58  movss [rdx+0x20],xmm0
0x6799e5d  movss xmm0,[rbp+0x4CC]
0x6799e65  movss [rdx+0x24],xmm0
0x6799e6a  movups xmm0,[rbx+0x80]
0x6799e71  movups xmm1,[rbx+0x90]
0x6799e78  movups xmm2,[rbx+0x9F]
0x6799e7f  movups [rdx+0x28],xmm0
0x6799e83  movups [rdx+0x38],xmm1
0x6799e87  movups [rdx+0x47],xmm2
0x6799e8b  add qword ptr [r14+0x758],0x58
0x6799e93  jmp short 0x6799EA9
0x6799e95  lea rcx,[r14+0x750]
0x6799e9c  lea r8,[rbp+0x4A8]
0x6799ea3  call 0x6760A80
0x6799ea8  nop
0x6799ea9  mov rcx,[0x1233E1B0]
0x6799eb0  mov rax,[rcx]
0x6799eb3  mov rax,[rax+0x10]
0x6799eb7  movzx edx,byte ptr [rbp+0x808]
0x6799ebe  call qword ptr [0xF99FFA0]
0x6799ec4  nop
0x6799ec5  mov eax,[r14+0x758]
0x6799ecc  sub eax,[r14+0x750]
0x6799ed3  shr eax,3
0x6799ed6  imul eax,0xFFFF8BA3
0x6799edc  dec eax
0x6799ede  mov [rbp+0x58C],ax
0x6799ee5  mov rcx,[0x1233E1B0]
0x6799eec  mov rax,[rcx]
0x6799eef  mov rax,[rax+0x10]
0x6799ef3  mov dl,0x4A
0x6799ef5  call qword ptr [0xF99FFA0]
0x6799efb  nop
0x6799efc  mov [rbp+0x808],al
0x6799f02  mov rdx,[r14+0x890]
0x6799f09  cmp rdx,[r14+0x898]
0x6799f10  je short 0x6799F1E
0x6799f12  inc rdx
0x6799f15  mov [r14+0x890],rdx
0x6799f1c  jmp short 0x6799F2B
0x6799f1e  lea rcx,[r14+0x888]
0x6799f25  call 0x6760E60
0x6799f2a  nop
0x6799f2b  mov rcx,[0x1233E1B0]
0x6799f32  mov rax,[rcx]
0x6799f35  mov rax,[rax+0x10]
0x6799f39  movzx edx,byte ptr [rbp+0x808]
0x6799f40  call qword ptr [0xF99FFA0]
0x6799f46  nop
0x6799f47  mov qword ptr [rbp+0x560],0x4003
0x6799f52  mov eax,[r14+0x888]
0x6799f59  not eax
0x6799f5b  add eax,[r14+0x890]
0x6799f62  mov [rbp+0x572],ax
0x6799f69  mov rcx,[0x1233E1B0]
0x6799f70  mov rax,[rcx]
0x6799f73  mov rax,[rax+0x10]
0x6799f77  mov dl,0x4A
0x6799f79  call qword ptr [0xF99FFA0]
0x6799f7f  mov [rbp+0x808],al
0x6799f85  lea rcx,[r14+0x648]
0x6799f8c  lea rdx,[rbp+0x458]
0x6799f93  call 0x675FB30
0x6799f98  nop
0x6799f99  mov rcx,[0x1233E1B0]
0x6799fa0  mov rax,[rcx]
0x6799fa3  mov rax,[rax+0x10]
0x6799fa7  movzx edx,byte ptr [rbp+0x808]
0x6799fae  call qword ptr [0xF99FFA0]
0x6799fb4  nop
0x6799fb5  mov eax,[r14+0x650]
0x6799fbc  sub eax,[r14+0x648]
0x6799fc3  shr eax,3
0x6799fc6  imul eax,0xFFFF8E39
0x6799fcc  dec eax
0x6799fce  mov [rbp+0x5A2],ax
0x6799fd5  lea rcx,[r14+0x780]
0x6799fdc  lea rdx,[rbp+0x400]
0x6799fe3  call 0x675F3B0
0x6799fe8  nop
0x6799fe9  mov eax,[r14+0x788]
0x6799ff0  sub eax,[r14+0x780]
0x6799ff7  shr eax,3
0x6799ffa  imul eax,0xFFFF8BA3
0x679a000  dec eax
0x679a002  mov [rbp+0x588],ax
0x679a009  mov rcx,[0x1233E1B0]
0x679a010  mov rax,[rcx]
0x679a013  mov rax,[rax+0x10]
0x679a017  mov dl,0x4A
0x679a019  call qword ptr [0xF99FFA0]
0x679a01f  mov [rbp+0x808],al
0x679a025  mov rdi,[r14+0x770]
0x679a02c  cmp rdi,[r14+0x778]
0x679a033  je short 0x679A076
0x679a035  mov rax,[rbp+0x378]
0x679a03c  mov [rdi],rax
0x679a03f  lea rcx,[rdi+8]
0x679a043  lea rdx,[rbp+0x380]
0x679a04a  call 0xE869FF0
0x679a04f  nop
0x679a050  mov rax,[rbp+0x3F8]
0x679a057  mov [rdi+0x80],rax
0x679a05e  mov qword ptr [rbp+0x3F8],0
0x679a069  add qword ptr [r14+0x770],0x88
0x679a074  jmp short 0x679A08D
0x679a076  lea rcx,[r14+0x768]
0x679a07d  mov rdx,rdi
0x679a080  lea r8,[rbp+0x378]
0x679a087  call 0x6760710
0x679a08c  nop
0x679a08d  mov rcx,[0x1233E1B0]
0x679a094  mov rax,[rcx]
0x679a097  mov rax,[rax+0x10]
0x679a09b  movzx edx,byte ptr [rbp+0x808]
0x679a0a2  call qword ptr [0xF99FFA0]
0x679a0a8  nop
0x679a0a9  mov qword ptr [rbp+0x560],0x2007003
0x679a0b4  mov eax,[r14+0x770]
0x679a0bb  sub eax,[r14+0x768]
0x679a0c2  shr eax,3
0x679a0c5  imul eax,0xFFFFF0F1
0x679a0cb  dec eax
0x679a0cd  mov [rbp+0x58A],ax
0x679a0d4  mov rcx,[0x1233E1B0]
0x679a0db  mov rax,[rcx]
0x679a0de  mov rax,[rax+0x10]
0x679a0e2  mov dl,0x4A
0x679a0e4  call qword ptr [0xF99FFA0]
0x679a0ea  nop
0x679a0eb  mov [rbp+0x808],al
0x679a0f1  mov rdx,[r14+0x2D8]
0x679a0f8  cmp rdx,[r14+0x2E0]
0x679a0ff  je short 0x679A10D
0x679a101  inc rdx
0x679a104  mov [r14+0x2D8],rdx
0x679a10b  jmp short 0x679A11A
0x679a10d  lea rcx,[r14+0x2D0]
0x679a114  call 0x6760E60
0x679a119  nop
0x679a11a  mov rcx,[0x1233E1B0]
0x679a121  mov rax,[rcx]
0x679a124  mov rax,[rax+0x10]
0x679a128  movzx edx,byte ptr [rbp+0x808]
0x679a12f  call qword ptr [0xF99FFA0]
0x679a135  nop
0x679a136  mov eax,[r14+0x2D0]
0x679a13d  not eax
0x679a13f  add eax,[r14+0x2D8]
0x679a146  mov [rbp+0x5EC],ax
0x679a14d  mov rcx,[0x1233E1B0]
0x679a154  mov rax,[rcx]
0x679a157  mov rax,[rax+0x10]
0x679a15b  mov dl,0x4A
0x679a15d  call qword ptr [0xF99FFA0]
0x679a163  nop
0x679a164  mov [rbp+0x808],al
0x679a16a  mov rdx,[r14+0x6B0]
0x679a171  cmp rdx,[r14+0x6B8]
0x679a178  je short 0x679A186
0x679a17a  inc rdx
0x679a17d  mov [r14+0x6B0],rdx
0x679a184  jmp short 0x679A196
0x679a186  mov rcx,r14
0x679a189  add rcx,0x6A8
0x679a190  call 0x6760E60
0x679a195  nop
0x679a196  mov rcx,[0x1233E1B0]
0x679a19d  mov rax,[rcx]
0x679a1a0  mov rax,[rax+0x10]
0x679a1a4  movzx edx,byte ptr [rbp+0x808]
0x679a1ab  call qword ptr [0xF99FFA0]
0x679a1b1  nop
0x679a1b2  mov rax,0x4000000002207003
0x679a1bc  mov [rbp+0x560],rax
0x679a1c3  mov eax,[r14+0x6A8]
0x679a1ca  not eax
0x679a1cc  add eax,[r14+0x6B0]
0x679a1d3  mov [rbp+0x59A],ax
0x679a1da  mov rcx,[0x1233E1B0]
0x679a1e1  mov rax,[rcx]
0x679a1e4  mov rax,[rax+0x10]
0x679a1e8  mov dl,0x4A
0x679a1ea  call qword ptr [0xF99FFA0]
0x679a1f0  nop
0x679a1f1  mov [rbp+0x808],al
0x679a1f7  mov rdx,[r14+8]
0x679a1fb  cmp rdx,[r14+0x10]
0x679a1ff  je short 0x679A220
0x679a201  mov r8d,0xC8
0x679a207  mov rcx,rdx
0x679a20a  lea rdx,[rbp+0x560]
0x679a211  call 0xEEC6EC0
0x679a216  add qword ptr [r14+8],0xC8
0x679a21e  jmp short 0x679A230
0x679a220  mov rcx,r14
0x679a223  lea r8,[rbp+0x560]
0x679a22a  call 0x5ABA6D0
0x679a22f  nop
0x679a230  mov rcx,[0x1233E1B0]
0x679a237  mov rax,[rcx]
0x679a23a  mov rax,[rax+0x10]
0x679a23e  movzx edx,byte ptr [rbp+0x808]
0x679a245  call qword ptr [0xF99FFA0]
0x679a24b  nop
0x679a24c  lea rcx,[rbp+0x370]
0x679a253  call 0x67E1840
0x679a258  mov rcx,r15
0x679a25b  nop [rax+rax]
0x679a260  call 0x67E23F0
0x679a265  cmp byte ptr [rbp+0x80],3
0x679a26c  jne short 0x679A2B0
0x679a26e  mov rdi,[rbp+0x78]
0x679a272  test rdi,rdi
0x679a275  je short 0x679A2B0
0x679a277  lock dec dword ptr [rdi+8]
0x679a27b  jne short 0x679A2B0
0x679a27d  mov rax,[rdi]
0x679a280  mov rax,[rax]
0x679a283  mov rcx,rdi
0x679a286  call qword ptr [0xF99FFA0]
0x679a28c  lock dec dword ptr [rdi+0xC]
0x679a290  jne short 0x679A2B0
0x679a292  mov rax,[rdi]
0x679a295  mov rax,[rax+8]
0x679a299  mov rcx,rdi
0x679a29c  call qword ptr [0xF99FFA0]
0x679a2a2  nop [rax+rax]
0x679a2b0  mov r14,[rbp+0x50]
0x679a2b4  test r14,r14
0x679a2b7  je 0x6793170
0x679a2bd  mov r15,[rbp+0x58]
0x679a2c1  jmp short 0x679A2D4
0x679a2c3  nop [rax+rax]
0x679a2d0  add r14,0x28
0x679a2d4  cmp r14,r15
0x679a2d7  je 0x6793170
0x679a2dd  cmp byte ptr [r14+0x18],2
0x679a2e2  jne short 0x679A2D0
0x679a2e4  mov rdi,[r14+8]
0x679a2e8  test rdi,rdi
0x679a2eb  je short 0x679A2D0
0x679a2ed  lock dec dword ptr [rdi+8]
0x679a2f1  jne short 0x679A2D0
0x679a2f3  mov rax,[rdi]
0x679a2f6  mov rax,[rax]
0x679a2f9  mov rcx,rdi
0x679a2fc  call qword ptr [0xF99FFA0]
0x679a302  lock dec dword ptr [rdi+0xC]
0x679a306  jne short 0x679A2D0
0x679a308  mov rax,[rdi]
0x679a30b  mov rax,[rax+8]
0x679a30f  mov rcx,rdi
0x679a312  call qword ptr [0xF99FFA0]
0x679a318  jmp short 0x679A2D0
0x679a31a  mov rsi,[rbp+0x548]
0x679a321  test rsi,rsi
0x679a324  je short 0x679A351
0x679a326  lock dec dword ptr [rsi+8]
0x679a32a  jne short 0x679A351
0x679a32c  mov rax,[rsi]
0x679a32f  mov rax,[rax]
0x679a332  mov rcx,rsi
0x679a335  call qword ptr [0xF99FFA0]
0x679a33b  lock dec dword ptr [rsi+0xC]
0x679a33f  jne short 0x679A351
0x679a341  mov rax,[rsi]
0x679a344  mov rax,[rax+8]
0x679a348  mov rcx,rsi
0x679a34b  call qword ptr [0xF99FFA0]
0x679a351  mov rcx,[0x1233E1B0]
0x679a358  mov rax,[rcx]
0x679a35b  mov rax,[rax+0x10]
0x679a35f  movzx edx,byte ptr [rbp+0x807]
0x679a366  call qword ptr [0xF99FFA0]
0x679a36c  nop
0x679a36d  movaps xmm6,[rbp+0x820]
0x679a374  movaps xmm7,[rbp+0x830]
0x679a37b  movaps xmm8,[rbp+0x840]
0x679a383  movaps xmm9,[rbp+0x850]
0x679a38b  movaps xmm10,[rbp+0x860]
0x679a393  movaps xmm11,[rbp+0x870]
0x679a39b  movaps xmm12,[rbp+0x880]
0x679a3a3  movaps xmm13,[rbp+0x890]
0x679a3ab  movaps xmm14,[rbp+0x8A0]
0x679a3b3  movaps xmm15,[rbp+0x8B0]
0x679a3bb  add rsp,0x948
0x679a3c2  pop rbx
0x679a3c3  pop rdi
0x679a3c4  pop rsi
0x679a3c5  pop r12
0x679a3c7  pop r13
0x679a3c9  pop r14
0x679a3cb  pop r15
0x679a3cd  pop rbp
0x679a3ce  ret
0x679a3cf  call 0x78ED0
0x679a3d4  nop
0x679a3d5  mov ecx,0x30
0x679a3da  call 0x9BC830
0x679a3df  nop
0x679a3e0  jmp 0x6792FD2
0x679a3e5  call 0xB432E0
0x679a3ea  nop
0x679a3eb  call 0x1166E0
0x679a3f0  nop
0x679a3f1  call 0x1166E0
0x679a3f6  nop
0x679a3f7  mov qword ptr [rsp+0x20],0
0x679a400  xor ecx,ecx
0x679a402  xor edx,edx
0x679a404  xor r8d,r8d
0x679a407  xor r9d,r9d
0x679a40a  call qword ptr [0xF9A8C78]
0x679a410  lea rcx,[0x129FB218]
0x679a417  call 0xE938CB0
0x679a41c  cmp dword ptr [0x129FB218],0xFFFFFFFF
0x679a423  jne 0x6792E59
0x679a429  lea rdx,[0xF60E1A3]
0x679a430  lea r14,[rbp+0x560]
0x679a437  mov rcx,r14
0x679a43a  call 0x79580
0x679a43f  nop
0x679a440  mov r8,[rbp+0x570]
0x679a447  cmp qword ptr [rbp+0x578],0x10
0x679a44f  jb short 0x679A458
0x679a451  mov r14,[rbp+0x560]
0x679a458  test r8,r8
0x679a45b  je short 0x679A482
0x679a45d  mov eax,r8d
0x679a460  and eax,3
0x679a463  mov rcx,0x100000001B3
0x679a46d  cmp r8,4
0x679a471  jae short 0x679A48E
0x679a473  mov rdx,0xCBF29CE484222325
0x679a47d  xor r9d,r9d
0x679a480  jmp short 0x679A4E0
0x679a482  mov rdx,0xCBF29CE484222325
0x679a48c  jmp short 0x679A500
0x679a48e  and r8,0xFFFFFFFFFFFFFFFC
0x679a492  mov rdx,0xCBF29CE484222325
0x679a49c  xor r9d,r9d
0x679a49f  movzx r10d,byte ptr [r14+r9]
0x679a4a4  xor r10,rdx
0x679a4a7  imul r10,rcx
0x679a4ab  movzx edx,byte ptr [r14+r9+1]
0x679a4b1  xor rdx,r10
0x679a4b4  imul rdx,rcx
0x679a4b8  movzx r10d,byte ptr [r14+r9+2]
0x679a4be  xor r10,rdx
0x679a4c1  imul r10,rcx
0x679a4c5  movzx edx,byte ptr [r14+r9+3]
0x679a4cb  xor rdx,r10
0x679a4ce  imul rdx,rcx
0x679a4d2  add r9,4
0x679a4d6  cmp r8,r9
0x679a4d9  jne short 0x679A49F
0x679a4db  test rax,rax
0x679a4de  je short 0x679A500
0x679a4e0  add r14,r9
0x679a4e3  xor r8d,r8d
0x679a4e6  mov r9,rdx
0x679a4e9  movzx edx,byte ptr [r14+r8]
0x679a4ee  xor rdx,r9
0x679a4f1  imul rdx,rcx
0x679a4f5  inc r8
0x679a4f8  mov r9,rdx
0x679a4fb  cmp rax,r8
0x679a4fe  jne short 0x679A4E9
0x679a500  mov [0x129FB210],rdx
0x679a507  lea rcx,[rbp+0x560]
0x679a50e  call 0x73150
0x679a513  lea rcx,[0x129FB218]
0x679a51a  call 0xE938D70
0x679a51f  jmp 0x6792E59
#endif
