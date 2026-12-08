// LIFT 0xc29ae80 size 0x190b 1.26.62.01 sub_c29ae80

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c29ae80.h"
#include "client/features/render/native/dragon/sub_c29ae80_c00.h"
#include "client/features/render/native/dragon/sub_c29ae80_c01.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::dragon {

// Verbatim call instructions from the disassembly of [0xc29ae80, 0xc29c78b).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29aed2  call qword ptr [0xF99FFA0]
0xc29b203  call qword ptr [0xF99FFA0]
0xc29b36b  call qword ptr [0xF99FFA0]
0xc29b3fa  call qword ptr [0xF99FFA0]
0xc29b453  call 0xE935700
0xc29b4c1  call 0xC2A4150
0xc29b4e4  call qword ptr [0xF99FFA0]
0xc29b55e  call 0xC2A4290
0xc29b56e  call 0xEEC59F0
0xc29b612  call qword ptr [0xF99FFA0]
0xc29b63d  call qword ptr [0xF99FFA0]
0xc29b668  call 0xEEC6EC0
0xc29b6ab  call 0xC2A4CB0
0xc29b6e2  call qword ptr [0xF99FFA0]
0xc29b708  call qword ptr [0xF99FFA0]
0xc29b748  call 0xE935700
0xc29b7a8  call 0xEEC5A10
0xc29b7c8  call qword ptr [0xF99FFA0]
0xc29b7de  call qword ptr [0xF99FFA0]
0xc29b7f4  call 0xE935700
0xc29b80c  call qword ptr [0xF99FFA0]
0xc29b856  call qword ptr [0xF99FFA0]
0xc29b8d4  call qword ptr [0xF99FFA0]
0xc29b8e9  call qword ptr [0xF99FFA0]
0xc29b8fd  call qword ptr [0xF99FFA0]
0xc29b912  call qword ptr [0xF99FFA0]
0xc29b926  call qword ptr [0xF99FFA0]
0xc29b93b  call qword ptr [0xF99FFA0]
0xc29b99f  call 0xE943178
0xc29bae2  call 0xE943178
0xc29bac5  call 0xE94319C
0xc29bb51  call 0xE94319C
0xc29bb7b  call qword ptr [0xF99FFA0]
0xc29bba1  call qword ptr [0xF99FFA0]
0xc29bbd0  call 0xE94319C
0xc29bbdd  call 0xEEC59F0
0xc29bc71  call 0xEEC59F0
0xc29bc01  call 0xEEC5A10
0xc29bc24  call qword ptr [0xF99FFA0]
0xc29bc3b  call qword ptr [0xF99FFA0]
0xc29bc60  call 0xE94319C
0xc29bce4  call 0xC2A5080
0xc29bd26  call qword ptr [0xF99FFA0]
0xc29bd79  call 0xC2A5080
0xc29bdbb  call qword ptr [0xF99FFA0]
0xc29bde4  call qword ptr [0xF99FFA0]
0xc29be29  call 0xC2A5080
0xc29be72  call qword ptr [0xF99FFA0]
0xc29be9b  call qword ptr [0xF99FFA0]
0xc29bebf  call qword ptr [0xF99FFA0]
0xc29bf15  call 0xC2A5080
0xc29bf55  call qword ptr [0xF99FFA0]
0xc29bf89  call qword ptr [0xF99FFA0]
0xc29c01f  call 0xABD50
0xc29c031  call 0x5F6920
0xc29c051  call qword ptr [0xF99FFA0]
0xc29c089  call qword ptr [0xF99FFA0]
0xc29c0aa  call qword ptr [0xF99FFA0]
0xc29c136  call 0x392920
0xc29c175  call qword ptr [0xF99FFA0]
0xc29c184  call 0xEEC5A10
0xc29c1a6  call qword ptr [0xF99FFA0]
0xc29c1c1  call qword ptr [0xF99FFA0]
0xc29c1d0  call 0x392920
0xc29c20e  call 0xC2A5080
0xc29c241  call qword ptr [0xF99FFA0]
0xc29c267  call qword ptr [0xF99FFA0]
0xc29c2d7  call 0xC2A5080
0xc29c30a  call qword ptr [0xF99FFA0]
0xc29c339  call qword ptr [0xF99FFA0]
0xc29c3b4  call 0xC2A5080
0xc29c3ec  call qword ptr [0xF99FFA0]
0xc29c420  call qword ptr [0xF99FFA0]
0xc29c47e  call 0xC2A5080
0xc29c4b1  call qword ptr [0xF99FFA0]
0xc29c4e0  call qword ptr [0xF99FFA0]
0xc29c542  call qword ptr [0xF99FFA0]
0xc29c569  call qword ptr [0xF99FFA0]
0xc29c5a6  call 0xE935700
0xc29c60a  call qword ptr [0xF99FFA0]
0xc29c64d  call 0x9BC830
0xc29c65d  call 0x9BC830
0xc29c66d  call 0x9BC830
0xc29c67d  call 0x9BC830
0xc29c68d  call 0x9BC830
0xc29c69d  call 0x9BC830
0xc29c6ad  call 0x9BC830
0xc29c6bb  call 0x9BC830
0xc29c6c9  call 0x9BC830
0xc29c6dc  call 0x9BC830
0xc29c6ec  call 0xEEC5A00
0xc29c6ff  call 0xEEC5A00
0xc29c70c  call 0x75720
0xc29c725  call qword ptr [0xF9A8C78]
0xc29c738  call 0xEEC5A00
0xc29c751  call 0xEEC5A00
0xc29c763  call 0xEEC5A00
0xc29c77e  call 0xEEC5A00
0xc29c784  call 0x75740
#endif

// The full function body is the union of chunks c00 and c01.
// c00 covers 0xc29ae80..0xc29b70e, c01 covers 0xc29b70e..0xc29c78b.
// Both chunk state structs share the same 0x198-byte frame at rbp+0x80.
// The assembled function runs c00 then falls through into c01.

extern "C" void sub_c29ae80(void* a0, void* a1) {
    // Delegate to the two lifted chunks sharing a single frame image.
    // The chunk state structs are layout-identical (same frame size, rbp offset).
    native::dragon::ChunkState_c29ae80_c00 s00{};
    s00.rcx = reinterpret_cast<std::uintptr_t>(a0);
    s00.rdx = reinterpret_cast<std::uintptr_t>(a1);
    native::dragon::chunk_c29ae80_c00(s00);
    // Hand off live registers + frame to c01.
    native::dragon::ChunkState_c29ae80_c01 s01{};
    s01.rax = s00.rax; s01.rcx = s00.rcx; s01.rdx = s00.rdx;
    s01.rbx = s00.rbx; s01.rsi = s00.rsi; s01.rdi = s00.rdi;
    s01.rbp = s00.rbp; s01.r8 = s00.r8; s01.r9 = s00.r9;
    s01.r10 = s00.r10; s01.r11 = s00.r11; s01.r12 = s00.r12;
    s01.r13 = s00.r13; s01.r14 = s00.r14; s01.r15 = s00.r15;
    std::memcpy(s01.xmm0, s00.xmm0, 16);
    std::memcpy(s01.xmm6, s00.xmm6, 16);
    std::memcpy(s01.frame, s00.frame, 0x198);
    native::dragon::chunk_c29ae80_c01(s01);
}

} // namespace native::dragon

// Registry entry for sub_c29ae80.
LIFT_FN(sub_c29ae80, "sub_c29ae80", 0xc29ae80, native::dragon::sub_c29ae80, nullptr);
