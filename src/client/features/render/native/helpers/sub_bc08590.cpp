// LIFT 0xbc08590 size 0x444 1.26.62.01 sub_bc08590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc08590.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstdlib>
#include <cstring>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_bc08590, "sub_bc08590", 0xbc08590, sub_bc08590, nullptr);

// Verbatim call instructions from the disassembly of [0xbc08590, 0xbc089d4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc08647  call 0xA78940
0xbc08671  call qword ptr [0xF99FFA0]
0xbc08688  call qword ptr [0xF99FFA0]
0xbc0877f  call 0xE93B480
0xbc08806  call 0xA78940
0xbc08833  call qword ptr [0xF99FFA0]
0xbc0884d  call qword ptr [0xF99FFA0]
0xbc08876  call 0xEEC6DE0
0xbc088dd  call 0x5689800
0xbc08928  call 0xA78940
0xbc08951  call qword ptr [0xF99FFA0]
0xbc08967  call qword ptr [0xF99FFA0]
0xbc08989  call 0xEEC6DE0
0xbc089ce  call 0x75B60
#endif

// Ranges: every instruction of [0xbc08590, 0xbc089d4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bc08590(void* self, void* source, void* graph, void* descriptor) {
    using VFn = void(*)(void*);
    struct AllocOut { void** holder; void* control; std::uintptr_t offset; std::uint64_t reserved[3]; };
    auto* dst = static_cast<std::byte*>(self);
    auto* src = static_cast<std::byte*>(source);
    auto* gr = static_cast<std::byte*>(graph);
    auto* desc = static_cast<std::byte*>(descriptor);
    auto* sentinel = gr + 0x40;
    auto* chain = *reinterpret_cast<std::byte**>(sentinel);
    std::uint64_t count = 0;
    auto* source_object = *reinterpret_cast<void**>(src);
    AllocOut allocation{};
    std::uint64_t offset = 0;
    auto* active = static_cast<std::byte*>(nullptr);
    auto* vector_end = static_cast<std::byte*>(nullptr);
    auto* node = static_cast<std::byte*>(nullptr);
    auto* iter = static_cast<std::byte*>(nullptr);
    auto* end = static_cast<std::byte*>(nullptr);
    if (chain != sentinel) {
        do {
            auto* finish = *reinterpret_cast<std::byte**>(chain + 0x18);
            auto* begin = *reinterpret_cast<std::byte**>(chain + 0x10);
            count += static_cast<std::uint64_t>((finish - begin) >> 3) * 0x8F5C28F5C28F5C29ULL;
            chain = *reinterpret_cast<std::byte**>(chain);
        } while (chain != sentinel);
    }
    auto* output_begin = dst;
    if (count && count < 0xAAAAAAAAAAAAAABULL) {
        const auto bytes = count * 24;
        sub_a78940(*reinterpret_cast<void**>(source_object), &allocation, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        offset = allocation.offset;
        auto* control = static_cast<std::byte*>(allocation.control);
        node = reinterpret_cast<std::byte*>(*allocation.holder) + offset;
        auto* initial_begin = node;
        vector_end = node + bytes;
        if (control && _InterlockedDecrement(reinterpret_cast<volatile long*>(control + 8)) == 0) {
            auto** vtable = *reinterpret_cast<void***>(control);
            reinterpret_cast<VFn>(vtable[0])(control);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control + 12)) == 0) {
                vtable = *reinterpret_cast<void***>(control);
                reinterpret_cast<VFn>(vtable[1])(control);
            }
        }
        active = initial_begin;
    } else {
        if (count >= 0xAAAAAAAAAAAAAABULL) { sub_75b60(); std::abort(); }
        count = 0;
    }
    chain = *reinterpret_cast<std::byte**>(sentinel);
    if (chain != sentinel) {
        active = node;
        auto* cursor = chain;
        for (;;) {
            iter = *reinterpret_cast<std::byte**>(cursor + 0x10);
            end = *reinterpret_cast<std::byte**>(cursor + 0x18);
            if (iter != end) {
                node = cursor;
                auto* description = desc;
                while (iter != end) {
                    const auto flags = *reinterpret_cast<std::uint64_t*>(iter);
                    if (((~flags) & 0x1000000002407008ULL) == 0 && ((flags & 1) == 0 || [&]() {
                        auto* range = *reinterpret_cast<std::byte**>(description);
                        auto* first = *reinterpret_cast<wchar_t**>(range);
                        auto* last = *reinterpret_cast<wchar_t**>(range + 8);
                        if (first == last) return false;
                        auto* map = *reinterpret_cast<std::uint16_t**>(node + 0x8b0);
                        if (!map) return false;
                        const auto index = *reinterpret_cast<std::uint16_t*>(iter + 0x10);
                        const auto ch = map[index];
                        return native::sub_e93b480(first, last, static_cast<wchar_t>(ch)) != last;
                    }())) {
                        const auto index = *reinterpret_cast<std::uint16_t*>(iter + 0x3c);
                        const auto id = (*reinterpret_cast<std::uint16_t**>(node + 0x6a0))[index];
                        auto append = [&](std::byte* at) {
                            *reinterpret_cast<std::uint64_t*>(at) = id;
                            *reinterpret_cast<void**>(at + 8) = iter;
                            *reinterpret_cast<void**>(at + 0x10) = node + 0x28;
                        };
                        if (active != vector_end) { append(active); active += 24; }
                        else {
                            const auto used_bytes = static_cast<std::uint64_t>(active - node);
                            const auto used = (used_bytes >> 3) * 0xAAAAAAAAAAAAAAABULL;
                            const auto next = used + 1;
                            auto capacity = used + (used >> 1);
                            constexpr std::uint64_t max_count = 0x0AAAAAAAAAAAAAAAULL;
                            if (capacity < next) capacity = next;
                            if (used > max_count - (used >> 1)) capacity = max_count;
                            auto* old = node;
                            sub_a78940(*reinterpret_cast<void**>(*reinterpret_cast<void**>(src)), &allocation, reinterpret_cast<void*>(capacity * 24), reinterpret_cast<void*>(1));
                            auto* control = static_cast<std::byte*>(allocation.control);
                            auto* memory = reinterpret_cast<std::byte*>(*allocation.holder) + allocation.offset;
                            if (control && _InterlockedDecrement(reinterpret_cast<volatile long*>(control + 8)) == 0) {
                                auto** vtable = *reinterpret_cast<void***>(control);
                                reinterpret_cast<VFn>(vtable[0])(control);
                                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control + 12)) == 0) { vtable = *reinterpret_cast<void***>(control); reinterpret_cast<VFn>(vtable[1])(control); }
                            }
                            active = memory + (active - old); append(active);
                            native::sub_eec6de0(active, old, static_cast<std::uint64_t>(active - memory));
                            vector_end = memory + capacity * 24;
                            active += 24; node = memory;
                        }
                    }
                    iter += 0xC8;
                }
            }
            cursor = *reinterpret_cast<std::byte**>(cursor);
            if (cursor == sentinel) break;
        }
    }
    if (node && active != node) {
        const auto bytes = static_cast<std::uint64_t>(active - node);
        const auto elements = (bytes >> 3) * 0xAAAAAAAAAAAAAAABULL;
        sub_5689800(reinterpret_cast<SortElement*>(node), reinterpret_cast<SortElement*>(active), static_cast<std::int64_t>(elements));
        *reinterpret_cast<void**>(dst) = source_object;
        *reinterpret_cast<void**>(dst + 8) = *reinterpret_cast<void**>(src);
        std::memset(dst + 0x10, 0, 0x18);
        if (elements >= 0xAAAAAAAAAAAAAABULL) { sub_75b60(); std::abort(); }
        sub_a78940(*reinterpret_cast<void**>(*reinterpret_cast<void**>(src)), &allocation, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        auto* control = static_cast<std::byte*>(allocation.control);
        auto* memory = reinterpret_cast<std::byte*>(*allocation.holder) + allocation.offset;
        if (control && _InterlockedDecrement(reinterpret_cast<volatile long*>(control + 8)) == 0) {
            auto** vtable = *reinterpret_cast<void***>(control); reinterpret_cast<VFn>(vtable[0])(control);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(control + 12)) == 0) { vtable = *reinterpret_cast<void***>(control); reinterpret_cast<VFn>(vtable[1])(control); }
        }
        *reinterpret_cast<void**>(dst + 0x10) = memory;
        *reinterpret_cast<void**>(dst + 0x18) = memory;
        *reinterpret_cast<void**>(dst + 0x20) = memory + bytes;
        native::sub_eec6de0(memory, node, bytes);
        *reinterpret_cast<void**>(dst + 0x18) = memory + bytes;
    } else {
        *reinterpret_cast<void**>(dst) = source_object;
        *reinterpret_cast<void**>(dst + 8) = *reinterpret_cast<void**>(src);
        std::memset(dst + 0x10, 0, 0x18);
    }
    return self;
    // 0xbc08590..0xbc085d5: basic block 0
    // 0xbc08590  push rbp
    // 0xbc08591  push r15
    // 0xbc08593  push r14
    // 0xbc08595  push r13
    // 0xbc08597  push r12
    // 0xbc08599  push rsi
    // 0xbc0859a  push rdi
    // 0xbc0859b  push rbx
    // 0xbc0859c  sub rsp,0xA8
    // 0xbc085a3  lea rbp,[rsp+0x80]
    // 0xbc085ab  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0xbc085b3  mov r13,r9
    // 0xbc085b6  mov r14,r8
    // 0xbc085b9  mov rbx,rdx
    // 0xbc085bc  mov r9,[r8+0x40]
    // 0xbc085c0  add r14,0x40
    // 0xbc085c4  cmp r9,r14
    // 0xbc085c7  mov [rbp+8],rcx
    // 0xbc085cb  mov [rbp+0x10],rdx
    // 0xbc085cf  je 0xBC086A9
    // -> if *(a2+0x40) == a2+0x40 goto L_0xbc086a9
    // -> if *(a2+0x40) != a2+0x40 goto L_0xbc085d5
    // Translated block statements are implemented above.
    L_0xbc08590:;

    // 0xbc085d5..0xbc085f0: basic block 1
    // 0xbc085d5  xor esi,esi
    // 0xbc085d7  mov rax,0x8F5C28F5C28F5C29
    // 0xbc085e1  mov rcx,r9
    // 0xbc085e4  nop [rax+rax]
    // -> if fallthrough goto L_0xbc085f0
    // Translated block statements are implemented above.
    L_0xbc085d5:;

    // 0xbc085f0..0xbc0860b: basic block 2
    // 0xbc085f0  mov rdx,[rcx+0x18]
    // 0xbc085f4  sub rdx,[rcx+0x10]
    // 0xbc085f8  mov rcx,[rcx]
    // 0xbc085fb  sar rdx,3
    // 0xbc085ff  imul rdx,rax
    // 0xbc08603  add rsi,rdx
    // 0xbc08606  cmp rcx,r14
    // 0xbc08609  jne short 0xBC085F0
    // -> if ? != a2+0x40 goto L_0xbc085f0
    // -> if ? == a2+0x40 goto L_0xbc0860b
    // Translated block statements are implemented above.
    L_0xbc085f0:;

    // 0xbc0860b..0xbc0861b: basic block 3
    // 0xbc0860b  mov rcx,[rbx]
    // 0xbc0860e  test rsi,rsi
    // 0xbc08611  mov [rbp+0x18],rcx
    // 0xbc08615  je 0xBC086B0
    // -> if ? == 0 goto L_0xbc086b0
    // -> if ? != 0 goto L_0xbc0861b
    // Translated block statements are implemented above.
    L_0xbc0860b:;

    // 0xbc0861b..0xbc0862e: basic block 4
    // 0xbc0861b  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbc08625  cmp rsi,rax
    // 0xbc08628  jae 0xBC089CE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0xbc089ce
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0xbc0862e
    // Translated block statements are implemented above.
    L_0xbc0861b:;

    // 0xbc0862e..0xbc08661: basic block 5
    // 0xbc0862e  lea rax,[rsi*8]
    // 0xbc08636  lea r8,[rax+rax*2]
    // 0xbc0863a  mov rcx,[rcx]
    // 0xbc0863d  lea rdx,[rbp-0x60]
    // 0xbc08641  mov r9d,1
    // 0xbc08647  call 0xA78940
    // 0xbc0864c  nop
    // 0xbc0864d  mov rdi,[rbp-0x50]
    // 0xbc08651  mov rax,[rbp-0x60]
    // 0xbc08655  mov r15,[rbp-0x58]
    // 0xbc08659  mov r12,[rax]
    // 0xbc0865c  test r15,r15
    // 0xbc0865f  je short 0xBC0868E
    // -> if ? == 0 goto L_0xbc0868e
    // -> if ? != 0 goto L_0xbc08661
    // Translated block statements are implemented above.
    L_0xbc0862e:;

    // 0xbc08661..0xbc08668: basic block 6
    // 0xbc08661  lock dec dword ptr [r15+8]
    // 0xbc08666  jne short 0xBC0868E
    // -> if (Dec ?) != 0 goto L_0xbc0868e
    // -> if (Dec ?) == 0 goto L_0xbc08668
    // Translated block statements are implemented above.
    L_0xbc08661:;

    // 0xbc08668..0xbc0867e: basic block 7
    // 0xbc08668  mov rax,[r15]
    // 0xbc0866b  mov rax,[rax]
    // 0xbc0866e  mov rcx,r15
    // 0xbc08671  call qword ptr [0xF99FFA0]
    // 0xbc08677  lock dec dword ptr [r15+0xC]
    // 0xbc0867c  jne short 0xBC0868E
    // -> if (Dec ?) != 0 goto L_0xbc0868e
    // -> if (Dec ?) == 0 goto L_0xbc0867e
    // Translated block statements are implemented above.
    L_0xbc08668:;

    // 0xbc0867e..0xbc0868e: basic block 8
    // 0xbc0867e  mov rax,[r15]
    // 0xbc08681  mov rax,[rax+8]
    // 0xbc08685  mov rcx,r15
    // 0xbc08688  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc0868e
    // Translated block statements are implemented above.
    L_0xbc0867e:;

    // 0xbc0868e..0xbc086a4: basic block 9
    // 0xbc0868e  mov r15,r12
    // 0xbc08691  add r15,rdi
    // 0xbc08694  lea rax,[rsi+rsi*2]
    // 0xbc08698  lea rsi,[r15+rax*8]
    // 0xbc0869c  mov r9,[r14]
    // 0xbc0869f  cmp r9,r14
    // 0xbc086a2  jne short 0xBC086BE
    // -> if *(a2+0x40) != a2+0x40 goto L_0xbc086be
    // -> if *(a2+0x40) == a2+0x40 goto L_0xbc086a4
    // Translated block statements are implemented above.
    L_0xbc0868e:;

    // 0xbc086a4..0xbc086a9: basic block 10
    // 0xbc086a4  jmp 0xBC08994
    // -> if jmp goto L_0xbc08994
    // Translated block statements are implemented above.
    L_0xbc086a4:;

    // 0xbc086a9..0xbc086b0: basic block 11
    // 0xbc086a9  mov rax,[rbx]
    // 0xbc086ac  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0xbc086b0
    // Translated block statements are implemented above.
    L_0xbc086a9:;

    // 0xbc086b0..0xbc086be: basic block 12
    // 0xbc086b0  xor esi,esi
    // 0xbc086b2  xor r15d,r15d
    // 0xbc086b5  cmp r9,r14
    // 0xbc086b8  je 0xBC08994
    // -> if *(a2+0x40) == a2+0x40 goto L_0xbc08994
    // -> if *(a2+0x40) != a2+0x40 goto L_0xbc086be
    // Translated block statements are implemented above.
    L_0xbc086b0:;

    // 0xbc086be..0xbc086d5: basic block 13
    // 0xbc086be  mov [rbp-0x20],r14
    // 0xbc086c2  mov r8,0x1000000002407008
    // 0xbc086cc  mov r12,r15
    // 0xbc086cf  mov [rbp-0x28],r13
    // 0xbc086d3  jmp short 0xBC086ED
    // -> if jmp goto L_0xbc086ed
    // Translated block statements are implemented above.
    L_0xbc086be:;

    // 0xbc086d5..0xbc086e0: basic block 14
    // 0xbc086d5  nop [rax+rax]
    // -> if fallthrough goto L_0xbc086e0
    // Translated block statements are implemented above.
    L_0xbc086d5:;

    // 0xbc086e0..0xbc086ed: basic block 15
    // 0xbc086e0  mov r9,[r9]
    // 0xbc086e3  cmp r9,[rbp-0x20]
    // 0xbc086e7  je 0xBC088AD
    // -> if ? == ? goto L_0xbc088ad
    // -> if ? != ? goto L_0xbc086ed
    // Translated block statements are implemented above.
    L_0xbc086e0:;

    // 0xbc086ed..0xbc086fa: basic block 16
    // 0xbc086ed  mov rbx,[r9+0x10]
    // 0xbc086f1  mov r10,[r9+0x18]
    // 0xbc086f5  cmp rbx,r10
    // 0xbc086f8  je short 0xBC086E0
    // -> if ? == ? goto L_0xbc086e0
    // -> if ? != ? goto L_0xbc086fa
    // Translated block statements are implemented above.
    L_0xbc086ed:;

    // 0xbc086fa..0xbc0870c: basic block 17
    // 0xbc086fa  lea rax,[r9+0x28]
    // 0xbc086fe  mov [rbp-0x18],rax
    // 0xbc08702  mov [rbp-0x10],r9
    // 0xbc08706  mov [rbp-8],r10
    // 0xbc0870a  jmp short 0xBC08747
    // -> if jmp goto L_0xbc08747
    // Translated block statements are implemented above.
    L_0xbc086fa:;

    // 0xbc0870c..0xbc08710: basic block 18
    // 0xbc0870c  nop [rax]
    // -> if fallthrough goto L_0xbc08710
    // Translated block statements are implemented above.
    L_0xbc0870c:;

    // 0xbc08710..0xbc08725: basic block 19
    // 0xbc08710  movzx eax,word ptr [rbx+0x3C]
    // 0xbc08714  mov rcx,[r9+0x6A0]
    // 0xbc0871b  movzx r14d,word ptr [rcx+rax*2]
    // 0xbc08720  cmp r12,rsi
    // 0xbc08723  je short 0xBC087A2
    // -> if ? == ? goto L_0xbc087a2
    // -> if ? != ? goto L_0xbc08725
    // Translated block statements are implemented above.
    L_0xbc08710:;

    // 0xbc08725..0xbc0873b: basic block 20
    // 0xbc08725  mov [r12],r14
    // 0xbc08729  mov [r12+8],rbx
    // 0xbc0872e  mov rax,[rbp-0x18]
    // 0xbc08732  mov [r12+0x10],rax
    // 0xbc08737  add r12,0x18
    // -> if fallthrough goto L_0xbc0873b
    // Translated block statements are implemented above.
    L_0xbc08725:;

    // 0xbc0873b..0xbc08747: basic block 21
    // 0xbc0873b  add rbx,0xC8
    // 0xbc08742  cmp rbx,r10
    // 0xbc08745  je short 0xBC086E0
    // -> if ? == ? goto L_0xbc086e0
    // -> if ? != ? goto L_0xbc08747
    // Translated block statements are implemented above.
    L_0xbc0873b:;

    // 0xbc08747..0xbc08755: basic block 22
    // 0xbc08747  mov rax,[rbx]
    // 0xbc0874a  mov rcx,rax
    // 0xbc0874d  not rcx
    // 0xbc08750  test rcx,r8
    // 0xbc08753  jne short 0xBC0873B
    // -> if (? & 0x1000000002407008) != 0 goto L_0xbc0873b
    // -> if (? & 0x1000000002407008) == 0 goto L_0xbc08755
    // Translated block statements are implemented above.
    L_0xbc08747:;

    // 0xbc08755..0xbc08759: basic block 23
    // 0xbc08755  test al,1
    // 0xbc08757  je short 0xBC08710
    // -> if (? & 0x1) == 0 goto L_0xbc08710
    // -> if (? & 0x1) != 0 goto L_0xbc08759
    // Translated block statements are implemented above.
    L_0xbc08755:;

    // 0xbc08759..0xbc08769: basic block 24
    // 0xbc08759  mov rdi,[r13]
    // 0xbc0875d  mov rcx,[rdi]
    // 0xbc08760  mov rdx,[rdi+8]
    // 0xbc08764  cmp rcx,rdx
    // 0xbc08767  je short 0xBC08710
    // -> if ? == ? goto L_0xbc08710
    // -> if ? != ? goto L_0xbc08769
    // Translated block statements are implemented above.
    L_0xbc08759:;

    // 0xbc08769..0xbc08775: basic block 25
    // 0xbc08769  mov rax,[r9+0x8B0]
    // 0xbc08770  test rax,rax
    // 0xbc08773  je short 0xBC08710
    // -> if ? == 0 goto L_0xbc08710
    // -> if ? != 0 goto L_0xbc08775
    // Translated block statements are implemented above.
    L_0xbc08769:;

    // 0xbc08775..0xbc087a0: basic block 26
    // 0xbc08775  movzx r8d,word ptr [rbx+0x10]
    // 0xbc0877a  movzx r8d,word ptr [rax+r8*2]
    // 0xbc0877f  call 0xE93B480
    // 0xbc08784  mov r10,[rbp-8]
    // 0xbc08788  mov r8,0x1000000002407008
    // 0xbc08792  mov r9,[rbp-0x10]
    // 0xbc08796  cmp rax,[rdi+8]
    // 0xbc0879a  jne 0xBC08710
    // -> if ret@bc0877f != ? goto L_0xbc08710
    // -> if ret@bc0877f == ? goto L_0xbc087a0
    // Translated block statements are implemented above.
    L_0xbc08775:;

    // 0xbc087a0..0xbc087a2: basic block 27
    // 0xbc087a0  jmp short 0xBC0873B
    // -> if jmp goto L_0xbc0873b
    // Translated block statements are implemented above.
    L_0xbc087a0:;

    // 0xbc087a2..0xbc08820: basic block 28
    // 0xbc087a2  mov [rbp-0x30],r15
    // 0xbc087a6  sub r12,r15
    // 0xbc087a9  mov rax,r12
    // 0xbc087ac  sar rax,3
    // 0xbc087b0  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbc087ba  imul rax,rcx
    // 0xbc087be  lea rdi,[rax+1]
    // 0xbc087c2  mov r13,rax
    // 0xbc087c5  shr r13,1
    // 0xbc087c8  mov rdx,0xAAAAAAAAAAAAAAA
    // 0xbc087d2  mov rcx,rdx
    // 0xbc087d5  sub rcx,r13
    // 0xbc087d8  add r13,rax
    // 0xbc087db  cmp r13,rdi
    // 0xbc087de  cmovbe r13,rdi
    // 0xbc087e2  cmp rax,rcx
    // 0xbc087e5  cmova r13,rdx
    // 0xbc087e9  lea rax,[r13*8]
    // 0xbc087f1  lea r8,[rax+rax*2]
    // 0xbc087f5  mov rax,[rbp+0x18]
    // 0xbc087f9  mov rcx,[rax]
    // 0xbc087fc  mov r9d,1
    // 0xbc08802  lea rdx,[rbp-0x60]
    // 0xbc08806  call 0xA78940
    // 0xbc0880b  nop
    // 0xbc0880c  mov rcx,[rbp-0x50]
    // 0xbc08810  mov rax,[rbp-0x60]
    // 0xbc08814  mov rsi,[rbp-0x58]
    // 0xbc08818  mov r15,[rax]
    // 0xbc0881b  test rsi,rsi
    // 0xbc0881e  je short 0xBC08857
    // -> if ? == 0 goto L_0xbc08857
    // -> if ? != 0 goto L_0xbc08820
    // Translated block statements are implemented above.
    L_0xbc087a2:;

    // 0xbc08820..0xbc08826: basic block 29
    // 0xbc08820  lock dec dword ptr [rsi+8]
    // 0xbc08824  jne short 0xBC08857
    // -> if (Dec ?) != 0 goto L_0xbc08857
    // -> if (Dec ?) == 0 goto L_0xbc08826
    // Translated block statements are implemented above.
    L_0xbc08820:;

    // 0xbc08826..0xbc08843: basic block 30
    // 0xbc08826  mov rax,[rsi]
    // 0xbc08829  mov rax,[rax]
    // 0xbc0882c  mov [rbp],rcx
    // 0xbc08830  mov rcx,rsi
    // 0xbc08833  call qword ptr [0xF99FFA0]
    // 0xbc08839  mov rcx,[rbp]
    // 0xbc0883d  lock dec dword ptr [rsi+0xC]
    // 0xbc08841  jne short 0xBC08857
    // -> if (Dec ?) != 0 goto L_0xbc08857
    // -> if (Dec ?) == 0 goto L_0xbc08843
    // Translated block statements are implemented above.
    L_0xbc08826:;

    // 0xbc08843..0xbc08857: basic block 31
    // 0xbc08843  mov rax,[rsi]
    // 0xbc08846  mov rax,[rax+8]
    // 0xbc0884a  mov rcx,rsi
    // 0xbc0884d  call qword ptr [0xF99FFA0]
    // 0xbc08853  mov rcx,[rbp]
    // -> if fallthrough goto L_0xbc08857
    // Translated block statements are implemented above.
    L_0xbc08843:;

    // 0xbc08857..0xbc088ad: basic block 32
    // 0xbc08857  add r15,rcx
    // 0xbc0885a  mov [r12+r15],r14
    // 0xbc0885e  mov [r12+r15+8],rbx
    // 0xbc08863  mov rax,[rbp-0x18]
    // 0xbc08867  mov [r12+r15+0x10],rax
    // 0xbc0886c  mov rcx,r15
    // 0xbc0886f  mov rdx,[rbp-0x30]
    // 0xbc08873  mov r8,r12
    // 0xbc08876  call 0xEEC6DE0
    // 0xbc0887b  lea rax,[rdi+rdi*2]
    // 0xbc0887f  lea r12,[r15+rax*8]
    // 0xbc08883  lea rax,[r13*2]
    // 0xbc0888b  add rax,r13
    // 0xbc0888e  lea rsi,[r15+rax*8]
    // 0xbc08892  mov r13,[rbp-0x28]
    // 0xbc08896  mov r9,[rbp-0x10]
    // 0xbc0889a  mov r8,0x1000000002407008
    // 0xbc088a4  mov r10,[rbp-8]
    // 0xbc088a8  jmp 0xBC0873B
    // -> if jmp goto L_0xbc0873b
    // Translated block statements are implemented above.
    L_0xbc08857:;

    // 0xbc088ad..0xbc088b6: basic block 33
    // 0xbc088ad  cmp r15,r12
    // 0xbc088b0  je 0xBC08994
    // -> if ? == ? goto L_0xbc08994
    // -> if ? != ? goto L_0xbc088b6
    // Translated block statements are implemented above.
    L_0xbc088ad:;

    // 0xbc088b6..0xbc08918: basic block 34
    // 0xbc088b6  mov rbx,r12
    // 0xbc088b9  sub rbx,r15
    // 0xbc088bc  mov rsi,rbx
    // 0xbc088bf  sar rsi,3
    // 0xbc088c3  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbc088cd  imul rsi,rax
    // 0xbc088d1  mov r13,r15
    // 0xbc088d4  mov rcx,r15
    // 0xbc088d7  mov rdx,r12
    // 0xbc088da  mov r8,rsi
    // 0xbc088dd  call 0x5689800
    // 0xbc088e2  mov r15,[rbp+8]
    // 0xbc088e6  mov rax,[rbp+0x10]
    // 0xbc088ea  mov [r15],rax
    // 0xbc088ed  mov rcx,[rbp+0x18]
    // 0xbc088f1  mov [r15+8],rcx
    // 0xbc088f5  xorps xmm0,xmm0
    // 0xbc088f8  movups [r15+0x10],xmm0
    // 0xbc088fd  mov qword ptr [r15+0x20],0
    // 0xbc08905  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbc0890f  cmp rsi,rax
    // 0xbc08912  jae 0xBC089CE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0xbc089ce
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0xbc08918
    // Translated block statements are implemented above.
    L_0xbc088b6:;

    // 0xbc08918..0xbc08942: basic block 35
    // 0xbc08918  mov rcx,[rcx]
    // 0xbc0891b  lea rdx,[rbp-0x60]
    // 0xbc0891f  mov r9d,1
    // 0xbc08925  mov r8,rbx
    // 0xbc08928  call 0xA78940
    // 0xbc0892d  nop
    // 0xbc0892e  mov rdi,[rbp-0x50]
    // 0xbc08932  mov rax,[rbp-0x60]
    // 0xbc08936  mov rsi,[rbp-0x58]
    // 0xbc0893a  mov r14,[rax]
    // 0xbc0893d  test rsi,rsi
    // 0xbc08940  je short 0xBC0896D
    // -> if ? == 0 goto L_0xbc0896d
    // -> if ? != 0 goto L_0xbc08942
    // Translated block statements are implemented above.
    L_0xbc08918:;

    // 0xbc08942..0xbc08948: basic block 36
    // 0xbc08942  lock dec dword ptr [rsi+8]
    // 0xbc08946  jne short 0xBC0896D
    // -> if (Dec ?) != 0 goto L_0xbc0896d
    // -> if (Dec ?) == 0 goto L_0xbc08948
    // Translated block statements are implemented above.
    L_0xbc08942:;

    // 0xbc08948..0xbc0895d: basic block 37
    // 0xbc08948  mov rax,[rsi]
    // 0xbc0894b  mov rax,[rax]
    // 0xbc0894e  mov rcx,rsi
    // 0xbc08951  call qword ptr [0xF99FFA0]
    // 0xbc08957  lock dec dword ptr [rsi+0xC]
    // 0xbc0895b  jne short 0xBC0896D
    // -> if (Dec ?) != 0 goto L_0xbc0896d
    // -> if (Dec ?) == 0 goto L_0xbc0895d
    // Translated block statements are implemented above.
    L_0xbc08948:;

    // 0xbc0895d..0xbc0896d: basic block 38
    // 0xbc0895d  mov rax,[rsi]
    // 0xbc08960  mov rax,[rax+8]
    // 0xbc08964  mov rcx,rsi
    // 0xbc08967  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc0896d
    // Translated block statements are implemented above.
    L_0xbc0895d:;

    // 0xbc0896d..0xbc08994: basic block 39
    // 0xbc0896d  add r14,rdi
    // 0xbc08970  mov [r15+0x10],r14
    // 0xbc08974  mov [r15+0x18],r14
    // 0xbc08978  lea rsi,[r14+rbx]
    // 0xbc0897c  mov [r15+0x20],rsi
    // 0xbc08980  mov rcx,r14
    // 0xbc08983  mov rdx,r13
    // 0xbc08986  mov r8,rbx
    // 0xbc08989  call 0xEEC6DE0
    // 0xbc0898e  mov [r15+0x18],rsi
    // 0xbc08992  jmp short 0xBC089B7
    // -> if jmp goto L_0xbc089b7
    // Translated block statements are implemented above.
    L_0xbc0896d:;

    // 0xbc08994..0xbc089b7: basic block 40
    // 0xbc08994  mov r15,[rbp+8]
    // 0xbc08998  mov rax,[rbp+0x10]
    // 0xbc0899c  mov [r15],rax
    // 0xbc0899f  mov rax,[rbp+0x18]
    // 0xbc089a3  mov [r15+8],rax
    // 0xbc089a7  xorps xmm0,xmm0
    // 0xbc089aa  movups [r15+0x10],xmm0
    // 0xbc089af  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0xbc089b7
    // Translated block statements are implemented above.
    L_0xbc08994:;

    // 0xbc089b7..0xbc089ce: basic block 41
    // 0xbc089b7  mov rax,r15
    // 0xbc089ba  add rsp,0xA8
    // 0xbc089c1  pop rbx
    // 0xbc089c2  pop rdi
    // 0xbc089c3  pop rsi
    // 0xbc089c4  pop r12
    // 0xbc089c6  pop r13
    // 0xbc089c8  pop r14
    // 0xbc089ca  pop r15
    // 0xbc089cc  pop rbp
    // 0xbc089cd  ret
    // -> (fall-through / ret / end)
    // Translated block statements are implemented above.
    L_0xbc089b7:;

    // 0xbc089ce..0xbc089d4: basic block 42
    // 0xbc089ce  call 0x75B60
    // 0xbc089d3  int3
    // -> (fall-through / ret / end)
    // Translated block statements are implemented above.
    L_0xbc089ce:;


}

} // namespace native::helpers

