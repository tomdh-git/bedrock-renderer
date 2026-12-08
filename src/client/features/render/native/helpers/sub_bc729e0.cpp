// LIFT 0xbc729e0 size 0x23f 1.26.62.01 bgfx::setName(ShaderHandle, name, len)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc729e0.h"
#include "client/features/render/native/helpers/sub_ebce650.h"

namespace native {

void sub_ebce390(void* dst, const void* src, std::uint32_t size);
void sub_ebdbf10(void* lock);
void sub_ebdbf20(void* lock);
std::uint32_t sub_ebce610(void* desc, std::uint32_t maxlen);

} // namespace native

namespace native::helpers {

LIFT_FN(sub_bc729e0, "sub_bc729e0", 0xbc729e0, sub_bc729e0, nullptr);

static_assert(offsetof(sub_bc729e0_self, f0) == 0x0, "sub_bc729e0 self+0x0 field");
static_assert(offsetof(sub_bc729e0_self, f1cfd0c8) == 0x1cfd0c8, "sub_bc729e0 self+0x1cfd0c8 field");
static_assert(offsetof(sub_bc729e0_name, f0) == 0x0, "sub_bc729e0 name+0x0 field");
static_assert(offsetof(sub_bc729e0_name, f8) == 0x8, "sub_bc729e0 name+0x8 field");
static_assert(offsetof(sub_bc729e0_entry, f1e2cab8) == 0x1e2cab8, "sub_bc729e0 entry+0x1e2cab8 field");
static_assert(offsetof(sub_bc729e0_entry, f1e2cac0) == 0x1e2cac0, "sub_bc729e0 entry+0x1e2cac0 field");
static_assert(offsetof(sub_bc729e0_render, fdc5818) == 0xdc5818, "sub_bc729e0 render+0xdc5818 field");
static_assert(offsetof(sub_bc729e0_render, fdc5820) == 0xdc5820, "sub_bc729e0 render+0xdc5820 field");

std::uint32_t sub_bc729e0(void* self, std::uint32_t handle, void* name) {
    using RenderCall = void* (*)(void*, void*, void*, void*, std::uint32_t, std::uint64_t);

    // 0xbc729e0..0xbc72a29  prologue, lock, index = (handle & 0xFFFF) << 5
    void* rsi = name;
    std::uint32_t ebx = handle;
    void* rdi = self;
    void* lockPtr = (char*)self + 0x1C0;
    native::sub_ebdbf10(lockPtr);

    std::uint32_t idx = (std::uint32_t)(std::uint16_t)ebx << 5;
    char* r13 = (char*)rdi + idx;

    // 0xbc72a1f..0xbc72a64  guarded indirect call through renderer vtable slot 1 when entry state is set
    if (*(std::uint32_t*)(r13 + 0x1E2CAC0) != 0) {
        void* iface = native::gameData<void*>(0x12ADF800);
        if (iface != nullptr) {
            void* oldPtr = *(void**)(r13 + 0x1E2CAB8);
            void* vtbl = *(void**)iface;
            void* target = *(void**)((char*)vtbl + 8);
            RenderCall fn = reinterpret_cast<RenderCall>(target);
            fn(iface, oldPtr, nullptr, nullptr, 0, 0);
        }
    }

    // 0xbc72a65..0xbc72a7e  sentinel store, state clear (game RVA 0xF847A07 per listing's lea rax,[0xF847A07])
    *(void**)(r13 + 0x1E2CAB8) = (void*)(native::imageBase() + 0xF847A07);
    *(std::uint32_t*)(r13 + 0x1E2CAC0) = 0;

    // 0xbc72a7e..0xbc72af4  name lookup / copy into a renderer buffer
    if (*(std::uint32_t*)((char*)rsi + 8) != 0) {
        std::uint32_t r14d = native::sub_ebce610(rsi, 0x7FFFFFFF);
        std::uint32_t r15d = r14d + 1;
        void* iface2 = native::gameData<void*>(0x12ADF800);
        void* r12 = nullptr;
        if (iface2 != nullptr) {
            void* rdx2 = nullptr;
            if (*(std::uint32_t*)(r13 + 0x1E2CAC0) != 0) rdx2 = *(void**)(r13 + 0x1E2CAB8);
            void* vtbl2 = *(void**)iface2;
            void* target2 = *(void**)((char*)vtbl2 + 8);
            r12 = reinterpret_cast<RenderCall>(target2)(iface2, rdx2, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d)), nullptr, 0, 0);
        }
        *(std::uint32_t*)(r13 + 0x1E2CAC0) = r14d;
        native::sub_ebce650(static_cast<char*>(r12), r15d, static_cast<native::SrcDesc*>(rsi), 0x7FFFFFFF);
        *(void**)(r13 + 0x1E2CAB8) = r12;
    }

    // 0xbc72b17..0xbc72c08  write name into the renderer command buffer, then unlock
    std::uint32_t stackVar = ebx << 16;
    void* r14p = *(void**)((char*)rdi + 0x1CFD0C8);
    std::uint8_t b18 = 0x18;
    volatile std::uint32_t counter = *(volatile std::uint32_t*)((char*)r14p + 0xDC5818);

    native::sub_ebce390((char*)r14p + counter + 0xDC5820, &b18, 1);
    char* rdi2 = (char*)r14p + 0xDC5820;
    counter = (counter & 0xFFFFFFFEu) + 2u;
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = counter;

    native::sub_ebce390(rdi2 + counter, &stackVar, 4);
    counter += 4u;
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = counter;

    std::uint32_t eax = *(std::uint32_t*)((char*)rsi + 8) + 1u;
    std::uint16_t w = (std::uint16_t)eax;
    std::uint16_t stackVar2 = w;

    counter = (counter + 1u) & 0xFFFFFFFEu;
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = counter;
    native::sub_ebce390(rdi2 + counter, &stackVar2, 2);
    counter += 2u;
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = counter;

    std::uint32_t ebx3 = (std::uint32_t)w - 1u;
    native::sub_ebce390(rdi2 + counter, *(void**)rsi, ebx3);
    ebx3 += *(std::uint32_t*)((char*)r14p + 0xDC5818);
    *(std::uint32_t*)((char*)r14p + 0xDC5818) = ebx3;

    std::uint8_t zero = 0;
    native::sub_ebce390(rdi2 + ebx3, &zero, 1);
    (*(std::uint32_t*)((char*)r14p + 0xDC5818))++;

    native::sub_ebdbf20(lockPtr);
    return eax;
}

} // namespace native::helpers
