// LIFT 0x6698060 size 0x240 1.26.62.01 sub_6698060
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6698060.h"


namespace native::helpers {

LIFT_FN(sub_6698060, "sub_6698060", 0x6698060, sub_6698060, nullptr);

static_assert(sizeof(sub_6698060_rcx) >= 0x10, "rcx");

#if 0
0x6698268  call 0x78ED0
0x669828d  call 0xEEC6D80
0x669829a  call 0xE951550
#endif

void sub_6698060(void* a0, void* a1) {
    auto* rcx = reinterpret_cast<sub_6698060_rcx*>(a0);
    auto* rdx = reinterpret_cast<sub_6698060_rdx*>(a1);
    std::int64_t cnt = (std::int64_t)rcx->f0;

    if (cnt >= 0) {
        if (cnt != 0) {
            // 0x6698085
            std::uint64_t r8 = 0x3C;
            char* src_base = reinterpret_cast<char*>(rcx->f8);
            char* dst_base = reinterpret_cast<char*>(rdx);
            for (std::uint64_t r9 = 0; r9 < (std::uint64_t)cnt; r9++) {
                // 0x6698099 block
                for (int k = 0; k < 16; k++) {
                    *reinterpret_cast<float*>(dst_base + r8 - 0x3C + k*4) =
                        *reinterpret_cast<float*>(src_base + r8 - 0x3C + k*4);
                }
                r8 += 0x40;
            }
        }
        // 0x669818b
        if (cnt != 8) {
            // 0x6698195
            std::int64_t rcxv = cnt;
            if (cnt & 1) {
                rcxv = cnt;
                rcxv <<= 6;
                auto* blk = reinterpret_cast<sub_6698060_rdx*>((char*)rdx + rcxv);
                blk->f0 = 0x3F800000u;
                blk->f4[0] = 0; blk->f4[1] = 0;
                blk->f14 = 0x3F800000u;
                blk->f18[0] = 0; blk->f18[1] = 0;
                blk->f28 = 0x3F800000u;
                blk->f2c[0] = 0; blk->f2c[1] = 0;
                blk->f3c = 0x3F800000u;
                rcxv = cnt + 1;
            }
            if (cnt != 7) {
                std::uint64_t raxv = (std::uint64_t)rcxv;
                char* rdxp = (char*)rdx + (raxv << 6);
                std::int64_t rc = rcxv - 8;
                while (rc != 0) {
                    *reinterpret_cast<std::uint32_t*>(rdxp + 0x00) = 0x3F800000u;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x04) = 0;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x0c) = 0;
                    *reinterpret_cast<std::uint32_t*>(rdxp + 0x14) = 0x3F800000u;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x18) = 0;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x20) = 0;
                    *reinterpret_cast<std::uint32_t*>(rdxp + 0x28) = 0x3F800000u;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x2c) = 0;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x34) = 0;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x3c) = 0x3F8000003F800000ULL;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x44) = 0;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x4c) = 0;
                    *reinterpret_cast<std::uint32_t*>(rdxp + 0x54) = 0x3F800000u;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x58) = 0;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x60) = 0;
                    *reinterpret_cast<std::uint32_t*>(rdxp + 0x68) = 0x3F800000u;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x6c) = 0;
                    *reinterpret_cast<std::uint64_t*>(rdxp + 0x74) = 0;
                    *reinterpret_cast<std::uint32_t*>(rdxp + 0x7c) = 0x3F800000u;
                    rdxp += 0x80;
                    rc += 2;
                }
            }
        }
        // 0x669824f
        return;
    }
    // 0x669826d error path
    // skip throw
    return;
}

} // namespace native::helpers