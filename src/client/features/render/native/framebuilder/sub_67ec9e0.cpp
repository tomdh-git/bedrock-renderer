// LIFT 0x67ec9e0 size 0xc02 1.26.62.01 sub_67ec9e0
#include "client/features/render/native/framebuilder/sub_67ec9e0.h"
#include "client/features/render/native/Lift.h"

static_assert(sizeof(native::BgfxFrameBuilder_sub_67ec9e0_probe) == 0x908,
              "BgfxFrameBuilder_sub_67ec9e0_probe must cover the 0x908-byte object");
static_assert(offsetof(native::BgfxFrameBuilder_sub_67ec9e0_probe, f000) == 0x000,
              "vptr at 0x0");
static_assert(offsetof(native::BgfxFrameBuilder_sub_67ec9e0_probe, f900) == 0x900,
              "deletion flag byte at 0x900");


namespace native {
namespace {

// Shared-pointer release: the exe decrements the strong count first and, only
// when it reaches zero, calls vtable slot 0 and then decrements the weak count;
// a second zero calls vtable slot 8. 0x67eca19..0x67eca4a (repeated below).
using VCall0 = void (*)(void*);
using VCallDl = void (*)(void*, unsigned char);

inline void vtable_slot0(void* obj) {
    uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
    uintptr_t fn = *reinterpret_cast<uintptr_t*>(vt);
    reinterpret_cast<VCall0>(fn)(obj);
}

inline void vtable_slot8(void* obj) {
    uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
    uintptr_t fn = *reinterpret_cast<uintptr_t*>(vt + 8);
    reinterpret_cast<VCall0>(fn)(obj);
}

inline void vtable_slot_dl(void* obj, uintptr_t slot_off, unsigned char dl) {
    uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
    uintptr_t fn = *reinterpret_cast<uintptr_t*>(vt + slot_off);
    reinterpret_cast<VCallDl>(fn)(obj, dl);
}

inline void release_shared(void* p) {
    if (p == nullptr)
        return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 8)) != 0)
        return;
    vtable_slot0(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 0xC)) == 0)
        vtable_slot8(p);
}

// 0x67ed5c8..0x67ed5e1: invalid-parameter handler read from 0xF9A8C78 with
// five zero arguments, then int3.
[[noreturn]] inline void invalid_parameter() {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    Fn fn = reinterpret_cast<Fn>(gameData<uintptr_t>(0xF9A8C78));
    fn(nullptr, nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
    __assume(0);
}

// MSVC large-block free: allocation sizes >= 0x1000 carry the allocation
// header pointer at p-8. The check passes only when (p-8)-header < 0x20;
// otherwise it goes to the invalid-parameter handler (cmp 0x20; jae).
// The size argument is the allocation size, so the exe passes size+0x27
// to the free routine.
inline void free_block(void* p, std::uint64_t size) {
    if (size < 0x1000) {
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(p)), size);
        return;
    }
    std::uint64_t header = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(p) - 8);
    if (reinterpret_cast<uintptr_t>(static_cast<char*>(p) - 8) - header >= 0x20)
        invalid_parameter();
    native::sub_e935700(header, size + 0x27);
}

// 0x9E61C0 and 0xA10CC0 are the two callees outside the lift set. They are
// reached exactly as the exe reaches them, through the Sigs/testbed boundary
// address for their symbol.
Boundary<void, void*> call_sub_9e61c0("sub_9e61c0");
Boundary<void, void*> call_sub_a10cc0("sub_a10cc0");

} // namespace

void* sub_67ec9e0(void* a0, std::uint32_t flags) {
    auto* self = reinterpret_cast<BgfxFrameBuilder_sub_67ec9e0_probe*>(a0);

    // 0x67ec9e0..0x67eca0f: prologue, vptr = imageBase+0xF2BDEB0,
    // sub_66182d0(this)
    self->f000 = reinterpret_cast<void*>(imageBase() + 0xF2BDEB0);
    native::sub_66182d0(self);

    // 0x67eca10..0x67eca87: if byte [this+0x900] == 1, release 0x8F8 then 0x8E8
    if (self->f900 == 1) {
        release_shared(self->f8F8);
        release_shared(self->f8E8);
    }

    // 0x67eca87..0x67ecafe: if byte [this+0x8D8] == 1, release 0x8D0 then 0x8C0
    if (self->f8D8 == 1) {
        release_shared(self->f8D0);
        release_shared(*reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x8C0));
    }

    // 0x67ecafe..0x67ecbaf: sub_56b8180(this+0x8A0), release 0x890/0x880/0x870
    native::helpers::sub_56b8180(&self->f8A0);
    release_shared(self->f890);
    release_shared(self->f880);
    release_shared(self->f870);

    // 0x67ecbaf..0x67ecbcf: if byte [this+0x850] == 1, sub_9e61c0(this+0x838),
    // then qword [this+0x828] = 0
    if (self->f850 == 1) {
        call_sub_9e61c0(reinterpret_cast<char*>(self) + 0x838);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x828) = nullptr;
    }

    // 0x67ecbcf..0x67ecc3d: release 0x720 then 0x710
    release_shared(self->f720);
    release_shared(self->f710);

    // 0x67ecc3d..0x67eccc6: child = this+0x6E0
    void* child = self->f6E0;
    if (child != nullptr) {
        // 0x67ecc49..0x67ecc6f: if child+0x2B0 != 0, vcall slot+0x20 with
        // dl = (child+0x2B0 != child+0x278), then child+0x2B0 = 0
        void* child_obj = *reinterpret_cast<void**>(static_cast<char*>(child) + 0x2B0);
        if (child_obj != nullptr) {
            unsigned char dl = static_cast<unsigned char>(
                child_obj != static_cast<void*>(static_cast<char*>(child) + 0x278));
            vtable_slot_dl(child_obj, 0x20, dl);
            *reinterpret_cast<void**>(static_cast<char*>(child) + 0x2B0) = nullptr;
        }
        // 0x67ecc7a..0x67ecc83: sub_53dc590(child+0x10)
        native::helpers::sub_53dc590(static_cast<char*>(child) + 0x10);
        // 0x67ecc83..0x67eccb9: release *(child+8)
        release_shared(*reinterpret_cast<void**>(static_cast<char*>(child) + 8));
        // 0x67eccb9..0x67eccc6: free(child, 0x2B8)
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(child)), 0x2B8);
    }

    // 0x67eccc6..0x67eccee: sub_6754750(this+0x6B8); p = *(this+0x6B8);
    // *(this+0x6B8) = 0; free(p, 0x10)
    native::helpers::sub_6754750(&self->f6B8);
    void* p6B8 = self->f6B8;
    self->f6B8 = nullptr;
    native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(p6B8)), 0x10);

    // 0x67eccee..0x67ecd16: o = *(this+0x6A8); sub_34d640(*(o+8));
    // free(*(this+0x6A8), 0x30)
    void* node = self->f6A8;
    native::sub_34d640(*reinterpret_cast<Sub34d640Node**>(static_cast<char*>(node) + 8));
    native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(self->f6A8)), 0x30);

    // 0x67ecd16..0x67ecd1b: sub_a10cc0(this+0x650)
    call_sub_a10cc0(&self->f650);

    // 0x67ecd1b..0x67ecda5: sub_67bfe80(this+0x3F0), release 0x630/0x620,
    // sub_67bfc10(this+0x3F0)
    void* builder = &self->f3F0;
    native::helpers::sub_67bfe80(reinterpret_cast<native::helpers::FrameBuilder*>(builder));
    release_shared(self->f630);
    release_shared(self->f620);
    native::helpers::sub_67bfc10(reinterpret_cast<native::helpers::BgfxFrameBuilder*>(builder));

    // 0x67ecda5..0x67ece07: string storage at this+0x3D0, len 0x3E0, cap 0x3E8
    std::uint64_t cap = reinterpret_cast<std::uint64_t>(self->f3E8);
    if (cap >= 0x10) {
        void* text = self->f3D0;
        free_block(text, cap + 1);
    }
    self->f3E0 = nullptr;
    self->f3E8 = reinterpret_cast<void*>(static_cast<uintptr_t>(0xF));
    *reinterpret_cast<unsigned char*>(&self->f3D0) = 0;

    // 0x67ece07..0x67ece38: obj = *(this+0x3C8); if nonnull, vcall slot+0x20
    // with dl = (obj != this+0x390), then *(this+0x3C8) = 0
    void* obj3C8 = self->f3C8;
    if (obj3C8 != nullptr) {
        unsigned char dl = static_cast<unsigned char>(
            obj3C8 != static_cast<void*>(reinterpret_cast<char*>(self) + 0x390));
        vtable_slot_dl(obj3C8, 0x20, dl);
        self->f3C8 = nullptr;
    }

    // 0x67ece38..0x67ecedd: release 0x388 then 0x360 then 0x350
    release_shared(self->f388);
    release_shared(self->f360);
    release_shared(self->f350);

    // 0x67ecedd..0x67ed30a: six vector<shared_ptr> destructors at
    // 0x330, 0x318, 0x300, 0x2E8, 0x2D0, 0x2B8
    auto destroy_shared_vector = [](void* vec) {
        void* begin = *reinterpret_cast<void**>(vec);
        if (begin == nullptr)
            return;
        void* end = *reinterpret_cast<void**>(static_cast<char*>(vec) + 8);
        for (void* p = begin; p != end; p = static_cast<char*>(p) + 0x10)
            release_shared(*reinterpret_cast<void**>(static_cast<char*>(p) + 8));
        begin = *reinterpret_cast<void**>(vec);
        std::uint64_t bytes = reinterpret_cast<std::uint64_t>(
            *reinterpret_cast<void**>(static_cast<char*>(vec) + 0x10)) -
            reinterpret_cast<std::uint64_t>(begin);
        free_block(begin, bytes);
        *reinterpret_cast<void**>(vec) = nullptr;
        *reinterpret_cast<void**>(static_cast<char*>(vec) + 8) = nullptr;
        *reinterpret_cast<void**>(static_cast<char*>(vec) + 0x10) = nullptr;
    };
    destroy_shared_vector(&self->f330_beg);
    destroy_shared_vector(&self->f318_beg);
    destroy_shared_vector(&self->f300_beg);
    destroy_shared_vector(&self->f2E8_beg);
    destroy_shared_vector(&self->f2D0_beg);
    destroy_shared_vector(&self->f2B8_beg);

    // 0x67ed30a..0x67ed3e6: release 0x2B0, 0x2A0, 0x290, 0x280
    release_shared(self->f2B0);
    release_shared(self->f2A0);
    release_shared(self->f290);
    release_shared(self->f280);

    // 0x67ed3e6..0x67ed449: objects at 0x270 and 0x268 (sub_c2aa180, free 0x68),
    // 0x260 (sub_67577c0, free 0x278)
    void* o270 = self->f270;
    if (o270 != nullptr) {
        native::helpers::sub_c2aa180(reinterpret_cast<native::helpers::sub_c2aa180_state*>(o270));
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(o270)), 0x68);
    }
    void* o268 = self->f268;
    if (o268 != nullptr) {
        native::helpers::sub_c2aa180(reinterpret_cast<native::helpers::sub_c2aa180_state*>(o268));
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(o268)), 0x68);
    }
    void* o260 = self->f260;
    if (o260 != nullptr) {
        native::helpers::sub_67577c0(o260);
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(o260)), 0x278);
    }

    // 0x67ed449..0x67ed455: sub_c25c190(this+0x100)
    native::helpers::sub_c25c190(reinterpret_cast<native::helpers::BgfxFrameBuilder*>(&self->f100));

    // 0x67ed455..0x67ed4a1: obj = *(this+0xF8); if nonnull: q = *(obj+0x38);
    // if q, vcall slot+0x10(q); reload q; if q, vcall slot+0x20(q, dl = q != obj);
    // free(obj, 0x68)
    void* objF8 = self->f0F8;
    if (objF8 != nullptr) {
        void* q = *reinterpret_cast<void**>(static_cast<char*>(objF8) + 0x38);
        if (q != nullptr)
            vtable_slot_dl(q, 0x10, 0);
        q = *reinterpret_cast<void**>(static_cast<char*>(objF8) + 0x38);
        if (q != nullptr)
            vtable_slot_dl(q, 0x20, static_cast<unsigned char>(q != objF8));
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(objF8)), 0x68);
    }

    // 0x67ed4a1..0x67ed4f2: sub_6754880(this+0x58), release 0xD8,
    // sub_1d3b70(this+0x80), release 0x50
    native::helpers::sub_6754880(reinterpret_cast<native::helpers::sub_6754880_state*>(&self->f058));
    release_shared(self->f0D8);
    native::helpers::sub_1d3b70(&self->f080);
    release_shared(self->f050);

    // 0x67ed4f2..0x67ed55e: objects at 0x28 (sub_c26ab80, free 0x80) and
    // 0x20 (sub_6698610, free 0x498)
    void* o28 = self->f028;
    if (o28 != nullptr) {
        native::helpers::sub_c26ab80(o28);
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(o28)), 0x80);
    }
    void* o20 = self->f020;
    if (o20 != nullptr) {
        native::helpers::sub_6698610(o20);
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(o20)), 0x498);
    }

    // 0x67ed55e..0x67ed5a3: vptr = imageBase+0xEFCC480; byte *(this+8) = 0;
    // release 0x10
    self->f000 = reinterpret_cast<void*>(imageBase() + 0xEFCC480);
    *reinterpret_cast<unsigned char*>(self->f008) = 0;
    release_shared(self->f010);

    // 0x67ed5a3..0x67ed5c7: if (flags & 1) free(this, 0x908); return this
    if ((flags & 1) != 0)
        native::sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(self)), 0x908);
    return self;
}

// Verbatim call instructions of [0x67ec9e0,0x67ed5e2), from the listing
// (address, two spaces, instruction), for the machine check.
// 0x67eca0a  call 0x66182D0
// 0x67eca34  call qword ptr [0xF99FFA0]
// 0x67eca4a  call qword ptr [0xF99FFA0]
// 0x67eca6b  call qword ptr [0xF99FFA0]
// 0x67eca81  call qword ptr [0xF99FFA0]
// 0x67ecaab  call qword ptr [0xF99FFA0]
// 0x67ecac1  call qword ptr [0xF99FFA0]
// 0x67ecae2  call qword ptr [0xF99FFA0]
// 0x67ecaf8  call qword ptr [0xF99FFA0]
// 0x67ecb05  call 0x56B8180
// 0x67ecb25  call qword ptr [0xF99FFA0]
// 0x67ecb3b  call qword ptr [0xF99FFA0]
// 0x67ecb5c  call qword ptr [0xF99FFA0]
// 0x67ecb72  call qword ptr [0xF99FFA0]
// 0x67ecb93  call qword ptr [0xF99FFA0]
// 0x67ecba9  call qword ptr [0xF99FFA0]
// 0x67ecbbf  call 0x9E61C0
// 0x67ecbea  call qword ptr [0xF99FFA0]
// 0x67ecc00  call qword ptr [0xF99FFA0]
// 0x67ecc21  call qword ptr [0xF99FFA0]
// 0x67ecc37  call qword ptr [0xF99FFA0]
// 0x67ecc69  call qword ptr [0xF99FFA0]
// 0x67ecc7e  call 0x53DC590
// 0x67ecc9c  call qword ptr [0xF99FFA0]
// 0x67eccb3  call qword ptr [0xF99FFA0]
// 0x67eccc1  call 0xE935700
// 0x67ecccd  call 0x6754750
// 0x67ecce9  call 0xE935700
// 0x67eccf9  call 0x34D640
// 0x67ecd0a  call 0xE935700
// 0x67ecd16  call 0xA10CC0
// 0x67ecd25  call 0x67BFE80
// 0x67ecd47  call qword ptr [0xF99FFA0]
// 0x67ecd5e  call qword ptr [0xF99FFA0]
// 0x67ecd80  call qword ptr [0xF99FFA0]
// 0x67ecd97  call qword ptr [0xF99FFA0]
// 0x67ecda0  call 0x67BFC10
// 0x67ecde5  call 0xE935700
// 0x67ece27  call qword ptr [0xF99FFA0]
// 0x67ece53  call qword ptr [0xF99FFA0]
// 0x67ece69  call qword ptr [0xF99FFA0]
// 0x67ece8a  call qword ptr [0xF99FFA0]
// 0x67ecea0  call qword ptr [0xF99FFA0]
// 0x67ecec1  call qword ptr [0xF99FFA0]
// 0x67eced7  call qword ptr [0xF99FFA0]
// 0x67ecf32  call qword ptr [0xF99FFA0]
// 0x67ecf49  call qword ptr [0xF99FFA0]
// 0x67ecf86  call 0xE935700
// 0x67ecfe2  call qword ptr [0xF99FFA0]
// 0x67ecff9  call qword ptr [0xF99FFA0]
// 0x67ed036  call 0xE935700
// 0x67ed092  call qword ptr [0xF99FFA0]
// 0x67ed0a9  call qword ptr [0xF99FFA0]
// 0x67ed0e6  call 0xE935700
// 0x67ed142  call qword ptr [0xF99FFA0]
// 0x67ed159  call qword ptr [0xF99FFA0]
// 0x67ed196  call 0xE935700
// 0x67ed1f2  call qword ptr [0xF99FFA0]
// 0x67ed209  call qword ptr [0xF99FFA0]
// 0x67ed246  call 0xE935700
// 0x67ed2a2  call qword ptr [0xF99FFA0]
// 0x67ed2b9  call qword ptr [0xF99FFA0]
// 0x67ed2f6  call 0xE935700
// 0x67ed325  call qword ptr [0xF99FFA0]
// 0x67ed33b  call qword ptr [0xF99FFA0]
// 0x67ed35c  call qword ptr [0xF99FFA0]
// 0x67ed372  call qword ptr [0xF99FFA0]
// 0x67ed393  call qword ptr [0xF99FFA0]
// 0x67ed3a9  call qword ptr [0xF99FFA0]
// 0x67ed3ca  call qword ptr [0xF99FFA0]
// 0x67ed3e0  call qword ptr [0xF99FFA0]
// 0x67ed3f5  call 0xC2AA180
// 0x67ed402  call 0xE935700
// 0x67ed416  call 0xC2AA180
// 0x67ed423  call 0xE935700
// 0x67ed437  call 0x67577C0
// 0x67ed444  call 0xE935700
// 0x67ed450  call 0xC25C190
// 0x67ed471  call qword ptr [0xF99FFA0]
// 0x67ed48e  call qword ptr [0xF99FFA0]
// 0x67ed49c  call 0xE935700
// 0x67ed4a5  call 0x6754880
// 0x67ed4c6  call qword ptr [0xF99FFA0]
// 0x67ed4dc  call qword ptr [0xF99FFA0]
// 0x67ed4e9  call 0x1D3B70
// 0x67ed506  call qword ptr [0xF99FFA0]
// 0x67ed51c  call qword ptr [0xF99FFA0]
// 0x67ed52e  call 0xC26AB80
// 0x67ed53b  call 0xE935700
// 0x67ed54c  call 0x6698610
// 0x67ed559  call 0xE935700
// 0x67ed587  call qword ptr [0xF99FFA0]
// 0x67ed59d  call qword ptr [0xF99FFA0]
// 0x67ed5b1  call 0xE935700
// 0x67ed5db  call qword ptr [0xF9A8C78]

LIFT_FN(sub_67ec9e0, "sub_67ec9e0", 0x67ec9e0, sub_67ec9e0, nullptr);

} // namespace native
