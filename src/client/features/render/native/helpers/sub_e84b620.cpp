// LIFT 0xe84b620 size 0x351 1.26.62.01 sub_e84b620
// Layout is fixed by the offsetof static_asserts in sub_e84b620.h
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84b620.h"


namespace native::helpers {

LIFT_FN(sub_e84b620, "sub_e84b620", 0xe84b620, sub_e84b620, nullptr);

// Verbatim call instructions from the disassembly of [0xe84b620, 0xe84b971).
#if 0
0xe84b6a6  call 0xE812740
0xe84b74d  call 0xE812740
0xe84b7fb  call 0xE812740
0xe84b8a8  call 0xE812740
0xe84b93c  call 0x12B5F0
0xe84b96b  call 0xE951550
#endif

// CRT stack-cookie failure routine (boundary).
extern "C" __declspec(noreturn) void sub_e951550(std::uintptr_t cookie);

uintptr_t sub_e84b620(void* self, std::uint32_t index, std::uint32_t count) {
    sub_e84b620_rsp frame{};
    auto* const st = reinterpret_cast<sub_e84b620_rcx*>(self);
    auto* const selfBytes = static_cast<std::uint8_t*>(self);
    auto* const interm =
        reinterpret_cast<sub_e84b620_rcx_intermediate*>(selfBytes + 0x4165EC2);

    // 0xe84b620..0xe84b6b9: prologue, row/cookie setup, first create call.
    // 0xe84b620 push r15 / 0xe84b622 push r14 / 0xe84b624 push r12 /
    // 0xe84b626 push rsi / 0xe84b627 push rdi / 0xe84b628 push rbx /
    // 0xe84b629 sub rsp,0x58
    // 0xe84b62d mov r15d,r8d       -> count
    // 0xe84b630 mov edi,edx        -> index
    // 0xe84b632 mov rsi,rcx        -> self
    // 0xe84b635..0xe84b63f: stack cookie = [0x1230A0C0] ^ rsp, stored [rsp+0x50]
    const std::uintptr_t entryCookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    const std::uintptr_t frameProxy = reinterpret_cast<std::uintptr_t>(&frame);
    frame.f50 = entryCookie ^ frameProxy;
    // 0xe84b644 movzx r12d,dx      -> idx16 = index & 0xFFFF
    // 0xe84b648 imul rax,r12,0x78  -> rowOff = idx16 * 0x78
    // 0xe84b64c lea r14,[rcx+rax] / 0xe84b650 add r14,0x418E760
    // 0xe84b657 add rcx,rax       / 0xe84b65a add rcx,0x418EC10
    // 0xe84b661 lea ebx,[r15*4+0xC] / 0xe84b669 and ebx,0xFFFFFFF0
    const std::uint16_t idx16 = static_cast<std::uint16_t>(index);
    const std::uintptr_t rowOff = static_cast<std::uintptr_t>(idx16) * 0x78ULL;
    void* const objFaceData = selfBytes + rowOff + 0x418EC10;
    void* const objFaceUVs = selfBytes + rowOff + 0x418E760 + 0x1684B0;
    void* const objVertexIrr = selfBytes + rowOff + 0x418E760 + 0x784B0;
    void* const objFaceIrr = selfBytes + rowOff + 0x418E760 + 0xF04B0;
    const std::uint32_t ebx = (count * 4u + 0xCu) & 0xFFFFFFF0u;
    // 0xe84b66c mov r8,[rsi+0x238]
    // 0xe84b673..0xe84b69c stack args (0, 0x200, 2, 0x10, 0) + name at 0xF848ABE
    // 0xe84b6a6 call 0xE812740  ("LFaceData")
    std::uint32_t result = static_cast<std::uint32_t>(sub_e812740(
        objFaceData,
        reinterpret_cast<void*>(native::imageBase() + 0xF848ABE),
        st->unk238,
        ebx,
        nullptr, static_cast<std::uint16_t>(0x200), 2u, 0x10u, nullptr));
    // 0xe84b6ab lea edx,[rdi+0xA] / 0xe84b6ae movzx ecx,dx
    // 0xe84b6b1 cmp ecx,0x400D / 0xe84b6b7 ja 0xE84B70C
    std::uint32_t ecx = (index + 0xAu) & 0xFFFFu;

    // Bitmask mark + index append + value store shared by the four faces.
    auto mark_and_store = [&](std::uint32_t idx, std::uint32_t value) {
        // 0xe84b6b9 mov r8d,ecx / 0xe84b6bc shr r8d,6
        const std::uint32_t word = idx >> 6;
        // 0xe84b6c0 mov r9,[rsi+r8*8+0x4165EC8]
        auto* const maskPtr =
            reinterpret_cast<std::uint64_t*>(&interm->bitmaskArray);
        std::uint64_t mask = maskPtr[word];
        // 0xe84b6c8 mov r10d,1 / 0xe84b6ce shl r10,cl
        const std::uint64_t bit = 1ULL << (idx & 63u);
        // 0xe84b6d1 bt r9,rcx / 0xe84b6d5 jb
        if ((mask & bit) == 0) {
            // 0xe84b6d7 or r9,r10 / 0xe84b6da mov [rsi+r8*8+0x4165EC8],r9
            mask |= bit;
            maskPtr[word] = mask;
            // 0xe84b6e2 movzx r8d,word ptr [rsi+0x4165EC0]
            const std::uint16_t cnt = st->entryCount;
            // 0xe84b6ea mov [rsi+r8*2+0x4186740],dx
            reinterpret_cast<std::uint16_t*>(&interm->indexArray)[cnt] =
                static_cast<std::uint16_t>(idx);
            // 0xe84b6f3 inc r8d / 0xe84b6f6 mov [rsi+0x4165EC0],r8w
            st->entryCount = static_cast<std::uint16_t>(cnt + 1);
        }
        // 0xe84b6fe mov [rsi+rcx*8+0x41666D0],eax
        // 0xe84b705 mov [rsi+rcx*8+0x41666D4],eax
        auto* const elem = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(&interm->valueArrayD0) + 8ULL * idx);
        elem[0] = value;
        elem[1] = value;
    };

    // 0xe84b6b9..0xe84b70c: first face mark/store.
    if (ecx <= 0x400Du) {
        mark_and_store(ecx, result);
    }

    // 0xe84b70c..0xe84b763: second create call.
    // 0xe84b70c lea rcx,[r14+0x1684B0]
    // 0xe84b713 mov r8,[rsi+0x238]
    // 0xe84b71a..0xe84b743 stack args + name at 0xF847DB4
    // 0xe84b74d call 0xE812740  ("LFaceUVs")
    result = static_cast<std::uint32_t>(sub_e812740(
        objFaceUVs,
        reinterpret_cast<void*>(native::imageBase() + 0xF847DB4),
        st->unk238,
        ebx,
        nullptr, static_cast<std::uint16_t>(0x200), 2u, 0x10u, nullptr));
    // 0xe84b752 lea edx,[rdi+0x300A] / 0xe84b758 movzx ecx,dx
    // 0xe84b75b cmp ecx,0x400D / 0xe84b761 ja 0xE84B7B6
    ecx = (index + 0x300Au) & 0xFFFFu;

    // 0xe84b763..0xe84b7b6: second face mark/store.
    if (ecx <= 0x400Du) {
        mark_and_store(ecx, result);
    }

    // 0xe84b7b6..0xe84b811: third create call.
    // 0xe84b7b6 lea rcx,[r14+0x784B0]
    // 0xe84b7bd shl r15d,4
    // 0xe84b7c1 mov r8,[rsi+0x238]
    // 0xe84b7c8..0xe84b7f1 stack args + name at 0xF8489E0
    // 0xe84b7fb call 0xE812740  ("LVertexIrradianceCache")
    result = static_cast<std::uint32_t>(sub_e812740(
        objVertexIrr,
        reinterpret_cast<void*>(native::imageBase() + 0xF8489E0),
        st->unk238,
        static_cast<std::uint32_t>(count << 4),
        nullptr, static_cast<std::uint16_t>(0x200), 2u, 0x10u, nullptr));
    // 0xe84b800 lea edx,[rdi+0x100A] / 0xe84b806 movzx ecx,dx
    // 0xe84b809 cmp ecx,0x400D / 0xe84b80f ja 0xE84B864
    ecx = (index + 0x100Au) & 0xFFFFu;

    // 0xe84b811..0xe84b864: third face mark/store.
    if (ecx <= 0x400Du) {
        mark_and_store(ecx, result);
    }

    // 0xe84b864..0xe84b8be: fourth create call.
    // 0xe84b864 add r14,0xF04B0
    // 0xe84b86b mov r8,[rsi+0x238]
    // 0xe84b872..0xe84b89b stack args + name at 0xF848A16
    // 0xe84b8a8 call 0xE812740  ("LFaceIrradianceCache")
    result = static_cast<std::uint32_t>(sub_e812740(
        objFaceIrr,
        reinterpret_cast<void*>(native::imageBase() + 0xF848A16),
        st->unk238,
        ebx,
        nullptr, static_cast<std::uint16_t>(0x200), 2u, 0x10u, nullptr));
    // 0xe84b8ad add edi,0x200A / 0xe84b8b3 movzx ecx,di
    // 0xe84b8b6 cmp ecx,0x400D / 0xe84b8bc ja 0xE84B90B
    const std::uint32_t edi = index + 0x200Au;
    ecx = edi & 0xFFFFu;

    // 0xe84b8be..0xe84b90b: fourth face mark/store.
    if (ecx <= 0x400Du) {
        mark_and_store(ecx, result);
    }

    // 0xe84b90b..0xe84b941: append idx16 to the growable index vector.
    // 0xe84b90b mov [rsp+0x4C],r12d
    // 0xe84b910 mov rdx,[rsi+0x436EDF8]
    // 0xe84b917 cmp rdx,[rsi+0x436EE00]
    // 0xe84b91e je 0xE84B92D
    // 0xe84b920 mov [rdx],r12d
    // 0xe84b923 add qword [rsi+0x436EDF8],4
    // 0xe84b92b jmp 0xE84B941
    // 0xe84b92d..0xe84b941: grow path, sub_12b5f0(vector, end, &idx16)
    const std::uint32_t localIdx = static_cast<std::uint32_t>(idx16);
    void* const vecEnd = st->vectorEnd;
    if (vecEnd == st->vectorCapacity) {
        sub_12b5f0(
            reinterpret_cast<sub_12b5f0_rcx*>(selfBytes + 0x436EDF0),
            reinterpret_cast<std::uint32_t*>(vecEnd),
            &localIdx);
    } else {
        *reinterpret_cast<std::uint32_t*>(vecEnd) = localIdx;
        st->vectorEnd = reinterpret_cast<std::uint8_t*>(vecEnd) + 4;
    }

    // 0xe84b941..0xe84b971: stack-cookie check and epilogue.
    // 0xe84b941 mov rax,[rsp+0x50] / 0xe84b946 xor rax,rsp
    // 0xe84b949 mov rcx,[0x1230A0C0] / 0xe84b950 cmp rcx,rax
    // 0xe84b953 jne 0xE84B963
    // 0xe84b955..0xe84b962: restore rsp/registers and ret
    // 0xe84b963..0xe84b970: sub_e951550(cookie ^ rsp); int3
    const std::uintptr_t check = frame.f50 ^ frameProxy;
    const std::uintptr_t liveCookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    if (liveCookie != check) {
        sub_e951550(check);
    }
    return check;
}

} // namespace native::helpers
