// LIFT 0x56939c0 size 0x91 1.26.62.01 sub_56939c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56939c0.h"
#include "client/features/render/native/helpers/sub_568c4e0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native {
// 0xe935700 (tail jump to 0x392960, documented in sub_e935700.h): releases the
// block whose address arrives in RCX; the value in RDX is not read.
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_56939c0, "sub_56939c0", 0x56939c0, sub_56939c0, nullptr);

// Verbatim call instructions from the disassembly of [0x56939c0, 0x5693a51).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56939e9  call 0x568C4E0
0x5693a2b  call 0xE935700
0x5693a4a  call qword ptr [0xF9A8C78]
#endif

// Scratch variant the callee receives in R9 (base rbp-0x40). Offsets are the
// exact [rbp-...] displacements used by the destroy path: +0x20 is the length
// and +0x30 the variant index.
struct sub_56939c0_variant {
    std::uint64_t q0;     // +0x00  first qword of the 16-byte input image
    std::uint64_t data;   // +0x08  second qword; heap block pointer when kind is 6
    std::uint64_t q10;    // +0x10
    std::uint64_t q18;    // +0x18
    std::uint64_t size;   // +0x20  length tested against 0x10
    std::uint64_t q28;    // +0x28
    std::uint8_t kind;    // +0x30  variant index; 4 before the call, 6 means heap
    std::uint8_t pad0x31[7];
};

static_assert(offsetof(sub_56939c0_variant, data) == 0x08, "variant data offset");
static_assert(offsetof(sub_56939c0_variant, size) == 0x20, "variant size offset");
static_assert(offsetof(sub_56939c0_variant, kind) == 0x30, "variant kind offset");
static_assert(sizeof(sub_56939c0_variant) == 0x38, "variant size");
static_assert(offsetof(sub_56939c0_rcx, f58) == 0x58, "self value offset");

// Data slot 0xF9A8C78 holds the invalid-parameter termination routine; it is
// called with five zero arguments (rcx/rdx/r8/r9 and the stack slot at +0x20).
using sub_56939c0_abort_fn = void (*)(std::uintptr_t, std::uintptr_t,
                                      std::uintptr_t, std::uintptr_t,
                                      std::uintptr_t);

void sub_56939c0(void* self, const void* input) {
    // 0x56939c0..0x56939f5: basic block 0
    // 0x56939c0  push rbp
    // 0x56939c1  sub rsp,0x70
    // 0x56939c5  lea rbp,[rsp+0x70]
    // 0x56939ca  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x56939d2  mov r8,[rdx+8]
    // 0x56939d6  movups xmm0,[rdx]
    // 0x56939d9  movaps [rbp-0x40],xmm0
    // 0x56939dd  mov byte ptr [rbp-0x10],4
    // 0x56939e1  mov rdx,[rcx+0x58]
    // 0x56939e5  lea r9,[rbp-0x40]
    // 0x56939e9  call 0x568C4E0
    // 0x56939ee  nop
    // 0x56939ef  cmp byte ptr [rbp-0x10],6
    // 0x56939f3  jne short 0x5693A31
    const auto* const words = static_cast<const std::uint64_t*>(input);
    const std::uint64_t key = words[1];                    // 0x56939d2 mov r8,[rdx+8]
    sub_56939c0_variant variant;
    std::memcpy(&variant, input, 0x10);                    // 0x56939d6 movups / 0x56939d9 movaps
    variant.kind = 4;                                      // 0x56939dd mov byte ptr [rbp-0x10],4
    auto* const state = static_cast<sub_56939c0_rcx*>(self);
    sub_568c4e0(state, state->f58, key, &variant);         // 0x56939e1 mov rdx,[rcx+0x58]; 0x56939e9 call
    if (variant.kind != 6) {                               // 0x56939ef cmp / 0x56939f3 jne -> return
        return;
    }

    // 0x56939f5..0x56939ff: basic block 1
    // 0x56939f5  mov rax,[rbp-0x20]
    // 0x56939f9  cmp rax,0x10
    // 0x56939fd  jb short 0x5693A31
    const std::uint64_t size = variant.size;               // 0x56939f5 mov rax,[rbp-0x20]
    if (size < 0x10) {                                     // 0x56939f9 cmp / 0x56939fd jb -> return
        return;
    }

    // 0x56939ff..0x5693a10: basic block 2
    // 0x56939ff  mov rcx,[rbp-0x38]
    // 0x5693a03  lea rdx,[rax+1]
    // 0x5693a07  cmp rdx,0x1000
    // 0x5693a0e  jb short 0x5693A2B
    auto* const block = reinterpret_cast<std::uint8_t*>(variant.data); // 0x56939ff mov rcx,[rbp-0x38]
    const std::uint64_t bytes = size + 1;                  // 0x5693a03 lea rdx,[rax+1]
    if (bytes < 0x1000) {                                  // 0x5693a07 cmp / 0x5693a0e jb
        // 0x5693a2b..0x5693a31: basic block 5
        // 0x5693a2b  call 0xE935700
        // 0x5693a30  nop
        native::sub_e935700(block);                        // 0x5693a2b call 0xE935700
        return;                                            // 0x5693a31 add rsp / 0x5693a35 pop / 0x5693a36 ret
    }

    // 0x5693a10..0x5693a21: basic block 3
    // 0x5693a10  mov r8,[rcx-8]
    // 0x5693a14  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x5693a18  sub rcx,r8
    // 0x5693a1b  cmp rcx,0x20
    // 0x5693a1f  jae short 0x5693A37
    const auto* const header_ptr = reinterpret_cast<const std::uint64_t*>(block - 8);
    const std::uint64_t header = *header_ptr;              // 0x5693a10 mov r8,[rcx-8]
    const std::uintptr_t distance =
        reinterpret_cast<std::uintptr_t>(block - 8) - header; // 0x5693a14 add / 0x5693a18 sub
    if (distance >= 0x20) {                                // 0x5693a1b cmp / 0x5693a1f jae
        // 0x5693a37..0x5693a51: basic block 7
        // 0x5693a37  mov qword ptr [rsp+0x20],0
        // 0x5693a40  xor ecx,ecx
        // 0x5693a42  xor edx,edx
        // 0x5693a44  xor r8d,r8d
        // 0x5693a47  xor r9d,r9d
        // 0x5693a4a  call qword ptr [0xF9A8C78]
        // 0x5693a50  int3
        native::gameData<sub_56939c0_abort_fn>(0xF9A8C78)(0, 0, 0, 0, 0);
        return;
    }

    // 0x5693a21..0x5693a2b: basic block 4
    // 0x5693a21  add rax,0x28
    // 0x5693a25  mov rdx,rax
    // 0x5693a28  mov rcx,r8
    const std::uint64_t adjusted = size + 0x28;            // 0x5693a21 add rax,0x28
    (void)adjusted;                                        // 0x5693a25 mov rdx,rax (not read by the callee)
    // 0x5693a2b..0x5693a31: basic block 5
    // 0x5693a2b  call 0xE935700
    // 0x5693a30  nop
    native::sub_e935700(reinterpret_cast<void*>(header));  // 0x5693a28 mov rcx,r8; 0x5693a2b call 0xE935700
    // 0x5693a31..0x5693a37: basic block 6
    // 0x5693a31  add rsp,0x70
    // 0x5693a35  pop rbp
    // 0x5693a36  ret
}

} // namespace native::helpers
