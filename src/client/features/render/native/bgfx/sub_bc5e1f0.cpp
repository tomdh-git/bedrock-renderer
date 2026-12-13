// LIFT 0xbc5e1f0 size 0x130 1.26.62.01 sub_bc5e1f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc5e1f0.h"
#include "client/features/render/native/bgfx/sub_bc5dfe0.h"
#include "client/features/render/native/bgfx/sub_bc5e700.h"
#include "client/features/render/native/helpers/sub_bc5e9f0.h"

namespace native::bgfx {

static_assert(kSubBc5e1f0ElementSize == 0x48, "sub_bc5e1f0: element size 0x48");

void sub_bc5e1f0(void* a0, void* a1) {
    // 0xbc5e1f0..0xbc5e211
    // push rbp,r15,r14,r12,rsi,rdi,rbx; sub rsp,0x40; lea rbp,[rsp+0x40];
    // mov rdi,rdx; mov rsi,rcx
    void* rsi = a0;
    void* rdi = a1;

    // 0xbc5e211  call 0xBC5DFE0
    sub_bc5dfe0(rsi);

    // 0xbc5e216..0xbc5e231
    // mov rax,[rdi+8]; mov rdi,[rax+8]; mov r12,[rax+0x10]; cmp rdi,r12;
    // je 0xBC5E311; lea rbx,[rbp-0x18]; jmp short 0xBC5E25B; nop [rax+rax]
    void* const src_base = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(rdi) + kSubBc5e1f0VecBaseOff);
    void* src_begin = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(src_base) + kSubBc5e1f0VecBeginOff);
    void* const src_end = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(src_base) + kSubBc5e1f0VecEndOff);
    rdi = src_begin;

    void* stack_slot = nullptr;
    void* rbx = &stack_slot;

    // 0xbc5e25b..0xbc5e275
    // mov r14,[rsi+8]; mov rax,[r14+8]; mov r15,[r14+0x10]; cmp rax,r15;
    // je 0xBC5E2C0; movzx ecx,[rdi+8]; cmp cl,0xff; jne 0xBC5E2A9; nop [rax+rax]
    while (rdi != src_end) {
        void* const dst_base = *reinterpret_cast<void**>(
            reinterpret_cast<unsigned char*>(rsi) + kSubBc5e1f0VecBaseOff);
        void* dst_begin = *reinterpret_cast<void**>(
            reinterpret_cast<unsigned char*>(dst_base) + kSubBc5e1f0VecBeginOff);
        void* dst_end = *reinterpret_cast<void**>(
            reinterpret_cast<unsigned char*>(dst_base) + kSubBc5e1f0VecEndOff);

        bool dst_element_found = false;
        if (dst_begin != dst_end) {
            // 0xbc5e26c..0xbc5e2bb
            // load src_tag; branch on 0xff; scan dst for tag/pointer
            unsigned char src_tag = *reinterpret_cast<unsigned char*>(
                reinterpret_cast<unsigned char*>(rdi) + kSubBc5e1f0TagOff);
            void* scan = dst_begin;

            if (src_tag == 0xFFu) {
                // 0xbc5e280..0xbc5e291
                // cmp [rax+8],0xff; add rax,0x48; cmp rax,r15; jne 0xBC5E280; jmp 0xBC5E2C0
                while (scan != dst_end &&
                       *reinterpret_cast<unsigned char*>(
                           reinterpret_cast<unsigned char*>(scan) + kSubBc5e1f0TagOff) != 0xFFu) {
                    scan = reinterpret_cast<unsigned char*>(scan) + kSubBc5e1f0ElementSize;
                }
            } else {
                // 0xbc5e2a0..0xbc5e2bb
                // advance rax by 0x48; compare tag and pointer
                while (scan != dst_end) {
                    unsigned char dst_tag = *reinterpret_cast<unsigned char*>(
                        reinterpret_cast<unsigned char*>(scan) + kSubBc5e1f0TagOff);
                    void* dst_pointer = *reinterpret_cast<void**>(scan);
                    void* src_pointer = *reinterpret_cast<void**>(rdi);
                    if (dst_tag == src_tag && dst_pointer == src_pointer) {
                        break;
                    }
                    scan = reinterpret_cast<unsigned char*>(scan) + kSubBc5e1f0ElementSize;
                }
            }

            // 0xbc5e2b6..0xbc5e2bb
            // cmp rax,r15; jne 0xBC5E24E
            dst_element_found = scan != dst_end;
        }

        if (dst_element_found) {
            // 0xbc5e24e..0xbc5e255
            // add rdi,0x48; cmp rdi,r12; je 0xBC5E311
            rdi = reinterpret_cast<unsigned char*>(rdi) + kSubBc5e1f0ElementSize;
            continue;
        }

        // 0xbc5e2c0..0xbc5e2c4
        // cmp r15,[r14+0x18]; je 0xBC5E240
        void* dst_capacity = *reinterpret_cast<void**>(
            reinterpret_cast<unsigned char*>(dst_base) + kSubBc5e1f0VecCapOff);
        if (dst_end == dst_capacity) {
            // 0xbc5e240..0xbc5e249
            // mov rcx,r14; mov rdx,r15; mov r8,rdi
            // 0xbc5e249  call 0xBC5E700
            sub_bc5e700(dst_base, dst_end, rdi);

            // 0xbc5e24e..0xbc5e255
            rdi = reinterpret_cast<unsigned char*>(rdi) + kSubBc5e1f0ElementSize;
            continue;
        }

        // 0xbc5e2ca..0xbc5e2cd
        // movups xmm0,[rdi]; movups [r15],xmm0
        unsigned char* dst = reinterpret_cast<unsigned char*>(dst_end);
        unsigned char* src = reinterpret_cast<unsigned char*>(rdi);
        std::memcpy(dst, src, 16);

        // 0xbc5e2d1..0xbc5e2e2
        // lea rax,[r15+0x10]; lea r8,[rdi+0x10];
        // mov [r15+0x30],0xff; mov [rbp-0x10],rax; mov [rbp-0x18],rax
        void* raxp = dst + 0x10;
        void* r8p = src + 0x10;
        *reinterpret_cast<unsigned char*>(dst + kSubBc5e1f0IndexOff) = 0xFFu;
        stack_slot = raxp;
        rbx = &stack_slot;

        // 0xbc5e2e6..0xbc5e2f6
        // movsx rcx,byte ptr [rdi+0x30]; inc rcx; mov rdx,rbx
        // 0xbc5e2f1  call 0xBC5E9F0
        long long index = static_cast<long long>(
            *reinterpret_cast<signed char*>(src + kSubBc5e1f0IndexOff)) + 1;
        using SubBc5e9f0LongAbi = std::uint8_t(*)(long long, void*, void*);
        SubBc5e9f0LongAbi const sub_bc5e9f0_long =
            reinterpret_cast<SubBc5e9f0LongAbi>(&native::helpers::sub_bc5e9f0);
        sub_bc5e9f0_long(index, rbx, r8p);

        // 0xbc5e2f7..0xbc5e303
        // movzx eax,[rdi+0x40]; mov [r15+0x40],al;
        // mov rax,[rdi+0x38]; mov [r15+0x38],rax
        *reinterpret_cast<unsigned char*>(dst + kSubBc5e1f0ByteOff) =
            *reinterpret_cast<unsigned char*>(src + kSubBc5e1f0ByteOff);
        *reinterpret_cast<void**>(dst + kSubBc5e1f0PtrOff) =
            *reinterpret_cast<void**>(src + kSubBc5e1f0PtrOff);

        // 0xbc5e307..0xbc5e30c
        // add [r14+0x10],0x48; jmp 0xBC5E24E
        *reinterpret_cast<void**>(
            reinterpret_cast<unsigned char*>(dst_base) + kSubBc5e1f0VecEndOff) =
            dst + kSubBc5e1f0ElementSize;
        rdi = src + kSubBc5e1f0ElementSize;
    }

    // 0xbc5e311..0xbc5e320
    // add rsp,0x40; pop rbx,rdi,rsi,r12,r14,r15,rbp; ret
}

static native::Footprint sub_bc5e1f0_footprint(void*, void*) {
    return {};
}

} // namespace native::bgfx

#if 0
0xbc5e211  call 0xBC5DFE0
0xbc5e249  call 0xBC5E700
0xbc5e2f1  call 0xBC5E9F0
#endif

LIFT_FN(sub_bc5e1f0, "sub_bc5e1f0", 0xbc5e1f0,
        native::bgfx::sub_bc5e1f0, native::bgfx::sub_bc5e1f0_footprint);
