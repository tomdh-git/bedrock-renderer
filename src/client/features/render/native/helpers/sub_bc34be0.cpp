// LIFT 0xbc34be0 size 0x277 1.26.62.01 sub_bc34be0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc34be0.h"
#include "client/features/render/native/helpers/sub_6760450.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native {

// Lift-set callee (unit X1.bc35130). Declared here with its exact seven-argument
// signature so including its header cannot collide with the extern "C"
// sub_6760450 declaration it carries.
void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);

} // namespace native

namespace native::helpers {

std::uintptr_t sub_bc35130(void* a0, void* a1, void* a2, void* a3,
                           std::uint64_t a4, std::uint64_t a5, void* a6);

using sub_bc34be0_slot_fn =
    void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Verbatim call instructions from the disassembly of [0xbc34be0, 0xbc34e57)
// (rdis `fn` output). Plain lines, two spaces after the address: parseable by
// tools/sigs/verify_oc.py. Preprocessor-excluded so the file stays valid C++.
#if 0
0xbc34c20  call 0x6760450
0xbc34d92  call 0xBC35130
0xbc34e25  call 0xE935700
0xbc34e50  call qword ptr [0xF9A8C78]
#endif

void* sub_bc34be0(void* out_arg, void* a1, void* a2, void* a3,
                  void* descriptor, std::uint64_t a5, std::uint64_t a6,
                  void* owner) {
    auto* out = static_cast<sub_bc34be0_rcx*>(out_arg);
    auto* shared = static_cast<sub_bc34be0_r8*>(a2);
    auto* own = static_cast<sub_bc34be0_rax*>(owner);

    // Frame locals: the 0x41-byte small object at rbp-0x48 (its last byte is
    // rbp-0x08, initialized to 0xff) and the 0x180-byte descriptor copy at rbp.
    alignas(16) std::uint8_t small_obj[0x41];
    alignas(16) std::uint8_t blob[0x180];

    // 0xbc34c0e..0xbc34c25: second argument to sub_6760450 is arg8 (owner),
    // read from [rbp+0x1f8] after the 0xff byte is stored at [rbp-0x08].
    small_obj[0x40] = 0xFF;
    sub_6760450(small_obj, owner);

    // 0xbc34c26..0xbc34d70: copy 0x17b bytes of the arg5 descriptor into the
    // frame in the exact chunk order of the listing.
    const std::uint8_t* src = static_cast<const std::uint8_t*>(descriptor);
    auto copy16 = [](std::uint8_t* dst, const std::uint8_t* from) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                         _mm_loadu_si128(reinterpret_cast<const __m128i*>(from)));
    };
    for (std::size_t off = 0x00; off < 0x90; off += 0x10) {
        copy16(blob + off, src + off);
    }
    *reinterpret_cast<std::uint32_t*>(blob + 0x90) =
        *reinterpret_cast<const std::uint32_t*>(src + 0x90);
    for (std::size_t off = 0x94; off < 0x134; off += 0x10) {
        copy16(blob + off, src + off);
    }
    *reinterpret_cast<std::uint32_t*>(blob + 0x134) =
        *reinterpret_cast<const std::uint32_t*>(src + 0x134);
    blob[0x138] = src[0x138];
    for (std::size_t off = 0x13C; off < 0x16C; off += 0x10) {
        copy16(blob + off, src + off);
    }
    copy16(blob + 0x16B, src + 0x16B);

    // 0xbc34d77..0xbc34d97: outgoing stack arguments are a5 (arg6), a6 (arg7)
    // and the small object; registers are out, a1, a3 and the descriptor copy.
    sub_bc35130(out, a1, a3, blob, a5, a6, small_obj);

    // 0xbc34d98..0xbc34de1: initialize the out object.
    out->f310 = shared->f0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(
                         reinterpret_cast<std::uint8_t*>(out) + 0x318),
                     _mm_setzero_si128());
    void* ref = shared->f10;
    if (ref != nullptr) {
        _InterlockedIncrement(
            reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ref) + 8));
    }
    out->f318 = shared->f8;
    out->f320 = shared->f10;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(
                         reinterpret_cast<std::uint8_t*>(out) + 0x328),
                     _mm_setzero_si128());
    out->f338 = nullptr;
    out->f340 = 1;

    // 0xbc34de8..0xbc34e25: release the owner allocation when its flag is 1.
    if (own->f40 == 1) {
        void* base = own->f0;
        if (base != nullptr) {
            std::uint64_t size = reinterpret_cast<std::uint64_t>(own->f10) -
                                 reinterpret_cast<std::uint64_t>(base);
            if (size >= 0x1000) {
                void* header =
                    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(base) - 8);
                std::uint64_t rel = (reinterpret_cast<std::uint64_t>(base) - 8) -
                                    reinterpret_cast<std::uint64_t>(header);
                if (rel >= 0x20) {
                    // 0xbc34e3d..0xbc34e56: invalid-parameter handler, then int3.
                    native::gameData<sub_bc34be0_slot_fn>(0xF9A8C78)(0, 0, 0, 0);
                    __fastfail(0);
                }
                size |= 0x27;
                base = header;
            }
            native::sub_e935700(reinterpret_cast<std::uint64_t>(base), size);
        }
    }

    // 0xbc34e2a..0xbc34e3c: return the out object.
    return out;
}

LIFT_FN(sub_bc34be0, "sub_bc34be0", 0xbc34be0, sub_bc34be0, nullptr);

} // namespace native::helpers
