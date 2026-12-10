// LIFT 0x67c1790 size 0x20fe 1.26.62.01 BgfxFrameBuilder slot 17 (chunk 0x67c1790..0x67c2c9c)
// CHUNK 0x67c1790..0x67c2c9c

#include "sub_67c1790_c00.h"

namespace native::framebuilder {

// Prologue: 8 pushes + sub rsp,0x48 + lea rbp,[rsp+0x40] + movaps [rbp-0x10],xmm6 + mov [rbp-0x18],sentinel
// 0x67c1790..0x67c17b4
ChunkState_67c1790_c00 sub_67c1790_chunk0(void* this_ptr) {
    // 0x67c1790  push rbp
    // 0x67c1791  push r15
    // 0x67c1793  push r14
    // 0x67c1795  push r13
    // 0x67c1797  push r12
    // 0x67c1799  push rsi
    // 0x67c179a  push rdi
    // 0x67c179b  push rbx
    // 0x67c179c  sub rsp,0x48
    // 0x67c17a0  lea rbp,[rsp+0x40]
    // 0x67c17a5  movaps [rbp-0x10],xmm6
    // 0x67c17a9  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x67c17b1  mov rsi,rcx
    BgfxFrameBuilder* rsi = static_cast<BgfxFrameBuilder*>(this_ptr);

    // Field 0x738: plain vector free (no element loop)
    // 0x67c17b4  mov rcx,[rcx+0x738]
    // 0x67c17bb  test rcx,rcx
    // 0x67c17be  je short 0x67C1809
    // 0x67c17c0  mov rdx,[rsi+0x748]
    // 0x67c17c7  sub rdx,rcx
    // 0x67c17ca  cmp rdx,0x1000
    // 0x67c17d1  jb short 0x67C17EF
    // 0x67c17d3  mov rax,[rcx-8]
    // 0x67c17d7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c17db  sub rcx,rax
    // 0x67c17de  cmp rcx,0x20
    // 0x67c17e2  jae 0x67C306F
    // 0x67c17e8  add rdx,0x27
    // 0x67c17ec  mov rcx,rax
    // 0x67c17ef  lea rdi,[rsi+0x738]
    // 0x67c17f6  call 0xE935700
    // 0x67c17fb  xorps xmm0,xmm0
    // 0x67c17fe  movups [rdi],xmm0
    // 0x67c1801  mov qword ptr [rdi+0x10],0
    // 0x67c1809  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x738);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x748);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    // 0x67c306f  cold terminate path
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            // zero head: begin+end (16 bytes) + capacity (8 bytes)
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rsi) + 0x738), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x738 + 0x10) = 0;
        }
    }

    // Field 0x720: element loop with dtor sub_6694560 (stride 0x248)
    // 0x67c1809  mov rdi,[rsi+0x720]
    // 0x67c1810  test rdi,rdi
    // 0x67c1813  je short 0x67C188C
    // 0x67c1815  lea rbx,[rsi+0x720]
    // 0x67c181c  mov r14,[rsi+0x728]
    // 0x67c1823  cmp rdi,r14
    // 0x67c1826  je short 0x67C1847
    // 0x67c1828  nop [rax+rax]
    // 0x67c1830  mov rcx,rdi
    // 0x67c1833  call 0x6694560
    // 0x67c1838  add rdi,0x248
    // 0x67c183f  cmp rdi,r14
    // 0x67c1842  jne short 0x67C1830
    // 0x67c1844  mov rdi,[rbx]
    // 0x67c1847  mov rdx,[rsi+0x730]
    // 0x67c184e  sub rdx,rdi
    // 0x67c1851  cmp rdx,0x1000
    // 0x67c1858  jb short 0x67C1876
    // 0x67c185a  mov rax,[rdi-8]
    // 0x67c185e  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c1862  sub rdi,rax
    // 0x67c1865  cmp rdi,0x20
    // 0x67c1869  jae 0x67C306F
    // 0x67c186f  add rdx,0x27
    // 0x67c1873  mov rdi,rax
    // 0x67c1876  mov rcx,rdi
    // 0x67c1879  call 0xE935700
    // 0x67c187e  xorps xmm0,xmm0
    // 0x67c1881  movups [rbx],xmm0
    // 0x67c1884  mov qword ptr [rbx+0x10],0
    // 0x67c188c  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x720);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x728);
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0x248)) {
                native::sub_6694560(elem);
            }
            begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x720);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x730);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rsi) + 0x720), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x720 + 0x10) = 0;
        }
    }

    // Field 0x708: shared_ptr release loop (stride 0x40, two refcounts at +0x18 and +0x08)
    // 0x67c188c  mov rdi,[rsi+0x708]
    // 0x67c1893  test rdi,rdi
    // 0x67c1896  je 0x67C197F
    // 0x67c189c  lea r14,[rsi+0x708]
    // 0x67c18a3  mov r15,[rsi+0x710]
    // 0x67c18aa  cmp rdi,r15
    // 0x67c18ad  jne short 0x67C18C9
    // 0x67c18af  jmp 0x67C1939
    // 0x67c18b4  nop [rax+rax]
    // 0x67c18c0  add rdi,0x40
    // 0x67c18c4  cmp rdi,r15
    // 0x67c18c7  je short 0x67C1936
    // 0x67c18c9  mov rbx,[rdi+0x18]
    // 0x67c18cd  test rbx,rbx
    // 0x67c18d0  je short 0x67C1900
    // 0x67c18d2  lock dec dword ptr [rbx+8]
    // 0x67c18d6  jne short 0x67C1900
    // 0x67c18d8  mov rax,[rbx]
    // 0x67c18db  mov rax,[rax]
    // 0x67c18de  mov rcx,rbx
    // 0x67c18e1  call qword ptr [0xF99FFA0]
    // 0x67c18e7  lock dec dword ptr [rbx+0xC]
    // 0x67c18eb  jne short 0x67C1900
    // 0x67c18ed  mov rax,[rbx]
    // 0x67c18f0  mov rax,[rax+8]
    // 0x67c18f4  mov rcx,rbx
    // 0x67c18f7  call qword ptr [0xF99FFA0]
    // 0x67c18fd  nop [rax]
    // 0x67c1900  mov rbx,[rdi+8]
    // 0x67c1904  test rbx,rbx
    // 0x67c1907  je short 0x67C18C0
    // 0x67c1909  lock dec dword ptr [rbx+8]
    // 0x67c190d  jne short 0x67C18C0
    // 0x67c190f  mov rax,[rbx]
    // 0x67c1912  mov rax,[rax]
    // 0x67c1915  mov rcx,rbx
    // 0x67c1918  call qword ptr [0xF99FFA0]
    // 0x67c191e  lock dec dword ptr [rbx+0xC]
    // 0x67c1922  jne short 0x67C18C0
    // 0x67c1924  mov rax,[rbx]
    // 0x67c1927  mov rax,[rax+8]
    // 0x67c192b  mov rcx,rbx
    // 0x67c192e  call qword ptr [0xF99FFA0]
    // 0x67c1934  jmp short 0x67C18C0
    // 0x67c1936  mov rdi,[r14]
    // 0x67c1939  mov rdx,[rsi+0x718]
    // 0x67c1940  sub rdx,rdi
    // 0x67c1943  cmp rdx,0x1000
    // 0x67c194a  jb short 0x67C1968
    // 0x67c194c  mov rax,[rdi-8]
    // 0x67c1950  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c1954  sub rdi,rax
    // 0x67c1957  cmp rdi,0x20
    // 0x67c195b  jae 0x67C306F
    // 0x67c1961  or rdx,0x27
    // 0x67c1965  mov rdi,rax
    // 0x67c1968  mov rcx,rdi
    // 0x67c196b  call 0xE935700
    // 0x67c1970  xorps xmm0,xmm0
    // 0x67c1973  movups [r14],xmm0
    // 0x67c1977  mov qword ptr [r14+0x10],0
    // 0x67c197f  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x708);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x710);
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x708);
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0x40)) {
                // First shared_ptr at elem+0x18
                void* sp1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(elem) + 0x18);
                if (sp1) {
                    // refcount at +0x8
                    long* ref1 = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sp1) + 8);
                    if (_InterlockedDecrement(ref1) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sp1);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[0])(sp1);
                    }
                    // refcount at +0xC
                    long* ref1b = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sp1) + 0xC);
                    if (_InterlockedDecrement(ref1b) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sp1);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[1])(sp1);
                    }
                }
                // Second shared_ptr at elem+0x08
                void* sp2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(elem) + 0x08);
                if (sp2) {
                    long* ref2 = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sp2) + 8);
                    if (_InterlockedDecrement(ref2) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sp2);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[0])(sp2);
                    }
                    long* ref2b = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sp2) + 0xC);
                    if (_InterlockedDecrement(ref2b) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sp2);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[1])(sp2);
                    }
                }
            }
            begin = *reinterpret_cast<void**>(head_addr);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x718);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x6F0: plain vector free
    // 0x67c197f  mov rcx,[rsi+0x6F0]
    // 0x67c1986  test rcx,rcx
    // 0x67c1989  je short 0x67C19D4
    // 0x67c198b  mov rdx,[rsi+0x700]
    // 0x67c1992  sub rdx,rcx
    // 0x67c1995  cmp rdx,0x1000
    // 0x67c199c  jb short 0x67C19BA
    // 0x67c199e  mov rax,[rcx-8]
    // 0x67c19a2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c19a6  sub rcx,rax
    // 0x67c19a9  cmp rcx,0x20
    // 0x67c19ad  jae 0x67C306F
    // 0x67c19b3  add rdx,0x27
    // 0x67c19b7  mov rcx,rax
    // 0x67c19ba  lea rdi,[rsi+0x6F0]
    // 0x67c19c1  call 0xE935700
    // 0x67c19c6  xorps xmm0,xmm0
    // 0x67c19c9  movups [rdi],xmm0
    // 0x67c19cc  mov qword ptr [rdi+0x10],0
    // 0x67c19d4  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6F0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x700);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x6F0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x6D8: plain vector free
    // 0x67c19d4  mov rcx,[rsi+0x6D8]
    // 0x67c19db  test rcx,rcx
    // 0x67c19de  je short 0x67C1A29
    // 0x67c19e0  mov rdx,[rsi+0x6E8]
    // 0x67c19e7  sub rdx,rcx
    // 0x67c19ea  cmp rdx,0x1000
    // 0x67c19f1  jb short 0x67C1A0F
    // 0x67c19f3  mov rax,[rcx-8]
    // 0x67c19f7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c19fb  sub rcx,rax
    // 0x67c19fe  cmp rcx,0x20
    // 0x67c1a02  jae 0x67C306F
    // 0x67c1a08  add rdx,0x27
    // 0x67c1a0c  mov rcx,rax
    // 0x67c1a0f  lea rdi,[rsi+0x6D8]
    // 0x67c1a16  call 0xE935700
    // 0x67c1a1b  xorps xmm0,xmm0
    // 0x67c1a1e  movups [rdi],xmm0
    // 0x67c1a21  mov qword ptr [rdi+0x10],0
    // 0x67c1a29  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6D8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6E8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x6D8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x6C0: plain vector free
    // 0x67c1a29  mov rcx,[rsi+0x6C0]
    // 0x67c1a30  test rcx,rcx
    // 0x67c1a33  je short 0x67C1A7E
    // 0x67c1a35  mov rdx,[rsi+0x6D0]
    // 0x67c1a3c  sub rdx,rcx
    // 0x67c1a3f  cmp rdx,0x1000
    // 0x67c1a46  jb short 0x67C1A64
    // 0x67c1a48  mov rax,[rcx-8]
    // 0x67c1a4c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1a50  sub rcx,rax
    // 0x67c1a53  cmp rcx,0x20
    // 0x67c1a57  jae 0x67C306F
    // 0x67c1a5d  add rdx,0x27
    // 0x67c1a61  mov rcx,rax
    // 0x67c1a64  lea rdi,[rsi+0x6C0]
    // 0x67c1a6b  call 0xE935700
    // 0x67c1a70  xorps xmm0,xmm0
    // 0x67c1a73  movups [rdi],xmm0
    // 0x67c1a76  mov qword ptr [rdi+0x10],0
    // 0x67c1a7e  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6C0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6D0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x6C0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x6A8: plain vector free
    // 0x67c1a7e  mov rcx,[rsi+0x6A8]
    // 0x67c1a85  test rcx,rcx
    // 0x67c1a88  je short 0x67C1AD3
    // 0x67c1a8a  mov rdx,[rsi+0x6B8]
    // 0x67c1a91  sub rdx,rcx
    // 0x67c1a94  cmp rdx,0x1000
    // 0x67c1a9b  jb short 0x67C1AB9
    // 0x67c1a9d  mov rax,[rcx-8]
    // 0x67c1aa1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1aa5  sub rcx,rax
    // 0x67c1aa8  cmp rcx,0x20
    // 0x67c1aac  jae 0x67C306F
    // 0x67c1ab2  add rdx,0x27
    // 0x67c1ab6  mov rcx,rax
    // 0x67c1ab9  lea rdi,[rsi+0x6A8]
    // 0x67c1ac0  call 0xE935700
    // 0x67c1ac5  xorps xmm0,xmm0
    // 0x67c1ac8  movups [rdi],xmm0
    // 0x67c1acb  mov qword ptr [rdi+0x10],0
    // 0x67c1ad3  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6A8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6B8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x6A8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x690: plain vector free
    // 0x67c1ad3  mov rcx,[rsi+0x690]
    // 0x67c1ada  test rcx,rcx
    // 0x67c1add  je short 0x67C1B28
    // 0x67c1adf  mov rdx,[rsi+0x6A0]
    // 0x67c1ae6  sub rdx,rcx
    // 0x67c1ae9  cmp rdx,0x1000
    // 0x67c1af0  jb short 0x67C1B0E
    // 0x67c1af2  mov rax,[rcx-8]
    // 0x67c1af6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1afa  sub rcx,rax
    // 0x67c1afd  cmp rcx,0x20
    // 0x67c1b01  jae 0x67C306F
    // 0x67c1b07  add rdx,0x27
    // 0x67c1b0b  mov rcx,rax
    // 0x67c1b0e  lea rdi,[rsi+0x690]
    // 0x67c1b15  call 0xE935700
    // 0x67c1b1a  xorps xmm0,xmm0
    // 0x67c1b1d  movups [rdi],xmm0
    // 0x67c1b20  mov qword ptr [rdi+0x10],0
    // 0x67c1b28  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x690);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x6A0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x690);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x678: plain vector free
    // 0x67c1b28  mov rcx,[rsi+0x678]
    // 0x67c1b2f  test rcx,rcx
    // 0x67c1b32  je short 0x67C1B7D
    // 0x67c1b34  mov rdx,[rsi+0x688]
    // 0x67c1b3b  sub rdx,rcx
    // 0x67c1b3e  cmp rdx,0x1000
    // 0x67c1b45  jb short 0x67C1B63
    // 0x67c1b47  mov rax,[rcx-8]
    // 0x67c1b4b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1b4f  sub rcx,rax
    // 0x67c1b52  cmp rcx,0x20
    // 0x67c1b56  jae 0x67C306F
    // 0x67c1b5c  add rdx,0x27
    // 0x67c1b60  mov rcx,rax
    // 0x67c1b63  lea rdi,[rsi+0x678]
    // 0x67c1b6a  call 0xE935700
    // 0x67c1b6f  xorps xmm0,xmm0
    // 0x67c1b72  movups [rdi],xmm0
    // 0x67c1b75  mov qword ptr [rdi+0x10],0
    // 0x67c1b7d  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x678);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x688);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x678);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x660: plain vector free
    // 0x67c1b7d  mov rcx,[rsi+0x660]
    // 0x67c1b84  test rcx,rcx
    // 0x67c1b87  je short 0x67C1BD2
    // 0x67c1b89  mov rdx,[rsi+0x670]
    // 0x67c1b90  sub rdx,rcx
    // 0x67c1b93  cmp rdx,0x1000
    // 0x67c1b9a  jb short 0x67C1BB8
    // 0x67c1b9c  mov rax,[rcx-8]
    // 0x67c1ba0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1ba4  sub rcx,rax
    // 0x67c1ba7  cmp rcx,0x20
    // 0x67c1bab  jae 0x67C306F
    // 0x67c1bb1  add rdx,0x27
    // 0x67c1bb5  mov rcx,rax
    // 0x67c1bb8  lea rdi,[rsi+0x660]
    // 0x67c1bbf  call 0xE935700
    // 0x67c1bc4  xorps xmm0,xmm0
    // 0x67c1bc7  movups [rdi],xmm0
    // 0x67c1bca  mov qword ptr [rdi+0x10],0
    // 0x67c1bd2  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x660);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x670);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x660);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x648: plain vector free
    // 0x67c1bd2  mov rcx,[rsi+0x648]
    // 0x67c1bd9  test rcx,rcx
    // 0x67c1bdc  je short 0x67C1C27
    // 0x67c1bde  mov rdx,[rsi+0x658]
    // 0x67c1be5  sub rdx,rcx
    // 0x67c1be8  cmp rdx,0x1000
    // 0x67c1bef  jb short 0x67C1C0D
    // 0x67c1bf1  mov rax,[rcx-8]
    // 0x67c1bf5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1bf9  sub rcx,rax
    // 0x67c1bfc  cmp rcx,0x20
    // 0x67c1c00  jae 0x67C306F
    // 0x67c1c06  add rdx,0x27
    // 0x67c1c0a  mov rcx,rax
    // 0x67c1c0d  lea rdi,[rsi+0x648]
    // 0x67c1c14  call 0xE935700
    // 0x67c1c19  xorps xmm0,xmm0
    // 0x67c1c1c  movups [rdi],xmm0
    // 0x67c1c1f  mov qword ptr [rdi+0x10],0
    // 0x67c1c27  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x658);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x630: inner vector destructor loop (stride 0x48, inner buffer at [elem], cap [elem+0x10], only if byte [elem+0x40] == 1)
    // 0x67c1c27  mov rdi,[rsi+0x630]
    // 0x67c1c2e  test rdi,rdi
    // 0x67c1c31  je 0x67C1CEB
    // 0x67c1c37  lea rbx,[rsi+0x630]
    // 0x67c1c3e  mov r14,[rsi+0x638]
    // 0x67c1c45  cmp rdi,r14
    // 0x67c1c48  je short 0x67C1CA6
    // 0x67c1c4a  xorps xmm6,xmm6
    // 0x67c1c4d  jmp short 0x67C1C6F
    // 0x67c1c4f  or rdx,0x27
    // 0x67c1c53  mov rcx,rax
    // 0x67c1c56  call 0xE935700
    // 0x67c1c5b  movups [rdi],xmm6
    // 0x67c1c5e  mov qword ptr [rdi+0x10],0
    // 0x67c1c66  add rdi,0x48
    // 0x67c1c6a  cmp rdi,r14
    // 0x67c1c6d  je short 0x67C1CA3
    // 0x67c1c6f  cmp byte ptr [rdi+0x40],1
    // 0x67c1c73  jne short 0x67C1C66
    // 0x67c1c75  mov rcx,[rdi]
    // 0x67c1c78  test rcx,rcx
    // 0x67c1c7b  je short 0x67C1C66
    // 0x67c1c7d  mov rdx,[rdi+0x10]
    // 0x67c1c81  sub rdx,rcx
    // 0x67c1c84  cmp rdx,0x1000
    // 0x67c1c8b  jb short 0x67C1C56
    // 0x67c1c8d  mov rax,[rcx-8]
    // 0x67c1c91  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1c95  sub rcx,rax
    // 0x67c1c98  cmp rcx,0x20
    // 0x67c1c9c  jb short 0x67C1C4F
    // 0x67c1c9e  jmp 0x67C306F
    // 0x67c1ca3  mov rdi,[rbx]
    // 0x67c1ca6  mov rdx,[rsi+0x640]
    // 0x67c1cad  sub rdx,rdi
    // 0x67c1cb0  cmp rdx,0x1000
    // 0x67c1cb7  jb short 0x67C1CD5
    // 0x67c1cb9  mov rax,[rdi-8]
    // 0x67c1cbd  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c1cc1  sub rdi,rax
    // 0x67c1cc4  cmp rdi,0x20
    // 0x67c1cc8  jae 0x67C306F
    // 0x67c1cce  add rdx,0x27
    // 0x67c1cd2  mov rdi,rax
    // 0x67c1cd5  mov rcx,rdi
    // 0x67c1cd8  call 0xE935700
    // 0x67c1cdd  xorps xmm0,xmm0
    // 0x67c1ce0  movups [rbx],xmm0
    // 0x67c1ce3  mov qword ptr [rbx+0x10],0
    // 0x67c1ceb  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x630);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x638);
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x630);
            __m128 xmm6 = _mm_setzero_ps();
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0x48)) {
                // Check flag at elem+0x40
                uint8_t flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(elem) + 0x40);
                if (flag != 1) continue;
                // Inner buffer at [elem]
                void* inner_begin = *reinterpret_cast<void**>(elem);
                if (!inner_begin) continue;
                void* inner_cap = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(elem) + 0x10);
                uintptr_t inner_size = reinterpret_cast<uintptr_t>(inner_cap) - reinterpret_cast<uintptr_t>(inner_begin);
                if (inner_size >= 0x1000) {
                    uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(inner_begin) - 8);
                    uintptr_t adjusted = reinterpret_cast<uintptr_t>(inner_begin) - 8 - header;
                    if (adjusted >= 0x20) {
                        terminate_67c1790_cold();
                    }
                    inner_size += 0x27;
                    inner_begin = reinterpret_cast<void*>(header);
                }
                native::sub_e935700(inner_begin);
                // Zero inner head
                _mm_storeu_ps(reinterpret_cast<float*>(inner_begin), xmm6);
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(inner_begin) + 0x10) = 0;
            }
            begin = *reinterpret_cast<void**>(head_addr);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x640);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x618: plain vector free
    // 0x67c1ceb  mov rcx,[rsi+0x618]
    // 0x67c1cf2  test rcx,rcx
    // 0x67c1cf5  je short 0x67C1D40
    // 0x67c1cf7  mov rdx,[rsi+0x628]
    // 0x67c1cfe  sub rdx,rcx
    // 0x67c1d01  cmp rdx,0x1000
    // 0x67c1d08  jb short 0x67C1D26
    // 0x67c1d0a  mov rax,[rcx-8]
    // 0x67c1d0e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1d12  sub rcx,rax
    // 0x67c1d15  cmp rcx,0x20
    // 0x67c1d19  jae 0x67C306F
    // 0x67c1d1f  add rdx,0x27
    // 0x67c1d23  mov rcx,rax
    // 0x67c1d26  lea rdi,[rsi+0x618]
    // 0x67c1d2d  call 0xE935700
    // 0x67c1d32  xorps xmm0,xmm0
    // 0x67c1d35  movups [rdi],xmm0
    // 0x67c1d38  mov qword ptr [rdi+0x10],0
    // 0x67c1d40  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x618);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x628);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x618);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x600: plain vector free
    // 0x67c1d40  mov rcx,[rsi+0x600]
    // 0x67c1d47  test rcx,rcx
    // 0x67c1d4a  je short 0x67C1D95
    // 0x67c1d4c  mov rdx,[rsi+0x610]
    // 0x67c1d53  sub rdx,rcx
    // 0x67c1d56  cmp rdx,0x1000
    // 0x67c1d5d  jb short 0x67C1D7B
    // 0x67c1d5f  mov rax,[rcx-8]
    // 0x67c1d63  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1d67  sub rcx,rax
    // 0x67c1d6a  cmp rcx,0x20
    // 0x67c1d6e  jae 0x67C306F
    // 0x67c1d74  add rdx,0x27
    // 0x67c1d78  mov rcx,rax
    // 0x67c1d7b  lea rdi,[rsi+0x600]
    // 0x67c1d82  call 0xE935700
    // 0x67c1d87  xorps xmm0,xmm0
    // 0x67c1d8a  movups [rdi],xmm0
    // 0x67c1d8d  mov qword ptr [rdi+0x10],0
    // 0x67c1d95  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x600);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x610);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x600);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x5E8: plain vector free
    // 0x67c1d95  mov rcx,[rsi+0x5E8]
    // 0x67c1d9c  test rcx,rcx
    // 0x67c1d9f  je short 0x67C1DEA
    // 0x67c1da1  mov rdx,[rsi+0x5F8]
    // 0x67c1da8  sub rdx,rcx
    // 0x67c1dab  cmp rdx,0x1000
    // 0x67c1db2  jb short 0x67C1DD0
    // 0x67c1db4  mov rax,[rcx-8]
    // 0x67c1db8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1dbc  sub rcx,rax
    // 0x67c1dbf  cmp rcx,0x20
    // 0x67c1dc3  jae 0x67C306F
    // 0x67c1dc9  add rdx,0x27
    // 0x67c1dcd  mov rcx,rax
    // 0x67c1dd0  lea rdi,[rsi+0x5E8]
    // 0x67c1dd7  call 0xE935700
    // 0x67c1ddc  xorps xmm0,xmm0
    // 0x67c1ddf  movups [rdi],xmm0
    // 0x67c1de2  mov qword ptr [rdi+0x10],0
    // 0x67c1dea  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5E8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5F8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x5E8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x5D0: plain vector free
    // 0x67c1dea  mov rcx,[rsi+0x5D0]
    // 0x67c1df1  test rcx,rcx
    // 0x67c1df4  je short 0x67C1E3F
    // 0x67c1df6  mov rdx,[rsi+0x5E0]
    // 0x67c1dfd  sub rdx,rcx
    // 0x67c1e00  cmp rdx,0x1000
    // 0x67c1e07  jb short 0x67C1E25
    // 0x67c1e09  mov rax,[rcx-8]
    // 0x67c1e0d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1e11  sub rcx,rax
    // 0x67c1e14  cmp rcx,0x20
    // 0x67c1e18  jae 0x67C306F
    // 0x67c1e1e  add rdx,0x27
    // 0x67c1e22  mov rcx,rax
    // 0x67c1e25  lea rdi,[rsi+0x5D0]
    // 0x67c1e2c  call 0xE935700
    // 0x67c1e31  xorps xmm0,xmm0
    // 0x67c1e34  movups [rdi],xmm0
    // 0x67c1e37  mov qword ptr [rdi+0x10],0
    // 0x67c1e3f  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5D0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5E0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x5D0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x5B8: element loop with dtor sub_673cef0 (stride 0x60)
    // 0x67c1e3f  mov rdi,[rsi+0x5B8]
    // 0x67c1e46  test rdi,rdi
    // 0x67c1e49  je short 0x67C1EB9
    // 0x67c1e4b  lea rbx,[rsi+0x5B8]
    // 0x67c1e52  mov r14,[rsi+0x5C0]
    // 0x67c1e59  cmp rdi,r14
    // 0x67c1e5c  je short 0x67C1E74
    // 0x67c1e5e  xchg ax,ax
    // 0x67c1e60  mov rcx,rdi
    // 0x67c1e63  call 0x673CEF0
    // 0x67c1e68  add rdi,0x60
    // 0x67c1e6c  cmp rdi,r14
    // 0x67c1e6f  jne short 0x67C1E60
    // 0x67c1e71  mov rdi,[rbx]
    // 0x67c1e74  mov rdx,[rsi+0x5C8]
    // 0x67c1e7b  sub rdx,rdi
    // 0x67c1e7e  cmp rdx,0x1000
    // 0x67c1e85  jb short 0x67C1EA3
    // 0x67c1e87  mov rax,[rdi-8]
    // 0x67c1e8b  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c1e8f  sub rdi,rax
    // 0x67c1e92  cmp rdi,0x20
    // 0x67c1e96  jae 0x67C306F
    // 0x67c1e9c  add rdx,0x27
    // 0x67c1ea0  mov rdi,rax
    // 0x67c1ea3  mov rcx,rdi
    // 0x67c1ea6  call 0xE935700
    // 0x67c1eab  xorps xmm0,xmm0
    // 0x67c1eae  movups [rbx],xmm0
    // 0x67c1eb1  mov qword ptr [rbx+0x10],0
    // 0x67c1eb9  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5B8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5C0);
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x5B8);
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0x60)) {
                native::sub_673cef0(elem);
            }
            begin = *reinterpret_cast<void**>(head_addr);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5C8);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x5A0: plain vector free
    // 0x67c1eb9  mov rcx,[rsi+0x5A0]
    // 0x67c1ec0  test rcx,rcx
    // 0x67c1ec3  je short 0x67C1F0E
    // 0x67c1ec5  mov rdx,[rsi+0x5B0]
    // 0x67c1ecc  sub rdx,rcx
    // 0x67c1ecf  cmp rdx,0x1000
    // 0x67c1ed6  jb short 0x67C1EF4
    // 0x67c1ed8  mov rax,[rcx-8]
    // 0x67c1edc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1ee0  sub rcx,rax
    // 0x67c1ee3  cmp rcx,0x20
    // 0x67c1ee7  jae 0x67C306F
    // 0x67c1eed  add rdx,0x27
    // 0x67c1ef1  mov rcx,rax
    // 0x67c1ef4  lea rdi,[rsi+0x5A0]
    // 0x67c1efb  call 0xE935700
    // 0x67c1f00  xorps xmm0,xmm0
    // 0x67c1f03  movups [rdi],xmm0
    // 0x67c1f06  mov qword ptr [rdi+0x10],0
    // 0x67c1f0e  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5A0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x5B0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x5A0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x588: plain vector free
    // 0x67c1f0e  mov rcx,[rsi+0x588]
    // 0x67c1f15  test rcx,rcx
    // 0x67c1f18  je short 0x67C1F63
    // 0x67c1f1a  mov rdx,[rsi+0x598]
    // 0x67c1f21  sub rdx,rcx
    // 0x67c1f24  cmp rdx,0x1000
    // 0x67c1f2b  jb short 0x67C1F49
    // 0x67c1f2d  mov rax,[rcx-8]
    // 0x67c1f31  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c1f35  sub rcx,rax
    // 0x67c1f38  cmp rcx,0x20
    // 0x67c1f3c  jae 0x67C306F
    // 0x67c1f42  add rdx,0x27
    // 0x67c1f46  mov rcx,rax
    // 0x67c1f49  lea rdi,[rsi+0x588]
    // 0x67c1f50  call 0xE935700
    // 0x67c1f55  xorps xmm0,xmm0
    // 0x67c1f58  movups [rdi],xmm0
    // 0x67c1f5b  mov qword ptr [rdi+0x10],0
    // 0x67c1f63  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x588);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x598);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x588);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x570: heap-buffer release loop (stride 0x30, uses game heap at [0x1233E1A8] and CFG thunk)
    // 0x67c1f63  mov rdi,[rsi+0x570]
    // 0x67c1f6a  test rdi,rdi
    // 0x67c1f6d  je 0x67C2054
    // 0x67c1f73  lea r14,[rsi+0x570]
    // 0x67c1f7a  mov r15,[rsi+0x578]
    // 0x67c1f81  cmp rdi,r15
    // 0x67c1f84  jne short 0x67C1F99
    // 0x67c1f86  jmp 0x67C200E
    // 0x67c1f8b  nop [rax+rax]
    // 0x67c1f90  add rdi,0x30
    // 0x67c1f94  cmp rdi,r15
    // 0x67c1f97  je short 0x67C200B
    // 0x67c1f99  mov rbx,[rdi]
    // 0x67c1f9c  mov r12d,[rdi+8]
    // 0x67c1fa0  test r12,r12
    // 0x67c1fa3  je short 0x67C1FE3
    // 0x67c1fa5  shl r12,5
    // 0x67c1fa9  xor r13d,r13d
    // 0x67c1fac  jmp short 0x67C1FB9
    // 0x67c1fae  xchg ax,ax
    // 0x67c1fb0  add r13,0x20
    // 0x67c1fb4  cmp r12,r13
    // 0x67c1fb7  je short 0x67C1FE0
    // 0x67c1fb9  mov rcx,[rbx+r13+8]
    // 0x67c1fbe  test rcx,rcx
    // 0x67c1fc1  je short 0x67C1FB0
    // 0x67c1fc3  lock dec dword ptr [rcx+0xC]
    // 0x67c1fc7  jne short 0x67C1FB0
    // 0x67c1fc9  mov rax,[rcx]
    // 0x67c1fcc  mov rax,[rax+8]
    // 0x67c1fd0  call qword ptr [0xF99FFA0]
    // 0x67c1fd6  jmp short 0x67C1FB0
    // 0x67c1fd8  nop [rax+rax]
    // 0x67c1fe0  mov rbx,[rdi]
    // 0x67c1fe3  lea rax,[rdi+0x10]
    // 0x67c1fe7  cmp rax,rbx
    // 0x67c1fea  je short 0x67C1F90
    // 0x67c1fec  mov rcx,[0x1233E1A8]
    // 0x67c1ff3  test rbx,rbx
    // 0x67c1ff6  je short 0x67C1F90
    // 0x67c1ff8  mov rax,[rcx]
    // 0x67c1ffb  mov rax,[rax+0x10]
    // 0x67c1fff  mov rdx,rbx
    // 0x67c2002  call qword ptr [0xF99FFA0]
    // 0x67c2008  nop
    // 0x67c2009  jmp short 0x67C1F90
    // 0x67c200b  mov rdi,[r14]
    // 0x67c200e  mov rdx,[rsi+0x580]
    // 0x67c2015  sub rdx,rdi
    // 0x67c2018  cmp rdx,0x1000
    // 0x67c201f  jb short 0x67C203D
    // 0x67c2021  mov rax,[rdi-8]
    // 0x67c2025  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c2029  sub rdi,rax
    // 0x67c202c  cmp rdi,0x20
    // 0x67c2030  jae 0x67C306F
    // 0x67c2036  add rdx,0x27
    // 0x67c203a  mov rdi,rax
    // 0x67c203d  mov rcx,rdi
    // 0x67c2040  call 0xE935700
    // 0x67c2045  xorps xmm0,xmm0
    // 0x67c2048  movups [r14],xmm0
    // 0x67c204c  mov qword ptr [r14+0x10],0
    // 0x67c2054  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x570);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x578);
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x570);
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0x30)) {
                // rbx = [elem] (pointer to buffer array)
                void* rbx = *reinterpret_cast<void**>(elem);
                // r12 = [elem+8] (count of sub-buffers)
                uint32_t count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(elem) + 8);
                if (count == 0) continue;
                // Each sub-buffer is 0x20 bytes (shl r12, 5)
                for (uint32_t i = 0; i < count; ++i) {
                    void* sub_buf = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + i * 0x20 + 8);
                    if (!sub_buf) continue;
                    // refcount at sub_buf+0xC
                    long* ref = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sub_buf) + 0xC);
                    if (_InterlockedDecrement(ref) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sub_buf);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[1])(sub_buf);
                    }
                }
                // After inner loop, rbx = [elem] again
                rbx = *reinterpret_cast<void**>(elem);
                // Check if there's a heap buffer at [elem+0x10]
                void* heap_buf = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(elem) + 0x10);
                if (heap_buf != rbx) {
                    // Game heap at [0x1233E1A8]
                    uintptr_t game_heap = game_heap_ptr();
                    if (game_heap && rbx) {
                        void* heap_vtable = *reinterpret_cast<void**>(game_heap);
                        using FreeFn = void(*)(uintptr_t, void*);
                        reinterpret_cast<FreeFn>(reinterpret_cast<void**>(heap_vtable)[2])(game_heap, rbx);
                    }
                }
            }
            begin = *reinterpret_cast<void**>(head_addr);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x580);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x558: plain vector free
    // 0x67c2054  mov rcx,[rsi+0x558]
    // 0x67c205b  test rcx,rcx
    // 0x67c205e  je short 0x67C20A9
    // 0x67c2060  mov rdx,[rsi+0x568]
    // 0x67c2067  sub rdx,rcx
    // 0x67c206a  cmp rdx,0x1000
    // 0x67c2071  jb short 0x67C208F
    // 0x67c2073  mov rax,[rcx-8]
    // 0x67c2077  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c207b  sub rcx,rax
    // 0x67c207e  cmp rcx,0x20
    // 0x67c2082  jae 0x67C306F
    // 0x67c2088  add rdx,0x27
    // 0x67c208c  mov rcx,rax
    // 0x67c208f  lea rdi,[rsi+0x558]
    // 0x67c2096  call 0xE935700
    // 0x67c209b  xorps xmm0,xmm0
    // 0x67c209e  movups [rdi],xmm0
    // 0x67c20a1  mov qword ptr [rdi+0x10],0
    // 0x67c20a9  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x558);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x568);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x558);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x540: plain vector free
    // 0x67c20a9  mov rcx,[rsi+0x540]
    // 0x67c20b0  test rcx,rcx
    // 0x67c20b3  je short 0x67C20FE
    // 0x67c20b5  mov rdx,[rsi+0x550]
    // 0x67c20bc  sub rdx,rcx
    // 0x67c20bf  cmp rdx,0x1000
    // 0x67c20c6  jb short 0x67C20E4
    // 0x67c20c8  mov rax,[rcx-8]
    // 0x67c20cc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c20d0  sub rcx,rax
    // 0x67c20d3  cmp rcx,0x20
    // 0x67c20d7  jae 0x67C306F
    // 0x67c20dd  add rdx,0x27
    // 0x67c20e1  mov rcx,rax
    // 0x67c20e4  lea rdi,[rsi+0x540]
    // 0x67c20eb  call 0xE935700
    // 0x67c20f0  xorps xmm0,xmm0
    // 0x67c20f3  movups [rdi],xmm0
    // 0x67c20f6  mov qword ptr [rdi+0x10],0
    // 0x67c20fe  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x540);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x550);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x540);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x528: shared_ptr release loop (stride 0x130)
    // 0x67c20fe  mov rdi,[rsi+0x528]
    // 0x67c2105  test rdi,rdi
    // 0x67c2108  je 0x67C21BB
    // 0x67c210e  lea r14,[rsi+0x528]
    // 0x67c2115  mov r15,[rsi+0x530]
    // 0x67c211c  cmp rdi,r15
    // 0x67c211f  jne short 0x67C213C
    // 0x67c2121  jmp short 0x67C2175
    // 0x67c2123  nop [rax+rax]
    // 0x67c2130  add rdi,0x130
    // 0x67c2137  cmp rdi,r15
    // 0x67c213a  je short 0x67C2172
    // 0x67c213c  mov rbx,[rdi+0x38]
    // 0x67c2140  test rbx,rbx
    // 0x67c2143  je short 0x67C2130
    // 0x67c2145  lock dec dword ptr [rbx+8]
    // 0x67c2149  jne short 0x67C2130
    // 0x67c214b  mov rax,[rbx]
    // 0x67c214e  mov rax,[rax]
    // 0x67c2151  mov rcx,rbx
    // 0x67c2154  call qword ptr [0xF99FFA0]
    // 0x67c215a  lock dec dword ptr [rbx+0xC]
    // 0x67c215e  jne short 0x67C2130
    // 0x67c2160  mov rax,[rbx]
    // 0x67c2163  mov rax,[rax+8]
    // 0x67c2167  mov rcx,rbx
    // 0x67c216a  call qword ptr [0xF99FFA0]
    // 0x67c2170  jmp short 0x67C2130
    // 0x67c2172  mov rdi,[r14]
    // 0x67c2175  mov rdx,[rsi+0x538]
    // 0x67c217c  sub rdx,rdi
    // 0x67c217f  cmp rdx,0x1000
    // 0x67c2186  jb short 0x67C21A4
    // 0x67c2188  mov rax,[rdi-8]
    // 0x67c218c  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c2190  sub rdi,rax
    // 0x67c2193  cmp rdi,0x20
    // 0x67c2197  jae 0x67C306F
    // 0x67c219d  add rdx,0x27
    // 0x67c21a1  mov rdi,rax
    // 0x67c21a4  mov rcx,rdi
    // 0x67c21a7  call 0xE935700
    // 0x67c21ac  xorps xmm0,xmm0
    // 0x67c21af  movups [r14],xmm0
    // 0x67c21b3  mov qword ptr [r14+0x10],0
    // 0x67c21bb  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x528);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x530);
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x528);
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0x130)) {
                // shared_ptr at elem+0x38
                void* sp = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(elem) + 0x38);
                if (sp) {
                    long* ref1 = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sp) + 8);
                    if (_InterlockedDecrement(ref1) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sp);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[0])(sp);
                    }
                    long* ref2 = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(sp) + 0xC);
                    if (_InterlockedDecrement(ref2) == 0) {
                        void** vtable = *reinterpret_cast<void***>(sp);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(vtable[1])(sp);
                    }
                }
            }
            begin = *reinterpret_cast<void**>(head_addr);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x538);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x510: plain vector free
    // 0x67c21bb  mov rcx,[rsi+0x510]
    // 0x67c21c2  test rcx,rcx
    // 0x67c21c5  je short 0x67C2210
    // 0x67c21c7  mov rdx,[rsi+0x520]
    // 0x67c21ce  sub rdx,rcx
    // 0x67c21d1  cmp rdx,0x1000
    // 0x67c21d8  jb short 0x67C21F6
    // 0x67c21da  mov rax,[rcx-8]
    // 0x67c21de  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c21e2  sub rcx,rax
    // 0x67c21e5  cmp rcx,0x20
    // 0x67c21e9  jae 0x67C306F
    // 0x67c21ef  add rdx,0x27
    // 0x67c21f3  mov rcx,rax
    // 0x67c21f6  lea rdi,[rsi+0x510]
    // 0x67c21fd  call 0xE935700
    // 0x67c2202  xorps xmm0,xmm0
    // 0x67c2205  movups [rdi],xmm0
    // 0x67c2208  mov qword ptr [rdi+0x10],0
    // 0x67c2210  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x510);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x520);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x510);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x4F8: plain vector free
    // 0x67c2210  mov rcx,[rsi+0x4F8]
    // 0x67c2217  test rcx,rcx
    // 0x67c221a  je short 0x67C2265
    // 0x67c221c  mov rdx,[rsi+0x508]
    // 0x67c2223  sub rdx,rcx
    // 0x67c2226  cmp rdx,0x1000
    // 0x67c222d  jb short 0x67C224B
    // 0x67c222f  mov rax,[rcx-8]
    // 0x67c2233  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2237  sub rcx,rax
    // 0x67c223a  cmp rcx,0x20
    // 0x67c223e  jae 0x67C306F
    // 0x67c2244  add rdx,0x27
    // 0x67c2248  mov rcx,rax
    // 0x67c224b  lea rdi,[rsi+0x4F8]
    // 0x67c2252  call 0xE935700
    // 0x67c2257  xorps xmm0,xmm0
    // 0x67c225a  movups [rdi],xmm0
    // 0x67c225d  mov qword ptr [rdi+0x10],0
    // 0x67c2265  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4F8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x508);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x4F8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x4E0: plain vector free
    // 0x67c2265  mov rcx,[rsi+0x4E0]
    // 0x67c226c  test rcx,rcx
    // 0x67c226f  je short 0x67C22BA
    // 0x67c2271  mov rdx,[rsi+0x4F0]
    // 0x67c2278  sub rdx,rcx
    // 0x67c227b  cmp rdx,0x1000
    // 0x67c2282  jb short 0x67C22A0
    // 0x67c2284  mov rax,[rcx-8]
    // 0x67c2288  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c228c  sub rcx,rax
    // 0x67c228f  cmp rcx,0x20
    // 0x67c2293  jae 0x67C306F
    // 0x67c2299  add rdx,0x27
    // 0x67c229d  mov rcx,rax
    // 0x67c22a0  lea rdi,[rsi+0x4E0]
    // 0x67c22a7  call 0xE935700
    // 0x67c22ac  xorps xmm0,xmm0
    // 0x67c22af  movups [rdi],xmm0
    // 0x67c22b2  mov qword ptr [rdi+0x10],0
    // 0x67c22ba  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4E0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4F0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x4E0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x4C8: plain vector free
    // 0x67c22ba  mov rcx,[rsi+0x4C8]
    // 0x67c22c1  test rcx,rcx
    // 0x67c22c4  je short 0x67C230F
    // 0x67c22c6  mov rdx,[rsi+0x4D8]
    // 0x67c22cd  sub rdx,rcx
    // 0x67c22d0  cmp rdx,0x1000
    // 0x67c22d7  jb short 0x67C22F5
    // 0x67c22d9  mov rax,[rcx-8]
    // 0x67c22dd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c22e1  sub rcx,rax
    // 0x67c22e4  cmp rcx,0x20
    // 0x67c22e8  jae 0x67C306F
    // 0x67c22ee  add rdx,0x27
    // 0x67c22f2  mov rcx,rax
    // 0x67c22f5  lea rdi,[rsi+0x4C8]
    // 0x67c22fc  call 0xE935700
    // 0x67c2301  xorps xmm0,xmm0
    // 0x67c2304  movups [rdi],xmm0
    // 0x67c2307  mov qword ptr [rdi+0x10],0
    // 0x67c230f  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4C8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4D8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x4C8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x4B0: plain vector free
    // 0x67c230f  mov rcx,[rsi+0x4B0]
    // 0x67c2316  test rcx,rcx
    // 0x67c2319  je short 0x67C2364
    // 0x67c231b  mov rdx,[rsi+0x4C0]
    // 0x67c2322  sub rdx,rcx
    // 0x67c2325  cmp rdx,0x1000
    // 0x67c232c  jb short 0x67C234A
    // 0x67c232e  mov rax,[rcx-8]
    // 0x67c2332  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2336  sub rcx,rax
    // 0x67c2339  cmp rcx,0x20
    // 0x67c233d  jae 0x67C306F
    // 0x67c2343  add rdx,0x27
    // 0x67c2347  mov rcx,rax
    // 0x67c234a  lea rdi,[rsi+0x4B0]
    // 0x67c2351  call 0xE935700
    // 0x67c2356  xorps xmm0,xmm0
    // 0x67c2359  movups [rdi],xmm0
    // 0x67c235c  mov qword ptr [rdi+0x10],0
    // 0x67c2364  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4B0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4C0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x4B0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x498: inner vector destructor loop (stride 0x18, inner buffer at [elem], cap [elem+0x10])
    // 0x67c2364  mov rdi,[rsi+0x498]
    // 0x67c236b  test rdi,rdi
    // 0x67c236e  je 0x67C2427
    // 0x67c2374  lea rbx,[rsi+0x498]
    // 0x67c237b  mov r14,[rsi+0x4A0]
    // 0x67c2382  cmp rdi,r14
    // 0x67c2385  je short 0x67C23E2
    // 0x67c2387  xorps xmm6,xmm6
    // 0x67c238a  jmp short 0x67C23A9
    // 0x67c238c  nop [rax]
    // 0x67c2390  call 0xE935700
    // 0x67c2395  movups [rdi],xmm6
    // 0x67c2398  mov qword ptr [rdi+0x10],0
    // 0x67c23a0  add rdi,0x18
    // 0x67c23a4  cmp rdi,r14
    // 0x67c23a7  je short 0x67C23DF
    // 0x67c23a9  mov rcx,[rdi]
    // 0x67c23ac  test rcx,rcx
    // 0x67c23af  je short 0x67C23A0
    // 0x67c23b1  mov rdx,[rdi+0x10]
    // 0x67c23b5  sub rdx,rcx
    // 0x67c23b8  cmp rdx,0x1000
    // 0x67c23bf  jb short 0x67C2390
    // 0x67c23c1  mov rax,[rcx-8]
    // 0x67c23c5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c23c9  sub rcx,rax
    // 0x67c23cc  cmp rcx,0x20
    // 0x67c23d0  jae 0x67C306F
    // 0x67c23d6  or rdx,0x27
    // 0x67c23da  mov rcx,rax
    // 0x67c23dd  jmp short 0x67C2390
    // 0x67c23df  mov rdi,[rbx]
    // 0x67c23e2  mov rdx,[rsi+0x4A8]
    // 0x67c23e9  sub rdx,rdi
    // 0x67c23ec  cmp rdx,0x1000
    // 0x67c23f3  jb short 0x67C2411
    // 0x67c23f5  mov rax,[rdi-8]
    // 0x67c23f9  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c23fd  sub rdi,rax
    // 0x67c2400  cmp rdi,0x20
    // 0x67c2404  jae 0x67C306F
    // 0x67c240a  add rdx,0x27
    // 0x67c240e  mov rdi,rax
    // 0x67c2411  mov rcx,rdi
    // 0x67c2414  call 0xE935700
    // 0x67c2419  xorps xmm0,xmm0
    // 0x67c241c  movups [rbx],xmm0
    // 0x67c241f  mov qword ptr [rbx+0x10],0
    // 0x67c2427  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x498);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4A0);
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x498);
            __m128 xmm6 = _mm_setzero_ps();
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0x18)) {
                void* inner_begin = *reinterpret_cast<void**>(elem);
                if (!inner_begin) continue;
                void* inner_cap = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(elem) + 0x10);
                uintptr_t inner_size = reinterpret_cast<uintptr_t>(inner_cap) - reinterpret_cast<uintptr_t>(inner_begin);
                if (inner_size >= 0x1000) {
                    uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(inner_begin) - 8);
                    uintptr_t adjusted = reinterpret_cast<uintptr_t>(inner_begin) - 8 - header;
                    if (adjusted >= 0x20) {
                        terminate_67c1790_cold();
                    }
                    inner_size += 0x27;
                    inner_begin = reinterpret_cast<void*>(header);
                }
                native::sub_e935700(inner_begin);
                _mm_storeu_ps(reinterpret_cast<float*>(inner_begin), xmm6);
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(inner_begin) + 0x10) = 0;
            }
            begin = *reinterpret_cast<void**>(head_addr);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x4A8);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x480: plain vector free
    // 0x67c2427  mov rcx,[rsi+0x480]
    // 0x67c242e  test rcx,rcx
    // 0x67c2431  je short 0x67C247C
    // 0x67c2433  mov rdx,[rsi+0x490]
    // 0x67c243a  sub rdx,rcx
    // 0x67c243d  cmp rdx,0x1000
    // 0x67c2444  jb short 0x67C2462
    // 0x67c2446  mov rax,[rcx-8]
    // 0x67c244a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c244e  sub rcx,rax
    // 0x67c2451  cmp rcx,0x20
    // 0x67c2455  jae 0x67C306F
    // 0x67c245b  add rdx,0x27
    // 0x67c245f  mov rcx,rax
    // 0x67c2462  lea rdi,[rsi+0x480]
    // 0x67c2469  call 0xE935700
    // 0x67c246e  xorps xmm0,xmm0
    // 0x67c2471  movups [rdi],xmm0
    // 0x67c2474  mov qword ptr [rdi+0x10],0
    // 0x67c247c  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x480);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x490);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x480);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x468: plain vector free
    // 0x67c247c  mov rcx,[rsi+0x468]
    // 0x67c2483  test rcx,rcx
    // 0x67c2486  je short 0x67C24D1
    // 0x67c2488  mov rdx,[rsi+0x478]
    // 0x67c248f  sub rdx,rcx
    // 0x67c2492  cmp rdx,0x1000
    // 0x67c2499  jb short 0x67C24B7
    // 0x67c249b  mov rax,[rcx-8]
    // 0x67c249f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c24a3  sub rcx,rax
    // 0x67c24a6  cmp rcx,0x20
    // 0x67c24aa  jae 0x67C306F
    // 0x67c24b0  add rdx,0x27
    // 0x67c24b4  mov rcx,rax
    // 0x67c24b7  lea rdi,[rsi+0x468]
    // 0x67c24be  call 0xE935700
    // 0x67c24c3  xorps xmm0,xmm0
    // 0x67c24c6  movups [rdi],xmm0
    // 0x67c24c9  mov qword ptr [rdi+0x10],0
    // 0x67c24d1  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x468);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x478);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x468);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x450: plain vector free
    // 0x67c24d1  mov rcx,[rsi+0x450]
    // 0x67c24d8  test rcx,rcx
    // 0x67c24db  je short 0x67C2526
    // 0x67c24dd  mov rdx,[rsi+0x460]
    // 0x67c24e4  sub rdx,rcx
    // 0x67c24e7  cmp rdx,0x1000
    // 0x67c24ee  jb short 0x67C250C
    // 0x67c24f0  mov rax,[rcx-8]
    // 0x67c24f4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c24f8  sub rcx,rax
    // 0x67c24fb  cmp rcx,0x20
    // 0x67c24ff  jae 0x67C306F
    // 0x67c2505  add rdx,0x27
    // 0x67c2509  mov rcx,rax
    // 0x67c250c  lea rdi,[rsi+0x450]
    // 0x67c2513  call 0xE935700
    // 0x67c2518  xorps xmm0,xmm0
    // 0x67c251b  movups [rdi],xmm0
    // 0x67c251e  mov qword ptr [rdi+0x10],0
    // 0x67c2526  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x450);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x460);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x450);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x438: plain vector free
    // 0x67c2526  mov rcx,[rsi+0x438]
    // 0x67c252d  test rcx,rcx
    // 0x67c2530  je short 0x67C257B
    // 0x67c2532  mov rdx,[rsi+0x448]
    // 0x67c2539  sub rdx,rcx
    // 0x67c253c  cmp rdx,0x1000
    // 0x67c2543  jb short 0x67C2561
    // 0x67c2545  mov rax,[rcx-8]
    // 0x67c2549  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c254d  sub rcx,rax
    // 0x67c2550  cmp rcx,0x20
    // 0x67c2554  jae 0x67C306F
    // 0x67c255a  add rdx,0x27
    // 0x67c255e  mov rcx,rax
    // 0x67c2561  lea rdi,[rsi+0x438]
    // 0x67c2568  call 0xE935700
    // 0x67c256d  xorps xmm0,xmm0
    // 0x67c2570  movups [rdi],xmm0
    // 0x67c2573  mov qword ptr [rdi+0x10],0
    // 0x67c257b  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x438);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x448);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x438);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x420: plain vector free
    // 0x67c257b  mov rcx,[rsi+0x420]
    // 0x67c2582  test rcx,rcx
    // 0x67c2585  je short 0x67C25D0
    // 0x67c2587  mov rdx,[rsi+0x430]
    // 0x67c258e  sub rdx,rcx
    // 0x67c2591  cmp rdx,0x1000
    // 0x67c2598  jb short 0x67C25B6
    // 0x67c259a  mov rax,[rcx-8]
    // 0x67c259e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c25a2  sub rcx,rax
    // 0x67c25a5  cmp rcx,0x20
    // 0x67c25a9  jae 0x67C306F
    // 0x67c25af  add rdx,0x27
    // 0x67c25b3  mov rcx,rax
    // 0x67c25b6  lea rdi,[rsi+0x420]
    // 0x67c25bd  call 0xE935700
    // 0x67c25c2  xorps xmm0,xmm0
    // 0x67c25c5  movups [rdi],xmm0
    // 0x67c25c8  mov qword ptr [rdi+0x10],0
    // 0x67c25d0  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x420);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x430);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x420);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x408: plain vector free
    // 0x67c25d0  mov rcx,[rsi+0x408]
    // 0x67c25d7  test rcx,rcx
    // 0x67c25da  je short 0x67C2625
    // 0x67c25dc  mov rdx,[rsi+0x418]
    // 0x67c25e3  sub rdx,rcx
    // 0x67c25e6  cmp rdx,0x1000
    // 0x67c25ed  jb short 0x67C260B
    // 0x67c25ef  mov rax,[rcx-8]
    // 0x67c25f3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c25f7  sub rcx,rax
    // 0x67c25fa  cmp rcx,0x20
    // 0x67c25fe  jae 0x67C306F
    // 0x67c2604  add rdx,0x27
    // 0x67c2608  mov rcx,rax
    // 0x67c260b  lea rdi,[rsi+0x408]
    // 0x67c2612  call 0xE935700
    // 0x67c2617  xorps xmm0,xmm0
    // 0x67c261a  movups [rdi],xmm0
    // 0x67c261d  mov qword ptr [rdi+0x10],0
    // 0x67c2625  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x408);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x418);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x408);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x3F0: plain vector free
    // 0x67c2625  mov rcx,[rsi+0x3F0]
    // 0x67c262c  test rcx,rcx
    // 0x67c262f  je short 0x67C267A
    // 0x67c2631  mov rdx,[rsi+0x400]
    // 0x67c2638  sub rdx,rcx
    // 0x67c263b  cmp rdx,0x1000
    // 0x67c2642  jb short 0x67C2660
    // 0x67c2644  mov rax,[rcx-8]
    // 0x67c2648  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c264c  sub rcx,rax
    // 0x67c264f  cmp rcx,0x20
    // 0x67c2653  jae 0x67C306F
    // 0x67c2659  add rdx,0x27
    // 0x67c265d  mov rcx,rax
    // 0x67c2660  lea rdi,[rsi+0x3F0]
    // 0x67c2667  call 0xE935700
    // 0x67c266c  xorps xmm0,xmm0
    // 0x67c266f  movups [rdi],xmm0
    // 0x67c2672  mov qword ptr [rdi+0x10],0
    // 0x67c267a  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3F0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x400);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x3F0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x3D8: plain vector free
    // 0x67c267a  mov rcx,[rsi+0x3D8]
    // 0x67c2681  test rcx,rcx
    // 0x67c2684  je short 0x67C26CF
    // 0x67c2686  mov rdx,[rsi+0x3E8]
    // 0x67c268d  sub rdx,rcx
    // 0x67c2690  cmp rdx,0x1000
    // 0x67c2697  jb short 0x67C26B5
    // 0x67c2699  mov rax,[rcx-8]
    // 0x67c269d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c26a1  sub rcx,rax
    // 0x67c26a4  cmp rcx,0x20
    // 0x67c26a8  jae 0x67C306F
    // 0x67c26ae  add rdx,0x27
    // 0x67c26b2  mov rcx,rax
    // 0x67c26b5  lea rdi,[rsi+0x3D8]
    // 0x67c26bc  call 0xE935700
    // 0x67c26c1  xorps xmm0,xmm0
    // 0x67c26c4  movups [rdi],xmm0
    // 0x67c26c7  mov qword ptr [rdi+0x10],0
    // 0x67c26cf  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3D8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3E8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x3D8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x3C0: plain vector free
    // 0x67c26cf  mov rcx,[rsi+0x3C0]
    // 0x67c26d6  test rcx,rcx
    // 0x67c26d9  je short 0x67C2724
    // 0x67c26db  mov rdx,[rsi+0x3D0]
    // 0x67c26e2  sub rdx,rcx
    // 0x67c26e5  cmp rdx,0x1000
    // 0x67c26ec  jb short 0x67C270A
    // 0x67c26ee  mov rax,[rcx-8]
    // 0x67c26f2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c26f6  sub rcx,rax
    // 0x67c26f9  cmp rcx,0x20
    // 0x67c26fd  jae 0x67C306F
    // 0x67c2703  add rdx,0x27
    // 0x67c2707  mov rcx,rax
    // 0x67c270a  lea rdi,[rsi+0x3C0]
    // 0x67c2711  call 0xE935700
    // 0x67c2716  xorps xmm0,xmm0
    // 0x67c2719  movups [rdi],xmm0
    // 0x67c271c  mov qword ptr [rdi+0x10],0
    // 0x67c2724  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3C0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3D0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x3C0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x3A8: plain vector free
    // 0x67c2724  mov rcx,[rsi+0x3A8]
    // 0x67c272b  test rcx,rcx
    // 0x67c272e  je short 0x67C2779
    // 0x67c2730  mov rdx,[rsi+0x3B8]
    // 0x67c2737  sub rdx,rcx
    // 0x67c273a  cmp rdx,0x1000
    // 0x67c2741  jb short 0x67C275F
    // 0x67c2743  mov rax,[rcx-8]
    // 0x67c2747  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c274b  sub rcx,rax
    // 0x67c274e  cmp rcx,0x20
    // 0x67c2752  jae 0x67C306F
    // 0x67c2758  add rdx,0x27
    // 0x67c275c  mov rcx,rax
    // 0x67c275f  lea rdi,[rsi+0x3A8]
    // 0x67c2766  call 0xE935700
    // 0x67c276b  xorps xmm0,xmm0
    // 0x67c276e  movups [rdi],xmm0
    // 0x67c2771  mov qword ptr [rdi+0x10],0
    // 0x67c2779  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3A8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3B8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x3A8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x390: plain vector free
    // 0x67c2779  mov rcx,[rsi+0x390]
    // 0x67c2780  test rcx,rcx
    // 0x67c2783  je short 0x67C27CE
    // 0x67c2785  mov rdx,[rsi+0x3A0]
    // 0x67c278c  sub rdx,rcx
    // 0x67c278f  cmp rdx,0x1000
    // 0x67c2796  jb short 0x67C27B4
    // 0x67c2798  mov rax,[rcx-8]
    // 0x67c279c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c27a0  sub rcx,rax
    // 0x67c27a3  cmp rcx,0x20
    // 0x67c27a7  jae 0x67C306F
    // 0x67c27ad  add rdx,0x27
    // 0x67c27b1  mov rcx,rax
    // 0x67c27b4  lea rdi,[rsi+0x390]
    // 0x67c27bb  call 0xE935700
    // 0x67c27c0  xorps xmm0,xmm0
    // 0x67c27c3  movups [rdi],xmm0
    // 0x67c27c6  mov qword ptr [rdi+0x10],0
    // 0x67c27ce  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x390);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x3A0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x390);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x378: plain vector free
    // 0x67c27ce  mov rcx,[rsi+0x378]
    // 0x67c27d5  test rcx,rcx
    // 0x67c27d8  je short 0x67C2823
    // 0x67c27da  mov rdx,[rsi+0x388]
    // 0x67c27e1  sub rdx,rcx
    // 0x67c27e4  cmp rdx,0x1000
    // 0x67c27eb  jb short 0x67C2809
    // 0x67c27ed  mov rax,[rcx-8]
    // 0x67c27f1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c27f5  sub rcx,rax
    // 0x67c27f8  cmp rcx,0x20
    // 0x67c27fc  jae 0x67C306F
    // 0x67c2802  add rdx,0x27
    // 0x67c2806  mov rcx,rax
    // 0x67c2809  lea rdi,[rsi+0x378]
    // 0x67c2810  call 0xE935700
    // 0x67c2815  xorps xmm0,xmm0
    // 0x67c2818  movups [rdi],xmm0
    // 0x67c281b  mov qword ptr [rdi+0x10],0
    // 0x67c2823  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x378);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x388);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x378);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x360: plain vector free
    // 0x67c2823  mov rcx,[rsi+0x360]
    // 0x67c282a  test rcx,rcx
    // 0x67c282d  je short 0x67C2878
    // 0x67c282f  mov rdx,[rsi+0x370]
    // 0x67c2836  sub rdx,rcx
    // 0x67c2839  cmp rdx,0x1000
    // 0x67c2840  jb short 0x67C285E
    // 0x67c2842  mov rax,[rcx-8]
    // 0x67c2846  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c284a  sub rcx,rax
    // 0x67c284d  cmp rcx,0x20
    // 0x67c2851  jae 0x67C306F
    // 0x67c2857  add rdx,0x27
    // 0x67c285b  mov rcx,rax
    // 0x67c285e  lea rdi,[rsi+0x360]
    // 0x67c2865  call 0xE935700
    // 0x67c286a  xorps xmm0,xmm0
    // 0x67c286d  movups [rdi],xmm0
    // 0x67c2870  mov qword ptr [rdi+0x10],0
    // 0x67c2878  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x360);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x370);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x360);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x348: plain vector free
    // 0x67c2878  mov rcx,[rsi+0x348]
    // 0x67c287f  test rcx,rcx
    // 0x67c2882  je short 0x67C28CD
    // 0x67c2884  mov rdx,[rsi+0x358]
    // 0x67c288b  sub rdx,rcx
    // 0x67c288e  cmp rdx,0x1000
    // 0x67c2895  jb short 0x67C28B3
    // 0x67c2897  mov rax,[rcx-8]
    // 0x67c289b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c289f  sub rcx,rax
    // 0x67c28a2  cmp rcx,0x20
    // 0x67c28a6  jae 0x67C306F
    // 0x67c28ac  add rdx,0x27
    // 0x67c28b0  mov rcx,rax
    // 0x67c28b3  lea rdi,[rsi+0x348]
    // 0x67c28ba  call 0xE935700
    // 0x67c28bf  xorps xmm0,xmm0
    // 0x67c28c2  movups [rdi],xmm0
    // 0x67c28c5  mov qword ptr [rdi+0x10],0
    // 0x67c28cd  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x348);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x358);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x348);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x330: plain vector free
    // 0x67c28cd  mov rcx,[rsi+0x330]
    // 0x67c28d4  test rcx,rcx
    // 0x67c28d7  je short 0x67C2922
    // 0x67c28d9  mov rdx,[rsi+0x340]
    // 0x67c28e0  sub rdx,rcx
    // 0x67c28e3  cmp rdx,0x1000
    // 0x67c28ea  jb short 0x67C2908
    // 0x67c28ec  mov rax,[rcx-8]
    // 0x67c28f0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c28f4  sub rcx,rax
    // 0x67c28f7  cmp rcx,0x20
    // 0x67c28fb  jae 0x67C306F
    // 0x67c2901  add rdx,0x27
    // 0x67c2905  mov rcx,rax
    // 0x67c2908  lea rdi,[rsi+0x330]
    // 0x67c290f  call 0xE935700
    // 0x67c2914  xorps xmm0,xmm0
    // 0x67c2917  movups [rdi],xmm0
    // 0x67c291a  mov qword ptr [rdi+0x10],0
    // 0x67c2922  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x330);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x340);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x330);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x318: plain vector free
    // 0x67c2922  mov rcx,[rsi+0x318]
    // 0x67c2929  test rcx,rcx
    // 0x67c292c  je short 0x67C2977
    // 0x67c292e  mov rdx,[rsi+0x328]
    // 0x67c2935  sub rdx,rcx
    // 0x67c2938  cmp rdx,0x1000
    // 0x67c293f  jb short 0x67C295D
    // 0x67c2941  mov rax,[rcx-8]
    // 0x67c2945  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2949  sub rcx,rax
    // 0x67c294c  cmp rcx,0x20
    // 0x67c2950  jae 0x67C306F
    // 0x67c2956  add rdx,0x27
    // 0x67c295a  mov rcx,rax
    // 0x67c295d  lea rdi,[rsi+0x318]
    // 0x67c2964  call 0xE935700
    // 0x67c2969  xorps xmm0,xmm0
    // 0x67c296c  movups [rdi],xmm0
    // 0x67c296f  mov qword ptr [rdi+0x10],0
    // 0x67c2977  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x318);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x328);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x318);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x300: plain vector free
    // 0x67c2977  mov rcx,[rsi+0x300]
    // 0x67c297e  test rcx,rcx
    // 0x67c2981  je short 0x67C29CC
    // 0x67c2983  mov rdx,[rsi+0x310]
    // 0x67c298a  sub rdx,rcx
    // 0x67c298d  cmp rdx,0x1000
    // 0x67c2994  jb short 0x67C29B2
    // 0x67c2996  mov rax,[rcx-8]
    // 0x67c299a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c299e  sub rcx,rax
    // 0x67c29a1  cmp rcx,0x20
    // 0x67c29a5  jae 0x67C306F
    // 0x67c29ab  add rdx,0x27
    // 0x67c29af  mov rcx,rax
    // 0x67c29b2  lea rdi,[rsi+0x300]
    // 0x67c29b9  call 0xE935700
    // 0x67c29be  xorps xmm0,xmm0
    // 0x67c29c1  movups [rdi],xmm0
    // 0x67c29c4  mov qword ptr [rdi+0x10],0
    // 0x67c29cc  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x300);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x310);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x300);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x2E8: plain vector free
    // 0x67c29cc  mov rcx,[rsi+0x2E8]
    // 0x67c29d3  test rcx,rcx
    // 0x67c29d6  je short 0x67C2A21
    // 0x67c29d8  mov rdx,[rsi+0x2F8]
    // 0x67c29df  sub rdx,rcx
    // 0x67c29e2  cmp rdx,0x1000
    // 0x67c29e9  jb short 0x67C2A07
    // 0x67c29eb  mov rax,[rcx-8]
    // 0x67c29ef  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c29f3  sub rcx,rax
    // 0x67c29f6  cmp rcx,0x20
    // 0x67c29fa  jae 0x67C306F
    // 0x67c2a00  add rdx,0x27
    // 0x67c2a04  mov rcx,rax
    // 0x67c2a07  lea rdi,[rsi+0x2E8]
    // 0x67c2a0e  call 0xE935700
    // 0x67c2a13  xorps xmm0,xmm0
    // 0x67c2a16  movups [rdi],xmm0
    // 0x67c2a19  mov qword ptr [rdi+0x10],0
    // 0x67c2a21  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2E8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2F8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x2E8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x2D0: plain vector free
    // 0x67c2a21  mov rcx,[rsi+0x2D0]
    // 0x67c2a28  test rcx,rcx
    // 0x67c2a2b  je short 0x67C2A76
    // 0x67c2a2d  mov rdx,[rsi+0x2E0]
    // 0x67c2a34  sub rdx,rcx
    // 0x67c2a37  cmp rdx,0x1000
    // 0x67c2a3e  jb short 0x67C2A5C
    // 0x67c2a40  mov rax,[rcx-8]
    // 0x67c2a44  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2a48  sub rcx,rax
    // 0x67c2a4b  cmp rcx,0x20
    // 0x67c2a4f  jae 0x67C306F
    // 0x67c2a55  add rdx,0x27
    // 0x67c2a59  mov rcx,rax
    // 0x67c2a5c  lea rdi,[rsi+0x2D0]
    // 0x67c2a63  call 0xE935700
    // 0x67c2a68  xorps xmm0,xmm0
    // 0x67c2a6b  movups [rdi],xmm0
    // 0x67c2a6e  mov qword ptr [rdi+0x10],0
    // 0x67c2a76  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2D0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2E0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x2D0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x2B8: plain vector free
    // 0x67c2a76  mov rcx,[rsi+0x2B8]
    // 0x67c2a7d  test rcx,rcx
    // 0x67c2a80  je short 0x67C2ACB
    // 0x67c2a82  mov rdx,[rsi+0x2C8]
    // 0x67c2a89  sub rdx,rcx
    // 0x67c2a8c  cmp rdx,0x1000
    // 0x67c2a93  jb short 0x67C2AB1
    // 0x67c2a95  mov rax,[rcx-8]
    // 0x67c2a99  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2a9d  sub rcx,rax
    // 0x67c2aa0  cmp rcx,0x20
    // 0x67c2aa4  jae 0x67C306F
    // 0x67c2aaa  add rdx,0x27
    // 0x67c2aae  mov rcx,rax
    // 0x67c2ab1  lea rdi,[rsi+0x2B8]
    // 0x67c2ab8  call 0xE935700
    // 0x67c2abd  xorps xmm0,xmm0
    // 0x67c2ac0  movups [rdi],xmm0
    // 0x67c2ac3  mov qword ptr [rdi+0x10],0
    // 0x67c2acb  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2B8);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2C8);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x2B8);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x2A0: plain vector free
    // 0x67c2acb  mov rcx,[rsi+0x2A0]
    // 0x67c2ad2  test rcx,rcx
    // 0x67c2ad5  je short 0x67C2B20
    // 0x67c2ad7  mov rdx,[rsi+0x2B0]
    // 0x67c2ade  sub rdx,rcx
    // 0x67c2ae1  cmp rdx,0x1000
    // 0x67c2ae8  jb short 0x67C2B06
    // 0x67c2aea  mov rax,[rcx-8]
    // 0x67c2aee  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2af2  sub rcx,rax
    // 0x67c2af5  cmp rcx,0x20
    // 0x67c2af9  jae 0x67C306F
    // 0x67c2aff  add rdx,0x27
    // 0x67c2b03  mov rcx,rax
    // 0x67c2b06  lea rdi,[rsi+0x2A0]
    // 0x67c2b0d  call 0xE935700
    // 0x67c2b12  xorps xmm0,xmm0
    // 0x67c2b15  movups [rdi],xmm0
    // 0x67c2b18  mov qword ptr [rdi+0x10],0
    // 0x67c2b20  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2A0);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x2B0);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x2A0);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x288: plain vector free
    // 0x67c2b20  mov rcx,[rsi+0x288]
    // 0x67c2b27  test rcx,rcx
    // 0x67c2b2a  je short 0x67C2B75
    // 0x67c2b2c  mov rdx,[rsi+0x298]
    // 0x67c2b33  sub rdx,rcx
    // 0x67c2b36  cmp rdx,0x1000
    // 0x67c2b3d  jb short 0x67C2B5B
    // 0x67c2b3f  mov rax,[rcx-8]
    // 0x67c2b43  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2b47  sub rcx,rax
    // 0x67c2b4a  cmp rcx,0x20
    // 0x67c2b4e  jae 0x67C306F
    // 0x67c2b54  add rdx,0x27
    // 0x67c2b58  mov rcx,rax
    // 0x67c2b5b  lea rdi,[rsi+0x288]
    // 0x67c2b62  call 0xE935700
    // 0x67c2b67  xorps xmm0,xmm0
    // 0x67c2b6a  movups [rdi],xmm0
    // 0x67c2b6d  mov qword ptr [rdi+0x10],0
    // 0x67c2b75  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x288);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x298);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x288);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x270: plain vector free
    // 0x67c2b75  mov rcx,[rsi+0x270]
    // 0x67c2b7c  test rcx,rcx
    // 0x67c2b7f  je short 0x67C2BCA
    // 0x67c2b81  mov rdx,[rsi+0x280]
    // 0x67c2b88  sub rdx,rcx
    // 0x67c2b8b  cmp rdx,0x1000
    // 0x67c2b92  jb short 0x67C2BB0
    // 0x67c2b94  mov rax,[rcx-8]
    // 0x67c2b98  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2b9c  sub rcx,rax
    // 0x67c2b9f  cmp rcx,0x20
    // 0x67c2ba3  jae 0x67C306F
    // 0x67c2ba9  add rdx,0x27
    // 0x67c2bad  mov rcx,rax
    // 0x67c2bb0  lea rdi,[rsi+0x270]
    // 0x67c2bb7  call 0xE935700
    // 0x67c2bbc  xorps xmm0,xmm0
    // 0x67c2bbf  movups [rdi],xmm0
    // 0x67c2bc2  mov qword ptr [rdi+0x10],0
    // 0x67c2bca  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x270);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x280);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x270);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x258: plain vector free
    // 0x67c2bca  mov rcx,[rsi+0x258]
    // 0x67c2bd1  test rcx,rcx
    // 0x67c2bd4  je short 0x67C2C1F
    // 0x67c2bd6  mov rdx,[rsi+0x268]
    // 0x67c2bdd  sub rdx,rcx
    // 0x67c2be0  cmp rdx,0x1000
    // 0x67c2be7  jb short 0x67C2C05
    // 0x67c2be9  mov rax,[rcx-8]
    // 0x67c2bed  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67c2bf1  sub rcx,rax
    // 0x67c2bf4  cmp rcx,0x20
    // 0x67c2bf8  jae 0x67C306F
    // 0x67c2bfe  add rdx,0x27
    // 0x67c2c02  mov rcx,rax
    // 0x67c2c05  lea rdi,[rsi+0x258]
    // 0x67c2c0c  call 0xE935700
    // 0x67c2c11  xorps xmm0,xmm0
    // 0x67c2c14  movups [rdi],xmm0
    // 0x67c2c17  mov qword ptr [rdi+0x10],0
    // 0x67c2c1f  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x258);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x268);
            uintptr_t size = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x258);
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Field 0x240: element loop with dtor sub_67b8030 (stride 0xB00)
    // 0x67c2c1f  mov rdi,[rsi+0x240]
    // 0x67c2c26  test rdi,rdi
    // 0x67c2c29  je short 0x67C2C9C
    // 0x67c2c2b  lea rbx,[rsi+0x240]
    // 0x67c2c32  mov r14,[rsi+0x248]
    // 0x67c2c39  cmp rdi,r14
    // 0x67c2c3c  je short 0x67C2C57
    // 0x67c2c3e  xchg ax,ax
    // 0x67c2c40  mov rcx,rdi
    // 0x67c2c43  call 0x67B8030
    // 0x67c2c48  add rdi,0xB00
    // 0x67c2c4f  cmp rdi,r14
    // 0x67c2c52  jne short 0x67C2C40
    // 0x67c2c54  mov rdi,[rbx]
    // 0x67c2c57  mov rdx,[rsi+0x250]
    // 0x67c2c5e  sub rdx,rdi
    // 0x67c2c61  cmp rdx,0x1000
    // 0x67c2c68  jb short 0x67C2C86
    // 0x67c2c6a  mov rax,[rdi-8]
    // 0x67c2c6e  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67c2c72  sub rdi,rax
    // 0x67c2c75  cmp rdi,0x20
    // 0x67c2c79  jae 0x67C306F
    // 0x67c2c7f  or rdx,0x27
    // 0x67c2c83  mov rdi,rax
    // 0x67c2c86  mov rcx,rdi
    // 0x67c2c89  call 0xE935700
    // 0x67c2c8e  xorps xmm0,xmm0
    // 0x67c2c91  movups [rbx],xmm0
    // 0x67c2c94  mov qword ptr [rbx+0x10],0
    // 0x67c2c9c  ...
    {
        void* begin = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x240);
        if (begin) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x248);
            void* head_addr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x240);
            for (void* elem = begin; elem != end; elem = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(elem) + 0xB00)) {
                native::sub_67b8030(elem);
            }
            begin = *reinterpret_cast<void**>(head_addr);
            void* capacity = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x250);
            uintptr_t size = reinterpret_cast<uintptr_t>(capacity) - reinterpret_cast<uintptr_t>(begin);
            if (size >= 0x1000) {
                uintptr_t header = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(begin) - 8);
                uintptr_t adjusted = reinterpret_cast<uintptr_t>(begin) - 8 - header;
                if (adjusted >= 0x20) {
                    terminate_67c1790_cold();
                }
                size += 0x27;
                begin = reinterpret_cast<void*>(header);
            }
            native::sub_e935700(begin);
            __m128 xmm0 = _mm_setzero_ps();
            _mm_storeu_ps(reinterpret_cast<float*>(head_addr), xmm0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(head_addr) + 0x10) = 0;
        }
    }

    // Chunk 0 exit: rsi = this is live, frame established
    // 0x67c2c9c  mov rcx,[rsi+0x228]  (first instruction of chunk 1)
    ChunkState_67c1790_c00 state;
    state.self = rsi;
    return state;
}

} // namespace native::framebuilder

#if 0
0x67c1790  push rbp
0x67c1791  push r15
0x67c1793  push r14
0x67c1795  push r13
0x67c1797  push r12
0x67c1799  push rsi
0x67c179a  push rdi
0x67c179b  push rbx
0x67c179c  sub rsp,0x48
0x67c17a0  lea rbp,[rsp+0x40]
0x67c17a5  movaps [rbp-0x10],xmm6
0x67c17a9  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
0x67c17b1  mov rsi,rcx
0x67c17b4  mov rcx,[rcx+0x738]                           ; R a0+0x738
0x67c17bb  test rcx,rcx
0x67c17be  je short 0x67C1809                            ; -> loc_67c1809
0x67c17c0  mov rdx,[rsi+0x748]                           ; R a0+0x748
0x67c17c7  sub rdx,rcx
0x67c17ca  cmp rdx,0x1000
0x67c17d1  jb short 0x67C17EF                            ; -> loc_67c17ef
0x67c17d3  mov rax,[rcx-8]                               ; R *(a0+0x738)-0x8
0x67c17d7  add rcx,0xFFFFFFFFFFFFFFF8
0x67c17db  sub rcx,rax
0x67c17de  cmp rcx,0x20
0x67c17e2  jae 0x67C306F                                 ; -> loc_67c306f
0x67c17e8  add rdx,0x27
0x67c17ec  mov rcx,rax
0x67c17ef  lea rdi,[rsi+0x738]                           ; R a0+0x738
0x67c17f6  call 0xE935700                                ; -> sub_e935700
0x67c17fb  xorps xmm0,xmm0
0x67c17fe  movups [rdi],xmm0                             ; W a0+0x738+0x0
0x67c1801  mov qword ptr [rdi+0x10],0                    ; W a0+0x738+0x10
0x67c1809  mov rdi,[rsi+0x720]                           ; R a0+0x720
0x67c1810  test rdi,rdi
0x67c1813  je short 0x67C188C                            ; -> loc_67c188c
0x67c1815  lea rbx,[rsi+0x720]                           ; R a0+0x720
0x67c181c  mov r14,[rsi+0x728]                           ; R a0+0x728
0x67c1823  cmp rdi,r14
0x67c1826  je short 0x67C1847                            ; -> loc_67c1847
0x67c1828  nop [rax+rax]                                 ; R ret@e935700+0x0+idx
0x67c1830  mov rcx,rdi
0x67c1833  call 0x6694560                                ; -> sub_6694560
0x67c1838  add rdi,0x248
0x67c183f  cmp rdi,r14
0x67c1842  jne short 0x67C1830                           ; -> loc_67c1830
0x67c1844  mov rdi,[rbx]                                 ; R a0+0x720+0x0
0x67c1847  mov rdx,[rsi+0x730]                           ; R a0+0x730
0x67c184e  sub rdx,rdi
0x67c1851  cmp rdx,0x1000
0x67c1858  jb short 0x67C1876                            ; -> loc_67c1876
0x67c185a  mov rax,[rdi-8]                               ; R *(a0+0x720+0x0)-0x8
0x67c185e  add rdi,0xFFFFFFFFFFFFFFF8
0x67c1862  sub rdi,rax
0x67c1865  cmp rdi,0x20
0x67c1869  jae 0x67C306F                                 ; -> loc_67c306f
0x67c186f  add rdx,0x27
0x67c1873  mov rdi,rax
0x67c1876  mov rcx,rdi
0x67c1879  call 0xE935700                                ; -> sub_e935700
0x67c187e  xorps xmm0,xmm0
0x67c1881  movups [rbx],xmm0                             ; W a0+0x720+0x0
0x67c1884  mov qword ptr [rbx+0x10],0                    ; W a0+0x720+0x10
0x67c188c  mov rdi,[rsi+0x708]                           ; R a0+0x708
0x67c1893  test rdi,rdi
0x67c1896  je 0x67C197F                                  ; -> loc_67c197f
0x67c189c  lea r14,[rsi+0x708]                           ; R a0+0x708
0x67c18a3  mov r15,[rsi+0x710]                           ; R a0+0x710
0x67c18aa  cmp rdi,r15
0x67c18ad  jne short 0x67C18C9                           ; -> loc_67c18c9
0x67c18af  jmp 0x67C1939                                 ; -> loc_67c1939
0x67c18b4  nop [rax+rax]                                 ; R ret@e935700+0x0+idx
0x67c18c0  add rdi,0x40
0x67c18c4  cmp rdi,r15
0x67c18c7  je short 0x67C1936                            ; -> loc_67c1936
0x67c18c9  mov rbx,[rdi+0x18]
0x67c18cd  test rbx,rbx
0x67c18d0  je short 0x67C1900                            ; -> loc_67c1900
0x67c18d2  lock dec dword ptr [rbx+8]
0x67c18d6  jne short 0x67C1900                           ; -> loc_67c1900
0x67c18d8  mov rax,[rbx]
0x67c18db  mov rax,[rax]
0x67c18de  mov rcx,rbx
0x67c18e1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c18e7  lock dec dword ptr [rbx+0xC]
0x67c18eb  jne short 0x67C1900                           ; -> loc_67c1900
0x67c18ed  mov rax,[rbx]
0x67c18f0  mov rax,[rax+8]
0x67c18f4  mov rcx,rbx
0x67c18f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c18fd  nop [rax]
0x67c1900  mov rbx,[rdi+8]
0x67c1904  test rbx,rbx
0x67c1907  je short 0x67C18C0                            ; -> loc_67c18c0
0x67c1909  lock dec dword ptr [rbx+8]
0x67c190d  jne short 0x67C18C0                           ; -> loc_67c18c0
0x67c190f  mov rax,[rbx]
0x67c1912  mov rax,[rax]
0x67c1915  mov rcx,rbx
0x67c1918  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c191e  lock dec dword ptr [rbx+0xC]
0x67c1922  jne short 0x67C18C0                           ; -> loc_67c18c0
0x67c1924  mov rax,[rbx]
0x67c1927  mov rax,[rax+8]
0x67c192b  mov rcx,rbx
0x67c192e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c1934  jmp short 0x67C18C0                           ; -> loc_67c18c0
0x67c1936  mov rdi,[r14]
0x67c1939  mov rdx,[rsi+0x718]
0x67c1940  sub rdx,rdi
0x67c1943  cmp rdx,0x1000
0x67c194a  jb short 0x67C1968                            ; -> loc_67c1968
0x67c194c  mov rax,[rdi-8]
0x67c1950  add rdi,0xFFFFFFFFFFFFFFF8
0x67c1954  sub rdi,rax
0x67c1957  cmp rdi,0x20
0x67c195b  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1961  or rdx,0x27
0x67c1965  mov rdi,rax
0x67c1968  mov rcx,rdi
0x67c196b  call 0xE935700                                ; -> sub_e935700
0x67c1970  xorps xmm0,xmm0
0x67c1973  movups [r14],xmm0
0x67c1977  mov qword ptr [r14+0x10],0
0x67c197f  mov rcx,[rsi+0x6F0]
0x67c1986  test rcx,rcx
0x67c1989  je short 0x67C19D4                            ; -> loc_67c19d4
0x67c198b  mov rdx,[rsi+0x700]
0x67c1992  sub rdx,rcx
0x67c1995  cmp rdx,0x1000
0x67c199c  jb short 0x67C19BA                            ; -> loc_67c19ba
0x67c199e  mov rax,[rcx-8]
0x67c19a2  add rcx,0xFFFFFFFFFFFFFFF8
0x67c19a6  sub rcx,rax
0x67c19a9  cmp rcx,0x20
0x67c19ad  jae 0x67C306F                                 ; -> loc_67c306f
0x67c19b3  add rdx,0x27
0x67c19b7  mov rcx,rax
0x67c19ba  lea rdi,[rsi+0x6F0]
0x67c19c1  call 0xE935700                                ; -> sub_e935700
0x67c19c6  xorps xmm0,xmm0
0x67c19c9  movups [rdi],xmm0
0x67c19cc  mov qword ptr [rdi+0x10],0
0x67c19d4  mov rcx,[rsi+0x6D8]
0x67c19db  test rcx,rcx
0x67c19de  je short 0x67C1A29                            ; -> loc_67c1a29
0x67c19e0  mov rdx,[rsi+0x6E8]
0x67c19e7  sub rdx,rcx
0x67c19ea  cmp rdx,0x1000
0x67c19f1  jb short 0x67C1A0F                            ; -> loc_67c1a0f
0x67c19f3  mov rax,[rcx-8]
0x67c19f7  add rcx,0xFFFFFFFFFFFFFFF8
0x67c19fb  sub rcx,rax
0x67c19fe  cmp rcx,0x20
0x67c1a02  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1a08  add rdx,0x27
0x67c1a0c  mov rcx,rax
0x67c1a0f  lea rdi,[rsi+0x6D8]
0x67c1a16  call 0xE935700                                ; -> sub_e935700
0x67c1a1b  xorps xmm0,xmm0
0x67c1a1e  movups [rdi],xmm0
0x67c1a21  mov qword ptr [rdi+0x10],0
0x67c1a29  mov rcx,[rsi+0x6C0]
0x67c1a30  test rcx,rcx
0x67c1a33  je short 0x67C1A7E                            ; -> loc_67c1a7e
0x67c1a35  mov rdx,[rsi+0x6D0]
0x67c1a3c  sub rdx,rcx
0x67c1a3f  cmp rdx,0x1000
0x67c1a46  jb short 0x67C1A64                            ; -> loc_67c1a64
0x67c1a48  mov rax,[rcx-8]
0x67c1a4c  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1a50  sub rcx,rax
0x67c1a53  cmp rcx,0x20
0x67c1a57  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1a5d  add rdx,0x27
0x67c1a61  mov rcx,rax
0x67c1a64  lea rdi,[rsi+0x6C0]
0x67c1a6b  call 0xE935700                                ; -> sub_e935700
0x67c1a70  xorps xmm0,xmm0
0x67c1a73  movups [rdi],xmm0
0x67c1a76  mov qword ptr [rdi+0x10],0
0x67c1a7e  mov rcx,[rsi+0x6A8]
0x67c1a85  test rcx,rcx
0x67c1a88  je short 0x67C1AD3                            ; -> loc_67c1ad3
0x67c1a8a  mov rdx,[rsi+0x6B8]
0x67c1a91  sub rdx,rcx
0x67c1a94  cmp rdx,0x1000
0x67c1a9b  jb short 0x67C1AB9                            ; -> loc_67c1ab9
0x67c1a9d  mov rax,[rcx-8]
0x67c1aa1  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1aa5  sub rcx,rax
0x67c1aa8  cmp rcx,0x20
0x67c1aac  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1ab2  add rdx,0x27
0x67c1ab6  mov rcx,rax
0x67c1ab9  lea rdi,[rsi+0x6A8]
0x67c1ac0  call 0xE935700                                ; -> sub_e935700
0x67c1ac5  xorps xmm0,xmm0
0x67c1ac8  movups [rdi],xmm0
0x67c1acb  mov qword ptr [rdi+0x10],0
0x67c1ad3  mov rcx,[rsi+0x690]
0x67c1ada  test rcx,rcx
0x67c1add  je short 0x67C1B28                            ; -> loc_67c1b28
0x67c1adf  mov rdx,[rsi+0x6A0]
0x67c1ae6  sub rdx,rcx
0x67c1ae9  cmp rdx,0x1000
0x67c1af0  jb short 0x67C1B0E                            ; -> loc_67c1b0e
0x67c1af2  mov rax,[rcx-8]
0x67c1af6  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1afa  sub rcx,rax
0x67c1afd  cmp rcx,0x20
0x67c1b01  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1b07  add rdx,0x27
0x67c1b0b  mov rcx,rax
0x67c1b0e  lea rdi,[rsi+0x690]
0x67c1b15  call 0xE935700                                ; -> sub_e935700
0x67c1b1a  xorps xmm0,xmm0
0x67c1b1d  movups [rdi],xmm0
0x67c1b20  mov qword ptr [rdi+0x10],0
0x67c1b28  mov rcx,[rsi+0x678]
0x67c1b2f  test rcx,rcx
0x67c1b32  je short 0x67C1B7D                            ; -> loc_67c1b7d
0x67c1b34  mov rdx,[rsi+0x688]
0x67c1b3b  sub rdx,rcx
0x67c1b3e  cmp rdx,0x1000
0x67c1b45  jb short 0x67C1B63                            ; -> loc_67c1b63
0x67c1b47  mov rax,[rcx-8]
0x67c1b4b  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1b4f  sub rcx,rax
0x67c1b52  cmp rcx,0x20
0x67c1b56  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1b5c  add rdx,0x27
0x67c1b60  mov rcx,rax
0x67c1b63  lea rdi,[rsi+0x678]
0x67c1b6a  call 0xE935700                                ; -> sub_e935700
0x67c1b6f  xorps xmm0,xmm0
0x67c1b72  movups [rdi],xmm0
0x67c1b75  mov qword ptr [rdi+0x10],0
0x67c1b7d  mov rcx,[rsi+0x660]
0x67c1b84  test rcx,rcx
0x67c1b87  je short 0x67C1BD2                            ; -> loc_67c1bd2
0x67c1b89  mov rdx,[rsi+0x670]
0x67c1b90  sub rdx,rcx
0x67c1b93  cmp rdx,0x1000
0x67c1b9a  jb short 0x67C1BB8                            ; -> loc_67c1bb8
0x67c1b9c  mov rax,[rcx-8]
0x67c1ba0  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1ba4  sub rcx,rax
0x67c1ba7  cmp rcx,0x20
0x67c1bab  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1bb1  add rdx,0x27
0x67c1bb5  mov rcx,rax
0x67c1bb8  lea rdi,[rsi+0x660]
0x67c1bbf  call 0xE935700                                ; -> sub_e935700
0x67c1bc4  xorps xmm0,xmm0
0x67c1bc7  movups [rdi],xmm0
0x67c1bca  mov qword ptr [rdi+0x10],0
0x67c1bd2  mov rcx,[rsi+0x648]
0x67c1bd9  test rcx,rcx
0x67c1bdc  je short 0x67C1C27                            ; -> loc_67c1c27
0x67c1bde  mov rdx,[rsi+0x658]
0x67c1be5  sub rdx,rcx
0x67c1be8  cmp rdx,0x1000
0x67c1bef  jb short 0x67C1C0D                            ; -> loc_67c1c0d
0x67c1bf1  mov rax,[rcx-8]
0x67c1bf5  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1bf9  sub rcx,rax
0x67c1bfc  cmp rcx,0x20
0x67c1c00  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1c06  add rdx,0x27
0x67c1c0a  mov rcx,rax
0x67c1c0d  lea rdi,[rsi+0x648]
0x67c1c14  call 0xE935700                                ; -> sub_e935700
0x67c1c19  xorps xmm0,xmm0
0x67c1c1c  movups [rdi],xmm0
0x67c1c1f  mov qword ptr [rdi+0x10],0
0x67c1c27  mov rdi,[rsi+0x630]
0x67c1c2e  test rdi,rdi
0x67c1c31  je 0x67C1CEB                                  ; -> loc_67c1ceb
0x67c1c37  lea rbx,[rsi+0x630]
0x67c1c3e  mov r14,[rsi+0x638]
0x67c1c45  cmp rdi,r14
0x67c1c48  je short 0x67C1CA6                            ; -> loc_67c1ca6
0x67c1c4a  xorps xmm6,xmm6
0x67c1c4d  jmp short 0x67C1C6F                           ; -> loc_67c1c6f
0x67c1c4f  or rdx,0x27
0x67c1c53  mov rcx,rax
0x67c1c56  call 0xE935700                                ; -> sub_e935700
0x67c1c5b  movups [rdi],xmm6
0x67c1c5e  mov qword ptr [rdi+0x10],0
0x67c1c66  add rdi,0x48
0x67c1c6a  cmp rdi,r14
0x67c1c6d  je short 0x67C1CA3                            ; -> loc_67c1ca3
0x67c1c6f  cmp byte ptr [rdi+0x40],1
0x67c1c73  jne short 0x67C1C66                           ; -> loc_67c1c66
0x67c1c75  mov rcx,[rdi]
0x67c1c78  test rcx,rcx
0x67c1c7b  je short 0x67C1C66                            ; -> loc_67c1c66
0x67c1c7d  mov rdx,[rdi+0x10]
0x67c1c81  sub rdx,rcx
0x67c1c84  cmp rdx,0x1000
0x67c1c8b  jb short 0x67C1C56                            ; -> loc_67c1c56
0x67c1c8d  mov rax,[rcx-8]
0x67c1c91  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1c95  sub rcx,rax
0x67c1c98  cmp rcx,0x20
0x67c1c9c  jb short 0x67C1C4F                            ; -> loc_67c1c4f
0x67c1c9e  jmp 0x67C306F                                 ; -> loc_67c306f
0x67c1ca3  mov rdi,[rbx]
0x67c1ca6  mov rdx,[rsi+0x640]
0x67c1cad  sub rdx,rdi
0x67c1cb0  cmp rdx,0x1000
0x67c1cb7  jb short 0x67C1CD5                            ; -> loc_67c1cd5
0x67c1cb9  mov rax,[rdi-8]
0x67c1cbd  add rdi,0xFFFFFFFFFFFFFFF8
0x67c1cc1  sub rdi,rax
0x67c1cc4  cmp rdi,0x20
0x67c1cc8  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1cce  add rdx,0x27
0x67c1cd2  mov rdi,rax
0x67c1cd5  mov rcx,rdi
0x67c1cd8  call 0xE935700                                ; -> sub_e935700
0x67c1cdd  xorps xmm0,xmm0
0x67c1ce0  movups [rbx],xmm0
0x67c1ce3  mov qword ptr [rbx+0x10],0
0x67c1ceb  mov rcx,[rsi+0x618]
0x67c1cf2  test rcx,rcx
0x67c1cf5  je short 0x67C1D40                            ; -> loc_67c1d40
0x67c1cf7  mov rdx,[rsi+0x628]
0x67c1cfe  sub rdx,rcx
0x67c1d01  cmp rdx,0x1000
0x67c1d08  jb short 0x67C1D26                            ; -> loc_67c1d26
0x67c1d0a  mov rax,[rcx-8]
0x67c1d0e  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1d12  sub rcx,rax
0x67c1d15  cmp rcx,0x20
0x67c1d19  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1d1f  add rdx,0x27
0x67c1d23  mov rcx,rax
0x67c1d26  lea rdi,[rsi+0x618]
0x67c1d2d  call 0xE935700                                ; -> sub_e935700
0x67c1d32  xorps xmm0,xmm0
0x67c1d35  movups [rdi],xmm0
0x67c1d38  mov qword ptr [rdi+0x10],0
0x67c1d40  mov rcx,[rsi+0x600]
0x67c1d47  test rcx,rcx
0x67c1d4a  je short 0x67C1D95                            ; -> loc_67c1d95
0x67c1d4c  mov rdx,[rsi+0x610]
0x67c1d53  sub rdx,rcx
0x67c1d56  cmp rdx,0x1000
0x67c1d5d  jb short 0x67C1D7B                            ; -> loc_67c1d7b
0x67c1d5f  mov rax,[rcx-8]
0x67c1d63  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1d67  sub rcx,rax
0x67c1d6a  cmp rcx,0x20
0x67c1d6e  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1d74  add rdx,0x27
0x67c1d78  mov rcx,rax
0x67c1d7b  lea rdi,[rsi+0x600]
0x67c1d82  call 0xE935700                                ; -> sub_e935700
0x67c1d87  xorps xmm0,xmm0
0x67c1d8a  movups [rdi],xmm0
0x67c1d8d  mov qword ptr [rdi+0x10],0
0x67c1d95  mov rcx,[rsi+0x5E8]
0x67c1d9c  test rcx,rcx
0x67c1d9f  je short 0x67C1DEA                            ; -> loc_67c1dea
0x67c1da1  mov rdx,[rsi+0x5F8]
0x67c1da8  sub rdx,rcx
0x67c1dab  cmp rdx,0x1000
0x67c1db2  jb short 0x67C1DD0                            ; -> loc_67c1dd0
0x67c1db4  mov rax,[rcx-8]
0x67c1db8  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1dbc  sub rcx,rax
0x67c1dbf  cmp rcx,0x20
0x67c1dc3  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1dc9  add rdx,0x27
0x67c1dcd  mov rcx,rax
0x67c1dd0  lea rdi,[rsi+0x5E8]
0x67c1dd7  call 0xE935700                                ; -> sub_e935700
0x67c1ddc  xorps xmm0,xmm0
0x67c1ddf  movups [rdi],xmm0
0x67c1de2  mov qword ptr [rdi+0x10],0
0x67c1dea  mov rcx,[rsi+0x5D0]
0x67c1df1  test rcx,rcx
0x67c1df4  je short 0x67C1E3F                            ; -> loc_67c1e3f
0x67c1df6  mov rdx,[rsi+0x5E0]
0x67c1dfd  sub rdx,rcx
0x67c1e00  cmp rdx,0x1000
0x67c1e07  jb short 0x67C1E25                            ; -> loc_67c1e25
0x67c1e09  mov rax,[rcx-8]
0x67c1e0d  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1e11  sub rcx,rax
0x67c1e14  cmp rcx,0x20
0x67c1e18  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1e1e  add rdx,0x27
0x67c1e22  mov rcx,rax
0x67c1e25  lea rdi,[rsi+0x5D0]
0x67c1e2c  call 0xE935700                                ; -> sub_e935700
0x67c1e31  xorps xmm0,xmm0
0x67c1e34  movups [rdi],xmm0
0x67c1e37  mov qword ptr [rdi+0x10],0
0x67c1e3f  mov rdi,[rsi+0x5B8]
0x67c1e46  test rdi,rdi
0x67c1e49  je short 0x67C1EB9                            ; -> loc_67c1eb9
0x67c1e4b  lea rbx,[rsi+0x5B8]
0x67c1e52  mov r14,[rsi+0x5C0]
0x67c1e59  cmp rdi,r14
0x67c1e5c  je short 0x67C1E74                            ; -> loc_67c1e74
0x67c1e5e  xchg ax,ax
0x67c1e60  mov rcx,rdi
0x67c1e63  call 0x673CEF0                                ; -> sub_673cef0
0x67c1e68  add rdi,0x60
0x67c1e6c  cmp rdi,r14
0x67c1e6f  jne short 0x67C1E60                           ; -> loc_67c1e60
0x67c1e71  mov rdi,[rbx]
0x67c1e74  mov rdx,[rsi+0x5C8]
0x67c1e7b  sub rdx,rdi
0x67c1e7e  cmp rdx,0x1000
0x67c1e85  jb short 0x67C1EA3                            ; -> loc_67c1ea3
0x67c1e87  mov rax,[rdi-8]
0x67c1e8b  add rdi,0xFFFFFFFFFFFFFFF8
0x67c1e8f  sub rdi,rax
0x67c1e92  cmp rdi,0x20
0x67c1e96  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1e9c  add rdx,0x27
0x67c1ea0  mov rdi,rax
0x67c1ea3  mov rcx,rdi
0x67c1ea6  call 0xE935700                                ; -> sub_e935700
0x67c1eab  xorps xmm0,xmm0
0x67c1eae  movups [rbx],xmm0
0x67c1eb1  mov qword ptr [rbx+0x10],0
0x67c1eb9  mov rcx,[rsi+0x5A0]
0x67c1ec0  test rcx,rcx
0x67c1ec3  je short 0x67C1F0E                            ; -> loc_67c1f0e
0x67c1ec5  mov rdx,[rsi+0x5B0]
0x67c1ecc  sub rdx,rcx
0x67c1ecf  cmp rdx,0x1000
0x67c1ed6  jb short 0x67C1EF4                            ; -> loc_67c1ef4
0x67c1ed8  mov rax,[rcx-8]
0x67c1edc  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1ee0  sub rcx,rax
0x67c1ee3  cmp rcx,0x20
0x67c1ee7  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1eed  add rdx,0x27
0x67c1ef1  mov rcx,rax
0x67c1ef4  lea rdi,[rsi+0x5A0]
0x67c1efb  call 0xE935700                                ; -> sub_e935700
0x67c1f00  xorps xmm0,xmm0
0x67c1f03  movups [rdi],xmm0
0x67c1f06  mov qword ptr [rdi+0x10],0
0x67c1f0e  mov rcx,[rsi+0x588]
0x67c1f15  test rcx,rcx
0x67c1f18  je short 0x67C1F63                            ; -> loc_67c1f63
0x67c1f1a  mov rdx,[rsi+0x598]
0x67c1f21  sub rdx,rcx
0x67c1f24  cmp rdx,0x1000
0x67c1f2b  jb short 0x67C1F49                            ; -> loc_67c1f49
0x67c1f2d  mov rax,[rcx-8]
0x67c1f31  add rcx,0xFFFFFFFFFFFFFFF8
0x67c1f35  sub rcx,rax
0x67c1f38  cmp rcx,0x20
0x67c1f3c  jae 0x67C306F                                 ; -> loc_67c306f
0x67c1f42  add rdx,0x27
0x67c1f46  mov rcx,rax
0x67c1f49  lea rdi,[rsi+0x588]
0x67c1f50  call 0xE935700                                ; -> sub_e935700
0x67c1f55  xorps xmm0,xmm0
0x67c1f58  movups [rdi],xmm0
0x67c1f5b  mov qword ptr [rdi+0x10],0
0x67c1f63  mov rdi,[rsi+0x570]
0x67c1f6a  test rdi,rdi
0x67c1f6d  je 0x67C2054                                  ; -> loc_67c2054
0x67c1f73  lea r14,[rsi+0x570]
0x67c1f7a  mov r15,[rsi+0x578]
0x67c1f81  cmp rdi,r15
0x67c1f84  jne short 0x67C1F99                           ; -> loc_67c1f99
0x67c1f86  jmp 0x67C200E                                 ; -> loc_67c200e
0x67c1f8b  nop [rax+rax]                                 ; R ret@e935700+0x0+idx
0x67c1f90  add rdi,0x30
0x67c1f94  cmp rdi,r15
0x67c1f97  je short 0x67C200B                            ; -> loc_67c200b
0x67c1f99  mov rbx,[rdi]
0x67c1f9c  mov r12d,[rdi+8]
0x67c1fa0  test r12,r12
0x67c1fa3  je short 0x67C1FE3                            ; -> loc_67c1fe3
0x67c1fa5  shl r12,5
0x67c1fa9  xor r13d,r13d
0x67c1fac  jmp short 0x67C1FB9                           ; -> loc_67c1fb9
0x67c1fae  xchg ax,ax
0x67c1fb0  add r13,0x20
0x67c1fb4  cmp r12,r13
0x67c1fb7  je short 0x67C1FE0                            ; -> loc_67c1fe0
0x67c1fb9  mov rcx,[rbx+r13+8]
0x67c1fbe  test rcx,rcx
0x67c1fc1  je short 0x67C1FB0                            ; -> loc_67c1fb0
0x67c1fc3  lock dec dword ptr [rcx+0xC]
0x67c1fc7  jne short 0x67C1FB0                           ; -> loc_67c1fb0
0x67c1fc9  mov rax,[rcx]
0x67c1fcc  mov rax,[rax+8]
0x67c1fd0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c1fd6  jmp short 0x67C1FB0                           ; -> loc_67c1fb0
0x67c1fd8  nop [rax+rax]
0x67c1fe0  mov rbx,[rdi]
0x67c1fe3  lea rax,[rdi+0x10]
0x67c1fe7  cmp rax,rbx
0x67c1fea  je short 0x67C1F90                            ; -> loc_67c1f90
0x67c1fec  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x67c1ff3  test rbx,rbx
0x67c1ff6  je short 0x67C1F90                            ; -> loc_67c1f90
0x67c1ff8  mov rax,[rcx]
0x67c1ffb  mov rax,[rax+0x10]
0x67c1fff  mov rdx,rbx
0x67c2002  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c2008  nop
0x67c2009  jmp short 0x67C1F90                           ; -> loc_67c1f90
0x67c200b  mov rdi,[r14]
0x67c200e  mov rdx,[rsi+0x580]
0x67c2015  sub rdx,rdi
0x67c2018  cmp rdx,0x1000
0x67c201f  jb short 0x67C203D                            ; -> loc_67c203d
0x67c2021  mov rax,[rdi-8]
0x67c2025  add rdi,0xFFFFFFFFFFFFFFF8
0x67c2029  sub rdi,rax
0x67c202c  cmp rdi,0x20
0x67c2030  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2036  add rdx,0x27
0x67c203a  mov rdi,rax
0x67c203d  mov rcx,rdi
0x67c2040  call 0xE935700                                ; -> sub_e935700
0x67c2045  xorps xmm0,xmm0
0x67c2048  movups [r14],xmm0
0x67c204c  mov qword ptr [r14+0x10],0
0x67c2054  mov rcx,[rsi+0x558]
0x67c205b  test rcx,rcx
0x67c205e  je short 0x67C20A9                            ; -> loc_67c20a9
0x67c2060  mov rdx,[rsi+0x568]
0x67c2067  sub rdx,rcx
0x67c206a  cmp rdx,0x1000
0x67c2071  jb short 0x67C208F                            ; -> loc_67c208f
0x67c2073  mov rax,[rcx-8]
0x67c2077  add rcx,0xFFFFFFFFFFFFFFF8
0x67c207b  sub rcx,rax
0x67c207e  cmp rcx,0x20
0x67c2082  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2088  add rdx,0x27
0x67c208c  mov rcx,rax
0x67c208f  lea rdi,[rsi+0x558]
0x67c2096  call 0xE935700                                ; -> sub_e935700
0x67c209b  xorps xmm0,xmm0
0x67c209e  movups [rdi],xmm0
0x67c20a1  mov qword ptr [rdi+0x10],0
0x67c20a9  mov rcx,[rsi+0x540]
0x67c20b0  test rcx,rcx
0x67c20b3  je short 0x67C20FE                            ; -> loc_67c20fe
0x67c20b5  mov rdx,[rsi+0x550]
0x67c20bc  sub rdx,rcx
0x67c20bf  cmp rdx,0x1000
0x67c20c6  jb short 0x67C20E4                            ; -> loc_67c20e4
0x67c20c8  mov rax,[rcx-8]
0x67c20cc  add rcx,0xFFFFFFFFFFFFFFF8
0x67c20d0  sub rcx,rax
0x67c20d3  cmp rcx,0x20
0x67c20d7  jae 0x67C306F                                 ; -> loc_67c306f
0x67c20dd  add rdx,0x27
0x67c20e1  mov rcx,rax
0x67c20e4  lea rdi,[rsi+0x540]
0x67c20eb  call 0xE935700                                ; -> sub_e935700
0x67c20f0  xorps xmm0,xmm0
0x67c20f3  movups [rdi],xmm0
0x67c20f6  mov qword ptr [rdi+0x10],0
0x67c20fe  mov rdi,[rsi+0x528]
0x67c2105  test rdi,rdi
0x67c2108  je 0x67C21BB                                  ; -> loc_67c21bb
0x67c210e  lea r14,[rsi+0x528]
0x67c2115  mov r15,[rsi+0x530]
0x67c211c  cmp rdi,r15
0x67c211f  jne short 0x67C213C                           ; -> loc_67c213c
0x67c2121  jmp short 0x67C2175                           ; -> loc_67c2175
0x67c2123  nop [rax+rax]                                 ; R ret@e935700+0x0+idx
0x67c2130  add rdi,0x130
0x67c2137  cmp rdi,r15
0x67c213a  je short 0x67C2172                            ; -> loc_67c2172
0x67c213c  mov rbx,[rdi+0x38]
0x67c2140  test rbx,rbx
0x67c2143  je short 0x67C2130                            ; -> loc_67c2130
0x67c2145  lock dec dword ptr [rbx+8]
0x67c2149  jne short 0x67C2130                           ; -> loc_67c2130
0x67c214b  mov rax,[rbx]
0x67c214e  mov rax,[rax]
0x67c2151  mov rcx,rbx
0x67c2154  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c215a  lock dec dword ptr [rbx+0xC]
0x67c215e  jne short 0x67C2130                           ; -> loc_67c2130
0x67c2160  mov rax,[rbx]
0x67c2163  mov rax,[rax+8]
0x67c2167  mov rcx,rbx
0x67c216a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x67c2170  jmp short 0x67C2130                           ; -> loc_67c2130
0x67c2172  mov rdi,[r14]
0x67c2175  mov rdx,[rsi+0x538]
0x67c217c  sub rdx,rdi
0x67c217f  cmp rdx,0x1000
0x67c2186  jb short 0x67C21A4                            ; -> loc_67c21a4
0x67c2188  mov rax,[rdi-8]
0x67c218c  add rdi,0xFFFFFFFFFFFFFFF8
0x67c2190  sub rdi,rax
0x67c2193  cmp rdi,0x20
0x67c2197  jae 0x67C306F                                 ; -> loc_67c306f
0x67c219d  add rdx,0x27
0x67c21a1  mov rdi,rax
0x67c21a4  mov rcx,rdi
0x67c21a7  call 0xE935700                                ; -> sub_e935700
0x67c21ac  xorps xmm0,xmm0
0x67c21af  movups [r14],xmm0
0x67c21b3  mov qword ptr [r14+0x10],0
0x67c21bb  mov rcx,[rsi+0x510]
0x67c21c2  test rcx,rcx
0x67c21c5  je short 0x67C2210                            ; -> loc_67c2210
0x67c21c7  mov rdx,[rsi+0x520]
0x67c21ce  sub rdx,rcx
0x67c21d1  cmp rdx,0x1000
0x67c21d8  jb short 0x67C21F6                            ; -> loc_67c21f6
0x67c21da  mov rax,[rcx-8]
0x67c21de  add rcx,0xFFFFFFFFFFFFFFF8
0x67c21e2  sub rcx,rax
0x67c21e5  cmp rcx,0x20
0x67c21e9  jae 0x67C306F                                 ; -> loc_67c306f
0x67c21ef  add rdx,0x27
0x67c21f3  mov rcx,rax
0x67c21f6  lea rdi,[rsi+0x510]
0x67c21fd  call 0xE935700                                ; -> sub_e935700
0x67c2202  xorps xmm0,xmm0
0x67c2205  movups [rdi],xmm0
0x67c2208  mov qword ptr [rdi+0x10],0
0x67c2210  mov rcx,[rsi+0x4F8]
0x67c2217  test rcx,rcx
0x67c221a  je short 0x67C2265                            ; -> loc_67c2265
0x67c221c  mov rdx,[rsi+0x508]
0x67c2223  sub rdx,rcx
0x67c2226  cmp rdx,0x1000
0x67c222d  jb short 0x67C224B                            ; -> loc_67c224b
0x67c222f  mov rax,[rcx-8]
0x67c2233  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2237  sub rcx,rax
0x67c223a  cmp rcx,0x20
0x67c223e  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2244  add rdx,0x27
0x67c2248  mov rcx,rax
0x67c224b  lea rdi,[rsi+0x4F8]
0x67c2252  call 0xE935700                                ; -> sub_e935700
0x67c2257  xorps xmm0,xmm0
0x67c225a  movups [rdi],xmm0
0x67c225d  mov qword ptr [rdi+0x10],0
0x67c2265  mov rcx,[rsi+0x4E0]
0x67c226c  test rcx,rcx
0x67c226f  je short 0x67C22BA                            ; -> loc_67c22ba
0x67c2271  mov rdx,[rsi+0x4F0]
0x67c2278  sub rdx,rcx
0x67c227b  cmp rdx,0x1000
0x67c2282  jb short 0x67C22A0                            ; -> loc_67c22a0
0x67c2284  mov rax,[rcx-8]
0x67c2288  add rcx,0xFFFFFFFFFFFFFFF8
0x67c228c  sub rcx,rax
0x67c228f  cmp rcx,0x20
0x67c2293  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2299  add rdx,0x27
0x67c229d  mov rcx,rax
0x67c22a0  lea rdi,[rsi+0x4E0]
0x67c22a7  call 0xE935700                                ; -> sub_e935700
0x67c22ac  xorps xmm0,xmm0
0x67c22af  movups [rdi],xmm0
0x67c22b2  mov qword ptr [rdi+0x10],0
0x67c22ba  mov rcx,[rsi+0x4C8]
0x67c22c1  test rcx,rcx
0x67c22c4  je short 0x67C230F                            ; -> loc_67c230f
0x67c22c6  mov rdx,[rsi+0x4D8]
0x67c22cd  sub rdx,rcx
0x67c22d0  cmp rdx,0x1000
0x67c22d7  jb short 0x67C22F5                            ; -> loc_67c22f5
0x67c22d9  mov rax,[rcx-8]
0x67c22dd  add rcx,0xFFFFFFFFFFFFFFF8
0x67c22e1  sub rcx,rax
0x67c22e4  cmp rcx,0x20
0x67c22e8  jae 0x67C306F                                 ; -> loc_67c306f
0x67c22ee  add rdx,0x27
0x67c22f2  mov rcx,rax
0x67c22f5  lea rdi,[rsi+0x4C8]
0x67c22fc  call 0xE935700                                ; -> sub_e935700
0x67c2301  xorps xmm0,xmm0
0x67c2304  movups [rdi],xmm0
0x67c2307  mov qword ptr [rdi+0x10],0
0x67c230f  mov rcx,[rsi+0x4B0]
0x67c2316  test rcx,rcx
0x67c2319  je short 0x67C2364                            ; -> loc_67c2364
0x67c231b  mov rdx,[rsi+0x4C0]
0x67c2322  sub rdx,rcx
0x67c2325  cmp rdx,0x1000
0x67c232c  jb short 0x67C234A                            ; -> loc_67c234a
0x67c232e  mov rax,[rcx-8]
0x67c2332  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2336  sub rcx,rax
0x67c2339  cmp rcx,0x20
0x67c233d  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2343  add rdx,0x27
0x67c2347  mov rcx,rax
0x67c234a  lea rdi,[rsi+0x4B0]
0x67c2351  call 0xE935700                                ; -> sub_e935700
0x67c2356  xorps xmm0,xmm0
0x67c2359  movups [rdi],xmm0
0x67c235c  mov qword ptr [rdi+0x10],0
0x67c2364  mov rdi,[rsi+0x498]
0x67c236b  test rdi,rdi
0x67c236e  je 0x67C2427                                  ; -> loc_67c2427
0x67c2374  lea rbx,[rsi+0x498]
0x67c237b  mov r14,[rsi+0x4A0]
0x67c2382  cmp rdi,r14
0x67c2385  je short 0x67C23E2                            ; -> loc_67c23e2
0x67c2387  xorps xmm6,xmm6
0x67c238a  jmp short 0x67C23A9                           ; -> loc_67c23a9
0x67c238c  nop [rax]                                     ; R ret@e935700+0x0
0x67c2390  call 0xE935700                                ; -> sub_e935700
0x67c2395  movups [rdi],xmm6
0x67c2398  mov qword ptr [rdi+0x10],0
0x67c23a0  add rdi,0x18
0x67c23a4  cmp rdi,r14
0x67c23a7  je short 0x67C23DF                            ; -> loc_67c23df
0x67c23a9  mov rcx,[rdi]
0x67c23ac  test rcx,rcx
0x67c23af  je short 0x67C23A0                            ; -> loc_67c23a0
0x67c23b1  mov rdx,[rdi+0x10]
0x67c23b5  sub rdx,rcx
0x67c23b8  cmp rdx,0x1000
0x67c23bf  jb short 0x67C2390                            ; -> loc_67c2390
0x67c23c1  mov rax,[rcx-8]
0x67c23c5  add rcx,0xFFFFFFFFFFFFFFF8
0x67c23c9  sub rcx,rax
0x67c23cc  cmp rcx,0x20
0x67c23d0  jae 0x67C306F                                 ; -> loc_67c306f
0x67c23d6  or rdx,0x27
0x67c23da  mov rcx,rax
0x67c23dd  jmp short 0x67C2390                           ; -> loc_67c2390
0x67c23df  mov rdi,[rbx]
0x67c23e2  mov rdx,[rsi+0x4A8]
0x67c23e9  sub rdx,rdi
0x67c23ec  cmp rdx,0x1000
0x67c23f3  jb short 0x67C2411                            ; -> loc_67c2411
0x67c23f5  mov rax,[rdi-8]
0x67c23f9  add rdi,0xFFFFFFFFFFFFFFF8
0x67c23fd  sub rdi,rax
0x67c2400  cmp rdi,0x20
0x67c2404  jae 0x67C306F                                 ; -> loc_67c306f
0x67c240a  add rdx,0x27
0x67c240e  mov rdi,rax
0x67c2411  mov rcx,rdi
0x67c2414  call 0xE935700                                ; -> sub_e935700
0x67c2419  xorps xmm0,xmm0
0x67c241c  movups [rbx],xmm0
0x67c241f  mov qword ptr [rbx+0x10],0
0x67c2427  mov rcx,[rsi+0x480]
0x67c242e  test rcx,rcx
0x67c2431  je short 0x67C247C                            ; -> loc_67c247c
0x67c2433  mov rdx,[rsi+0x490]
0x67c243a  sub rdx,rcx
0x67c243d  cmp rdx,0x1000
0x67c2444  jb short 0x67C2462                            ; -> loc_67c2462
0x67c2446  mov rax,[rcx-8]
0x67c244a  add rcx,0xFFFFFFFFFFFFFFF8
0x67c244e  sub rcx,rax
0x67c2451  cmp rcx,0x20
0x67c2455  jae 0x67C306F                                 ; -> loc_67c306f
0x67c245b  add rdx,0x27
0x67c245f  mov rcx,rax
0x67c2462  lea rdi,[rsi+0x480]
0x67c2469  call 0xE935700                                ; -> sub_e935700
0x67c246e  xorps xmm0,xmm0
0x67c2471  movups [rdi],xmm0
0x67c2474  mov qword ptr [rdi+0x10],0
0x67c247c  mov rcx,[rsi+0x468]
0x67c2483  test rcx,rcx
0x67c2486  je short 0x67C24D1                            ; -> loc_67c24d1
0x67c2488  mov rdx,[rsi+0x478]
0x67c248f  sub rdx,rcx
0x67c2492  cmp rdx,0x1000
0x67c2499  jb short 0x67C24B7                            ; -> loc_67c24b7
0x67c249b  mov rax,[rcx-8]
0x67c249f  add rcx,0xFFFFFFFFFFFFFFF8
0x67c24a3  sub rcx,rax
0x67c24a6  cmp rcx,0x20
0x67c24aa  jae 0x67C306F                                 ; -> loc_67c306f
0x67c24b0  add rdx,0x27
0x67c24b4  mov rcx,rax
0x67c24b7  lea rdi,[rsi+0x468]
0x67c24be  call 0xE935700                                ; -> sub_e935700
0x67c24c3  xorps xmm0,xmm0
0x67c24c6  movups [rdi],xmm0
0x67c24c9  mov qword ptr [rdi+0x10],0
0x67c24d1  mov rcx,[rsi+0x450]
0x67c24d8  test rcx,rcx
0x67c24db  je short 0x67C2526                            ; -> loc_67c2526
0x67c24dd  mov rdx,[rsi+0x460]
0x67c24e4  sub rdx,rcx
0x67c24e7  cmp rdx,0x1000
0x67c24ee  jb short 0x67C250C                            ; -> loc_67c250c
0x67c24f0  mov rax,[rcx-8]
0x67c24f4  add rcx,0xFFFFFFFFFFFFFFF8
0x67c24f8  sub rcx,rax
0x67c24fb  cmp rcx,0x20
0x67c24ff  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2505  add rdx,0x27
0x67c2509  mov rcx,rax
0x67c250c  lea rdi,[rsi+0x450]
0x67c2513  call 0xE935700                                ; -> sub_e935700
0x67c2518  xorps xmm0,xmm0
0x67c251b  movups [rdi],xmm0
0x67c251e  mov qword ptr [rdi+0x10],0
0x67c2526  mov rcx,[rsi+0x438]
0x67c252d  test rcx,rcx
0x67c2530  je short 0x67C257B                            ; -> loc_67c257b
0x67c2532  mov rdx,[rsi+0x448]
0x67c2539  sub rdx,rcx
0x67c253c  cmp rdx,0x1000
0x67c2543  jb short 0x67C2561                            ; -> loc_67c2561
0x67c2545  mov rax,[rcx-8]
0x67c2549  add rcx,0xFFFFFFFFFFFFFFF8
0x67c254d  sub rcx,rax
0x67c2550  cmp rcx,0x20
0x67c2554  jae 0x67C306F                                 ; -> loc_67c306f
0x67c255a  add rdx,0x27
0x67c255e  mov rcx,rax
0x67c2561  lea rdi,[rsi+0x438]
0x67c2568  call 0xE935700                                ; -> sub_e935700
0x67c256d  xorps xmm0,xmm0
0x67c2570  movups [rdi],xmm0
0x67c2573  mov qword ptr [rdi+0x10],0
0x67c257b  mov rcx,[rsi+0x420]
0x67c2582  test rcx,rcx
0x67c2585  je short 0x67C25D0                            ; -> loc_67c25d0
0x67c2587  mov rdx,[rsi+0x430]
0x67c258e  sub rdx,rcx
0x67c2591  cmp rdx,0x1000
0x67c2598  jb short 0x67C25B6                            ; -> loc_67c25b6
0x67c259a  mov rax,[rcx-8]
0x67c259e  add rcx,0xFFFFFFFFFFFFFFF8
0x67c25a2  sub rcx,rax
0x67c25a5  cmp rcx,0x20
0x67c25a9  jae 0x67C306F                                 ; -> loc_67c306f
0x67c25af  add rdx,0x27
0x67c25b3  mov rcx,rax
0x67c25b6  lea rdi,[rsi+0x420]
0x67c25bd  call 0xE935700                                ; -> sub_e935700
0x67c25c2  xorps xmm0,xmm0
0x67c25c5  movups [rdi],xmm0
0x67c25c8  mov qword ptr [rdi+0x10],0
0x67c25d0  mov rcx,[rsi+0x408]
0x67c25d7  test rcx,rcx
0x67c25da  je short 0x67C2625                            ; -> loc_67c2625
0x67c25dc  mov rdx,[rsi+0x418]
0x67c25e3  sub rdx,rcx
0x67c25e6  cmp rdx,0x1000
0x67c25ed  jb short 0x67C260B                            ; -> loc_67c260b
0x67c25ef  mov rax,[rcx-8]
0x67c25f3  add rcx,0xFFFFFFFFFFFFFFF8
0x67c25f7  sub rcx,rax
0x67c25fa  cmp rcx,0x20
0x67c25fe  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2604  add rdx,0x27
0x67c2608  mov rcx,rax
0x67c260b  lea rdi,[rsi+0x408]
0x67c2612  call 0xE935700                                ; -> sub_e935700
0x67c2617  xorps xmm0,xmm0
0x67c261a  movups [rdi],xmm0
0x67c261d  mov qword ptr [rdi+0x10],0
0x67c2625  mov rcx,[rsi+0x3F0]
0x67c262c  test rcx,rcx
0x67c262f  je short 0x67C267A                            ; -> loc_67c267a
0x67c2631  mov rdx,[rsi+0x400]
0x67c2638  sub rdx,rcx
0x67c263b  cmp rdx,0x1000
0x67c2642  jb short 0x67C2660                            ; -> loc_67c2660
0x67c2644  mov rax,[rcx-8]
0x67c2648  add rcx,0xFFFFFFFFFFFFFFF8
0x67c264c  sub rcx,rax
0x67c264f  cmp rcx,0x20
0x67c2653  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2659  add rdx,0x27
0x67c265d  mov rcx,rax
0x67c2660  lea rdi,[rsi+0x3F0]
0x67c2667  call 0xE935700                                ; -> sub_e935700
0x67c266c  xorps xmm0,xmm0
0x67c266f  movups [rdi],xmm0
0x67c2672  mov qword ptr [rdi+0x10],0
0x67c267a  mov rcx,[rsi+0x3D8]
0x67c2681  test rcx,rcx
0x67c2684  je short 0x67C26CF                            ; -> loc_67c26cf
0x67c2686  mov rdx,[rsi+0x3E8]
0x67c268d  sub rdx,rcx
0x67c2690  cmp rdx,0x1000
0x67c2697  jb short 0x67C26B5                            ; -> loc_67c26b5
0x67c2699  mov rax,[rcx-8]
0x67c269d  add rcx,0xFFFFFFFFFFFFFFF8
0x67c26a1  sub rcx,rax
0x67c26a4  cmp rcx,0x20
0x67c26a8  jae 0x67C306F                                 ; -> loc_67c306f
0x67c26ae  add rdx,0x27
0x67c26b2  mov rcx,rax
0x67c26b5  lea rdi,[rsi+0x3D8]
0x67c26bc  call 0xE935700                                ; -> sub_e935700
0x67c26c1  xorps xmm0,xmm0
0x67c26c4  movups [rdi],xmm0
0x67c26c7  mov qword ptr [rdi+0x10],0
0x67c26cf  mov rcx,[rsi+0x3C0]
0x67c26d6  test rcx,rcx
0x67c26d9  je short 0x67C2724                            ; -> loc_67c2724
0x67c26db  mov rdx,[rsi+0x3D0]
0x67c26e2  sub rdx,rcx
0x67c26e5  cmp rdx,0x1000
0x67c26ec  jb short 0x67C270A                            ; -> loc_67c270a
0x67c26ee  mov rax,[rcx-8]
0x67c26f2  add rcx,0xFFFFFFFFFFFFFFF8
0x67c26f6  sub rcx,rax
0x67c26f9  cmp rcx,0x20
0x67c26fd  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2703  add rdx,0x27
0x67c2707  mov rcx,rax
0x67c270a  lea rdi,[rsi+0x3C0]
0x67c2711  call 0xE935700                                ; -> sub_e935700
0x67c2716  xorps xmm0,xmm0
0x67c2719  movups [rdi],xmm0
0x67c271c  mov qword ptr [rdi+0x10],0
0x67c2724  mov rcx,[rsi+0x3A8]
0x67c272b  test rcx,rcx
0x67c272e  je short 0x67C2779                            ; -> loc_67c2779
0x67c2730  mov rdx,[rsi+0x3B8]
0x67c2737  sub rdx,rcx
0x67c273a  cmp rdx,0x1000
0x67c2741  jb short 0x67C275F                            ; -> loc_67c275f
0x67c2743  mov rax,[rcx-8]
0x67c2747  add rcx,0xFFFFFFFFFFFFFFF8
0x67c274b  sub rcx,rax
0x67c274e  cmp rcx,0x20
0x67c2752  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2758  add rdx,0x27
0x67c275c  mov rcx,rax
0x67c275f  lea rdi,[rsi+0x3A8]
0x67c2766  call 0xE935700                                ; -> sub_e935700
0x67c276b  xorps xmm0,xmm0
0x67c276e  movups [rdi],xmm0
0x67c2771  mov qword ptr [rdi+0x10],0
0x67c2779  mov rcx,[rsi+0x390]
0x67c2780  test rcx,rcx
0x67c2783  je short 0x67C27CE                            ; -> loc_67c27ce
0x67c2785  mov rdx,[rsi+0x3A0]
0x67c278c  sub rdx,rcx
0x67c278f  cmp rdx,0x1000
0x67c2796  jb short 0x67C27B4                            ; -> loc_67c27b4
0x67c2798  mov rax,[rcx-8]
0x67c279c  add rcx,0xFFFFFFFFFFFFFFF8
0x67c27a0  sub rcx,rax
0x67c27a3  cmp rcx,0x20
0x67c27a7  jae 0x67C306F                                 ; -> loc_67c306f
0x67c27ad  add rdx,0x27
0x67c27b1  mov rcx,rax
0x67c27b4  lea rdi,[rsi+0x390]
0x67c27bb  call 0xE935700                                ; -> sub_e935700
0x67c27c0  xorps xmm0,xmm0
0x67c27c3  movups [rdi],xmm0
0x67c27c6  mov qword ptr [rdi+0x10],0
0x67c27ce  mov rcx,[rsi+0x378]
0x67c27d5  test rcx,rcx
0x67c27d8  je short 0x67C2823                            ; -> loc_67c2823
0x67c27da  mov rdx,[rsi+0x388]
0x67c27e1  sub rdx,rcx
0x67c27e4  cmp rdx,0x1000
0x67c27eb  jb short 0x67C2809                            ; -> loc_67c2809
0x67c27ed  mov rax,[rcx-8]
0x67c27f1  add rcx,0xFFFFFFFFFFFFFFF8
0x67c27f5  sub rcx,rax
0x67c27f8  cmp rcx,0x20
0x67c27fc  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2802  add rdx,0x27
0x67c2806  mov rcx,rax
0x67c2809  lea rdi,[rsi+0x378]
0x67c2810  call 0xE935700                                ; -> sub_e935700
0x67c2815  xorps xmm0,xmm0
0x67c2818  movups [rdi],xmm0
0x67c281b  mov qword ptr [rdi+0x10],0
0x67c2823  mov rcx,[rsi+0x360]
0x67c282a  test rcx,rcx
0x67c282d  je short 0x67C2878                            ; -> loc_67c2878
0x67c282f  mov rdx,[rsi+0x370]
0x67c2836  sub rdx,rcx
0x67c2839  cmp rdx,0x1000
0x67c2840  jb short 0x67C285E                            ; -> loc_67c285e
0x67c2842  mov rax,[rcx-8]
0x67c2846  add rcx,0xFFFFFFFFFFFFFFF8
0x67c284a  sub rcx,rax
0x67c284d  cmp rcx,0x20
0x67c2851  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2857  add rdx,0x27
0x67c285b  mov rcx,rax
0x67c285e  lea rdi,[rsi+0x360]
0x67c2865  call 0xE935700                                ; -> sub_e935700
0x67c286a  xorps xmm0,xmm0
0x67c286d  movups [rdi],xmm0
0x67c2870  mov qword ptr [rdi+0x10],0
0x67c2878  mov rcx,[rsi+0x348]
0x67c287f  test rcx,rcx
0x67c2882  je short 0x67C28CD                            ; -> loc_67c28cd
0x67c2884  mov rdx,[rsi+0x358]
0x67c288b  sub rdx,rcx
0x67c288e  cmp rdx,0x1000
0x67c2895  jb short 0x67C28B3                            ; -> loc_67c28b3
0x67c2897  mov rax,[rcx-8]
0x67c289b  add rcx,0xFFFFFFFFFFFFFFF8
0x67c289f  sub rcx,rax
0x67c28a2  cmp rcx,0x20
0x67c28a6  jae 0x67C306F                                 ; -> loc_67c306f
0x67c28ac  add rdx,0x27
0x67c28b0  mov rcx,rax
0x67c28b3  lea rdi,[rsi+0x348]
0x67c28ba  call 0xE935700                                ; -> sub_e935700
0x67c28bf  xorps xmm0,xmm0
0x67c28c2  movups [rdi],xmm0
0x67c28c5  mov qword ptr [rdi+0x10],0
0x67c28cd  mov rcx,[rsi+0x330]
0x67c28d4  test rcx,rcx
0x67c28d7  je short 0x67C2922                            ; -> loc_67c2922
0x67c28d9  mov rdx,[rsi+0x340]
0x67c28e0  sub rdx,rcx
0x67c28e3  cmp rdx,0x1000
0x67c28ea  jb short 0x67C2908                            ; -> loc_67c2908
0x67c28ec  mov rax,[rcx-8]
0x67c28f0  add rcx,0xFFFFFFFFFFFFFFF8
0x67c28f4  sub rcx,rax
0x67c28f7  cmp rcx,0x20
0x67c28fb  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2901  add rdx,0x27
0x67c2905  mov rcx,rax
0x67c2908  lea rdi,[rsi+0x330]
0x67c290f  call 0xE935700                                ; -> sub_e935700
0x67c2914  xorps xmm0,xmm0
0x67c2917  movups [rdi],xmm0
0x67c291a  mov qword ptr [rdi+0x10],0
0x67c2922  mov rcx,[rsi+0x318]
0x67c2929  test rcx,rcx
0x67c292c  je short 0x67C2977                            ; -> loc_67c2977
0x67c292e  mov rdx,[rsi+0x328]
0x67c2935  sub rdx,rcx
0x67c2938  cmp rdx,0x1000
0x67c293f  jb short 0x67C295D                            ; -> loc_67c295d
0x67c2941  mov rax,[rcx-8]
0x67c2945  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2949  sub rcx,rax
0x67c294c  cmp rcx,0x20
0x67c2950  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2956  add rdx,0x27
0x67c295a  mov rcx,rax
0x67c295d  lea rdi,[rsi+0x318]
0x67c2964  call 0xE935700                                ; -> sub_e935700
0x67c2969  xorps xmm0,xmm0
0x67c296c  movups [rdi],xmm0
0x67c296f  mov qword ptr [rdi+0x10],0
0x67c2977  mov rcx,[rsi+0x300]
0x67c297e  test rcx,rcx
0x67c2981  je short 0x67C29CC                            ; -> loc_67c29cc
0x67c2983  mov rdx,[rsi+0x310]
0x67c298a  sub rdx,rcx
0x67c298d  cmp rdx,0x1000
0x67c2994  jb short 0x67C29B2                            ; -> loc_67c29b2
0x67c2996  mov rax,[rcx-8]
0x67c299a  add rcx,0xFFFFFFFFFFFFFFF8
0x67c299e  sub rcx,rax
0x67c29a1  cmp rcx,0x20
0x67c29a5  jae 0x67C306F                                 ; -> loc_67c306f
0x67c29ab  add rdx,0x27
0x67c29af  mov rcx,rax
0x67c29b2  lea rdi,[rsi+0x300]
0x67c29b9  call 0xE935700                                ; -> sub_e935700
0x67c29be  xorps xmm0,xmm0
0x67c29c1  movups [rdi],xmm0
0x67c29c4  mov qword ptr [rdi+0x10],0
0x67c29cc  mov rcx,[rsi+0x2E8]
0x67c29d3  test rcx,rcx
0x67c29d6  je short 0x67C2A21                            ; -> loc_67c2a21
0x67c29d8  mov rdx,[rsi+0x2F8]
0x67c29df  sub rdx,rcx
0x67c29e2  cmp rdx,0x1000
0x67c29e9  jb short 0x67C2A07                            ; -> loc_67c2a07
0x67c29eb  mov rax,[rcx-8]
0x67c29ef  add rcx,0xFFFFFFFFFFFFFFF8
0x67c29f3  sub rcx,rax
0x67c29f6  cmp rcx,0x20
0x67c29fa  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2a00  add rdx,0x27
0x67c2a04  mov rcx,rax
0x67c2a07  lea rdi,[rsi+0x2E8]
0x67c2a0e  call 0xE935700                                ; -> sub_e935700
0x67c2a13  xorps xmm0,xmm0
0x67c2a16  movups [rdi],xmm0
0x67c2a19  mov qword ptr [rdi+0x10],0
0x67c2a21  mov rcx,[rsi+0x2D0]
0x67c2a28  test rcx,rcx
0x67c2a2b  je short 0x67C2A76                            ; -> loc_67c2a76
0x67c2a2d  mov rdx,[rsi+0x2E0]
0x67c2a34  sub rdx,rcx
0x67c2a37  cmp rdx,0x1000
0x67c2a3e  jb short 0x67C2A5C                            ; -> loc_67c2a5c
0x67c2a40  mov rax,[rcx-8]
0x67c2a44  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2a48  sub rcx,rax
0x67c2a4b  cmp rcx,0x20
0x67c2a4f  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2a55  add rdx,0x27
0x67c2a59  mov rcx,rax
0x67c2a5c  lea rdi,[rsi+0x2D0]
0x67c2a63  call 0xE935700                                ; -> sub_e935700
0x67c2a68  xorps xmm0,xmm0
0x67c2a6b  movups [rdi],xmm0
0x67c2a6e  mov qword ptr [rdi+0x10],0
0x67c2a76  mov rcx,[rsi+0x2B8]
0x67c2a7d  test rcx,rcx
0x67c2a80  je short 0x67C2ACB                            ; -> loc_67c2acb
0x67c2a82  mov rdx,[rsi+0x2C8]
0x67c2a89  sub rdx,rcx
0x67c2a8c  cmp rdx,0x1000
0x67c2a93  jb short 0x67C2AB1                            ; -> loc_67c2ab1
0x67c2a95  mov rax,[rcx-8]
0x67c2a99  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2a9d  sub rcx,rax
0x67c2aa0  cmp rcx,0x20
0x67c2aa4  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2aaa  add rdx,0x27
0x67c2aae  mov rcx,rax
0x67c2ab1  lea rdi,[rsi+0x2B8]
0x67c2ab8  call 0xE935700                                ; -> sub_e935700
0x67c2abd  xorps xmm0,xmm0
0x67c2ac0  movups [rdi],xmm0
0x67c2ac3  mov qword ptr [rdi+0x10],0
0x67c2acb  mov rcx,[rsi+0x2A0]
0x67c2ad2  test rcx,rcx
0x67c2ad5  je short 0x67C2B20                            ; -> loc_67c2b20
0x67c2ad7  mov rdx,[rsi+0x2B0]
0x67c2ade  sub rdx,rcx
0x67c2ae1  cmp rdx,0x1000
0x67c2ae8  jb short 0x67C2B06                            ; -> loc_67c2b06
0x67c2aea  mov rax,[rcx-8]
0x67c2aee  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2af2  sub rcx,rax
0x67c2af5  cmp rcx,0x20
0x67c2af9  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2aff  add rdx,0x27
0x67c2b03  mov rcx,rax
0x67c2b06  lea rdi,[rsi+0x2A0]
0x67c2b0d  call 0xE935700                                ; -> sub_e935700
0x67c2b12  xorps xmm0,xmm0
0x67c2b15  movups [rdi],xmm0
0x67c2b18  mov qword ptr [rdi+0x10],0
0x67c2b20  mov rcx,[rsi+0x288]
0x67c2b27  test rcx,rcx
0x67c2b2a  je short 0x67C2B75                            ; -> loc_67c2b75
0x67c2b2c  mov rdx,[rsi+0x298]
0x67c2b33  sub rdx,rcx
0x67c2b36  cmp rdx,0x1000
0x67c2b3d  jb short 0x67C2B5B                            ; -> loc_67c2b5b
0x67c2b3f  mov rax,[rcx-8]
0x67c2b43  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2b47  sub rcx,rax
0x67c2b4a  cmp rcx,0x20
0x67c2b4e  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2b54  add rdx,0x27
0x67c2b58  mov rcx,rax
0x67c2b5b  lea rdi,[rsi+0x288]
0x67c2b62  call 0xE935700                                ; -> sub_e935700
0x67c2b67  xorps xmm0,xmm0
0x67c2b6a  movups [rdi],xmm0
0x67c2b6d  mov qword ptr [rdi+0x10],0
0x67c2b75  mov rcx,[rsi+0x270]
0x67c2b7c  test rcx,rcx
0x67c2b7f  je short 0x67C2BCA                            ; -> loc_67c2bca
0x67c2b81  mov rdx,[rsi+0x280]
0x67c2b88  sub rdx,rcx
0x67c2b8b  cmp rdx,0x1000
0x67c2b92  jb short 0x67C2BB0                            ; -> loc_67c2bb0
0x67c2b94  mov rax,[rcx-8]
0x67c2b98  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2b9c  sub rcx,rax
0x67c2b9f  cmp rcx,0x20
0x67c2ba3  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2ba9  add rdx,0x27
0x67c2bad  mov rcx,rax
0x67c2bb0  lea rdi,[rsi+0x270]
0x67c2bb7  call 0xE935700                                ; -> sub_e935700
0x67c2bbc  xorps xmm0,xmm0
0x67c2bbf  movups [rdi],xmm0
0x67c2bc2  mov qword ptr [rdi+0x10],0
0x67c2bca  mov rcx,[rsi+0x258]
0x67c2bd1  test rcx,rcx
0x67c2bd4  je short 0x67C2C1F                            ; -> loc_67c2c1f
0x67c2bd6  mov rdx,[rsi+0x268]
0x67c2bdd  sub rdx,rcx
0x67c2be0  cmp rdx,0x1000
0x67c2be7  jb short 0x67C2C05                            ; -> loc_67c2c05
0x67c2be9  mov rax,[rcx-8]
0x67c2bed  add rcx,0xFFFFFFFFFFFFFFF8
0x67c2bf1  sub rcx,rax
0x67c2bf4  cmp rcx,0x20
0x67c2bf8  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2bfe  add rdx,0x27
0x67c2c02  mov rcx,rax
0x67c2c05  lea rdi,[rsi+0x258]
0x67c2c0c  call 0xE935700                                ; -> sub_e935700
0x67c2c11  xorps xmm0,xmm0
0x67c2c14  movups [rdi],xmm0
0x67c2c17  mov qword ptr [rdi+0x10],0
0x67c2c1f  mov rdi,[rsi+0x240]
0x67c2c26  test rdi,rdi
0x67c2c29  je short 0x67C2C9C                            ; -> loc_67c2c9c
0x67c2c2b  lea rbx,[rsi+0x240]
0x67c2c32  mov r14,[rsi+0x248]
0x67c2c39  cmp rdi,r14
0x67c2c3c  je short 0x67C2C57                            ; -> loc_67c2c57
0x67c2c3e  xchg ax,ax
0x67c2c40  mov rcx,rdi
0x67c2c43  call 0x67B8030                                ; -> sub_67b8030
0x67c2c48  add rdi,0xB00
0x67c2c4f  cmp rdi,r14
0x67c2c52  jne short 0x67C2C40                           ; -> loc_67c2c40
0x67c2c54  mov rdi,[rbx]
0x67c2c57  mov rdx,[rsi+0x250]
0x67c2c5e  sub rdx,rdi
0x67c2c61  cmp rdx,0x1000
0x67c2c68  jb short 0x67C2C86                            ; -> loc_67c2c86
0x67c2c6a  mov rax,[rdi-8]
0x67c2c6e  add rdi,0xFFFFFFFFFFFFFFF8
0x67c2c72  sub rdi,rax
0x67c2c75  cmp rdi,0x20
0x67c2c79  jae 0x67C306F                                 ; -> loc_67c306f
0x67c2c7f  or rdx,0x27
0x67c2c83  mov rdi,rax
0x67c2c86  mov rcx,rdi
0x67c2c89  call 0xE935700                                ; -> sub_e935700
0x67c2c8e  xorps xmm0,xmm0
0x67c2c91  movups [rbx],xmm0
0x67c2c94  mov qword ptr [rbx+0x10],0
#endif
