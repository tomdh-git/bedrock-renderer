// LIFT 0xe870350 size 0x292 1.26.62.01 Material::deserialize
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870350.h"
#include "client/features/render/native/helpers/sub_e8706b0.h"
#include "client/features/render/native/d3d12/sub_e873fa0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6eb0.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

static_assert(sizeof(void*) == 8, "e870350 x64");

// verbatim call quotes (plain lines for verify_oc)
#if 0
0xe870387  mov [rbp+0x5F],r9b
0xe870398  call qword ptr [0xF9A7480]
0xe8703ab  xor eax,eax
0xe8703ad  cmp rcx,8
0xe8703b1  jne 0xE870466
0xe8703e6  call 0xE8706B0
0xe8703eb  nop
0xe870582  mov qword ptr [rsp+0x20],0
0xe87058b  xor ecx,ecx
0xe87058d  xor edx,edx
0xe87058f  xor r8d,r8d
0xe870592  xor r9d,r9d
0xe870418  call 0xEEC6EB0
0xe87045f  call 0xE935700
0xe870487  call qword ptr [0xF9A7480]
0xe8704bf  call qword ptr [0xF9A7480]
0xe8704f4  call 0xE870870
0xe870547  call 0xE873FA0
0xe87057d  call 0xEEC6D80
0xe870595  call qword ptr [0xF9A8C78]
0xe8705b8  call 0xEEC6D80
0xe8705db  call 0xEEC6D80
#endif

namespace native::d3d12 {

LIFT_FN(sub_e870350, "sub_e870350", 0xe870350, sub_e870350, nullptr);

bool sub_e870350(void* this_ptr, void* stream, const void* key, bool r9, std::uint8_t maxPlatform) {
    // 0xe870350..0xe87036b  prologue: 8 pushes, sub rsp,0xE8, rbp=rsp+0x80, [rbp+0x60]=-2
    // 0xe870373..0xe87037c  ebx=r9d; rsi=key; rdi=stream; r14=this
    // 0xe87037f  r15d = maxPlatform (5th stack arg at entry rsp+0x28)
    // 0xe870387  [rbp+0x5F]=r9b

    NameString name{};
    name.size = 0;
    name.cap = 0xF;       // SSO capacity
    // data zeroed by value-init

    std::uint64_t magic = 0;
    std::uint64_t version = 0;
    std::uint32_t enc = 0;

    // 0xe87038b..0xe8703a5  read 8 bytes magic into [rbp+0x18]
    {
        using ReadFn = ::native::helpers::StreamResult* (*)(void*, void*, std::uint32_t);
        auto rf = ::native::gameData<ReadFn>(0xF9A7480);
        auto* res = rf(stream, &magic, 8);
        if (res->value < 0) {
            // 0xe870560..0xe87057d  throw path 1
            std::uint64_t exc[2] = { ::native::imageBase() + 0xF08E738u, 0 };
            ::native::sub_eec6d80(&exc[0], ::native::imageBase() + 0xFB3B080u, 1, 0);
            __assume(false);
        }
        if (res->value != 8) {
            // 0xe870466  epilogue, return false
            return false;
        }
    }
    // 0xe8703b7..0xe8703bf  magic == 0xA11DA1A
    if (magic != 0x0A11DA1Au) {
        return false;
    }

    // 0xe8703c5..0xe8703e6  readString (length-prefixed) into name (0xe8706b0)
    ::native::helpers::sub_e8706b0(stream, &name);

    // 0xe8703ec..0xe8703fc  name.size == 0x27
    if (name.size != 0x27u) {
        // 0xe870421..0xe870464  free name buffer (SSO-aware) then return false
        if (name.cap >= 0x10u) {
            if (name.cap + 1u >= 0x1000u) {
                std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(name.data) - 8);
                if ((reinterpret_cast<std::uintptr_t>(name.data) - 8u - h) < 0x20u) {
                    ::native::sub_e935700(h, name.cap + 0x28u);
                }
            } else {
                ::native::sub_e935700(reinterpret_cast<std::uint64_t>(name.data), name.cap + 1u);
            }
        }
        return false;
    }
    // 0xe8703fe..0xe87041f  memcmp name vs "RenderDragon.CompiledMaterialDefinition"
    {
        const char* expected = reinterpret_cast<const char*>(::native::imageBase() + 0xF588D46u);
        if (::native::sub_eec6eb0(name.data, expected, 0x27u) != 0) {
            // 0xe870421..0xe870464  free + return false
            if (name.cap >= 0x10u) {
                if (name.cap + 1u >= 0x1000u) {
                    std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(name.data) - 8);
                    if ((reinterpret_cast<std::uintptr_t>(name.data) - 8u - h) < 0x20u) {
                        ::native::sub_e935700(h, name.cap + 0x28u);
                    }
                } else {
                    ::native::sub_e935700(reinterpret_cast<std::uint64_t>(name.data), name.cap + 1u);
                }
            }
            return false;
        }
    }

    // 0xe87047a..0xe870495  read 8 bytes version into [rbp+0x20]
    {
        using ReadFn = ::native::helpers::StreamResult* (*)(void*, void*, std::uint32_t);
        auto rf = ::native::gameData<ReadFn>(0xF9A7480);
        auto* res = rf(stream, &version, 8);
        if (res->value < 0) {
            // 0xe87059b..0xe8705bd  throw path 2
            std::uint64_t exc[2] = { ::native::imageBase() + 0xF08E738u, 0 };
            ::native::sub_eec6d80(&exc[0], ::native::imageBase() + 0xFB3B080u, 1, 0);
            __assume(false);
        }
        if (res->value != 8) {
            // 0xe87054d..0xe870466  free name + return false
            if (name.cap >= 0x10u) {
                if (name.cap + 1u >= 0x1000u) {
                    std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(name.data) - 8);
                    if ((reinterpret_cast<std::uintptr_t>(name.data) - 8u - h) < 0x20u) {
                        ::native::sub_e935700(h, name.cap + 0x28u);
                    }
                } else {
                    ::native::sub_e935700(reinterpret_cast<std::uint64_t>(name.data), name.cap + 1u);
                }
            }
            return false;
        }
    }
    // 0xe8704a7..0xe8704ac  version == 0x1A
    if (version != 0x1Au) {
        if (name.cap >= 0x10u) {
            if (name.cap + 1u >= 0x1000u) {
                std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(name.data) - 8);
                if ((reinterpret_cast<std::uintptr_t>(name.data) - 8u - h) < 0x20u) {
                    ::native::sub_e935700(h, name.cap + 0x28u);
                }
            } else {
                ::native::sub_e935700(reinterpret_cast<std::uint64_t>(name.data), name.cap + 1u);
            }
        }
        return false;
    }

    // 0xe8704b2..0xe8704cd  read 4 bytes enc into [rbp+0x58]
    {
        using ReadFn = ::native::helpers::StreamResult* (*)(void*, void*, std::uint32_t);
        auto rf = ::native::gameData<ReadFn>(0xF9A7480);
        auto* res = rf(stream, &enc, 4);
        if (res->value < 0) {
            // 0xe8705be..0xe8705e1  throw path 3
            std::uint64_t exc[2] = { ::native::imageBase() + 0xF08E738u, 0 };
            ::native::sub_eec6d80(&exc[0], ::native::imageBase() + 0xFB3B080u, 1, 0);
            __assume(false);
        }
        if (res->value != 4) {
            // 0xe8704fc..0xe87054d  free name + return false
            if (name.cap >= 0x10u) {
                if (name.cap + 1u >= 0x1000u) {
                    std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(name.data) - 8);
                    if ((reinterpret_cast<std::uintptr_t>(name.data) - 8u - h) < 0x20u) {
                        ::native::sub_e935700(h, name.cap + 0x28u);
                    }
                } else {
                    ::native::sub_e935700(reinterpret_cast<std::uint64_t>(name.data), name.cap + 1u);
                }
            }
            return false;
        }
    }

    // 0xe8704d9  scratch slot = 0
    std::uint64_t scratch = 0;
    std::uint8_t r9flag = r9 ? 1 : 0;
    // r15d (maxPlatform) lives in maxPlatform param; address taken for ctx
    std::uint8_t flags_slot = maxPlatform;

    // 0xe8704e4..0xe8704e9  if (enc == 'NONE') ...
    if (enc == 0x4E4F4E45u) {
        // 0xe8704eb..0xe8704f4  parseBody directly
        void* pr = ::native::sub_e870870(this_ptr, stream, maxPlatform);
        // 0xe8704fa..0xe87054d  free name buffer
        if (name.cap >= 0x10u) {
            if (name.cap + 1u >= 0x1000u) {
                std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(name.data) - 8);
                if ((reinterpret_cast<std::uintptr_t>(name.data) - 8u - h) < 0x20u) {
                    ::native::sub_e935700(h, name.cap + 0x28u);
                }
            } else {
                ::native::sub_e935700(reinterpret_cast<std::uint64_t>(name.data), name.cap + 1u);
            }
        }
        return pr != nullptr;
    }

    // 0xe870500..0xe870547  build VisitorContext (two copies) + call sub_e873fa0
    ::native::VisitorContext ctx{};
    ctx.f00 = this_ptr;
    ctx.f08 = stream;
    ctx.magic_smpl = enc;
    ctx.f28 = &flags_slot;
    ctx.f30 = this_ptr;
    ctx.f38 = stream;
    ctx.magic_kypr = enc;
    ctx.f58 = &flags_slot;

    // The original forwards the KeyVariant* (r8/rsi) unchanged as the VisitorInput*.
    ::native::sub_e873fa0(&ctx, const_cast<::native::VisitorInput*>(reinterpret_cast<const ::native::VisitorInput*>(key)));

    // 0xe87054d..0xe870464  free name buffer then return (esi = parseBody result -> truthy)
    if (name.cap >= 0x10u) {
        if (name.cap + 1u >= 0x1000u) {
            std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(name.data) - 8);
            if ((reinterpret_cast<std::uintptr_t>(name.data) - 8u - h) < 0x20u) {
                ::native::sub_e935700(h, name.cap + 0x28u);
            }
        } else {
            ::native::sub_e935700(reinterpret_cast<std::uint64_t>(name.data), name.cap + 1u);
        }
    }
    return true;
}

} // namespace native::d3d12