// LIFT 0x67ec9e0 size 0xc02 1.26.62.01 sub_67ec9e0
// BgfxFrameBuilder destructor (slot 0)

#include "client/features/render/native/framebuilder/sub_67ec9e0.h"

#include "client/features/render/native/Lift.h"

#if 0
// Verbatim call instructions from disassembly (rdis.exe)
// Format: 0xRVA  mnemonic operands
0x67eca0a  call 0x66182D0
0x67eca34  call qword ptr [0xF99FFA0]
0x67eca4a  call qword ptr [0xF99FFA0]
0x67eca6b  call qword ptr [0xF99FFA0]
0x67eca81  call qword ptr [0xF99FFA0]
0x67ecaab  call qword ptr [0xF99FFA0]
0x67ecac1  call qword ptr [0xF99FFA0]
0x67ecae2  call qword ptr [0xF99FFA0]
0x67ecaf8  call qword ptr [0xF99FFA0]
0x67ecb05  call 0x56B8180
0x67ecb25  call qword ptr [0xF99FFA0]
0x67ecb3b  call qword ptr [0xF99FFA0]
0x67ecb5c  call qword ptr [0xF99FFA0]
0x67ecb72  call qword ptr [0xF99FFA0]
0x67ecb93  call qword ptr [0xF99FFA0]
0x67ecba9  call qword ptr [0xF99FFA0]
0x67ecbbf  call 0x9E61C0
0x67ecbea  call qword ptr [0xF99FFA0]
0x67ecc00  call qword ptr [0xF99FFA0]
0x67ecc21  call qword ptr [0xF99FFA0]
0x67ecc37  call qword ptr [0xF99FFA0]
0x67ecc69  call qword ptr [0xF99FFA0]
0x67ecc7e  call 0x53DC590
0x67ecc9c  call qword ptr [0xF99FFA0]
0x67eccb3  call qword ptr [0xF99FFA0]
0x67eccc1  call 0xE935700
0x67ecccd  call 0x6754750
0x67ecce9  call 0xE935700
0x67eccf9  call 0x34D640
0x67ecd0a  call 0xE935700
0x67ecd16  call 0xA10CC0
0x67ecd25  call 0x67BFE80
0x67ecd47  call qword ptr [0xF99FFA0]
0x67ecd5e  call qword ptr [0xF99FFA0]
0x67ecd80  call qword ptr [0xF99FFA0]
0x67ecd97  call qword ptr [0xF99FFA0]
0x67ecda0  call 0x67BFC10
0x67ecde5  call 0xE935700
0x67ece27  call qword ptr [0xF99FFA0]
0x67ece53  call qword ptr [0xF99FFA0]
0x67ece69  call qword ptr [0xF99FFA0]
0x67ece8a  call qword ptr [0xF99FFA0]
0x67ecea0  call qword ptr [0xF99FFA0]
0x67ecec1  call qword ptr [0xF99FFA0]
0x67eced7  call qword ptr [0xF99FFA0]
0x67ecf32  call qword ptr [0xF99FFA0]
0x67ecf49  call qword ptr [0xF99FFA0]
0x67ecfe2  call qword ptr [0xF99FFA0]
0x67ecff9  call qword ptr [0xF99FFA0]
0x67ecf86  call 0xE935700
0x67ed036  call 0xE935700
0x67ed092  call qword ptr [0xF99FFA0]
0x67ed0a9  call qword ptr [0xF99FFA0]
0x67ed0e6  call 0xE935700
0x67ed142  call qword ptr [0xF99FFA0]
0x67ed159  call qword ptr [0xF99FFA0]
0x67ed196  call 0xE935700
0x67ed1f2  call qword ptr [0xF99FFA0]
0x67ed209  call qword ptr [0xF99FFA0]
0x67ed246  call 0xE935700
0x67ed2a2  call qword ptr [0xF99FFA0]
0x67ed2b9  call qword ptr [0xF99FFA0]
0x67ed2f6  call 0xE935700
0x67ed325  call qword ptr [0xF99FFA0]
0x67ed33b  call qword ptr [0xF99FFA0]
0x67ed35c  call qword ptr [0xF99FFA0]
0x67ed372  call qword ptr [0xF99FFA0]
0x67ed393  call qword ptr [0xF99FFA0]
0x67ed3a9  call qword ptr [0xF99FFA0]
0x67ed3ca  call qword ptr [0xF99FFA0]
0x67ed3e0  call qword ptr [0xF99FFA0]
0x67ed3f5  call 0xC2AA180
0x67ed402  call 0xE935700
0x67ed416  call 0xC2AA180
0x67ed423  call 0xE935700
0x67ed437  call 0x67577C0
0x67ed444  call 0xE935700
0x67ed450  call 0xC25C190
0x67ed471  call qword ptr [0xF99FFA0]
0x67ed48e  call qword ptr [0xF99FFA0]
0x67ed49c  call 0xE935700
0x67ed4a5  call 0x6754880
0x67ed4c6  call qword ptr [0xF99FFA0]
0x67ed4dc  call qword ptr [0xF99FFA0]
0x67ed4e9  call 0x1D3B70
0x67ed506  call qword ptr [0xF99FFA0]
0x67ed51c  call qword ptr [0xF99FFA0]
0x67ed52e  call 0xC26AB80
0x67ed53b  call 0xE935700
0x67ed54c  call 0x6698610
0x67ed559  call 0xE935700
0x67ed587  call qword ptr [0xF99FFA0]
0x67ed59d  call qword ptr [0xF99FFA0]
0x67ed5b1  call 0xE935700
0x67ed5db  call qword ptr [0xF9A8C78]
#endif

namespace native {

static_assert(sizeof(BgfxFrameBuilder_sub_67ec9e0_probe) == 0x908, "BgfxFrameBuilder layout size");
static_assert(offsetof(BgfxFrameBuilder_sub_67ec9e0_probe, f000) == 0x0000, "f000 offset");

namespace {

// Shared pointer release helper (verbatim from sub_66182d0.cpp)
void releaseSharedPtr(void* obj) {
    if (obj != nullptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj) + 8)) == 0) {
        void** vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(*)(void*)>(vtable[0])(obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj) + 0xC)) == 0) {
            void** vtable2 = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(*)(void*)>(vtable2[1])(obj);
        }
    }
}

// Invalid parameter trap (shared by 4 vector frees + string) — 0x67ed5c8..0x67ed5e2
[[noreturn]] void invalidParameterTrap() {
    // 0x67ed5c8  mov qword ptr [rsp+0x20],0
    // 0x67ed5d1  xor ecx,ecx
    // 0x67ed5d3  xor edx,edx
    // 0x67ed5d5  xor r8d,r8d
    // 0x67ed5d8  xor r9d,r9d
    // 0x67ed5db  call qword ptr [0xF9A8C78]
    // 0x67ed5e1  int3
    native::gameData<void(*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
}

// Boundary for sub_a10cc0 (precedent: framebuilder/sub_6618810.cpp, bgfx/sub_bc7a3d0.cpp)
native::Boundary<void, void*> sub_a10cc0("sub_a10cc0");

// Checked free: MSVC large-block free (size>=0x1000: header at p-8, check (p-8)-h<0x20 else trap, free(h, size+0x27); small path free(p, size))
inline void checkedFree(void* p, std::uint64_t size) {
    if (size >= 0x1000) {
        void* h = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(p) - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(p) - 8 - reinterpret_cast<std::uintptr_t>(h);
        if (diff >= 0x20) {
            invalidParameterTrap();
        }
        sub_e935700(reinterpret_cast<std::uint64_t>(h), size + 0x27);
    } else {
        sub_e935700(reinterpret_cast<std::uint64_t>(p), size);
    }
}

} // anonymous namespace

// 0x67ec9e0..0x67ed5e2
void* sub_67ec9e0(void* a0, std::uint32_t a1) {
    void* const thisObj = a0;
    std::uint8_t* const thisBase = reinterpret_cast<std::uint8_t*>(thisObj);

    // P0: vptr init + sub_66182d0(this)  // 0x67eca00..0x67eca0f
    *reinterpret_cast<void**>(thisBase + kOff_vptr) = reinterpret_cast<void*>(native::imageBase() + 0xF2BDEB0);
    sub_66182d0(thisObj);

    // P1 gate: if byte[this+0x900]==1 { release(f8F8); release(f8E8); }  // 0x67eca10..0x67eca87
    if (*reinterpret_cast<std::uint8_t*>(thisBase + kOff_f900) == 1) {
        releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f8F8));
        releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f8E8));
    }

    // P2 gate: if byte[this+0x8D8]==1 { release(f8D0); release(f8C0); }  // 0x67eca87..0x67ecafe
    if (*reinterpret_cast<std::uint8_t*>(thisBase + kOff_f8D8) == 1) {
        releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f8D0));
        releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f8C0));
    }

    // P3: sub_56b8180(this+0x8A0); release(f890); release(f880); release(f870)  // 0x67ecafe..0x67ecbaf
    sub_56b8180(thisBase + kOff_f8A0);
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f890));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f880));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f870));

    // P4 gate: if byte[this+0x850]==1 { sub_9e61c0(this+0x838); *(this+0x828)=0; }  // 0x67ecbaf..0x67ecbcf
    if (*reinterpret_cast<std::uint8_t*>(thisBase + kOff_f850) == 1) {
        sub_9e61c0(thisBase + kOff_f838);
        *reinterpret_cast<void**>(thisBase + kOff_f828) = nullptr;
    }

    // P5: release(f720); release(f710)  // 0x67ecbcf..0x67ecc3d
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f720));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f710));

    // P6: child=this+0x6E0; if(child){ p2B0=*(child+0x2B0); if(p2B0){ dl=(p2B0!=child+0x278); vcall slot+0x20(p2B0,dl); *(child+0x2B0)=0; } sub_53dc590(child+0x10); ctrl=*(child+8); if(ctrl) release(ctrl); sub_e935700(child,0x2B8); }  // 0x67ecc3d..0x67eccc6
    {
        void* child = *reinterpret_cast<void**>(thisBase + kOff_f6E0);
        if (child != nullptr) {
            void* p2B0 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(child) + kChildOff_f2B0);
            if (p2B0 != nullptr) {
                std::uint8_t dl = (p2B0 != reinterpret_cast<std::uint8_t*>(child) + kChildOff_f278) ? 1 : 0;
                void** vtable = *reinterpret_cast<void***>(p2B0);
                reinterpret_cast<void(*)(void*, std::uint8_t)>(vtable[4])(p2B0, dl); // slot+0x20 = index 4
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(child) + kChildOff_f2B0) = nullptr;
            }
            sub_53dc590(reinterpret_cast<std::uint8_t*>(child) + kChildOff_f10);
            void* ctrl = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(child) + kChildOff_f8);
            if (ctrl != nullptr) {
                releaseSharedPtr(ctrl);
            }
            sub_e935700(reinterpret_cast<std::uint64_t>(child), 0x2B8);
        }
    }

    // P7: sub_6754750(this+0x6B8); p=*(this+0x6B8); *(this+0x6B8)=0; sub_e935700(p,0x10) UNCONDITIONAL  // 0x67eccc6..0x67eccee
    sub_6754750(thisBase + kOff_f6B8);
    void* p = *reinterpret_cast<void**>(thisBase + kOff_f6B8);
    *reinterpret_cast<void**>(thisBase + kOff_f6B8) = nullptr;
    sub_e935700(reinterpret_cast<std::uint64_t>(p), 0x10);

    // P8: o=*(this+0x6A8); sub_34d640(*(o+8)); sub_e935700(*(this+0x6A8) RELOADED, 0x30)  // 0x67eccee..0x67ecd16
    {
        void* o = *reinterpret_cast<void**>(thisBase + kOff_f6A8);
        void* arg = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(o) + 8);
        sub_34d640(arg);
        void* o2 = *reinterpret_cast<void**>(thisBase + kOff_f6A8); // RELOAD per asm
        sub_e935700(reinterpret_cast<std::uint64_t>(o2), 0x30);
    }

    // P9: sub_a10cc0(this+0x650)  // 0x67ecd16
    sub_a10cc0(thisBase + kOff_f650);

    // P10: sub_67bfe80(this+0x3F0); release(f630); release(f620); sub_67bfc10(this+0x3F0)  // 0x67ecd1b..0x67ecda0
    sub_67bfe80(thisBase + kOff_f3F0);
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f630));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f620));
    sub_67bfc10(thisBase + kOff_f3F0);

    // P11: string at this+0x3D0 (ptr/len/cap) — 0x67ecda5..0x67ece00
    {
        void* strPtr = *reinterpret_cast<void**>(thisBase + kOff_f3D0);
        std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(thisBase + kOff_f3E8);
        if (cap >= 0x10) {
            std::uint64_t sz = cap + 1;
            checkedFree(strPtr, sz);
        }
        *reinterpret_cast<std::uint64_t*>(thisBase + kOff_f3E0) = 0;
        *reinterpret_cast<std::uint64_t*>(thisBase + kOff_f3E8) = 0xF;
        *reinterpret_cast<std::uint8_t*>(thisBase + kOff_f3D0) = 0;
    }

    // P12: p=*[this+0x3C8]; if(p){ dl=(p!=(this+0x390)); vcall slot+0x20(p,dl); *[this+0x3C8]=0; }  // 0x67ece07..0x67ece38
    {
        void* p2 = *reinterpret_cast<void**>(thisBase + kOff_f3C8);
        if (p2 != nullptr) {
            std::uint8_t dl = (p2 != thisBase + 0x390) ? 1 : 0;
            void** vtable = *reinterpret_cast<void***>(p2);
            reinterpret_cast<void(*)(void*, std::uint8_t)>(vtable[4])(p2, dl);
            *reinterpret_cast<void**>(thisBase + kOff_f3C8) = nullptr;
        }
    }

    // P13: release(f388); release(f360); release(f350)  // 0x67ece38..0x67ecedd
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f388));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f360));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f350));

    // P14: six vector<shared_ptr<...>> destructions at offsets 0x330,0x318,0x300,0x2E8,0x2D0,0x2B8  // 0x67ecedd..0x67ed30a
    // Each: begin=[OFF]; if(begin!=null){ end=[OFF+8]; if(begin!=end){ for(e=begin;e!=end;e+=0x10){ ctrl=[e+8]; if(ctrl) release(ctrl);} begin=[OFF] RELOAD; } capEnd=[OFF+0x10]; checkedFree(begin, capEnd-begin); zero [OFF],[OFF+8] + [OFF+0x10]=0 (inside branch) }
    {
        // Vector at 0x330 (cap at 0x340)  // 0x67ecedd..0x67ecf9a
        void* begin = *reinterpret_cast<void**>(thisBase + kOff_f330);
        if (begin != nullptr) {
            void* end = *reinterpret_cast<void**>(thisBase + kOff_f338);
            if (begin != end) {
                for (std::uint8_t* e = reinterpret_cast<std::uint8_t*>(begin); e != end; e += 0x10) {
                    void* ctrl = *reinterpret_cast<void**>(e + 8);
                    if (ctrl != nullptr) releaseSharedPtr(ctrl);
                }
                begin = *reinterpret_cast<void**>(thisBase + kOff_f330); // RELOAD
            }
            void* capEnd = *reinterpret_cast<void**>(thisBase + kOff_f340);
            checkedFree(begin, reinterpret_cast<std::uintptr_t>(capEnd) - reinterpret_cast<std::uintptr_t>(begin));
            *reinterpret_cast<void**>(thisBase + kOff_f330) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f338) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f340) = nullptr;
        }

        // Vector at 0x318 (cap at 0x328)  // 0x67ecf9a..0x67ed04a
        begin = *reinterpret_cast<void**>(thisBase + kOff_f318);
        if (begin != nullptr) {
            void* end = *reinterpret_cast<void**>(thisBase + kOff_f320);
            if (begin != end) {
                for (std::uint8_t* e = reinterpret_cast<std::uint8_t*>(begin); e != end; e += 0x10) {
                    void* ctrl = *reinterpret_cast<void**>(e + 8);
                    if (ctrl != nullptr) releaseSharedPtr(ctrl);
                }
                begin = *reinterpret_cast<void**>(thisBase + kOff_f318); // RELOAD
            }
            void* capEnd = *reinterpret_cast<void**>(thisBase + kOff_f328);
            checkedFree(begin, reinterpret_cast<std::uintptr_t>(capEnd) - reinterpret_cast<std::uintptr_t>(begin));
            *reinterpret_cast<void**>(thisBase + kOff_f318) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f320) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f328) = nullptr;
        }

        // Vector at 0x300 (cap at 0x310)  // 0x67ed04a..0x67ed0fa
        begin = *reinterpret_cast<void**>(thisBase + kOff_f300);
        if (begin != nullptr) {
            void* end = *reinterpret_cast<void**>(thisBase + kOff_f308);
            if (begin != end) {
                for (std::uint8_t* e = reinterpret_cast<std::uint8_t*>(begin); e != end; e += 0x10) {
                    void* ctrl = *reinterpret_cast<void**>(e + 8);
                    if (ctrl != nullptr) releaseSharedPtr(ctrl);
                }
                begin = *reinterpret_cast<void**>(thisBase + kOff_f300); // RELOAD
            }
            void* capEnd = *reinterpret_cast<void**>(thisBase + kOff_f310);
            checkedFree(begin, reinterpret_cast<std::uintptr_t>(capEnd) - reinterpret_cast<std::uintptr_t>(begin));
            *reinterpret_cast<void**>(thisBase + kOff_f300) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f308) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f310) = nullptr;
        }

        // Vector at 0x2E8 (cap at 0x2F8)  // 0x67ed0fa..0x67ed1aa
        begin = *reinterpret_cast<void**>(thisBase + kOff_f2E8);
        if (begin != nullptr) {
            void* end = *reinterpret_cast<void**>(thisBase + kOff_f2F0);
            if (begin != end) {
                for (std::uint8_t* e = reinterpret_cast<std::uint8_t*>(begin); e != end; e += 0x10) {
                    void* ctrl = *reinterpret_cast<void**>(e + 8);
                    if (ctrl != nullptr) releaseSharedPtr(ctrl);
                }
                begin = *reinterpret_cast<void**>(thisBase + kOff_f2E8); // RELOAD
            }
            void* capEnd = *reinterpret_cast<void**>(thisBase + kOff_f2F8);
            checkedFree(begin, reinterpret_cast<std::uintptr_t>(capEnd) - reinterpret_cast<std::uintptr_t>(begin));
            *reinterpret_cast<void**>(thisBase + kOff_f2E8) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f2F0) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f2F8) = nullptr;
        }

        // Vector at 0x2D0 (cap at 0x2E0)  // 0x67ed1aa..0x67ed25a
        begin = *reinterpret_cast<void**>(thisBase + kOff_f2D0);
        if (begin != nullptr) {
            void* end = *reinterpret_cast<void**>(thisBase + kOff_f2D8);
            if (begin != end) {
                for (std::uint8_t* e = reinterpret_cast<std::uint8_t*>(begin); e != end; e += 0x10) {
                    void* ctrl = *reinterpret_cast<void**>(e + 8);
                    if (ctrl != nullptr) releaseSharedPtr(ctrl);
                }
                begin = *reinterpret_cast<void**>(thisBase + kOff_f2D0); // RELOAD
            }
            void* capEnd = *reinterpret_cast<void**>(thisBase + kOff_f2E0);
            checkedFree(begin, reinterpret_cast<std::uintptr_t>(capEnd) - reinterpret_cast<std::uintptr_t>(begin));
            *reinterpret_cast<void**>(thisBase + kOff_f2D0) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f2D8) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f2E0) = nullptr;
        }

        // Vector at 0x2B8 (cap at 0x2C8)  // 0x67ed25a..0x67ed30a
        begin = *reinterpret_cast<void**>(thisBase + kOff_f2B8);
        if (begin != nullptr) {
            void* end = *reinterpret_cast<void**>(thisBase + kOff_f2C0);
            if (begin != end) {
                for (std::uint8_t* e = reinterpret_cast<std::uint8_t*>(begin); e != end; e += 0x10) {
                    void* ctrl = *reinterpret_cast<void**>(e + 8);
                    if (ctrl != nullptr) releaseSharedPtr(ctrl);
                }
                begin = *reinterpret_cast<void**>(thisBase + kOff_f2B8); // RELOAD
            }
            void* capEnd = *reinterpret_cast<void**>(thisBase + kOff_f2C8);
            checkedFree(begin, reinterpret_cast<std::uintptr_t>(capEnd) - reinterpret_cast<std::uintptr_t>(begin));
            *reinterpret_cast<void**>(thisBase + kOff_f2B8) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f2C0) = nullptr;
            *reinterpret_cast<void**>(thisBase + kOff_f2C8) = nullptr;
        }
    }

    // P15: release(f2B0); release(f2A0); release(f290); release(f280)  // 0x67ed30a..0x67ed3e6
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f2B0));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f2A0));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f290));
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f280));

    // P16: p=[0x270]; if(p){sub_c2aa180(p); sub_e935700(p,0x68);} p=[0x268]; if(p){sub_c2aa180(p); free(p,0x68);} p=[0x260]; if(p){sub_67577c0(p); free(p,0x278);}  // 0x67ed3e6..0x67ed449
    {
        void* p270 = *reinterpret_cast<void**>(thisBase + kOff_f270);
        if (p270 != nullptr) {
            sub_c2aa180(p270);
            sub_e935700(reinterpret_cast<std::uint64_t>(p270), 0x68);
        }
    }
    {
        void* p268 = *reinterpret_cast<void**>(thisBase + kOff_f268);
        if (p268 != nullptr) {
            sub_c2aa180(p268);
            sub_e935700(reinterpret_cast<std::uint64_t>(p268), 0x68);
        }
    }
    {
        void* p260 = *reinterpret_cast<void**>(thisBase + kOff_f260);
        if (p260 != nullptr) {
            sub_67577c0(p260);
            sub_e935700(reinterpret_cast<std::uint64_t>(p260), 0x278);
        }
    }

    // P17: sub_c25c190(this+0x100)  // 0x67ed449..0x67ed455
    sub_c25c190(thisBase + kOff_f100);

    // P18: o=[this+0xF8]; if(o){ q=*(o+0x38); if(q) vcall slot+0x10(q); q=*(o+0x38) RELOAD; if(q){ dl=(q!=o); vcall slot+0x20(q,dl); } sub_e935700(o,0x68); }  // 0x67ed455..0x67ed4a1
    {
        void* o = *reinterpret_cast<void**>(thisBase + kOff_fF8);
        if (o != nullptr) {
            void* q = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(o) + kChildOff_f38);
            if (q != nullptr) {
                void** vtable = *reinterpret_cast<void***>(q);
                reinterpret_cast<void(*)(void*)>(vtable[2])(q); // slot+0x10 = index 2
            }
            q = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(o) + kChildOff_f38); // RELOAD
            if (q != nullptr) {
                std::uint8_t dl = (q != o) ? 1 : 0;
                void** vtable2 = *reinterpret_cast<void***>(q);
                reinterpret_cast<void(*)(void*, std::uint8_t)>(vtable2[4])(q, dl); // slot+0x20 = index 4
            }
            sub_e935700(reinterpret_cast<std::uint64_t>(o), 0x68);
        }
    }

    // P19: sub_6754880(this+0x58); release(fD8); sub_1d3b70(this+0x80); release(f50)  // 0x67ed4a1..0x67ed4f2
    sub_6754880(thisBase + kOff_f58);
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_fD8));
    sub_1d3b70(thisBase + kOff_f80);
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f50));

    // P20: p=[0x28]; if(p){sub_c26ab80(p); free(p,0x80);} p=[0x20]; if(p){sub_6698610(p); free(p,0x498);}  // 0x67ed4f2..0x67ed55e
    {
        void* p28 = *reinterpret_cast<void**>(thisBase + kOff_f28);
        if (p28 != nullptr) {
            sub_c26ab80(p28);
            sub_e935700(reinterpret_cast<std::uint64_t>(p28), 0x80);
        }
    }
    {
        void* p20 = *reinterpret_cast<void**>(thisBase + kOff_f20);
        if (p20 != nullptr) {
            sub_6698610(p20);
            sub_e935700(reinterpret_cast<std::uint64_t>(p20), 0x498);
        }
    }

    // P21: *(u64*)this = imageBase()+0xEFCC480; *(u8*)*(void**)(this+8) = 0; release(f10)  // 0x67ed55e..0x67ed5a3
    *reinterpret_cast<void**>(thisBase + kOff_vptr) = reinterpret_cast<void*>(native::imageBase() + 0xEFCC480);
    {
        void* f8 = *reinterpret_cast<void**>(thisBase + kOff_f8);
        *reinterpret_cast<std::uint8_t*>(f8) = 0; // unconditional deref
    }
    releaseSharedPtr(*reinterpret_cast<void**>(thisBase + kOff_f10));

    // P22: if(flags&1) sub_e935700(this,0x908); return this  // 0x67ed5a3..0x67ed5c7
    if ((a1 & 1) != 0) {
        sub_e935700(reinterpret_cast<std::uint64_t>(thisObj), 0x908);
    }
    return thisObj;
}

// LIFT_FN registration (inside namespace native)
LIFT_FN(sub_67ec9e0, "sub_67ec9e0", 0x67ec9e0, native::sub_67ec9e0, nullptr);

} // namespace native