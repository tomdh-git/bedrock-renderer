// LIFT 0xbc73000 size 0x285 1.26.62.01 bgfx::createProgram(ShaderHandle, destroy)
#include "client/features/render/native/bgfx/sub_bc73000.h"

namespace native::bgfx {

std::uint16_t sub_bc73000(void* ctx, std::uint16_t* out, std::uint16_t shader, bool destroy) {
    std::uint8_t* self = static_cast<std::uint8_t*>(ctx);
    std::uint16_t* rsi = out;
    std::uint16_t r14w = shader;
    std::uint8_t bl = destroy ? 1 : 0;

    std::uint32_t eax = 0;
    std::uint32_t ecx = 0;
    std::uint32_t edx = 0;
    std::uint16_t freeCount = 0;
    std::uint16_t freeCap = 0;
    std::uint16_t edx2 = 0;
    std::uint16_t handle = 0;
    std::uint32_t r8b = 0;
    std::uint32_t r9d = 0;
    std::uint16_t h = 0;
    std::uint32_t raxv = 0;
    std::uint16_t progShader = 0;

    // 0xbc73000..0xbc7305e
    sub_ebdbf10(self + bc73000_ctx::kCS);  // 0xbc73035

    if (r14w != 0xFFFF) {  // 0xbc7303a
        // 0xbc73045..0xbc73058: hash computation
        eax = r14w;
        ecx = (eax * 0x5EBCA77u) >> 0x13;
        ecx = (ecx * 0x9B1u) & 0xFFFu;

        // 0xbc73060..0xbc7308d: hash probe
        edx = ecx;
        while (true) {
            std::uint16_t r8 = *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kHashIdx + edx * 2);
            if (r8 == 0xFFFF) goto loc_bc7308f;  // 0xbc73073
            if (*reinterpret_cast<std::uint32_t*>(self + bc73000_ctx::kHashKeys + edx * 4) == r14w) goto loc_bc73160;  // 0xbc7307d
            edx = (edx + 1) & 0xFFFu;  // 0xbc73083
            if (edx != ecx) continue;  // 0xbc7308d
            break;  // 0xbc7308d fallthrough (full circle)
        }
        goto loc_bc7308f;  // full circle → free list

    loc_bc7308f:
        // 0xbc7308f..0xbc73112: free list allocation
        freeCount = *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kFreeCount);
        freeCap = *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kFreeCap);
        if (freeCount >= freeCap) goto loc_bc73155;  // 0xbc730a3
        edx2 = freeCount;  // 0xbc730a9
        *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kFreeCount) = static_cast<std::uint16_t>(freeCount + 1);  // 0xbc730b1
        handle = *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kFreeArr + edx2 * 2);  // 0xbc730b9
        *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kFreeArr + static_cast<std::size_t>(freeCap) * 2 + handle * 2) = edx2;  // 0xbc730cc
        *rsi = handle;  // 0xbc730d1
        if (handle != 0xFFFF) {  // 0xbc730d4
            *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kShaderUse + (static_cast<std::size_t>(r14w) << 5)) += 1;  // 0xbc730e7
            r8b = static_cast<std::uint32_t>(handle) * 3;  // 0xbc730f0
            *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kProgIdx + r8b * 2) = r14w;  // 0xbc730f4
            *reinterpret_cast<std::uint32_t*>(self + bc73000_ctx::kProgFlags + r8b * 2) = 0x1FFFFu;  // 0xbc73103
            goto loc_bc73120;  // fallthrough 0xbc73112 → 0xbc73120
        }
        goto loc_bc73183;  // 0xbc730da je (handle == 0xFFFF)

    loc_bc73120:
        r9d = ecx;  // 0xbc73120 mov r9d,r8d (r8d = ecx from 0xbc7310f)
        while (true) {
            std::uint16_t slot = *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kHashIdx + r9d * 2);
            if (slot == 0xFFFF) goto loc_bc731ae;  // 0xbc7312d
            if (*reinterpret_cast<std::uint32_t*>(self + bc73000_ctx::kHashKeys + r9d * 4) == r14w) goto loc_bc731c5;  // 0xbc73137
            r9d = (r9d + 1) & 0xFFFu;  // 0xbc7313d
            if (r9d != ecx) continue;  // 0xbc7314a
            break;  // 0xbc7314c jmp → loc_bc731c5
        }
        goto loc_bc731c5;

    loc_bc73155:
        *rsi = 0xFFFF;  // 0xbc73155
        goto loc_bc73183;

    loc_bc73160:
        h = *rsi;  // 0xbc73160
        raxv = static_cast<std::uint32_t>(h) * 3;  // 0xbc73164
        *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kProgUse + raxv * 2) += 1;  // 0xbc73168
        progShader = *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kProgIdx + raxv * 2);  // 0xbc73170
        *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kShaderUse + (static_cast<std::size_t>(progShader) << 5)) += 1;  // 0xbc7317b
        goto loc_bc73183;

    loc_bc731ae:
        *reinterpret_cast<std::uint32_t*>(self + bc73000_ctx::kHashKeys + r9d * 4) = r14w;  // 0xbc731ae
        *reinterpret_cast<std::uint16_t*>(self + bc73000_ctx::kHashIdx + r9d * 2) = *rsi;  // 0xbc731b6
        *reinterpret_cast<std::uint32_t*>(self + bc73000_ctx::kHashCount) += 1;  // 0xbc731bf
        // fall through to loc_bc731c5

    loc_bc731c5:
        {
            std::uint8_t* r15 = *reinterpret_cast<std::uint8_t**>(self + bc73000_ctx::kLogger);  // 0xbc731c5
            std::uint8_t* buf = r15 + bc73000_ctx::kLogBuf;  // 0xDC5820
            std::uint32_t* writeIdx = reinterpret_cast<std::uint32_t*>(r15 + bc73000_ctx::kLogWriteIdx);  // 0xDC5818
            std::uint8_t tag = 0xD;  // 0xbc731cc

            std::uint32_t w0 = *writeIdx;  // 0xbc731d0
            sub_ebce390(buf + w0, &tag, 1);  // 0xbc731ec
            std::uint32_t w1 = (w0 & 0xFFFFFFFEu) + 2;  // 0xbc73200-0xbc73203
            *writeIdx = w1;  // 0xbc73206
            sub_ebce390(buf + w1, rsi, 2);  // 0xbc73219
            std::uint32_t w2 = (w1 + 3) & 0xFFFFFFFEu;  // 0xbc73226-0xbc73229
            *writeIdx = w2;  // 0xbc7322c
            sub_ebce390(buf + w2, &r14w, 2);  // 0xbc73240
            std::uint32_t w3 = (w2 + 3) & 0xFFFFFFFEu;  // 0xbc7324d-0xbc73250
            *writeIdx = w3;  // 0xbc73253
            std::uint16_t sentinel = 0xFFFF;  // [rbp-6] = 0xFFFF
            sub_ebce390(buf + w3, &sentinel, 2);  // 0xbc7326a
            *writeIdx = w3 + 2;  // 0xbc73270
            if (bl) goto loc_bc73187;  // 0xbc7327a
            goto loc_bc73194;  // 0xbc73280
        }

    loc_bc73183:
        if (!bl) goto loc_bc73194;  // 0xbc73185

    loc_bc73187:
        sub_bc79790(ctx, r14w);  // 0xbc7318e: rcx=ctx, rdx=[rbp-4]=shader
        goto loc_bc73194;
    }  // end if (r14w != 0xFFFF)

    // shader == 0xFFFF path (0xbc7314e)
    if (r14w == 0xFFFF) {
        *rsi = 0xFFFF;
        goto loc_bc73194;
    }

loc_bc73194:
    sub_ebdbf20(self + bc73000_ctx::kCS);  // 0xbc73198
    return static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(rsi));  // 0xbc7319e mov rax,rsi
}

// Layout assertions
static_assert(bc73000_ctx::kCS == 0x1C0);
static_assert(bc73000_ctx::kHashKeys == 0x1E4CAB8);
static_assert(bc73000_ctx::kHashIdx == 0x1E50AB8);
static_assert(bc73000_ctx::kHashCount == 0x1E4CAB4);
static_assert(bc73000_ctx::kFreeCount == 0x1DF145C);
static_assert(bc73000_ctx::kFreeCap == 0x1DF145E);
static_assert(bc73000_ctx::kFreeArr == 0x1DF1460);
static_assert(bc73000_ctx::kShaderUse == 0x1E2CACC);
static_assert(bc73000_ctx::kProgIdx == 0x1E52AB8);
static_assert(bc73000_ctx::kProgFlags == 0x1E52ABA);
static_assert(bc73000_ctx::kProgUse == 0x1E52ABC);
static_assert(bc73000_ctx::kLogger == 0x1CFD0C8);
static_assert(bc73000_ctx::kLogWriteIdx == 0xDC5818);
static_assert(bc73000_ctx::kLogBuf == 0xDC5820);

// Verbatim log of every call instruction in [0xbc73000, 0xbc73285)
#if 0
0xbc73035  call 0xEBDBF10                                ; -> sub_ebdbf10
0xbc7318e  call 0xBC79790                                ; -> sub_bc79790
0xbc73198  call 0xEBDBF20                                ; -> sub_ebdbf20
0xbc731ec  call 0xEBCE390                                ; -> sub_ebce390
0xbc73219  call 0xEBCE390                                ; -> sub_ebce390
0xbc73240  call 0xEBCE390                                ; -> sub_ebce390
0xbc7326a  call 0xEBCE390                                ; -> sub_ebce390
#endif

// Calls out of lifted code:
//   sub_ebdbf10 (0xebdbf10, lift set)
//   sub_bc79790 (0xbc79790, lift set)
//   sub_ebdbf20 (0xebdbf20, lift set)
//   sub_ebce390 (0xebce390, lift set) x4
//   UNRESOLVED CALL = none

LIFT_FN(sub_bc73000, "sub_bc73000", 0xbc73000, sub_bc73000, nullptr);

} // namespace native::bgfx
