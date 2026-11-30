// LIFT 0x6755c40 size 0x164 1.26.62.01 sub_6755c40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6755c40.h"


namespace native {
// Lift-set callee (0xe935700): forwarded in RCX, result in RAX; the original also
// loads RDX with a byte count that this callee does not read.
void* sub_e935700(void* a0);
} // namespace native

namespace native::helpers {

LIFT_FN(sub_6755c40, "sub_6755c40", 0x6755c40, sub_6755c40, nullptr);

// Layout assertions for the offsets this body reads/writes (mirror the header).
static_assert(offsetof(sub_6755c40_rcx, f158) == 0x158, "sub_6755c40 +0x158 member E");
static_assert(offsetof(sub_6755c40_rcx, fe0) == 0xe0, "sub_6755c40 +0xe0 string B _Myres");
static_assert(offsetof(sub_6755c40_rcx, fc8) == 0xc8, "sub_6755c40 +0xc8 string B _Bx");

// Verbatim call instructions from the disassembly of [0x6755c40, 0x6755da4) (rdis `fn` output).
// Preprocessor-excluded so the file stays valid C++.
#if 0
0x6755c68  call qword ptr [0xF99FFA0]
0x6755cb9  call 0xE935700
0x6755cf8  call qword ptr [0xF99FFA0]
0x6755d23  call qword ptr [0xF99FFA0]
0x6755d6c  call 0xE935700
0x6755d9d  call qword ptr [0xF9A8C78]
#endif

// Tear down one MSVC std::string given its _Bx data pointer and _Myres capacity.
// Short strings (cap < 0x10) are inline and need no free. Otherwise the dealloc
// size is cap+1; if that is below 0x1000 the data pointer is freed directly, else
// the allocation header at data-8 supplies the real base pointer and an alignment
// check (offset from data-8 to header must be < 0x20) guards a noreturn failure
// path (data-slot call at 0xF9A8C78, ending in int3 in the original).
static void sub_6755c40_dealloc(void* data, std::uint64_t cap) {
    if (cap < 0x10)
        return;
    if (cap + 1 < 0x1000) {
        native::sub_e935700(data);
        return;
    }
    void* header = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(data) - 8);
    std::uint64_t off = reinterpret_cast<std::uint64_t>(
                            reinterpret_cast<unsigned char*>(data) - 8) -
                        reinterpret_cast<std::uint64_t>(header);
    if (off >= 0x20) {
        using FailFn = void (*)(void*, void*, void*, void*, void*);
        native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
        return;   // original traps (int3) here; the path does not continue
    }
    native::sub_e935700(header);
}

// Destructor of the frame-builder object in RCX. Releases three small-buffer
// container members through their slot-4 virtual call (guarded indirect thunk
// sub_eea6040: the target is the value in RAX, invoked with (RCX=object, DL=flag)),
// then clears two MSVC std::string members via sub_6755c40_dealloc.
void sub_6755c40(void* self) {
    auto* s = reinterpret_cast<sub_6755c40_rcx*>(self);
    auto* base = reinterpret_cast<unsigned char*>(self);

    // 0x6755c40..0x6755c54: load member E and test for null.
    void* objE = s->f158;
    if (objE == nullptr)
        goto L_0x6755c79;

    // 0x6755c54..0x6755c79: release member E (slot-4 virtual, flag = obj != inline base).
    {
        unsigned char dl = static_cast<unsigned char>(objE != (void*)(base + 0x120));
        void* vtbl = *reinterpret_cast<void**>(objE);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtbl) + 0x20);
        reinterpret_cast<void (*)(void*, unsigned char)>(fn)(objE, dl);
        s->f158 = nullptr;
    }

    // 0x6755c79..0x6755cbe: tear down std::string B (data at +0xc8, cap at +0xe0).
L_0x6755c79:
    sub_6755c40_dealloc(s->fc8, s->fe0);

    // 0x6755cbe..0x6755ce7: clear std::string B and load member D.
L_0x6755cbe:
    s->fd8 = 0;
    s->fe0 = 0xF;
    base[0xC8] = 0;
    {
        void* objD = s->fa8;
        if (objD == nullptr)
            goto L_0x6755d09;

        // 0x6755ce7..0x6755d09: release member D (slot-4 virtual, flag = obj != inline base).
        unsigned char dl = static_cast<unsigned char>(objD != (void*)(base + 0x70));
        void* vtbl = *reinterpret_cast<void**>(objD);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtbl) + 0x20);
        reinterpret_cast<void (*)(void*, unsigned char)>(fn)(objD, dl);
        s->fa8 = nullptr;
    }

    // 0x6755d09..0x6755d12: load member C and test for null.
L_0x6755d09:
    {
        void* objC = s->f68;
        if (objC == nullptr)
            goto L_0x6755d31;

        // 0x6755d12..0x6755d31: release member C (slot-4 virtual, flag = obj != inline base).
        unsigned char dl = static_cast<unsigned char>(objC != (void*)(base + 0x30));
        void* vtbl = *reinterpret_cast<void**>(objC);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtbl) + 0x20);
        reinterpret_cast<void (*)(void*, unsigned char)>(fn)(objC, dl);
        s->f68 = nullptr;
    }

    // 0x6755d31..0x6755d37: clear std::string A only when the release flag is 1.
L_0x6755d31:
    if (s->f28 != 1)
        goto L_0x6755d84;

    // 0x6755d37..0x6755d71: tear down std::string A (data at +0x0, cap at +0x18).
    sub_6755c40_dealloc(s->f0, s->f18);

    // 0x6755d71..0x6755d84: clear std::string A (_Mysize=0, _Myres=15, first byte=0).
L_0x6755d71:
    s->f10 = 0;
    s->f18 = 0xF;
    base[0] = 0;

    // 0x6755d84..0x6755d8a: return.
L_0x6755d84:
    return;
}

} // namespace native::helpers