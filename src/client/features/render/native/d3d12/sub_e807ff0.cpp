// LIFT 0xe807ff0 size 0x1734 1.26.62.01 init (slot 58, "d3d12.dll")

#include "sub_e807ff0.h"

#include <cstring>

static_assert(sizeof(native::d3d12::RendererInitParams) == 0x28,
              "RendererInitParams size");

namespace native::d3d12 {

namespace {

using FnGetDebug = long (*)(const void*, void**);
using FnCreateDevice = long (*)(void*, std::uint32_t, const void*, void**);
using FnMethod5 = long (*)(void*, void*, std::uint32_t, const void*, void**);
using Fn4 = long (*)(void*, std::uint32_t, void*, std::uint32_t);
using FnVoid = void (*)(void*);
using FnHR = long (*)(void*);
using FnHR1 = long (*)(void*, std::uint32_t);
using FnHR2 = long (*)(void*, void*, std::uint32_t);
using FnMethod4 = long (*)(void*, void*, const void*, void**);
using FnQI = long (*)(void*, const void*, void**);
using FnRelease = std::uint32_t (*)(void*);
using FnReleaseBool = std::uint32_t (*)(void*, std::uint8_t);
using FnFree = void (*)(void*);
using FnAlloc = void* (*)(void*, std::uint32_t);
using FnSscanf6 = std::uint64_t (*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                    std::uint64_t, std::uint64_t, std::uint64_t);

template <typename T>
T& at(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}

void* imagePtr(std::uint32_t rva) {
    return reinterpret_cast<void*>(::native::imageBase() + rva);
}

void releaseObject(void* obj) {
    FnRelease fn = reinterpret_cast<FnRelease>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(obj) + 0x10));
    fn(obj);
}

void releaseObjectBool(void* obj, std::uint8_t flag) {
    FnReleaseBool fn = reinterpret_cast<FnReleaseBool>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(obj) + 0x20));
    fn(obj, flag);
}

} // namespace

using ::native::helpers::sub_e807a80;
using ::native::helpers::sub_e809a90;
using ::native::helpers::sub_e809da0;
using ::native::helpers::sub_e80a090;
using ::native::helpers::sub_e80afc0;
using ::native::helpers::sub_e80b310;
using ::native::helpers::sub_e80bde0;
using ::native::helpers::sub_e80bf90;
using ::native::helpers::sub_e80c180;
using ::native::helpers::sub_e80c600;
using ::native::helpers::sub_e80dd60;
using ::native::helpers::sub_e837a10;
using ::native::helpers::sub_e92a5f0;

bool sub_e807ff0(RendererContextD3D12* self_arg, RendererInitParams* params_arg) {
    alignas(16) std::uint8_t stack[kFrameSize];
    std::uint8_t* const rbp = stack + kRbpOffset;
    std::uint8_t* const rsi = reinterpret_cast<std::uint8_t*>(self_arg);
    std::uint8_t* const rdi = reinterpret_cast<std::uint8_t*>(params_arg);

    std::uint64_t rbx = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint32_t r12d = 0;
    std::uint32_t r15d = 0;
    std::uint32_t eax = 0;
    std::uint32_t edx = 0;
    std::uint32_t r8d = 0;
    std::uint32_t r9d = 0;
    std::uint8_t bl = 0;

    // 0xe807ff0..0xe80801c: prologue and context flags
    at<std::uint64_t>(rbp, kStk_C0) = 0xFFFFFFFFFFFFFFFEull;
    at<std::uint32_t>(rsi, kOff_self_050) = 0;
    at<std::uint8_t>(rsi, kOff_self_054) = static_cast<std::uint8_t>((at<std::uint8_t>(rdi, 0x08) >> 2) & 1);
    if ((at<std::uint8_t>(rdi, 0x08) & 2) != 0 || at<std::uint8_t>(rdi, 0x09) != 0) {
        at<std::uint64_t>(rsi, kOff_self_228) = 0;
    }

    // 0xe808046..0xe80805b: clear the 0xC-byte sub-object
    r14 = reinterpret_cast<std::uint64_t>(rsi + kOff_self_19F78);
    r12d = 0;
    sub_ebce430(reinterpret_cast<void*>(r14), 0, 0x0C);

    // 0xe808060..0xe808076: kernel32
    {
        void* module = sub_ed35e60(reinterpret_cast<const char*>(imagePtr(kKernel32Name)));
        at<void*>(rsi, kOff_self_218) = module;
        if (module == nullptr) {
            goto loc_e8085e6;
        }
        void* proc = sub_ed35e80(module, reinterpret_cast<const char*>(imagePtr(kCreateEventExName)));
        ::native::gameData<void*>(kSlotCreateEventExA) = proc;
        if (proc == nullptr) {
            goto loc_e8085e6;
        }
    }

    // 0xe80809b..0xe8080f5: d3d12 and its exports
    {
        void* module = sub_ed35e60(reinterpret_cast<const char*>(imagePtr(kD3D12Name)));
        at<void*>(rsi, kOff_self_220) = module;
        if (module == nullptr) {
            goto loc_e808372;
        }
        void* proc = sub_ed35e80(module, reinterpret_cast<const char*>(imagePtr(kEnableExperimentalName)));
        ::native::gameData<void*>(kSlotEnableExperimental) = proc;
        proc = sub_ed35e80(at<void*>(rsi, kOff_self_220), reinterpret_cast<const char*>(imagePtr(kCreateDeviceName)));
        ::native::gameData<void*>(kSlotCreateDevice) = proc;
        proc = sub_ed35e80(at<void*>(rsi, kOff_self_220), reinterpret_cast<const char*>(imagePtr(kGetDebugInterfaceName)));
        ::native::gameData<void*>(kSlotGetDebugInterface) = proc;
        proc = sub_ed35e80(at<void*>(rsi, kOff_self_220), reinterpret_cast<const char*>(imagePtr(kSerializeRootSignatureName)));
        ::native::gameData<void*>(kSlotSerializeRootSignature) = proc;
        r12d = 2;
        if (proc == nullptr) {
            goto loc_e8085e6;
        }
        if (::native::gameData<void*>(kSlotCreateDevice) == nullptr) {
            goto loc_e8085e6;
        }
        if (::native::gameData<void*>(kSlotGetDebugInterface) == nullptr) {
            goto loc_e8085e6;
        }
    }

    // 0xe808146..0xe80815b: adapter query
    r13 = reinterpret_cast<std::uint64_t>(rsi + kOff_self_058);
    if (!g_e9238f0(reinterpret_cast<void*>(r13), imagePtr(kAdapterDesc))) {
        goto loc_e80837d;
    }

    // 0xe808161..0xe8081d9: driver version gate
    if (at<std::uint32_t>(rsi, kOff_self_170) == 0x8086) {
        at<std::uint64_t>(rbp, kStk_30) = 0;
        void* a3 = rbp + 0x30;
        void* a4 = rbp + 0x32;
        void* a5 = rbp + 0x34;
        void* a6 = rbp + 0x36;
        reinterpret_cast<FnSscanf6>(&::native::sub_3af4e0)(
            reinterpret_cast<std::uint64_t>(imagePtr(kVersionString)),
            reinterpret_cast<std::uint64_t>(imagePtr(kVersionFormat)),
            reinterpret_cast<std::uint64_t>(a3),
            reinterpret_cast<std::uint64_t>(a4),
            reinterpret_cast<std::uint64_t>(a5),
            reinterpret_cast<std::uint64_t>(a6));
        const std::uint64_t version =
            (static_cast<std::uint64_t>(at<std::uint16_t>(rbp, kStk_30)) << 48) |
            (static_cast<std::uint64_t>(at<std::uint16_t>(rbp, 0x32)) << 32) |
            (static_cast<std::uint64_t>(at<std::uint16_t>(rbp, 0x34)) << 16) |
            static_cast<std::uint64_t>(at<std::uint16_t>(rbp, 0x36));
        r12d = 3;
        if (version < 0x1F000000650D66ull) {
            goto loc_e8085e6;
        }
    }

loc_e8081df:
    // 0xe8081df..0xe808287: optional D3D12 debug interfaces
    bl = at<std::uint8_t>(rdi, 0x08);
    if ((bl & 5) != 0 || at<std::uint8_t>(rdi, 0x09) != 0) {
        FnGetDebug getDebug = reinterpret_cast<FnGetDebug>(::native::gameData<void*>(kSlotGetDebugInterface));
        if (getDebug(imagePtr(kIIDDebug), reinterpret_cast<void**>(rbp + kStk_30)) >= 0) {
            if ((bl & 5) != 0) {
                void* debug = at<void*>(rbp, kStk_30);
                void* enable = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(debug) + 0x18);
                reinterpret_cast<FnVoid>(enable)(debug);

                FnQI query = reinterpret_cast<FnQI>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(debug) + 0x00));
                long hr = query(debug, imagePtr(kIIDDebug1), reinterpret_cast<void**>(rbp + kStk_10));
                if (hr >= 0) {
                    void* debug1 = at<void*>(rbp, kStk_10);
                    void* setValidation = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(debug1) + 0x20);
                    reinterpret_cast<FnHR1>(setValidation)(debug1, static_cast<std::uint32_t>(at<std::uint8_t>(rdi, 0x08) & 1));
                }
                if (at<void*>(rbp, kStk_10) != nullptr) {
                    releaseObject(at<void*>(rbp, kStk_10));
                }
            }
            if (at<void*>(rbp, kStk_30) != nullptr) {
                releaseObject(at<void*>(rbp, kStk_30));
            }
        }
    }

    if (::native::gameData<std::uint8_t>(kSlotDebugEnable) == 1) {
        FnGetDebug getDebug = reinterpret_cast<FnGetDebug>(::native::gameData<void*>(kSlotGetDebugInterface));
        if (getDebug(imagePtr(kIIDDebug2), reinterpret_cast<void**>(rbp + kStk_30)) >= 0) {
            void* debug = at<void*>(rbp, kStk_30);
            void* enable = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(debug) + 0x18);
            reinterpret_cast<FnVoid>(enable)(debug);
            void* setValidation = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(debug) + 0x20);
            reinterpret_cast<FnHR1>(setValidation)(debug, 2);
            void* setSync = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(debug) + 0x28);
            reinterpret_cast<FnHR1>(setSync)(debug, 2);
        }
        if (at<void*>(rbp, kStk_30) != nullptr) {
            releaseObject(at<void*>(rbp, kStk_30));
        }
    }

    // 0xe808304..0xe8083e7: device creation
    std::memcpy(rbp + kStk_10, imagePtr(kFeatureLevels), 16);
    rbx = reinterpret_cast<std::uint64_t>(rsi + kOff_self_400);
    {
        void* existing = ::native::gameData<void*>(kSlotExistingDevice);
        if (existing != nullptr) {
            at<void*>(rsi, kOff_self_400) = existing;
            std::memset(rbp + kStk_30, 0, 0x18);
            at<std::uint32_t>(rbp, kStk_30) = 4;
            at<void*>(rbp, kStk_38) = rbp + kStk_10;
            void* create = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(existing) + 0x68);
            eax = static_cast<std::uint32_t>(reinterpret_cast<Fn4>(create)(
                existing, 2, rbp + kStk_30, 0x18));
            at<std::uint32_t>(rsi, kOff_self_278) = at<std::uint32_t>(rbp, kStk_40);
            goto loc_e8083e7;
        }
    }

    // 0xe808397..0xe8083e5: try the four feature levels
    r15d = 0;
    r12 = reinterpret_cast<std::uint64_t>(imagePtr(kIIDDevice));
    for (;;) {
        edx = at<std::uint32_t>(rbp, kStk_10 + static_cast<std::ptrdiff_t>(r15d) * 4);
        FnCreateDevice createDevice = reinterpret_cast<FnCreateDevice>(::native::gameData<void*>(kSlotCreateDevice));
        eax = static_cast<std::uint32_t>(createDevice(
            at<void*>(rsi, kOff_self_208), edx, reinterpret_cast<void*>(r12), reinterpret_cast<void**>(rbx)));
        at<std::uint32_t>(rsi, kOff_self_278) = at<std::uint32_t>(rbp, kStk_10 + static_cast<std::ptrdiff_t>(r15d) * 4);
        if (r15d > 2) {
            goto loc_e8083e7;
        }
        ++r15d;
        if (static_cast<std::int32_t>(eax) < 0) {
            continue;
        }
        break;
    }

loc_e8083e7:
    // 0xe8083e7..0xe808445: device creation result and queue limits
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8085e0;
    }
    at<std::uint32_t>(rbp, kStk_30) = 4;
    at<void*>(rbp, kStk_38) = rbp + kStk_10;
    {
        void* device = at<void*>(rsi, kOff_self_400);
        void* create = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x68);
        eax = static_cast<std::uint32_t>(reinterpret_cast<Fn4>(create)(
            device, 2, rbp + kStk_30, 0x18));
        if (static_cast<std::int32_t>(eax) >= 0) {
            eax = at<std::uint32_t>(rsi, kOff_self_278);
            const std::int32_t limit = at<std::int32_t>(rbp, kStk_40);
            if (static_cast<std::int32_t>(eax) >= limit) {
                eax = static_cast<std::uint32_t>(limit);
            }
            at<std::uint32_t>(rsi, kOff_self_278) = eax;
            ::native::gameData<std::uint64_t>(kSlotDeviceLuid) = static_cast<std::uint64_t>(static_cast<std::int64_t>(limit));
        } else {
            eax = at<std::uint32_t>(rsi, kOff_self_278);
        }
    }

loc_e808445:
    if (static_cast<std::int32_t>(eax) < 0xC000) {
        goto loc_e8085e0;
    }
    at<std::uint32_t>(rbp, kStk_m10) = 0x65;
    {
        void* device = at<void*>(rsi, kOff_self_400);
        void* setLimit = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x68);
        eax = static_cast<std::uint32_t>(reinterpret_cast<Fn4>(setLimit)(
            device, 7, rbp + kStk_m10, 4));
    }
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8085e0;
    }
    at<std::uint32_t>(rsi, kOff_self_27C) = at<std::uint32_t>(rbp, kStk_m10);
    g_e924040(reinterpret_cast<void*>(r13), at<void*>(rsi, kOff_self_400));

    // 0xe808496..0xe8084de: optional device-removed state reset
    if ((at<std::uint8_t>(rdi, 0x16) & 0x40) != 0) {
        ::native::gameData<std::uint32_t>(kSlotDeviceRemoved) = 0xFFFF;
        at<std::uint8_t>(rsi, kOff_self_C96190) = 0;
        at<std::uint8_t>(rsi, kOff_self_CBCB18) = 0;
        const std::uint64_t count = at<std::uint64_t>(rsi, kOff_self_3C549F0);
        if (count != 0) {
            std::uint8_t* p = rsi + kOff_self_CE96E8;
            std::uint32_t index = 1;
            do {
                *p = 0;
                r8d = index;
                p += 0x2CBF8;
                ++index;
            } while (count > r8d);
        }
    }

loc_e8084e0:
    // 0xe8084e0..0xe8085db: node masks, device5 query, queue limits
    {
        void* device = at<void*>(rsi, kOff_self_400);
        void* getCount = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x38);
        eax = static_cast<std::uint32_t>(reinterpret_cast<FnHR>(getCount)(device));
        if (eax != 0) {
            r12d = eax;
            at<std::uint32_t>(rbp, kStk_30) = 0;
            r15d = 1;
            r13 = reinterpret_cast<std::uint64_t>(rbp + kStk_30);
            void* getMask = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x68);
            reinterpret_cast<Fn4>(getMask)(device, 1, rbp + kStk_30, 0x10);
            sub_ebce390_lifted(reinterpret_cast<void*>(rsi + kOff_self_284), rbp + kStk_30, 0x10);
            if (r12d != 1) {
                for (;;) {
                    at<std::uint32_t>(rbp, kStk_30) = r15d;
                    void* device2 = at<void*>(rsi, kOff_self_400);
                    void* getMask2 = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device2) + 0x68);
                    reinterpret_cast<Fn4>(getMask2)(device2, 1, rbp + kStk_30, 0x10);
                    ++r15d;
                    if (r12d == r15d) {
                        break;
                    }
                }
            }
        }
    }

loc_e80856e:
    {
        void* device = at<void*>(rsi, kOff_self_400);
        FnQI query = reinterpret_cast<FnQI>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x00));
        long hr = query(device, imagePtr(kIIDDevice5), reinterpret_cast<void**>(rsi + kOff_self_408));
        if (hr < 0) {
            at<void*>(rsi, kOff_self_408) = nullptr;
        }
        void* getDesc = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x68);
        reinterpret_cast<Fn4>(getDesc)(device, 0, rsi + kOff_self_294, 0x3C);
    }
    if (at<std::uint32_t>(rsi, kOff_self_278) <= 0xBFFF) {
        at<std::uint8_t>(rsi, kOff_self_055) = 0;
    }
    if (at<std::uint32_t>(rsi, kOff_self_2CC) != 1) {
        goto loc_e808a26;
    }
    at<std::uint8_t>(rsi, kOff_self_055) = 0;
    goto loc_e808cfd;

loc_e808372:
    r12d = 1;
    goto loc_e8085e6;

loc_e80837d:
    eax = (at<void*>(rsi, kOff_self_200) != nullptr) ? 1u : 0u;
    r12d = eax * 2 + 2;
    goto loc_e8085e6;

loc_e8085e0:
    r12d = 3;

loc_e8085e6:
    // 0xe8085e6..0xe808623: release the version object and dispatch cleanup
    {
        const std::uint64_t value = at<std::uint64_t>(rsi, kOff_self_2D0);
        if (value - 1 <= 0xFFFFFFFFFFFFFFFDull) {
            FnFree freeFn = reinterpret_cast<FnFree>(::native::gameData<void*>(kSlotFree));
            freeFn(reinterpret_cast<void*>(value));
            at<std::uint64_t>(rsi, kOff_self_2D0) = 0;
        }
    }
    --r12d;
    if (r12d > 4) {
        goto loc_e8089f9;
    }
    switch (r12d) {
        case 0: goto loc_e8089ed;
        case 1: goto loc_e8089e1;
        case 2:
        case 3: goto loc_e808721;
        case 4: goto loc_e808625;
        default: goto loc_e8089f9;
    }

loc_e808625:
    // 0xe808625..0xe80871c: release early-created objects
    if (at<void*>(rsi, kOff_self_008) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_008));
        at<void*>(rsi, kOff_self_008) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_010) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_010));
        at<void*>(rsi, kOff_self_010) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_19F40) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_19F40));
        at<void*>(rsi, kOff_self_19F40) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_19F48) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_19F48));
        at<void*>(rsi, kOff_self_19F48) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_19F50) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_19F50));
        at<void*>(rsi, kOff_self_19F50) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_2E0) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_2E0));
        at<void*>(rsi, kOff_self_2E0) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_2D8) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_2D8));
        at<void*>(rsi, kOff_self_2D8) = nullptr;
    }
    sub_e80da50(reinterpret_cast<native::helpers::RendererContextD3D12*>(rsi + kOff_self_CC9268));

loc_e808721:
    // 0xe808721..0xe80876a: destroy the frame object
    {
        void* frame = at<void*>(rsi, kOff_self_238);
        at<void*>(rsi, kOff_self_238) = nullptr;
        if (frame != nullptr) {
            sub_e837a10(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(frame) + 8));
            void* sub = at<void*>(frame, 0x30);
            sub_8e56b0(at<void*>(sub, 0x08));
            reinterpret_cast<void* (*)(void*, std::uint64_t)>(&::native::sub_e935700)(
                at<void*>(frame, 0x30), 0x38);
            reinterpret_cast<void* (*)(void*, std::uint64_t)>(&::native::sub_e935700)(frame, 0x70);
        }
    }

loc_e80876a:
    // 0xe80876a..0xe80885b: release the seven heaps
    if (at<std::uint8_t>(rsi, kOff_self_055) == 1) {
        const std::uint32_t heap_offsets[] = {
            kOff_self_19F08, kOff_self_19F10, kOff_self_19F18, kOff_self_19F20,
            kOff_self_19F28, kOff_self_19F30, kOff_self_19F38};
        for (std::size_t slot = 0; slot < 7; ++slot) {
            void* heap = at<void*>(rsi, heap_offsets[slot]);
            if (heap != nullptr) {
                sub_e80dd60(rsi + kOff_self_240, heap);
                sub_e92a5f0(at<void*>(rsi, heap_offsets[slot]));
            }
        }
    }

loc_e80885b:
    // 0xe80885b..0xe8089bf: release remaining COM objects and the vector
    if (at<void*>(rsi, kOff_self_258) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_258));
        at<void*>(rsi, kOff_self_258) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_260) != nullptr) {
        FnFree freeFn = reinterpret_cast<FnFree>(::native::gameData<void*>(kSlotFree));
        freeFn(at<void*>(rsi, kOff_self_260));
        at<void*>(rsi, kOff_self_260) = nullptr;
    }
    {
        std::uint8_t* begin = at<std::uint8_t*>(rsi, kOff_self_240);
        std::uint8_t* end = at<std::uint8_t*>(rsi, kOff_self_248);
        if (begin != end) {
            std::uint8_t* p = begin + 0x40;
            for (;;) {
                void* inner = *reinterpret_cast<void**>(p + 0x38);
                if (inner != nullptr) {
                    releaseObjectBool(inner, static_cast<std::uint8_t>(p != inner));
                    *reinterpret_cast<void**>(p + 0x38) = nullptr;
                }
                void* back = *reinterpret_cast<void**>(p - 8);
                if (back != nullptr) {
                    releaseObjectBool(back, static_cast<std::uint8_t>((p - 0x40) != back));
                    *reinterpret_cast<void**>(p - 8) = nullptr;
                }
                std::uint8_t* probe = p + 0x48;
                p += 0x88;
                if (probe == end) {
                    break;
                }
            }
            at<void*>(rsi, kOff_self_248) = at<void*>(rsi, kOff_self_240);
        }
    }
    if (at<void*>(rsi, kOff_self_400) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_400));
        at<void*>(rsi, kOff_self_400) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_210) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_210));
        at<void*>(rsi, kOff_self_210) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_208) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_208));
        at<void*>(rsi, kOff_self_208) = nullptr;
    }
    if (at<void*>(rsi, kOff_self_200) != nullptr) {
        releaseObject(at<void*>(rsi, kOff_self_200));
        at<void*>(rsi, kOff_self_200) = nullptr;
    }
    sub_ed35e70(at<void*>(rsi, kOff_self_060));
    at<void*>(rsi, kOff_self_060) = nullptr;
    sub_ed35e70(at<void*>(rsi, kOff_self_058));
    at<void*>(rsi, kOff_self_058) = nullptr;

loc_e8089e1:
    sub_ed35e70(at<void*>(rsi, kOff_self_220));

loc_e8089ed:
    sub_ed35e70(at<void*>(rsi, kOff_self_218));

loc_e8089f9:
    sub_ed35e70(at<void*>(rsi, kOff_self_230));
    at<void*>(rsi, kOff_self_230) = nullptr;
    return false;

loc_e808a26:
    // 0xe808a26..0xe808cfd: create the five D3D12 heaps
    if (at<std::uint8_t>(rsi, kOff_self_055) != 1) {
        goto loc_e808cfd;
    }
    sub_e8097e0(at<void*>(rsi, kOff_self_400));
    if (at<std::uint8_t>(rsi, kOff_self_055) != 1) {
        goto loc_e808cfd;
    }
    {
        struct HeapSpec {
            std::uint32_t dst;
            std::uint32_t name;
            std::uint32_t config;
            std::uint32_t a5;
            std::uint64_t a6;
            std::uint64_t a7;
            std::uint64_t a8;
            std::uint64_t a9;
        };
        const HeapSpec specs[5] = {
            {kOff_self_19F08, kHeapNameDefault, kHeapConfigDefault, 0, 0x1000000, 0x10000, 0x10, 1},
            {kOff_self_19F10, kHeapNameTexture, kHeapConfigTexture, 0, 0x1000000, 0x10000, 4, 1},
            {kOff_self_19F18, kHeapNameUpload, kHeapConfigUpload, 0, 0x800000, 0x10000, 2, 4},
            {kOff_self_19F20, kHeapNameReadBack, kHeapConfigReadBack, 0, 0x400000, 0x10000, 1, 1},
            {kOff_self_19F30, kHeapNameAccel, kHeapConfigAccel, 0xC0, 0x800000, 0x100, 8, 4}};
        for (std::size_t slot = 0; slot < 5; ++slot) {
            void* allocator = ::native::gameData<void*>(kSlotAllocator);
            FnAlloc alloc = reinterpret_cast<FnAlloc>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(allocator) + 0x08));
            void* heap = alloc(allocator, 0x190);
            if (heap == nullptr) {
                heap = g_9bc830(0x190);
            }
            g_eec6ed0(heap, 0, 0x190);
            sub_e809980(heap);
            const bool ok = g_e927fc0(
                heap,
                reinterpret_cast<const char*>(imagePtr(specs[slot].name)),
                at<void*>(rsi, kOff_self_400),
                imagePtr(specs[slot].config),
                static_cast<std::uint64_t>(specs[slot].a5),
                specs[slot].a6,
                specs[slot].a7,
                specs[slot].a8,
                specs[slot].a9);
            if (ok) {
                at<void*>(rsi, specs[slot].dst) = heap;
            }
        }
    }

loc_e808cfd:
    // 0xe808cfd..0xe8091c7: main allocators and queue creation
    at<std::uint64_t>(rbp, kStk_m20) = 0x8000;
    {
        void* arg = rbp + kStk_m20;
        sub_e809a90(rbp + kStk_30, arg);
        sub_e809c30(reinterpret_cast<native::helpers::RendererContextD3D12_slot58*>(rsi + kOff_self_3DA0F8),
                    reinterpret_cast<native::helpers::RendererContextD3D12_slot58_arg*>(rbp + kStk_30));
        sub_e807a80(rbp + kStk_30);
        r15 = reinterpret_cast<std::uint64_t>(rsi + kOff_self_240);
        sub_e809cc0(reinterpret_cast<void*>(r15), at<void*>(rsi, kOff_self_3DA0F8));
    }
    {
        std::uint32_t value = at<std::uint32_t>(rdi, 0x24);
        if (static_cast<std::uint8_t>(value) < 1) {
            value += 1;
        }
        value = static_cast<std::uint8_t>(value);
        const std::uint64_t size = static_cast<std::uint64_t>(value) * 0x3FFFC0ull + 0x1000000ull;
        at<std::uint64_t>(rbp, kStk_m18) = size;
        sub_e809da0(rbp + kStk_30, rbp + kStk_m18);
        sub_e809c30(reinterpret_cast<native::helpers::RendererContextD3D12_slot58*>(rsi + kOff_self_238),
                    reinterpret_cast<native::helpers::RendererContextD3D12_slot58_arg*>(rbp + kStk_30));
        sub_e807a80(rbp + kStk_30);
    }
    r12d = 3;
    if (at<void*>(rsi, kOff_self_238) == nullptr) {
        goto loc_e8085e6;
    }
    r15 = reinterpret_cast<std::uint64_t>(rsi + kOff_self_240);
    eax = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
        sub_e809f40(reinterpret_cast<void*>(r15), at<void*>(rsi, kOff_self_400))));
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8085e6;
    }
    sub_e809fb0(reinterpret_cast<void*>(r15), at<void*>(rsi, kOff_self_238));
    if (at<std::uint8_t>(rsi, kOff_self_055) != 1) {
        goto loc_e8091c7;
    }
    {
        const std::uint32_t heap_offsets[] = {
            kOff_self_19F08, kOff_self_19F10, kOff_self_19F18, kOff_self_19F20,
            kOff_self_19F28, kOff_self_19F30, kOff_self_19F38};
        r12 = reinterpret_cast<std::uint64_t>(rbp + kStk_70);
        for (std::size_t slot = 0; slot < 7; ++slot) {
            void* heap = at<void*>(rsi, heap_offsets[slot]);
            if (heap == nullptr) {
                continue;
            }
            at<void*>(rbp, kStk_30) = imagePtr(kWrapBaseA);
            at<void*>(rbp, kStk_38) = heap;
            at<void*>(rbp, kStk_68) = rbp + kStk_30;
            at<void*>(rbp, kStk_70) = imagePtr(kWrapBaseB);
            at<void*>(rbp, kStk_78) = heap;
            at<void*>(rbp, kStk_A8) = rbp + kStk_70;
            at<void*>(rbp, kStk_B0) = heap;
            sub_e839020(reinterpret_cast<void*>(r15), rbp + kStk_30);
            if (at<void*>(rbp, kStk_A8) != nullptr) {
                void* inner = at<void*>(rbp, kStk_A8);
                releaseObjectBool(inner, static_cast<std::uint8_t>(inner != rbp + kStk_70));
                at<void*>(rbp, kStk_A8) = nullptr;
            }
            if (at<void*>(rbp, kStk_68) != nullptr) {
                void* inner = at<void*>(rbp, kStk_68);
                releaseObjectBool(inner, static_cast<std::uint8_t>(inner != rbp + kStk_30));
            }
        }
    }

loc_e8091c7:
    eax = static_cast<std::uint32_t>(sub_e80a090(rsi + kOff_self_CC9268, at<void*>(rsi, kOff_self_400),
                                                 reinterpret_cast<void*>(r15)));
    r12d = 5;
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8085e6;
    }
    if (::native::gameData<void*>(kSlotRenderDevice) == nullptr) {
        goto loc_e8094b5;
    }

loc_e8091f9:
    // 0xe8091f9..0xe809378: render device state and queues
    at<std::uint64_t>(rsi, kOff_self_2F0) = 0;
    at<std::uint32_t>(rsi, kOff_self_19F78) = at<std::uint32_t>(rdi, 0x0C);
    at<std::uint32_t>(rsi, kOff_self_19F7C) = at<std::uint32_t>(rdi, 0x10);
    at<std::uint16_t>(rsi, kOff_self_2F8) = 1;
    {
        void* object = at<void*>(rsi, kOff_self_200);
        FnHR2 setQueue = reinterpret_cast<FnHR2>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(object) + 0x40));
        setQueue(object, ::native::gameData<void*>(kSlotQueueDesc), 3);
    }
    std::memcpy(rbp + kStk_10, imagePtr(kEnumFormat), 16);
    {
        void* device = at<void*>(rsi, kOff_self_400);
        FnMethod4 create = reinterpret_cast<FnMethod4>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x70));
        eax = static_cast<std::uint32_t>(create(device, rbp + kStk_10, imagePtr(kIIDDeviceChild), reinterpret_cast<void**>(rsi + kOff_self_008)));
    }
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8085e6;
    }
    std::memcpy(rbp + kStk_m10, imagePtr(kEnumFormat2), 16);
    {
        void* device = at<void*>(rsi, kOff_self_400);
        FnMethod4 create = reinterpret_cast<FnMethod4>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x70));
        eax = static_cast<std::uint32_t>(create(device, rbp + kStk_m10, imagePtr(kIIDDeviceChild), reinterpret_cast<void**>(rsi + kOff_self_010)));
    }
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8085e6;
    }
    at<std::uint8_t>(rsi, kOff_self_C9C6D4) = 0;
    sub_e80b310(rsi);
    reinterpret_cast<std::uintptr_t (*)(void*, std::uint8_t)>(&native::helpers::sub_e80b780)(rsi, 1);
    at<std::uint8_t>(rbp, kStk_BF) = 0;
    r14 = reinterpret_cast<std::uint64_t>(rsi + kOff_self_410);
    sub_e80bc90(reinterpret_cast<native::d3d12::RendererContextD3D12_sub_e80bc90*>(r14));
    sub_e80bde0(rsi + kOff_self_7CB0);
    sub_e80bee0(rsi + kOff_self_7ED8, reinterpret_cast<void*>(r14));
    {
        std::uint32_t value = at<std::uint32_t>(rdi, 0x24);
        if (static_cast<std::uint8_t>(value) < 1) {
            value += 1;
        }
        value = static_cast<std::uint8_t>(value);
        at<std::uint32_t>(rsi, kOff_self_2E8) = value;
        sub_e80bf90(rsi + kOff_self_19F60, value);
        if (at<std::uint32_t>(rsi, kOff_self_2E8) != 0) {
            r14 = reinterpret_cast<std::uint64_t>(rsi + kOff_self_170);
            r12d = 0;
            r13 = reinterpret_cast<std::uint64_t>(rbp + kStk_BF);
            r15 = reinterpret_cast<std::uint64_t>(rbp + kStk_30);
            do {
                const std::uint64_t frame = at<std::uint64_t>(rsi, kOff_self_238);
                sub_e80c600(reinterpret_cast<void*>(r15), at<void*>(rsi, kOff_self_400),
                            reinterpret_cast<void*>(frame), reinterpret_cast<void*>(r14),
                            reinterpret_cast<void*>(r13));
                sub_e80c180(rsi + kOff_self_19F60, reinterpret_cast<std::uint64_t*>(r15));
                sub_e80da20(reinterpret_cast<native::helpers::sub_e80da20_rcx*>(r15));
                ++r12d;
                eax = at<std::uint32_t>(rsi, kOff_self_2E8);
            } while (static_cast<std::uint64_t>(r12d) < static_cast<std::uint64_t>(eax));
        }
    }

loc_e809378:
    // 0xe809378..0xe8094b0: create the three queue objects
    sub_ebce430(rbp + kStk_m30, 0, 0x10);
    at<std::uint32_t>(rbp, kStk_m30) = 2;
    r14 = 0x100000020ull;
    at<std::uint64_t>(rbp, kStk_30) = r14;
    at<void*>(rbp, kStk_38) = rbp + kStk_m30;
    at<std::uint32_t>(rbp, kStk_40) = 1;
    {
        at<void*>(rsi, kOff_self_19F40) = nullptr;
        void* device = at<void*>(rsi, kOff_self_400);
        FnMethod5 create = reinterpret_cast<FnMethod5>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x148));
        eax = static_cast<std::uint32_t>(create(device, rbp + kStk_30, 0, imagePtr(kIIDQueue),
                                               reinterpret_cast<void**>(rsi + kOff_self_19F40)));
    }
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8096ce;
    }
    at<std::uint32_t>(rbp, kStk_m30) = 0;
    at<std::uint64_t>(rbp, kStk_30) = r14;
    at<void*>(rbp, kStk_38) = rbp + kStk_m30;
    at<std::uint32_t>(rbp, kStk_40) = 1;
    {
        at<void*>(rsi, kOff_self_19F48) = nullptr;
        void* device = at<void*>(rsi, kOff_self_400);
        FnMethod5 create = reinterpret_cast<FnMethod5>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x148));
        eax = static_cast<std::uint32_t>(create(device, rbp + kStk_30, 0, imagePtr(kIIDQueue),
                                               reinterpret_cast<void**>(rsi + kOff_self_19F48)));
    }
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8096ce;
    }
    at<std::uint32_t>(rbp, kStk_m30) = 1;
    at<std::uint64_t>(rbp, kStk_30) = r14;
    at<void*>(rbp, kStk_38) = rbp + kStk_m30;
    at<std::uint32_t>(rbp, kStk_40) = 1;
    {
        at<void*>(rsi, kOff_self_19F50) = nullptr;
        void* device = at<void*>(rsi, kOff_self_400);
        FnMethod5 create = reinterpret_cast<FnMethod5>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(device) + 0x148));
        eax = static_cast<std::uint32_t>(create(device, rbp + kStk_30, 0, imagePtr(kIIDQueue),
                                               reinterpret_cast<void**>(rsi + kOff_self_19F50)));
    }
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8096ce;
    }
    ::native::gameData<void*>(kSlotGlobalDevice) = at<void*>(rsi, kOff_self_400);
    return true;

loc_e8094b5:
    // 0xe8094b5..0xe8096c9: alternate single-queue path
    r13 = reinterpret_cast<std::uint64_t>(rsi + kOff_self_19F90);
    sub_ebce430(reinterpret_cast<void*>(r13), 0, 0x48);
    at<std::uint32_t>(rsi, kOff_self_19F90) = at<std::uint32_t>(rdi, 0x0C);
    at<std::uint32_t>(rsi, kOff_self_19F94) = at<std::uint32_t>(rdi, 0x10);
    {
        const std::uint32_t flag = (at<std::uint32_t>(rdi, 0x14) & 0x80000) == 0 ? 1u : 0u;
        edx = flag * 4 + 0x18;
        at<std::uint32_t>(rsi, kOff_self_19F98) = edx;
        at<std::uint8_t>(rsi, kOff_self_19F9C) = 0;
        sub_e80afc0(rsi, edx);
    }
    {
        eax = at<std::uint32_t>(rdi, 0x14);
        eax >>= 1;
        eax &= 0x38;
        std::uint8_t* table = reinterpret_cast<std::uint8_t*>(imagePtr(kHeapTypeTable));
        at<std::uint64_t>(rsi, kOff_self_19FA0) = *reinterpret_cast<std::uint64_t*>(table + eax);
    }
    std::memcpy(rsi + kOff_self_19FA8, imagePtr(kSampleDesc), 16);
    at<std::uint64_t>(rsi, kOff_self_19FB8) = 0x200000003ull;
    {
        std::uint32_t source[4];
        std::memcpy(source, imagePtr(kSlotSampleCounts), 16);
        std::uint32_t shuffled[4] = {source[2], source[3], source[0], source[1]};
        std::memcpy(rsi + kOff_self_19FC0, shuffled, 16);
    }
    at<std::uint8_t>(rsi, kOff_self_19FD0) = 1;
    if ((::native::gameData<std::uint8_t>(kSlotDebugFlags) & 2) != 0) {
        at<std::uint32_t>(rsi, kOff_self_19FBC) = 0x42;
    }
    at<std::uint32_t>(rsi, kOff_self_C9C6D0) = 2;
    eax = static_cast<std::uint32_t>(native::helpers::sub_e9241b0(
        reinterpret_cast<native::helpers::sub_e9241b0_rcx*>(rsi + kOff_self_058),
        reinterpret_cast<native::helpers::sub_e9241b0_rdx*>(at<void*>(rsi, kOff_self_CC9268)),
        reinterpret_cast<native::helpers::sub_e9241b0_r8*>(r13),
        reinterpret_cast<native::helpers::sub_e9241b0_r9*>(rsi + kOff_self_2D8)));
    at<std::uint64_t>(rsi, kOff_self_2E0) = 0;
    if (static_cast<std::int32_t>(eax) < 0) {
        goto loc_e8085e6;
    }
    *reinterpret_cast<std::uint64_t*>(r14) = *reinterpret_cast<std::uint64_t*>(rdi + 0x0C);
    *reinterpret_cast<std::uint32_t*>(r14 + 8) = *reinterpret_cast<std::uint32_t*>(rdi + 0x14);
    at<std::uint32_t>(rsi, kOff_self_19F80) = 0x7FFFFFFF & at<std::uint32_t>(rdi, 0x14);
    if ((::native::gameData<std::uint8_t>(kSlotDebugFlags) & 2) != 0) {
        void* object = at<void*>(rsi, kOff_self_2D8);
        FnHR1 setPriority = reinterpret_cast<FnHR1>(*reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(object) + 0xF8));
        setPriority(object, 1);
        object = at<void*>(rsi, kOff_self_2D8);
        void* getHandle = *reinterpret_cast<void**>(*reinterpret_cast<std::uintptr_t*>(object) + 0x108);
        void* handle = reinterpret_cast<void* (*)(void*)>(getHandle)(object);
        at<std::uint64_t>(rsi, kOff_self_2D0) = reinterpret_cast<std::uint64_t>(handle);
    }
    sub_e80b240(rsi + kOff_self_C9C6B8, at<std::uint32_t>(rdi, 0x0C), at<std::uint32_t>(rdi, 0x10));
    {
        void* buffer = at<void*>(rsi, kOff_self_C9C6B8);
        const std::uint32_t count = at<std::uint32_t>(rsi, kOff_self_C9C6C0);
        sub_ebce430(buffer, 0, static_cast<std::size_t>(count) * 2);
    }
    if (at<std::uint32_t>(rsi, kOff_self_19FA0) >= 2) {
        at<std::uint32_t>(rbp, kStk_30) = 3;
        at<std::uint64_t>(rbp, kStk_38) = 0x400000;
        at<std::uint32_t>(rbp, kStk_40) = at<std::uint32_t>(rsi, kOff_self_19F90);
        at<std::uint32_t>(rbp, kStk_48) = at<std::uint32_t>(rsi, kOff_self_19F94);
        at<std::uint16_t>(rbp, kStk_4E) = 1;
        at<std::uint32_t>(rbp, kStk_50) = at<std::uint32_t>(rsi, kOff_self_19F98);
        at<std::uint64_t>(rbp, kStk_54) = at<std::uint64_t>(rsi, kOff_self_19FA0);
        at<std::uint64_t>(rbp, kStk_5C) = 0x100000000ull;
        at<std::uint16_t>(rbp, kStk_4C) = 1;
        at<std::uint32_t>(rbp, kStk_m10) = at<std::uint32_t>(rsi, kOff_self_19F98);
        std::memset(rbp + kStk_m0C, 0, 16);
        sub_e806560(rbp + kStk_10, at<void*>(rsi, kOff_self_400), 1, rbp + kStk_30, rbp + kStk_m10);
        at<std::uint64_t>(rsi, kOff_self_2E0) = at<std::uint64_t>(rbp, kStk_10);
    }
    goto loc_e8091f9;

loc_e8096ce:
    r12d = 5;
    goto loc_e8085e6;
}

} // namespace native::d3d12

LIFT_FN(sub_e807ff0, "sub_e807ff0", 0xe807ff0, native::d3d12::sub_e807ff0, nullptr);
#if 0
e807ff0  push rbp                                      
e807ff1  push r15                                      
e807ff3  push r14                                      
e807ff5  push r13                                      
e807ff7  push r12                                      
e807ff9  push rsi                                      
e807ffa  push rdi                                      
e807ffb  push rbx                                      
e807ffc  sub rsp,0x148                                 
e808003  lea rbp,[rsp+0x80]                            
e80800b  mov qword ptr [rbp+0xC0],0xFFFFFFFFFFFFFFFE   
e808016  mov rdi,rdx                                   
e808019  mov rsi,rcx                                   
e80801c  mov dword ptr [rcx+0x50],0                    ; W a0+0x50
e808023  movzx eax,byte ptr [rdx+8]                    ; R a1+0x8
e808027  shr al,2                                      
e80802a  and al,1                                      
e80802c  mov [rcx+0x54],al                             ; W a0+0x54
e80802f  test byte ptr [rdx+8],2                       ; R a1+0x8
e808033  jne short 0xE80803B                           ; -> loc_e80803b
e808035  cmp byte ptr [rdi+9],0                        ; R a1+0x9
e808039  je short 0xE808046                            ; -> loc_e808046
e80803b  mov qword ptr [rsi+0x228],0                   ; W a0+0x228
e808046  lea r14,[rsi+0x19F78]                         ; R a0+0x19F78
e80804d  xor r12d,r12d                                 
e808050  mov r8d,0xC                                   
e808056  mov rcx,r14                                   
e808059  xor edx,edx                                   
e80805b  call 0xEBCE430                                ; -> sub_ebce430
e808060  lea rcx,[0xF5A18C6]                           ; [data_f5a18c6] "kernel32.dll"
e808067  call 0xED35E60                                ; -> sub_ed35e60
e80806c  mov [rsi+0x218],rax                           ; W a0+0x218
e808073  test rax,rax                                  
e808076  je 0xE8085E6                                  ; -> loc_e8085e6
e80807c  lea rdx,[0xF7CEA48]                           ; [data_f7cea48] "CreateEventExA"
e808083  mov rcx,rax                                   
e808086  call 0xED35E80                                ; -> sub_ed35e80
e80808b  mov [0x12BB4938],rax                          ; [data_12bb4938]
e808092  test rax,rax                                  
e808095  je 0xE8085E6                                  ; -> loc_e8085e6
e80809b  lea rcx,[0xF5A18ED]                           ; [data_f5a18ed] "d3d12.dll"
e8080a2  call 0xED35E60                                ; -> sub_ed35e60
e8080a7  mov [rsi+0x220],rax                           ; W a0+0x220
e8080ae  test rax,rax                                  
e8080b1  je 0xE808372                                  ; -> loc_e808372
e8080b7  lea rdx,[0xF557679]                           ; [data_f557679] "D3D12EnableExperimentalFeatures"
e8080be  mov rcx,rax                                   
e8080c1  call 0xED35E80                                ; -> sub_ed35e80
e8080c6  mov [0x12BB4918],rax                          ; [data_12bb4918]
e8080cd  mov rcx,[rsi+0x220]                           ; R a0+0x220
e8080d4  lea rdx,[0xF5E94CA]                           ; [data_f5e94ca] "D3D12CreateDevice"
e8080db  call 0xED35E80                                ; -> sub_ed35e80
e8080e0  mov [0x12BB4920],rax                          ; [data_12bb4920]
e8080e7  mov rcx,[rsi+0x220]                           ; R a0+0x220
e8080ee  lea rdx,[0xF5EA5EB]                           ; [data_f5ea5eb] "D3D12GetDebugInterface"
e8080f5  call 0xED35E80                                ; -> sub_ed35e80
e8080fa  mov [0x12BB4928],rax                          ; [data_12bb4928]
e808101  mov rcx,[rsi+0x220]                           ; R a0+0x220
e808108  lea rdx,[0xF5C750E]                           ; [data_f5c750e] "D3D12SerializeRootSignature"
e80810f  call 0xED35E80                                ; -> sub_ed35e80
e808114  mov [0x12BB4930],rax                          ; [data_12bb4930]
e80811b  mov r12d,2                                    
e808121  test rax,rax                                  
e808124  je 0xE8085E6                                  ; -> loc_e8085e6
e80812a  cmp qword ptr [0x12BB4920],0                  ; [data_12bb4920]
e808132  je 0xE8085E6                                  ; -> loc_e8085e6
e808138  cmp qword ptr [0x12BB4928],0                  ; [data_12bb4928]
e808140  je 0xE8085E6                                  ; -> loc_e8085e6
e808146  lea r13,[rsi+0x58]                            ; R a0+0x58
e80814a  lea rdx,[0x12ADF818]                          ; [data_12adf818]
e808151  mov rcx,r13                                   
e808154  call 0xE9238F0                                ; -> sub_e9238f0
e808159  test al,al                                    
e80815b  je 0xE80837D                                  ; -> loc_e80837d
e808161  cmp dword ptr [rsi+0x170],0x8086              ; R a0+0x170
e80816b  jne short 0xE8081DF                           ; -> loc_e8081df
e80816d  mov qword ptr [rbp+0x30],0                    
e808175  lea rax,[rbp+0x36]                            
e808179  lea rcx,[rbp+0x34]                            
e80817d  lea r9,[rbp+0x32]                             
e808181  mov [rsp+0x28],rax                            
e808186  mov [rsp+0x20],rcx                            
e80818b  lea rcx,[0x12ADF83C]                          ; [data_12adf83c]
e808192  lea rdx,[0xF5236A7]                           ; [data_f5236a7] "%hu.%hu.%hu.%hu"
e808199  lea r8,[rbp+0x30]                             
e80819d  call 0x3AF4E0                                 ; -> sub_3af4e0
e8081a2  movzx eax,word ptr [rbp+0x32]                 
e8081a6  movzx ecx,word ptr [rbp+0x36]                 
e8081aa  mov edx,[rbp+0x30]                            
e8081ad  mov r8d,[rbp+0x34]                            
e8081b1  shl rdx,0x30                                  
e8081b5  shl rax,0x20                                  
e8081b9  or rax,rdx                                    
e8081bc  shl r8d,0x10                                  
e8081c0  or r8,rax                                     
e8081c3  or r8,rcx                                     
e8081c6  mov r12d,3                                    
e8081cc  mov rax,0x1F000000650D66                      
e8081d6  cmp r8,rax                                    
e8081d9  jb 0xE8085E6                                  ; -> loc_e8085e6
e8081df  movzx ebx,byte ptr [rdi+8]                    ; R a1+0x8
e8081e3  test bl,5                                     
e8081e6  jne short 0xE8081F2                           ; -> loc_e8081f2
e8081e8  cmp byte ptr [rdi+9],0                        ; R a1+0x9
e8081ec  je 0xE808287                                  ; -> loc_e808287
e8081f2  mov rax,[0x12BB4928]                          ; [data_12bb4928]
e8081f9  lea rcx,[0xF4ED4D8]                           ; [data_f4ed4d8]
e808200  lea rdx,[rbp+0x30]                            
e808204  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80820a  test eax,eax                                  
e80820c  js short 0xE808287                            ; -> loc_e808287
e80820e  test bl,5                                     
e808211  je short 0xE808271                            ; -> loc_e808271
e808213  mov rcx,[rbp+0x30]                            
e808217  mov rax,[rcx]                                 
e80821a  mov rax,[rax+0x18]                            
e80821e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808224  mov rcx,[rbp+0x30]                            
e808228  mov rax,[rcx]                                 
e80822b  mov rax,[rax]                                 
e80822e  lea rdx,[0xF4ED4E8]                           ; [data_f4ed4e8]
e808235  lea r8,[rbp+0x10]                             
e808239  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80823f  test eax,eax                                  
e808241  js short 0xE80825B                            ; -> loc_e80825b
e808243  mov rcx,[rbp+0x10]                            
e808247  movzx edx,byte ptr [rdi+8]                    ; R a1+0x8
e80824b  and edx,1                                     
e80824e  mov rax,[rcx]                                 
e808251  mov rax,[rax+0x20]                            
e808255  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80825b  mov rcx,[rbp+0x10]                            
e80825f  test rcx,rcx                                  
e808262  je short 0xE808271                            ; -> loc_e808271
e808264  mov rax,[rcx]                                 
e808267  mov rax,[rax+0x10]                            
e80826b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808271  mov rcx,[rbp+0x30]                            
e808275  test rcx,rcx                                  
e808278  je short 0xE808287                            ; -> loc_e808287
e80827a  mov rax,[rcx]                                 
e80827d  mov rax,[rax+0x10]                            
e808281  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808287  cmp byte ptr [0x12AE16F0],1                   ; [data_12ae16f0]
e80828e  jne short 0xE808304                           ; -> loc_e808304
e808290  mov rax,[0x12BB4928]                          ; [data_12bb4928]
e808297  lea rcx,[0xF4ED4F8]                           ; [data_f4ed4f8]
e80829e  lea rdx,[rbp+0x30]                            
e8082a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8082a8  test eax,eax                                  
e8082aa  js short 0xE8082EE                            ; -> loc_e8082ee
e8082ac  mov rcx,[rbp+0x30]                            
e8082b0  mov rax,[rcx]                                 
e8082b3  mov rax,[rax+0x18]                            
e8082b7  mov edx,2                                     
e8082bc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8082c2  mov rcx,[rbp+0x30]                            
e8082c6  mov rax,[rcx]                                 
e8082c9  mov rax,[rax+0x20]                            
e8082cd  mov edx,2                                     
e8082d2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8082d8  mov rcx,[rbp+0x30]                            
e8082dc  mov rax,[rcx]                                 
e8082df  mov rax,[rax+0x28]                            
e8082e3  mov edx,2                                     
e8082e8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8082ee  mov rcx,[rbp+0x30]                            
e8082f2  test rcx,rcx                                  
e8082f5  je short 0xE808304                            ; -> loc_e808304
e8082f7  mov rax,[rcx]                                 
e8082fa  mov rax,[rax+0x10]                            
e8082fe  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808304  movdqa xmm0,[0xF4ED510]                       ; [data_f4ed510]
e80830c  movdqa [rbp+0x10],xmm0                        
e808311  mov rcx,[0x12AE16D0]                          ; [data_12ae16d0]
e808318  lea rbx,[rsi+0x400]                           ; R a0+0x400
e80831f  test rcx,rcx                                  
e808322  je short 0xE808397                            ; -> loc_e808397
e808324  mov [rsi+0x400],rcx                           ; W a0+0x400
e80832b  pxor xmm0,xmm0                                
e80832f  movdqa [rbp+0x30],xmm0                        
e808334  mov qword ptr [rbp+0x40],0                    
e80833c  mov dword ptr [rbp+0x30],4                    
e808343  lea rax,[rbp+0x10]                            
e808347  mov [rbp+0x38],rax                            
e80834b  mov rax,[rcx]                                 
e80834e  mov rax,[rax+0x68]                            
e808352  lea r8,[rbp+0x30]                             
e808356  mov edx,2                                     
e80835b  mov r9d,0x18                                  
e808361  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808367  mov ecx,[rbp+0x40]                            
e80836a  mov [rsi+0x278],ecx                           ; W a0+0x278
e808370  jmp short 0xE8083E7                           ; -> loc_e8083e7
e808372  mov r12d,1                                    
e808378  jmp 0xE8085E6                                 ; -> loc_e8085e6
e80837d  xor eax,eax                                   
e80837f  cmp qword ptr [rsi+0x200],0                   
e808387  setne al                                      
e80838a  lea r12d,[rax*2+2]                            
e808392  jmp 0xE8085E6                                 ; -> loc_e8085e6
e808397  xor r15d,r15d                                 
e80839a  lea r12,[0xF4ED520]                           ; [data_f4ed520]
e8083a1  nop [rax+rax]                                 
e8083b0  mov rax,[0x12BB4920]                          ; [data_12bb4920]
e8083b7  mov edx,[rbp+r15*4+0x10]                      
e8083bc  mov rcx,[rsi+0x208]                           
e8083c3  mov r8,r12                                    
e8083c6  mov r9,rbx                                    
e8083c9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8083cf  mov ecx,[rbp+r15*4+0x10]                      
e8083d4  mov [rsi+0x278],ecx                           
e8083da  cmp r15,2                                     
e8083de  ja short 0xE8083E7                            ; -> loc_e8083e7
e8083e0  inc r15                                       
e8083e3  test eax,eax                                  
e8083e5  js short 0xE8083B0                            ; -> loc_e8083b0
e8083e7  test eax,eax                                  
e8083e9  js 0xE8085E0                                  ; -> loc_e8085e0
e8083ef  mov dword ptr [rbp+0x30],4                    
e8083f6  lea rax,[rbp+0x10]                            
e8083fa  mov [rbp+0x38],rax                            
e8083fe  mov rcx,[rbx]                                 
e808401  mov rax,[rcx]                                 
e808404  mov rax,[rax+0x68]                            
e808408  lea r8,[rbp+0x30]                             
e80840c  mov edx,2                                     
e808411  mov r9d,0x18                                  
e808417  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80841d  test eax,eax                                  
e80841f  js short 0xE80843F                            ; -> loc_e80843f
e808421  mov eax,[rsi+0x278]                           
e808427  movsxd rcx,[rbp+0x40]                         
e80842b  cmp eax,ecx                                   
e80842d  cmovge eax,ecx                                
e808430  mov [rsi+0x278],eax                           
e808436  mov [0x12ADFA40],rcx                          ; [data_12adfa40]
e80843d  jmp short 0xE808445                           ; -> loc_e808445
e80843f  mov eax,[rsi+0x278]                           
e808445  cmp eax,0xC000                                
e80844a  jl 0xE8085E0                                  ; -> loc_e8085e0
e808450  mov dword ptr [rbp-0x10],0x65                 
e808457  mov rcx,[rbx]                                 
e80845a  mov rax,[rcx]                                 
e80845d  mov rax,[rax+0x68]                            
e808461  lea r8,[rbp-0x10]                             
e808465  mov edx,7                                     
e80846a  mov r9d,4                                     
e808470  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808476  test eax,eax                                  
e808478  js 0xE8085E0                                  ; -> loc_e8085e0
e80847e  mov eax,[rbp-0x10]                            
e808481  mov [rsi+0x27C],eax                           
e808487  mov rdx,[rsi+0x400]                           
e80848e  mov rcx,r13                                   
e808491  call 0xE924040                                ; -> sub_e924040
e808496  test byte ptr [rdi+0x16],0x40                 
e80849a  je short 0xE8084E0                            ; -> loc_e8084e0
e80849c  mov dword ptr [0x12AE0D7C],0xFFFF             ; [data_12ae0d7c]
e8084a6  mov byte ptr [rsi+0xC96190],0                 
e8084ad  mov byte ptr [rsi+0xCBCB18],0                 
e8084b4  mov rax,[rsi+0x3C549F0]                       
e8084bb  test rax,rax                                  
e8084be  je short 0xE8084E0                            ; -> loc_e8084e0
e8084c0  lea rcx,[rsi+0xCE96E8]                        
e8084c7  mov edx,1                                     
e8084cc  mov byte ptr [rcx],0                          
e8084cf  mov r8d,edx                                   
e8084d2  add rcx,0x2CBF8                               
e8084d9  inc edx                                       
e8084db  cmp rax,r8                                    
e8084de  ja short 0xE8084CC                            ; -> loc_e8084cc
e8084e0  mov rcx,[rbx]                                 
e8084e3  mov rax,[rcx]                                 
e8084e6  mov rax,[rax+0x38]                            
e8084ea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8084f0  mov rcx,[rbx]                                 
e8084f3  test eax,eax                                  
e8084f5  je short 0xE80856E                            ; -> loc_e80856e
e8084f7  mov r12d,eax                                  
e8084fa  mov dword ptr [rbp+0x30],0                    
e808501  mov rax,[rcx]                                 
e808504  mov rax,[rax+0x68]                            
e808508  mov r15d,1                                    
e80850e  lea r13,[rbp+0x30]                            
e808512  mov edx,1                                     
e808517  mov r8,r13                                    
e80851a  mov r9d,0x10                                  
e808520  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808526  lea rcx,[rsi+0x284]                           
e80852d  mov r8d,0x10                                  
e808533  mov rdx,r13                                   
e808536  call 0xEBCE390                                ; -> sub_ebce390
e80853b  cmp r12d,1                                    
e80853f  je short 0xE80856B                            ; -> loc_e80856b
e808541  mov [rbp+0x30],r15d                           
e808545  mov rcx,[rbx]                                 
e808548  mov rax,[rcx]                                 
e80854b  mov rax,[rax+0x68]                            
e80854f  mov edx,1                                     
e808554  mov r8,r13                                    
e808557  mov r9d,0x10                                  
e80855d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808563  inc r15d                                      
e808566  cmp r12d,r15d                                 
e808569  jne short 0xE808541                           ; -> loc_e808541
e80856b  mov rcx,[rbx]                                 
e80856e  lea r12,[rsi+0x408]                           
e808575  mov rax,[rcx]                                 
e808578  mov rax,[rax]                                 
e80857b  lea rdx,[0xF4ED530]                           ; [data_f4ed530]
e808582  mov r8,r12                                    
e808585  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80858b  test eax,eax                                  
e80858d  jns short 0xE808597                           ; -> loc_e808597
e80858f  mov qword ptr [r12],0                         
e808597  mov rcx,[rsi+0x400]                           
e80859e  lea r8,[rsi+0x294]                            
e8085a5  mov rax,[rcx]                                 
e8085a8  mov rax,[rax+0x68]                            
e8085ac  xor edx,edx                                   
e8085ae  mov r9d,0x3C                                  
e8085b4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8085ba  cmp dword ptr [rsi+0x278],0xBFFF              
e8085c4  jg short 0xE8085CA                            ; -> loc_e8085ca
e8085c6  mov byte ptr [rsi+0x55],0                     
e8085ca  cmp dword ptr [rsi+0x2CC],1                   
e8085d1  jne 0xE808A26                                 ; -> loc_e808a26
e8085d7  mov byte ptr [rsi+0x55],0                     
e8085db  jmp 0xE808CFD                                 ; -> loc_e808cfd
e8085e0  mov r12d,3                                    
e8085e6  mov rcx,[rsi+0x2D0]                           
e8085ed  lea rax,[rcx-1]                               
e8085f1  cmp rax,0xFFFFFFFFFFFFFFFD                    
e8085f5  ja short 0xE808608                            ; -> loc_e808608
e8085f7  call qword ptr [0xF9A7AD0]                    ; [data_f9a7ad0]
e8085fd  mov qword ptr [rsi+0x2D0],0                   
e808608  dec r12d                                      
e80860b  cmp r12d,4                                    
e80860f  ja 0xE8089F9                                  ; -> loc_e8089f9
e808615  lea rax,[0xF4EE5F8]                           ; [data_f4ee5f8]
e80861c  movsxd rcx,[rax+r12*4]                        
e808620  add rcx,rax                                   
e808623  jmp rcx                                       
e808625  mov rcx,[rsi+8]                               
e808629  test rcx,rcx                                  
e80862c  je short 0xE808643                            ; -> loc_e808643
e80862e  mov rax,[rcx]                                 
e808631  mov rax,[rax+0x10]                            
e808635  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80863b  mov qword ptr [rsi+8],0                       
e808643  mov rcx,[rsi+0x10]                            
e808647  test rcx,rcx                                  
e80864a  je short 0xE808661                            ; -> loc_e808661
e80864c  mov rax,[rcx]                                 
e80864f  mov rax,[rax+0x10]                            
e808653  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808659  mov qword ptr [rsi+0x10],0                    
e808661  mov rcx,[rsi+0x19F40]                         
e808668  test rcx,rcx                                  
e80866b  je short 0xE808685                            ; -> loc_e808685
e80866d  mov rax,[rcx]                                 
e808670  mov rax,[rax+0x10]                            
e808674  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80867a  mov qword ptr [rsi+0x19F40],0                 
e808685  mov rcx,[rsi+0x19F48]                         
e80868c  test rcx,rcx                                  
e80868f  je short 0xE8086A9                            ; -> loc_e8086a9
e808691  mov rax,[rcx]                                 
e808694  mov rax,[rax+0x10]                            
e808698  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80869e  mov qword ptr [rsi+0x19F48],0                 
e8086a9  mov rcx,[rsi+0x19F50]                         
e8086b0  test rcx,rcx                                  
e8086b3  je short 0xE8086CD                            ; -> loc_e8086cd
e8086b5  mov rax,[rcx]                                 
e8086b8  mov rax,[rax+0x10]                            
e8086bc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8086c2  mov qword ptr [rsi+0x19F50],0                 
e8086cd  mov rcx,[rsi+0x2E0]                           
e8086d4  test rcx,rcx                                  
e8086d7  je short 0xE8086F1                            ; -> loc_e8086f1
e8086d9  mov rax,[rcx]                                 
e8086dc  mov rax,[rax+0x10]                            
e8086e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8086e6  mov qword ptr [rsi+0x2E0],0                   
e8086f1  mov rcx,[rsi+0x2D8]                           
e8086f8  test rcx,rcx                                  
e8086fb  je short 0xE808715                            ; -> loc_e808715
e8086fd  mov rax,[rcx]                                 
e808700  mov rax,[rax+0x10]                            
e808704  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80870a  mov qword ptr [rsi+0x2D8],0                   
e808715  lea rcx,[rsi+0xCC9268]                        
e80871c  call 0xE80DA50                                ; -> sub_e80da50
e808721  mov rdi,[rsi+0x238]                           
e808728  mov qword ptr [rsi+0x238],0                   
e808733  test rdi,rdi                                  
e808736  je short 0xE80876A                            ; -> loc_e80876a
e808738  lea rcx,[rdi+8]                               
e80873c  call 0xE837A10                                ; -> sub_e837a10
e808741  nop                                           
e808742  mov rax,[rdi+0x30]                            
e808746  mov rcx,[rax+8]                               
e80874a  call 0x8E56B0                                 ; -> sub_8e56b0
e80874f  mov rcx,[rdi+0x30]                            
e808753  mov edx,0x38                                  
e808758  call 0xE935700                                ; -> sub_e935700
e80875d  mov edx,0x70                                  
e808762  mov rcx,rdi                                   
e808765  call 0xE935700                                ; -> sub_e935700
e80876a  cmp byte ptr [rsi+0x55],1                     
e80876e  jne 0xE80885B                                 ; -> loc_e80885b
e808774  lea rdi,[rsi+0x240]                           
e80877b  mov rdx,[rsi+0x19F08]                         
e808782  test rdx,rdx                                  
e808785  je short 0xE80879B                            ; -> loc_e80879b
e808787  mov rcx,rdi                                   
e80878a  call 0xE80DD60                                ; -> sub_e80dd60
e80878f  mov rcx,[rsi+0x19F08]                         
e808796  call 0xE92A5F0                                ; -> sub_e92a5f0
e80879b  mov rdx,[rsi+0x19F10]                         
e8087a2  test rdx,rdx                                  
e8087a5  je short 0xE8087BB                            ; -> loc_e8087bb
e8087a7  mov rcx,rdi                                   
e8087aa  call 0xE80DD60                                ; -> sub_e80dd60
e8087af  mov rcx,[rsi+0x19F10]                         
e8087b6  call 0xE92A5F0                                ; -> sub_e92a5f0
e8087bb  mov rdx,[rsi+0x19F18]                         
e8087c2  test rdx,rdx                                  
e8087c5  je short 0xE8087DB                            ; -> loc_e8087db
e8087c7  mov rcx,rdi                                   
e8087ca  call 0xE80DD60                                ; -> sub_e80dd60
e8087cf  mov rcx,[rsi+0x19F18]                         
e8087d6  call 0xE92A5F0                                ; -> sub_e92a5f0
e8087db  mov rdx,[rsi+0x19F20]                         
e8087e2  test rdx,rdx                                  
e8087e5  je short 0xE8087FB                            ; -> loc_e8087fb
e8087e7  mov rcx,rdi                                   
e8087ea  call 0xE80DD60                                ; -> sub_e80dd60
e8087ef  mov rcx,[rsi+0x19F20]                         
e8087f6  call 0xE92A5F0                                ; -> sub_e92a5f0
e8087fb  mov rdx,[rsi+0x19F28]                         
e808802  test rdx,rdx                                  
e808805  je short 0xE80881B                            ; -> loc_e80881b
e808807  mov rcx,rdi                                   
e80880a  call 0xE80DD60                                ; -> sub_e80dd60
e80880f  mov rcx,[rsi+0x19F28]                         
e808816  call 0xE92A5F0                                ; -> sub_e92a5f0
e80881b  mov rdx,[rsi+0x19F30]                         
e808822  test rdx,rdx                                  
e808825  je short 0xE80883B                            ; -> loc_e80883b
e808827  mov rcx,rdi                                   
e80882a  call 0xE80DD60                                ; -> sub_e80dd60
e80882f  mov rcx,[rsi+0x19F30]                         
e808836  call 0xE92A5F0                                ; -> sub_e92a5f0
e80883b  mov rdx,[rsi+0x19F38]                         
e808842  test rdx,rdx                                  
e808845  je short 0xE80885B                            ; -> loc_e80885b
e808847  mov rcx,rdi                                   
e80884a  call 0xE80DD60                                ; -> sub_e80dd60
e80884f  mov rcx,[rsi+0x19F38]                         
e808856  call 0xE92A5F0                                ; -> sub_e92a5f0
e80885b  mov rcx,[rsi+0x258]                           
e808862  test rcx,rcx                                  
e808865  je short 0xE80887F                            ; -> loc_e80887f
e808867  mov rax,[rcx]                                 
e80886a  mov rax,[rax+0x10]                            
e80886e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808874  mov qword ptr [rsi+0x258],0                   
e80887f  mov rcx,[rsi+0x260]                           
e808886  test rcx,rcx                                  
e808889  je short 0xE80889C                            ; -> loc_e80889c
e80888b  call qword ptr [0xF9A7AD0]                    ; [data_f9a7ad0]
e808891  mov qword ptr [rsi+0x260],0                   
e80889c  mov rbx,[rsi+0x240]                           
e8088a3  mov rdi,[rsi+0x248]                           
e8088aa  cmp rbx,rdi                                   
e8088ad  je 0xE80892F                                  ; -> loc_e80892f
e8088b3  add rbx,0x40                                  
e8088b7  jmp short 0xE8088D3                           ; -> loc_e8088d3
e8088b9  nop [rax]                                     
e8088c0  lea rax,[rbx+0x88]                            
e8088c7  add rbx,0x48                                  
e8088cb  cmp rbx,rdi                                   
e8088ce  mov rbx,rax                                   
e8088d1  je short 0xE808921                            ; -> loc_e808921
e8088d3  mov rcx,[rbx+0x38]                            
e8088d7  test rcx,rcx                                  
e8088da  je short 0xE8088F7                            ; -> loc_e8088f7
e8088dc  cmp rbx,rcx                                   
e8088df  setne dl                                      
e8088e2  mov rax,[rcx]                                 
e8088e5  mov rax,[rax+0x20]                            
e8088e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8088ef  mov qword ptr [rbx+0x38],0                    
e8088f7  mov rcx,[rbx-8]                               
e8088fb  test rcx,rcx                                  
e8088fe  je short 0xE8088C0                            ; -> loc_e8088c0
e808900  lea rax,[rbx-0x40]                            
e808904  cmp rax,rcx                                   
e808907  setne dl                                      
e80890a  mov rax,[rcx]                                 
e80890d  mov rax,[rax+0x20]                            
e808911  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808917  mov qword ptr [rbx-8],0                       
e80891f  jmp short 0xE8088C0                           ; -> loc_e8088c0
e808921  mov rax,[rsi+0x240]                           
e808928  mov [rsi+0x248],rax                           
e80892f  mov rcx,[rsi+0x400]                           
e808936  test rcx,rcx                                  
e808939  je short 0xE808953                            ; -> loc_e808953
e80893b  mov rax,[rcx]                                 
e80893e  mov rax,[rax+0x10]                            
e808942  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808948  mov qword ptr [rsi+0x400],0                   
e808953  mov rcx,[rsi+0x210]                           
e80895a  test rcx,rcx                                  
e80895d  je short 0xE808977                            ; -> loc_e808977
e80895f  mov rax,[rcx]                                 
e808962  mov rax,[rax+0x10]                            
e808966  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80896c  mov qword ptr [rsi+0x210],0                   
e808977  mov rcx,[rsi+0x208]                           
e80897e  test rcx,rcx                                  
e808981  je short 0xE80899B                            ; -> loc_e80899b
e808983  mov rax,[rcx]                                 
e808986  mov rax,[rax+0x10]                            
e80898a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808990  mov qword ptr [rsi+0x208],0                   
e80899b  mov rcx,[rsi+0x200]                           
e8089a2  test rcx,rcx                                  
e8089a5  je short 0xE8089BF                            ; -> loc_e8089bf
e8089a7  mov rax,[rcx]                                 
e8089aa  mov rax,[rax+0x10]                            
e8089ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8089b4  mov qword ptr [rsi+0x200],0                   
e8089bf  mov rcx,[rsi+0x60]                            
e8089c3  call 0xED35E70                                ; -> sub_ed35e70
e8089c8  mov qword ptr [rsi+0x60],0                    
e8089d0  mov rcx,[rsi+0x58]                            
e8089d4  call 0xED35E70                                ; -> sub_ed35e70
e8089d9  mov qword ptr [rsi+0x58],0                    
e8089e1  mov rcx,[rsi+0x220]                           
e8089e8  call 0xED35E70                                ; -> sub_ed35e70
e8089ed  mov rcx,[rsi+0x218]                           
e8089f4  call 0xED35E70                                ; -> sub_ed35e70
e8089f9  mov rcx,[rsi+0x230]                           
e808a00  call 0xED35E70                                ; -> sub_ed35e70
e808a05  mov qword ptr [rsi+0x230],0                   
e808a10  xor eax,eax                                   
e808a12  add rsp,0x148                                 
e808a19  pop rbx                                       
e808a1a  pop rdi                                       
e808a1b  pop rsi                                       
e808a1c  pop r12                                       
e808a1e  pop r13                                       
e808a20  pop r14                                       
e808a22  pop r15                                       
e808a24  pop rbp                                       
e808a25  ret                                           
e808a26  cmp byte ptr [rsi+0x55],1                     
e808a2a  jne 0xE808CFD                                 ; -> loc_e808cfd
e808a30  mov rcx,[rsi+0x400]                           
e808a37  call 0xE8097E0                                ; -> sub_e8097e0
e808a3c  cmp byte ptr [rsi+0x55],1                     
e808a40  jne 0xE808CFD                                 ; -> loc_e808cfd
e808a46  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
e808a4d  mov rax,[rcx]                                 
e808a50  mov rax,[rax+8]                               
e808a54  mov edx,0x190                                 
e808a59  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808a5f  mov r12,rax                                   
e808a62  test rax,rax                                  
e808a65  je 0xE8096D9                                  ; -> loc_e8096d9
e808a6b  mov r8d,0x190                                 
e808a71  mov rcx,r12                                   
e808a74  xor edx,edx                                   
e808a76  call 0xEEC6ED0                                ; -> sub_eec6ed0
e808a7b  mov rcx,r12                                   
e808a7e  call 0xE809980                                ; -> sub_e809980
e808a83  mov r8,[rbx]                                  
e808a86  mov dword ptr [rsp+0x40],1                    
e808a8e  mov dword ptr [rsp+0x38],0x10                 
e808a96  mov qword ptr [rsp+0x30],0x10000              
e808a9f  mov qword ptr [rsp+0x28],0x1000000            
e808aa8  mov dword ptr [rsp+0x20],0                    
e808ab0  lea rdx,[0xF8481B2]                           ; [data_f8481b2] "LDefaultBufferHeap"
e808ab7  lea r9,[0x1285DBE0]                           ; [data_1285dbe0]
e808abe  mov rcx,r12                                   
e808ac1  call 0xE927FC0                                ; -> sub_e927fc0
e808ac6  test al,al                                    
e808ac8  je short 0xE808AD1                            ; -> loc_e808ad1
e808aca  mov [rsi+0x19F08],r12                         
e808ad1  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
e808ad8  mov rax,[rcx]                                 
e808adb  mov rax,[rax+8]                               
e808adf  mov edx,0x190                                 
e808ae4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808aea  mov r12,rax                                   
e808aed  test rax,rax                                  
e808af0  je 0xE8096E8                                  ; -> loc_e8096e8
e808af6  mov r8d,0x190                                 
e808afc  mov rcx,r12                                   
e808aff  xor edx,edx                                   
e808b01  call 0xEEC6ED0                                ; -> sub_eec6ed0
e808b06  mov rcx,r12                                   
e808b09  call 0xE809980                                ; -> sub_e809980
e808b0e  mov r8,[rbx]                                  
e808b11  mov dword ptr [rsp+0x40],1                    
e808b19  mov dword ptr [rsp+0x38],4                    
e808b21  mov qword ptr [rsp+0x30],0x10000              
e808b2a  mov qword ptr [rsp+0x28],0x1000000            
e808b33  mov dword ptr [rsp+0x20],0                    
e808b3b  lea rdx,[0xF8481FC]                           ; [data_f8481fc] "LTextureBufferHeap"
e808b42  lea r9,[0x1285DBF8]                           ; [data_1285dbf8]
e808b49  mov rcx,r12                                   
e808b4c  call 0xE927FC0                                ; -> sub_e927fc0
e808b51  test al,al                                    
e808b53  je short 0xE808B5C                            ; -> loc_e808b5c
e808b55  mov [rsi+0x19F10],r12                         
e808b5c  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
e808b63  mov rax,[rcx]                                 
e808b66  mov rax,[rax+8]                               
e808b6a  mov edx,0x190                                 
e808b6f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808b75  mov r12,rax                                   
e808b78  test rax,rax                                  
e808b7b  je 0xE8096F7                                  ; -> loc_e8096f7
e808b81  mov r8d,0x190                                 
e808b87  mov rcx,r12                                   
e808b8a  xor edx,edx                                   
e808b8c  call 0xEEC6ED0                                ; -> sub_eec6ed0
e808b91  mov rcx,r12                                   
e808b94  call 0xE809980                                ; -> sub_e809980
e808b99  mov r8,[rbx]                                  
e808b9c  mov dword ptr [rsp+0x40],4                    
e808ba4  mov dword ptr [rsp+0x38],2                    
e808bac  mov qword ptr [rsp+0x30],0x10000              
e808bb5  mov qword ptr [rsp+0x28],0x800000             
e808bbe  mov dword ptr [rsp+0x20],0                    
e808bc6  lea rdx,[0xF848260]                           ; [data_f848260] "LUploadBufferHeap"
e808bcd  lea r9,[0x1285DC10]                           ; [data_1285dc10]
e808bd4  mov rcx,r12                                   
e808bd7  call 0xE927FC0                                ; -> sub_e927fc0
e808bdc  test al,al                                    
e808bde  je short 0xE808BE7                            ; -> loc_e808be7
e808be0  mov [rsi+0x19F18],r12                         
e808be7  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
e808bee  mov rax,[rcx]                                 
e808bf1  mov rax,[rax+8]                               
e808bf5  mov edx,0x190                                 
e808bfa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808c00  mov r12,rax                                   
e808c03  test rax,rax                                  
e808c06  je 0xE809706                                  ; -> loc_e809706
e808c0c  mov r8d,0x190                                 
e808c12  mov rcx,r12                                   
e808c15  xor edx,edx                                   
e808c17  call 0xEEC6ED0                                ; -> sub_eec6ed0
e808c1c  mov rcx,r12                                   
e808c1f  call 0xE809980                                ; -> sub_e809980
e808c24  mov r8,[rbx]                                  
e808c27  mov dword ptr [rsp+0x40],1                    
e808c2f  mov dword ptr [rsp+0x38],1                    
e808c37  mov qword ptr [rsp+0x30],0x10000              
e808c40  mov qword ptr [rsp+0x28],0x400000             
e808c49  mov dword ptr [rsp+0x20],0                    
e808c51  lea rdx,[0xF8481D6]                           ; [data_f8481d6] "LReadBackBufferHeap"
e808c58  lea r9,[0x1285DC28]                           ; [data_1285dc28]
e808c5f  mov rcx,r12                                   
e808c62  call 0xE927FC0                                ; -> sub_e927fc0
e808c67  test al,al                                    
e808c69  je short 0xE808C72                            ; -> loc_e808c72
e808c6b  mov [rsi+0x19F20],r12                         
e808c72  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
e808c79  mov rax,[rcx]                                 
e808c7c  mov rax,[rax+8]                               
e808c80  mov edx,0x190                                 
e808c85  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808c8b  mov r12,rax                                   
e808c8e  test rax,rax                                  
e808c91  je 0xE809715                                  ; -> loc_e809715
e808c97  mov r8d,0x190                                 
e808c9d  mov rcx,r12                                   
e808ca0  xor edx,edx                                   
e808ca2  call 0xEEC6ED0                                ; -> sub_eec6ed0
e808ca7  mov rcx,r12                                   
e808caa  call 0xE809980                                ; -> sub_e809980
e808caf  mov r8,[rbx]                                  
e808cb2  mov dword ptr [rsp+0x40],4                    
e808cba  mov dword ptr [rsp+0x38],8                    
e808cc2  mov qword ptr [rsp+0x30],0x100                
e808ccb  mov qword ptr [rsp+0x28],0x800000             
e808cd4  mov dword ptr [rsp+0x20],0xC0                 
e808cdc  lea rdx,[0xF848220]                           ; [data_f848220] "LAccelerationStructureBufferHeap"
e808ce3  lea r9,[0x1285DC58]                           ; [data_1285dc58]
e808cea  mov rcx,r12                                   
e808ced  call 0xE927FC0                                ; -> sub_e927fc0
e808cf2  test al,al                                    
e808cf4  je short 0xE808CFD                            ; -> loc_e808cfd
e808cf6  mov [rsi+0x19F30],r12                         
e808cfd  mov qword ptr [rbp-0x20],0x8000               
e808d05  lea r12,[rbp+0x30]                            
e808d09  lea rdx,[rbp-0x20]                            
e808d0d  mov rcx,r12                                   
e808d10  call 0xE809A90                                ; -> sub_e809a90
e808d15  lea rcx,[rsi+0x3DA0F8]                        
e808d1c  mov rdx,r12                                   
e808d1f  call 0xE809C30                                ; -> sub_e809c30
e808d24  mov rcx,r12                                   
e808d27  call 0xE807A80                                ; -> sub_e807a80
e808d2c  lea r15,[rsi+0x240]                           
e808d33  mov rdx,[rsi+0x3DA0F8]                        
e808d3a  mov rcx,r15                                   
e808d3d  call 0xE809CC0                                ; -> sub_e809cc0
e808d42  mov eax,[rdi+0x24]                            
e808d45  cmp al,1                                      
e808d47  adc eax,0                                     
e808d4a  movzx eax,al                                  
e808d4d  imul rax,0x3FFFC0                             
e808d54  add rax,0x1000000                             
e808d5a  mov [rbp-0x18],rax                            
e808d5e  lea r13,[rbp+0x30]                            
e808d62  lea rdx,[rbp-0x18]                            
e808d66  mov rcx,r13                                   
e808d69  call 0xE809DA0                                ; -> sub_e809da0
e808d6e  lea rcx,[rsi+0x238]                           
e808d75  mov rdx,r13                                   
e808d78  call 0xE809C30                                ; -> sub_e809c30
e808d7d  mov rcx,r13                                   
e808d80  call 0xE807A80                                ; -> sub_e807a80
e808d85  mov r12d,3                                    
e808d8b  cmp qword ptr [rsi+0x238],0                   
e808d93  je 0xE8085E6                                  ; -> loc_e8085e6
e808d99  mov rdx,[rbx]                                 
e808d9c  mov rcx,r15                                   
e808d9f  call 0xE809F40                                ; -> sub_e809f40
e808da4  test eax,eax                                  
e808da6  js 0xE8085E6                                  ; -> loc_e8085e6
e808dac  mov rdx,[rsi+0x238]                           
e808db3  mov rcx,r15                                   
e808db6  call 0xE809FB0                                ; -> sub_e809fb0
e808dbb  cmp byte ptr [rsi+0x55],1                     
e808dbf  jne 0xE8091C7                                 ; -> loc_e8091c7
e808dc5  lea r12,[rbp+0x70]                            
e808dc9  mov rax,[rsi+0x19F08]                         
e808dd0  test rax,rax                                  
e808dd3  je 0xE808E5B                                  ; -> loc_e808e5b
e808dd9  lea rcx,[0xF4EE290]                           ; [data_f4ee290]
e808de0  mov [rbp+0x30],rcx                            
e808de4  mov [rbp+0x38],rax                            
e808de8  mov [rbp+0x68],r13                            
e808dec  lea rcx,[0xF4EE2C0]                           ; [data_f4ee2c0]
e808df3  mov [rbp+0x70],rcx                            
e808df7  mov [rbp+0x78],rax                            
e808dfb  mov [rbp+0xA8],r12                            
e808e02  mov [rbp+0xB0],rax                            
e808e09  mov rcx,r15                                   
e808e0c  mov rdx,r13                                   
e808e0f  call 0xE839020                                ; -> sub_e839020
e808e14  nop                                           
e808e15  mov rcx,[rbp+0xA8]                            
e808e1c  test rcx,rcx                                  
e808e1f  je short 0xE808E3F                            ; -> loc_e808e3f
e808e21  cmp rcx,r12                                   
e808e24  setne dl                                      
e808e27  mov rax,[rcx]                                 
e808e2a  mov rax,[rax+0x20]                            
e808e2e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808e34  mov qword ptr [rbp+0xA8],0                    
e808e3f  mov rcx,[rbp+0x68]                            
e808e43  test rcx,rcx                                  
e808e46  je short 0xE808E5B                            ; -> loc_e808e5b
e808e48  cmp rcx,r13                                   
e808e4b  setne dl                                      
e808e4e  mov rax,[rcx]                                 
e808e51  mov rax,[rax+0x20]                            
e808e55  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808e5b  mov rax,[rsi+0x19F10]                         
e808e62  test rax,rax                                  
e808e65  je 0xE808EED                                  ; -> loc_e808eed
e808e6b  lea rcx,[0xF4EE290]                           ; [data_f4ee290]
e808e72  mov [rbp+0x30],rcx                            
e808e76  mov [rbp+0x38],rax                            
e808e7a  mov [rbp+0x68],r13                            
e808e7e  lea rcx,[0xF4EE2C0]                           ; [data_f4ee2c0]
e808e85  mov [rbp+0x70],rcx                            
e808e89  mov [rbp+0x78],rax                            
e808e8d  mov [rbp+0xA8],r12                            
e808e94  mov [rbp+0xB0],rax                            
e808e9b  mov rcx,r15                                   
e808e9e  mov rdx,r13                                   
e808ea1  call 0xE839020                                ; -> sub_e839020
e808ea6  nop                                           
e808ea7  mov rcx,[rbp+0xA8]                            
e808eae  test rcx,rcx                                  
e808eb1  je short 0xE808ED1                            ; -> loc_e808ed1
e808eb3  cmp rcx,r12                                   
e808eb6  setne dl                                      
e808eb9  mov rax,[rcx]                                 
e808ebc  mov rax,[rax+0x20]                            
e808ec0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808ec6  mov qword ptr [rbp+0xA8],0                    
e808ed1  mov rcx,[rbp+0x68]                            
e808ed5  test rcx,rcx                                  
e808ed8  je short 0xE808EED                            ; -> loc_e808eed
e808eda  cmp rcx,r13                                   
e808edd  setne dl                                      
e808ee0  mov rax,[rcx]                                 
e808ee3  mov rax,[rax+0x20]                            
e808ee7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808eed  mov rax,[rsi+0x19F18]                         
e808ef4  test rax,rax                                  
e808ef7  je 0xE808F7F                                  ; -> loc_e808f7f
e808efd  lea rcx,[0xF4EE290]                           ; [data_f4ee290]
e808f04  mov [rbp+0x30],rcx                            
e808f08  mov [rbp+0x38],rax                            
e808f0c  mov [rbp+0x68],r13                            
e808f10  lea rcx,[0xF4EE2C0]                           ; [data_f4ee2c0]
e808f17  mov [rbp+0x70],rcx                            
e808f1b  mov [rbp+0x78],rax                            
e808f1f  mov [rbp+0xA8],r12                            
e808f26  mov [rbp+0xB0],rax                            
e808f2d  mov rcx,r15                                   
e808f30  mov rdx,r13                                   
e808f33  call 0xE839020                                ; -> sub_e839020
e808f38  nop                                           
e808f39  mov rcx,[rbp+0xA8]                            
e808f40  test rcx,rcx                                  
e808f43  je short 0xE808F63                            ; -> loc_e808f63
e808f45  cmp rcx,r12                                   
e808f48  setne dl                                      
e808f4b  mov rax,[rcx]                                 
e808f4e  mov rax,[rax+0x20]                            
e808f52  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808f58  mov qword ptr [rbp+0xA8],0                    
e808f63  mov rcx,[rbp+0x68]                            
e808f67  test rcx,rcx                                  
e808f6a  je short 0xE808F7F                            ; -> loc_e808f7f
e808f6c  cmp rcx,r13                                   
e808f6f  setne dl                                      
e808f72  mov rax,[rcx]                                 
e808f75  mov rax,[rax+0x20]                            
e808f79  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808f7f  mov rax,[rsi+0x19F20]                         
e808f86  test rax,rax                                  
e808f89  je 0xE809011                                  ; -> loc_e809011
e808f8f  lea rcx,[0xF4EE290]                           ; [data_f4ee290]
e808f96  mov [rbp+0x30],rcx                            
e808f9a  mov [rbp+0x38],rax                            
e808f9e  mov [rbp+0x68],r13                            
e808fa2  lea rcx,[0xF4EE2C0]                           ; [data_f4ee2c0]
e808fa9  mov [rbp+0x70],rcx                            
e808fad  mov [rbp+0x78],rax                            
e808fb1  mov [rbp+0xA8],r12                            
e808fb8  mov [rbp+0xB0],rax                            
e808fbf  mov rcx,r15                                   
e808fc2  mov rdx,r13                                   
e808fc5  call 0xE839020                                ; -> sub_e839020
e808fca  nop                                           
e808fcb  mov rcx,[rbp+0xA8]                            
e808fd2  test rcx,rcx                                  
e808fd5  je short 0xE808FF5                            ; -> loc_e808ff5
e808fd7  cmp rcx,r12                                   
e808fda  setne dl                                      
e808fdd  mov rax,[rcx]                                 
e808fe0  mov rax,[rax+0x20]                            
e808fe4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e808fea  mov qword ptr [rbp+0xA8],0                    
e808ff5  mov rcx,[rbp+0x68]                            
e808ff9  test rcx,rcx                                  
e808ffc  je short 0xE809011                            ; -> loc_e809011
e808ffe  cmp rcx,r13                                   
e809001  setne dl                                      
e809004  mov rax,[rcx]                                 
e809007  mov rax,[rax+0x20]                            
e80900b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e809011  mov rax,[rsi+0x19F28]                         
e809018  test rax,rax                                  
e80901b  je 0xE8090A3                                  ; -> loc_e8090a3
e809021  lea rcx,[0xF4EE290]                           ; [data_f4ee290]
e809028  mov [rbp+0x30],rcx                            
e80902c  mov [rbp+0x38],rax                            
e809030  mov [rbp+0x68],r13                            
e809034  lea rcx,[0xF4EE2C0]                           ; [data_f4ee2c0]
e80903b  mov [rbp+0x70],rcx                            
e80903f  mov [rbp+0x78],rax                            
e809043  mov [rbp+0xA8],r12                            
e80904a  mov [rbp+0xB0],rax                            
e809051  mov rcx,r15                                   
e809054  mov rdx,r13                                   
e809057  call 0xE839020                                ; -> sub_e839020
e80905c  nop                                           
e80905d  mov rcx,[rbp+0xA8]                            
e809064  test rcx,rcx                                  
e809067  je short 0xE809087                            ; -> loc_e809087
e809069  cmp rcx,r12                                   
e80906c  setne dl                                      
e80906f  mov rax,[rcx]                                 
e809072  mov rax,[rax+0x20]                            
e809076  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80907c  mov qword ptr [rbp+0xA8],0                    
e809087  mov rcx,[rbp+0x68]                            
e80908b  test rcx,rcx                                  
e80908e  je short 0xE8090A3                            ; -> loc_e8090a3
e809090  cmp rcx,r13                                   
e809093  setne dl                                      
e809096  mov rax,[rcx]                                 
e809099  mov rax,[rax+0x20]                            
e80909d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8090a3  mov rax,[rsi+0x19F30]                         
e8090aa  test rax,rax                                  
e8090ad  je 0xE809135                                  ; -> loc_e809135
e8090b3  lea rcx,[0xF4EE290]                           ; [data_f4ee290]
e8090ba  mov [rbp+0x30],rcx                            
e8090be  mov [rbp+0x38],rax                            
e8090c2  mov [rbp+0x68],r13                            
e8090c6  lea rcx,[0xF4EE2C0]                           ; [data_f4ee2c0]
e8090cd  mov [rbp+0x70],rcx                            
e8090d1  mov [rbp+0x78],rax                            
e8090d5  mov [rbp+0xA8],r12                            
e8090dc  mov [rbp+0xB0],rax                            
e8090e3  mov rcx,r15                                   
e8090e6  mov rdx,r13                                   
e8090e9  call 0xE839020                                ; -> sub_e839020
e8090ee  nop                                           
e8090ef  mov rcx,[rbp+0xA8]                            
e8090f6  test rcx,rcx                                  
e8090f9  je short 0xE809119                            ; -> loc_e809119
e8090fb  cmp rcx,r12                                   
e8090fe  setne dl                                      
e809101  mov rax,[rcx]                                 
e809104  mov rax,[rax+0x20]                            
e809108  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80910e  mov qword ptr [rbp+0xA8],0                    
e809119  mov rcx,[rbp+0x68]                            
e80911d  test rcx,rcx                                  
e809120  je short 0xE809135                            ; -> loc_e809135
e809122  cmp rcx,r13                                   
e809125  setne dl                                      
e809128  mov rax,[rcx]                                 
e80912b  mov rax,[rax+0x20]                            
e80912f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e809135  mov rax,[rsi+0x19F38]                         
e80913c  test rax,rax                                  
e80913f  je 0xE8091C7                                  ; -> loc_e8091c7
e809145  lea rcx,[0xF4EE290]                           ; [data_f4ee290]
e80914c  mov [rbp+0x30],rcx                            
e809150  mov [rbp+0x38],rax                            
e809154  mov [rbp+0x68],r13                            
e809158  lea rcx,[0xF4EE2C0]                           ; [data_f4ee2c0]
e80915f  mov [rbp+0x70],rcx                            
e809163  mov [rbp+0x78],rax                            
e809167  mov [rbp+0xA8],r12                            
e80916e  mov [rbp+0xB0],rax                            
e809175  mov rcx,r15                                   
e809178  mov rdx,r13                                   
e80917b  call 0xE839020                                ; -> sub_e839020
e809180  nop                                           
e809181  mov rcx,[rbp+0xA8]                            
e809188  test rcx,rcx                                  
e80918b  je short 0xE8091AB                            ; -> loc_e8091ab
e80918d  cmp rcx,r12                                   
e809190  setne dl                                      
e809193  mov rax,[rcx]                                 
e809196  mov rax,[rax+0x20]                            
e80919a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8091a0  mov qword ptr [rbp+0xA8],0                    
e8091ab  mov rcx,[rbp+0x68]                            
e8091af  test rcx,rcx                                  
e8091b2  je short 0xE8091C7                            ; -> loc_e8091c7
e8091b4  cmp rcx,r13                                   
e8091b7  setne dl                                      
e8091ba  mov rax,[rcx]                                 
e8091bd  mov rax,[rax+0x20]                            
e8091c1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8091c7  lea rcx,[rsi+0xCC9268]                        
e8091ce  mov rdx,[rsi+0x400]                           
e8091d5  mov r8,r15                                    
e8091d8  call 0xE80A090                                ; -> sub_e80a090
e8091dd  mov r12d,5                                    
e8091e3  test eax,eax                                  
e8091e5  js 0xE8085E6                                  ; -> loc_e8085e6
e8091eb  cmp qword ptr [0x12AE16D8],0                  ; [data_12ae16d8]
e8091f3  je 0xE8094B5                                  ; -> loc_e8094b5
e8091f9  mov qword ptr [rsi+0x2F0],0                   
e809204  mov eax,[rdi+0xC]                             
e809207  mov [rsi+0x19F78],eax                         
e80920d  mov eax,[rdi+0x10]                            
e809210  mov [rsi+0x19F7C],eax                         
e809216  mov word ptr [rsi+0x2F8],1                    
e80921f  mov rcx,[rsi+0x200]                           
e809226  mov rdx,[0x12AE16C8]                          ; [data_12ae16c8]
e80922d  mov rax,[rcx]                                 
e809230  mov rax,[rax+0x40]                            
e809234  mov r8d,3                                     
e80923a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e809240  movdqa xmm0,[0xF4ED230]                       ; [data_f4ed230]
e809248  movdqa [rbp+0x10],xmm0                        
e80924d  mov rcx,[rsi+0x400]                           
e809254  lea r9,[rsi+8]                                
e809258  mov rax,[rcx]                                 
e80925b  mov rax,[rax+0x70]                            
e80925f  lea r8,[0xF4ED540]                            ; [data_f4ed540]
e809266  lea rdx,[rbp+0x10]                            
e80926a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e809270  test eax,eax                                  
e809272  js 0xE8085E6                                  ; -> loc_e8085e6
e809278  movdqa xmm0,[0xF4ED240]                       ; [data_f4ed240]
e809280  movdqa [rbp-0x10],xmm0                        
e809285  mov rcx,[rsi+0x400]                           
e80928c  lea r9,[rsi+0x10]                             
e809290  mov rax,[rcx]                                 
e809293  mov rax,[rax+0x70]                            
e809297  lea r8,[0xF4ED540]                            ; [data_f4ed540]
e80929e  lea rdx,[rbp-0x10]                            
e8092a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8092a8  test eax,eax                                  
e8092aa  js 0xE8085E6                                  ; -> loc_e8085e6
e8092b0  mov byte ptr [rsi+0xC9C6D4],0                 
e8092b7  mov rcx,rsi                                   
e8092ba  call 0xE80B310                                ; -> sub_e80b310
e8092bf  mov rcx,rsi                                   
e8092c2  mov dl,1                                      
e8092c4  call 0xE80B780                                ; -> sub_e80b780
e8092c9  mov byte ptr [rbp+0xBF],0                     
e8092d0  lea r14,[rsi+0x410]                           
e8092d7  mov rcx,r14                                   
e8092da  call 0xE80BC90                                ; -> sub_e80bc90
e8092df  lea rcx,[rsi+0x7CB0]                          
e8092e6  call 0xE80BDE0                                ; -> sub_e80bde0
e8092eb  lea rcx,[rsi+0x7ED8]                          
e8092f2  mov rdx,r14                                   
e8092f5  call 0xE80BEE0                                ; -> sub_e80bee0
e8092fa  mov eax,[rdi+0x24]                            
e8092fd  cmp al,1                                      
e8092ff  adc eax,0                                     
e809302  movzx edx,al                                  
e809305  mov [rsi+0x2E8],edx                           
e80930b  lea rdi,[rsi+0x19F60]                         
e809312  mov rcx,rdi                                   
e809315  call 0xE80BF90                                ; -> sub_e80bf90
e80931a  cmp dword ptr [rsi+0x2E8],0                   
e809321  je short 0xE809378                            ; -> loc_e809378
e809323  lea r14,[rsi+0x170]                           
e80932a  xor r12d,r12d                                 
e80932d  lea r13,[rbp+0xBF]                            
e809334  lea r15,[rbp+0x30]                            
e809338  lea rax,[rsi+0x238]                           
e80933f  mov r8,[rax]                                  
e809342  mov rdx,[rbx]                                 
e809345  mov [rsp+0x20],r13                            
e80934a  mov rcx,r15                                   
e80934d  mov r9,r14                                    
e809350  call 0xE80C600                                ; -> sub_e80c600
e809355  nop                                           
e809356  mov rcx,rdi                                   
e809359  mov rdx,r15                                   
e80935c  call 0xE80C180                                ; -> sub_e80c180
e809361  nop                                           
e809362  mov rcx,r15                                   
e809365  call 0xE80DA20                                ; -> sub_e80da20
e80936a  inc r12                                       
e80936d  mov eax,[rsi+0x2E8]                           
e809373  cmp r12,rax                                   
e809376  jb short 0xE809338                            ; -> loc_e809338
e809378  lea rdi,[rbp-0x30]                            
e80937c  mov r8d,0x10                                  
e809382  mov rcx,rdi                                   
e809385  xor edx,edx                                   
e809387  call 0xEBCE430                                ; -> sub_ebce430
e80938c  lea rdx,[rsi+0x19F40]                         
e809393  mov dword ptr [rbp-0x30],2                    
e80939a  mov r14,0x100000020                           
e8093a4  mov [rbp+0x30],r14                            
e8093a8  mov [rbp+0x38],rdi                            
e8093ac  mov dword ptr [rbp+0x40],1                    
e8093b3  mov qword ptr [rsi+0x19F40],0                 
e8093be  mov rcx,[rsi+0x400]                           
e8093c5  mov rax,[rcx]                                 
e8093c8  mov rax,[rax+0x148]                           
e8093cf  mov [rsp+0x20],rdx                            
e8093d4  lea r9,[0xF4ED550]                            ; [data_f4ed550]
e8093db  lea rdx,[rbp+0x30]                            
e8093df  xor r8d,r8d                                   
e8093e2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8093e8  test eax,eax                                  
e8093ea  js 0xE8096CE                                  ; -> loc_e8096ce
e8093f0  mov dword ptr [rbp-0x30],0                    
e8093f7  mov [rbp+0x30],r14                            
e8093fb  mov [rbp+0x38],rdi                            
e8093ff  mov dword ptr [rbp+0x40],1                    
e809406  lea rdx,[rsi+0x19F48]                         
e80940d  mov qword ptr [rsi+0x19F48],0                 
e809418  mov rcx,[rsi+0x400]                           
e80941f  mov rax,[rcx]                                 
e809422  mov rax,[rax+0x148]                           
e809429  mov [rsp+0x20],rdx                            
e80942e  lea r9,[0xF4ED550]                            ; [data_f4ed550]
e809435  lea rdx,[rbp+0x30]                            
e809439  xor r8d,r8d                                   
e80943c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e809442  test eax,eax                                  
e809444  js 0xE8096CE                                  ; -> loc_e8096ce
e80944a  mov dword ptr [rbp-0x30],1                    
e809451  mov [rbp+0x30],r14                            
e809455  mov [rbp+0x38],rdi                            
e809459  mov dword ptr [rbp+0x40],1                    
e809460  lea rdx,[rsi+0x19F50]                         
e809467  mov qword ptr [rsi+0x19F50],0                 
e809472  mov rcx,[rsi+0x400]                           
e809479  mov rax,[rcx]                                 
e80947c  mov rax,[rax+0x148]                           
e809483  mov [rsp+0x20],rdx                            
e809488  lea r9,[0xF4ED550]                            ; [data_f4ed550]
e80948f  lea rdx,[rbp+0x30]                            
e809493  xor r8d,r8d                                   
e809496  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e80949c  test eax,eax                                  
e80949e  js 0xE8096CE                                  ; -> loc_e8096ce
e8094a4  mov rax,[rbx]                                 
e8094a7  mov [0x12AE16A0],rax                          ; [data_12ae16a0]
e8094ae  mov al,1                                      
e8094b0  jmp 0xE808A12                                 ; -> loc_e808a12
e8094b5  lea r13,[rsi+0x19F90]                         
e8094bc  mov r8d,0x48                                  
e8094c2  mov rcx,r13                                   
e8094c5  xor edx,edx                                   
e8094c7  call 0xEBCE430                                ; -> sub_ebce430
e8094cc  mov eax,[rdi+0xC]                             
e8094cf  mov [rsi+0x19F90],eax                         
e8094d5  mov eax,[rdi+0x10]                            
e8094d8  mov [rsi+0x19F94],eax                         
e8094de  xor eax,eax                                   
e8094e0  test dword ptr [rdi+0x14],0x80000             
e8094e7  sete al                                       
e8094ea  lea edx,[rax*4+0x18]                          
e8094f1  mov [rsi+0x19F98],edx                         
e8094f7  mov byte ptr [rsi+0x19F9C],0                  
e8094fe  mov rcx,rsi                                   
e809501  call 0xE80AFC0                                ; -> sub_e80afc0
e809506  mov eax,[rdi+0x14]                            
e809509  shr eax,1                                     
e80950b  and eax,0x38                                  
e80950e  lea rcx,[0x1285DC90]                          ; [data_1285dc90]
e809515  mov rax,[rax+rcx]                             
e809519  mov [rsi+0x19FA0],rax                         
e809520  movaps xmm0,[0xF4ED220]                       ; [data_f4ed220]
e809527  movups [rsi+0x19FA8],xmm0                     
e80952e  mov rax,0x200000003                           
e809538  mov [rsi+0x19FB8],rax                         
e80953f  movdqu xmm0,[0x12AE16C0]                      ; [data_12ae16c0]
e809547  pshufd xmm0,xmm0,0x4E                         
e80954c  movdqu [rsi+0x19FC0],xmm0                     
e809554  mov byte ptr [rsi+0x19FD0],1                  
e80955b  test byte ptr [0x12AE16E8],2                  ; [data_12ae16e8]
e809562  je short 0xE80956E                            ; -> loc_e80956e
e809564  mov dword ptr [rsi+0x19FBC],0x42              
e80956e  mov dword ptr [rsi+0xC9C6D0],2                
e809578  lea r9,[rsi+0x2D8]                            
e80957f  mov rdx,[rsi+0xCC9268]                        
e809586  lea rcx,[rsi+0x58]                            
e80958a  mov r8,r13                                    
e80958d  call 0xE9241B0                                ; -> sub_e9241b0
e809592  mov qword ptr [rsi+0x2E0],0                   
e80959d  test eax,eax                                  
e80959f  js 0xE8085E6                                  ; -> loc_e8085e6
e8095a5  lea rax,[rdi+0xC]                             
e8095a9  mov ecx,[rax+8]                               
e8095ac  mov [r14+8],ecx                               
e8095b0  mov rax,[rax]                                 
e8095b3  mov [r14],rax                                 
e8095b6  mov eax,0x7FFFFFFF                            
e8095bb  and eax,[rdi+0x14]                            
e8095be  mov [rsi+0x19F80],eax                         
e8095c4  test byte ptr [0x12AE16E8],2                  ; [data_12ae16e8]
e8095cb  je short 0xE809607                            ; -> loc_e809607
e8095cd  mov rcx,[rsi+0x2D8]                           
e8095d4  mov rax,[rcx]                                 
e8095d7  mov rax,[rax+0xF8]                            
e8095de  mov edx,1                                     
e8095e3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e8095e9  mov rcx,[rsi+0x2D8]                           
e8095f0  mov rax,[rcx]                                 
e8095f3  mov rax,[rax+0x108]                           
e8095fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
e809600  mov [rsi+0x2D0],rax                           
e809607  lea rcx,[rsi+0xC9C6B8]                        
e80960e  mov edx,[rdi+0xC]                             
e809611  mov r8d,[rdi+0x10]                            
e809615  call 0xE80B240                                ; -> sub_e80b240
e80961a  mov rcx,[rsi+0xC9C6B8]                        
e809621  mov r8d,[rsi+0xC9C6C0]                        
e809628  add r8,r8                                     
e80962b  xor edx,edx                                   
e80962d  call 0xEBCE430                                ; -> sub_ebce430
e809632  cmp dword ptr [rsi+0x19FA0],2                 
e809639  jb 0xE8091F9                                  ; -> loc_e8091f9
e80963f  mov dword ptr [rbp+0x30],3                    
e809646  mov qword ptr [rbp+0x38],0x400000             
e80964e  mov eax,[rsi+0x19F90]                         
e809654  mov [rbp+0x40],rax                            
e809658  mov eax,[rsi+0x19F94]                         
e80965e  mov [rbp+0x48],eax                            
e809661  mov word ptr [rbp+0x4E],1                     
e809667  mov eax,[rsi+0x19F98]                         
e80966d  mov [rbp+0x50],eax                            
e809670  mov rcx,[rsi+0x19FA0]                         
e809677  mov [rbp+0x54],rcx                            
e80967b  mov rcx,0x100000000                           
e809685  mov [rbp+0x5C],rcx                            
e809689  mov word ptr [rbp+0x4C],1                     
e80968f  mov [rbp-0x10],eax                            
e809692  pxor xmm0,xmm0                                
e809696  movdqu [rbp-0xC],xmm0                         
e80969b  mov rdx,[rsi+0x400]                           
e8096a2  lea rax,[rbp-0x10]                            
e8096a6  mov [rsp+0x20],rax                            
e8096ab  lea rcx,[rbp+0x10]                            
e8096af  lea r9,[rbp+0x30]                             
e8096b3  mov r8d,1                                     
e8096b9  call 0xE806560                                ; -> sub_e806560
e8096be  mov rax,[rbp+0x10]                            
e8096c2  mov [rsi+0x2E0],rax                           
e8096c9  jmp 0xE8091F9                                 ; -> loc_e8091f9
e8096ce  mov r12d,5                                    
e8096d4  jmp 0xE8085E6                                 ; -> loc_e8085e6
e8096d9  mov ecx,0x190                                 
e8096de  call 0x9BC830                                 ; -> sub_9bc830
e8096e3  jmp 0xE808A6B                                 ; -> loc_e808a6b
e8096e8  mov ecx,0x190                                 
e8096ed  call 0x9BC830                                 ; -> sub_9bc830
e8096f2  jmp 0xE808AF6                                 ; -> loc_e808af6
e8096f7  mov ecx,0x190                                 
e8096fc  call 0x9BC830                                 ; -> sub_9bc830
e809701  jmp 0xE808B81                                 ; -> loc_e808b81
e809706  mov ecx,0x190                                 
e80970b  call 0x9BC830                                 ; -> sub_9bc830
e809710  jmp 0xE808C0C                                 ; -> loc_e808c0c
e809715  mov ecx,0x190                                 
e80971a  call 0x9BC830                                 ; -> sub_9bc830
e80971f  jmp 0xE808C97                                 ; -> loc_e808c97
#endif
