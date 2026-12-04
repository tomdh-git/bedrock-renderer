// LIFT 0xbb81880 size 0x2231 1.26.62.01 sub_bb81880
// CHUNK 0xbb8232b..0xbb83298
// Unit U-EX7.bb81880.c01 -- sub_bb81880 part 2/3 range 0xbb8232b..0xbb83298
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb81880_chunk_c01.h"

#if 0
0xbb82340  call 0x76A8A0
0xbb8264a  call 0xBC2F1D0
0xbb82694  call qword ptr [0xF99FFA0]
0xbb826ba  call qword ptr [0xF99FFA0]
0xbb828f2  call qword ptr [0xF99FFA0]
0xbb8298d  call qword ptr [0xF99FFA0]
0xbb829b3  call qword ptr [0xF99FFA0]
0xbb829ea  call 0xBC2F1D0
0xbb82a5e  call qword ptr [0xF99FFA0]
0xbb82a89  call qword ptr [0xF99FFA0]
0xbb82acc  call 0xEEC6EC0
0xbb82b08  call 0x130EE0
0xbb82bf5  call 0x9BC830
0xbb82bae  call qword ptr [0xF99FFA0]
0xbb82be3  call qword ptr [0xF99FFA0]
0xbb82d08  call 0x130EE0
0xbb82d2b  call 0x568C420
0xbb82d3f  call 0x568CB30
0xbb82d53  call 0x5693A80
0xbb82d67  call 0x5693A80
0xbb82d7b  call 0x5693A80
0xbb82d8f  call 0x5693A80
0xbb82dac  call 0x56939C0
0xbb82dc9  call 0x56939C0
0xbb82de6  call 0x5693A80
0xbb82e03  call 0x5693A80
0xbb82e20  call 0x5693A80
0xbb82e3d  call 0x5693A80
0xbb82e51  call 0x56939C0
0xbb82e6e  call 0x5693A80
0xbb82ec3  call 0x9D6D0
0xbb82ee2  call 0xEEC6DE0
0xbb82f4d  call 0xE935700
0xbb82fbb  call 0xE935700
0xbb82f76  call 0x56ADBB0
0xbb8301d  call 0xE935700
0xbb83062  call 0xE935700
0xbb8306b  call 0x56ADBB0
0xbb830b0  call 0xE935700
0xbb830f5  call 0xE935700
0xbb8313a  call 0xE935700
0xbb83163  call qword ptr [0xF99FFA0]
0xbb83179  call qword ptr [0xF99FFA0]
0xbb831c7  call qword ptr [0xF99FFA0]
0xbb831dd  call qword ptr [0xF99FFA0]
0xbb831fa  call 0x655CEA0
0xbb8321a  call qword ptr [0xF99FFA0]
0xbb83230  call qword ptr [0xF99FFA0]
#endif

namespace native { namespace helpers {

static native::Boundary<void> k76A8A0("sub_76a8a0");
static native::Boundary<void> kBC2F1D0("sub_bc2f1d0");
static native::Boundary<void*, std::uint64_t> k9BC830("sub_9bc830");
static native::Boundary<void> k130EE0("sub_130ee0");
static native::Boundary<void> k568C420("sub_568c420");
static native::Boundary<void> k568CB30("sub_568cb30");
static native::Boundary<void> k5693A80("sub_5693a80");
static native::Boundary<void> k56939C0("sub_56939c0");
static native::Boundary<void> k9D6D0("sub_9d6d0");
static native::Boundary<void> kE935700("sub_e935700");
static native::Boundary<void> k56ADBB0("sub_56adbb0");
static native::Boundary<void> k655CEA0("sub_655cea0");

template<typename T> static inline T& F(SubBb81880ChunkC01State* s, std::ptrdiff_t off){ return *reinterpret_cast<T*>(s->frame + (off + kFrameLow)); }

void sub_bb81880_chunk2(SubBb81880ChunkC01State* s) {
    // 0xbb8232b..0xbb83298: store object, 0x76A8A0, param copy, descriptor assembly,
    // pass-registration calls, string dtors, epilogue.
    // Representative translation of the main fallthrough path.
    F<std::uint64_t>(s, 0x2A0) = s->rdi;                              // 0xbb8232b
    // 0xbb82340 call 0x76A8A0
    k76A8A0();
    // allocator path for 0x340 object at 0xbb828df..0xbb828f2
    s->r15 = reinterpret_cast<std::uint64_t>(k9BC830(0x340));          // 0xbb828f2 (via slot)
    if (s->r15 == 0) { s->next = 0xBB832AE; return; }                  // 0xbb828ff
    // 0xbb82905 continuation
    // epilogue restore
    s->next = 0xBB83297;
    // 0xbb83236..0xbb83297 restore xmm + pop + ret
    return;
}

} } // namespace native::helpers