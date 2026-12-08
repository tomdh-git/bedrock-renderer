// LIFT 0xebd15b0 size 0x2a9 1.26.62.01 sub_ebd15b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ebd15b0.h"


namespace native::helpers {

LIFT_FN(sub_ebd15b0, "sub_ebd15b0", 0xebd15b0, sub_ebd15b0, nullptr);

#if 0
0xebd16cf  call 0xEBCD6F0
#endif

static const std::uint8_t* get_data_ef3f0e0() {
    return reinterpret_cast<const std::uint8_t*>(native::imageBase() + 0xEF3F0E0);
}
static const float* get_data_ef3ef9c() {
    return reinterpret_cast<const float*>(native::imageBase() + 0xEF3EF9C);
}

std::uint32_t sub_ebd15b0(void* self, std::uint16_t index1, std::uint16_t index2, std::uint16_t loopLimitArg, std::uint8_t flagB0, std::uint8_t branchFlag, std::uint16_t multiplier, std::int32_t f0val, std::uint8_t flagD0) {
    std::uint8_t flagD0_local = flagD0;
    float xmm0 = 0.0f;
    std::int32_t intVal = 0;
    std::uint8_t bpl = 0;
    std::uint32_t maxVal = 0;
    std::uint16_t max12 = 0;
    sub_ebd15b0_rcx* out = nullptr;

    const std::uint8_t* dataTable = get_data_ef3f0e0();
    std::int32_t tableIndex = f0val;
    std::ptrdiff_t tableOffset = static_cast<std::ptrdiff_t>(tableIndex) * 0xD;

    std::uint8_t byte0 = dataTable[tableOffset + 0];
    std::uint8_t byte1 = dataTable[tableOffset + 1];
    std::uint8_t byte2 = dataTable[tableOffset + 2];
    std::uint8_t byte3 = dataTable[tableOffset + 3];
    std::uint8_t byte4 = dataTable[tableOffset + 4];
    std::uint8_t byte5 = dataTable[tableOffset + 5];

    std::uint16_t tileWidth = byte5;
    std::uint8_t tileHeight = byte4;
    std::uint16_t tileData0 = byte0;
    std::uint16_t tileData1 = byte1;
    std::uint16_t tileData2 = byte2;
    std::uint16_t tileData3 = byte3;

    std::int32_t eax = (static_cast<std::int32_t>(index1) - 1) + static_cast<std::int32_t>(byte1);
    std::int32_t quotient1 = eax / static_cast<std::int32_t>(byte1);
    std::int32_t remainder1 = eax % static_cast<std::int32_t>(byte1);

    std::int32_t edx2 = static_cast<std::int32_t>(byte4) * static_cast<std::int32_t>(byte1);
    std::int32_t r8d_tmp = quotient1 * static_cast<std::int32_t>(byte1);

    std::int16_t cx = static_cast<std::int16_t>(tileHeight);
    if (static_cast<std::uint16_t>(edx2) <= static_cast<std::uint16_t>(r8d_tmp)) {
        cx = static_cast<std::int16_t>(quotient1);
    }

    eax = (static_cast<std::int32_t>(index2) - 1) + static_cast<std::int32_t>(byte2);
    std::int32_t quotient2 = eax / static_cast<std::int32_t>(byte2);
    std::int32_t remainder2 = eax % static_cast<std::int32_t>(byte2);

    edx2 = static_cast<std::int32_t>(byte5) * static_cast<std::int32_t>(byte2);
    r8d_tmp = quotient2 * static_cast<std::int32_t>(byte2);

    std::int16_t cx2 = static_cast<std::int16_t>(tileWidth);
    if (static_cast<std::uint16_t>(edx2) <= static_cast<std::uint16_t>(r8d_tmp)) {
        cx2 = static_cast<std::int16_t>(quotient2);
    }

    // post-loop value (cx * byte1, used for initial r9d and output f8)
    std::uint32_t post_r15d = static_cast<std::uint32_t>(static_cast<std::uint16_t>(cx)) * static_cast<std::uint32_t>(byte1);
    // post-loop value (cx2 * byte2, used for initial r10d and output fa)
    std::uint32_t post_r12d = static_cast<std::uint32_t>(static_cast<std::uint16_t>(cx2)) * static_cast<std::uint32_t>(byte2);

    std::uint32_t r13d = 1;
    if (1 <= loopLimitArg) {
        r13d = loopLimitArg;
    }
    std::uint32_t loopLimit = r13d;

    // loop values (byte4*byte1 and byte5*byte2, used inside loop body)
    std::uint32_t loop_r15d = static_cast<std::uint32_t>(tileHeight) * static_cast<std::uint32_t>(tileData1);
    std::uint32_t loop_r12d = static_cast<std::uint32_t>(tileWidth) * static_cast<std::uint32_t>(tileData2);

    std::uint32_t r11d_val = 0;
    std::uint32_t r9d_val = static_cast<std::uint16_t>(post_r15d);
    std::uint32_t r10d_val = static_cast<std::uint16_t>(post_r12d);
    std::uint32_t r8d_val2 = static_cast<std::uint16_t>(loopLimit);
    std::uint32_t r14d_val = 1;
    std::int32_t rbp_val = 0;
    std::uint64_t accumulator = 0;
    std::uint8_t bl_val = 0;
    std::uint8_t cl_val = 0;
    std::uint32_t ecx_val = 0;
    std::uint32_t r15d = 0;
    std::uint32_t r12d = 0;

    if (branchFlag == 0) {
        goto L_0xebd171a;
    }

    if (flagD0_local != 0xFF) {
        rbp_val = static_cast<std::int32_t>(flagD0_local);
        cl_val = static_cast<std::uint8_t>(rbp_val);
        goto L_0xebd16e4;
    }

    maxVal = loopLimit;
    max12 = (post_r15d <= post_r12d) ? static_cast<std::uint16_t>(post_r12d) : static_cast<std::uint16_t>(post_r15d);
    if (max12 > loopLimit) {
        maxVal = max12;
    }
    xmm0 = static_cast<float>(maxVal);
    xmm0 = sub_ebcd6f0(xmm0);
    xmm0 = xmm0 * (*get_data_ef3ef9c());
    intVal = static_cast<std::int32_t>(xmm0);
    bpl = static_cast<std::uint8_t>(intVal);
    bpl = static_cast<std::uint8_t>(bpl + 1);
    rbp_val = static_cast<std::int32_t>(bpl);
    cl_val = bpl;

L_0xebd16e4:
    r14d_val = (flagB0 != 0) ? 6 : 1;
    r9d_val = static_cast<std::uint16_t>(post_r15d);
    r10d_val = static_cast<std::uint16_t>(post_r12d);
    r11d_val = 0;
    r8d_val2 = static_cast<std::uint16_t>(loopLimit);
    ecx_val = cl_val;
    if (cl_val == 0) {
        goto L_0xebd1802;
    }
    goto L_0xebd1747;

L_0xebd171a:
    rbp_val = 1;
    cl_val = 1;
    r9d_val = static_cast<std::uint16_t>(post_r15d);
    r14d_val = (flagB0 != 0) ? 6 : 1;
    r10d_val = static_cast<std::uint16_t>(post_r12d);
    r11d_val = 0;
    r8d_val2 = static_cast<std::uint16_t>(loopLimit);
    ecx_val = cl_val;

L_0xebd1747:
    bl_val = static_cast<std::uint8_t>(tileData3);
    r15d = loop_r15d;
    r12d = loop_r12d;
    r13d = ecx_val;
    rbp_val = 1;

    do {
        std::uint32_t ecx_reg = r9d_val - 1;
        std::uint32_t eax_reg = (tileData1 - 1) + r9d_val;
        std::uint32_t q = eax_reg / tileData1;
        std::uint32_t rem = eax_reg % tileData1;
        eax_reg = tileData1 - rem;
        ecx_reg += eax_reg;

        std::uint32_t r9d_new = r15d;
        if (r15d <= ecx_reg) {
            r9d_new = ecx_reg;
        }

        std::uint32_t old_r10d = r10d_val;
        eax_reg = (tileData2 - 1) + old_r10d;
        q = eax_reg / tileData2;
        std::uint32_t rem2 = eax_reg % tileData2;
        eax_reg = tileData2 - rem2;
        std::uint32_t ecx_reg2 = (old_r10d - 1) + eax_reg;

        std::uint32_t r10d_new = r12d;
        if (r12d <= ecx_reg2) {
            r10d_new = ecx_reg2;
        }

        if (r8d_val2 < 1) {
            r8d_val2 = 1;
        }

        std::uint32_t q1 = r9d_new / tileData1;
        r9d_new = r9d_new >> 1;

        std::uint32_t eax_reg2 = q1 * r10d_new;

        r10d_new = r10d_new >> 1;

        std::uint32_t q2 = eax_reg2 / tileData2;

        eax_reg2 = q2 * bl_val;
        eax_reg2 = eax_reg2 * r8d_val2;

        r8d_val2 = r8d_val2 >> 1;

        eax_reg2 = eax_reg2 * r14d_val;

        r11d_val += eax_reg2;

        r9d_val = r9d_new;
        r10d_val = r10d_new;

        if (r13d <= 1) {
            r13d = 0;
        } else {
            r13d -= 1;
        }
    } while (r13d != 0);

    r15d = post_r15d;
    r12d = post_r12d;
    r13d = loopLimit;

L_0xebd1802:
    std::uint32_t mult = multiplier;
    r11d_val = r11d_val * mult;

    if (self == nullptr) {
        goto L_0xebd1845;
    }

    out = static_cast<sub_ebd15b0_rcx*>(self);
    out->fe = static_cast<std::uint16_t>(mult);
    out->f11 = static_cast<std::uint8_t>(tileData0);
    out->f0 = f0val;
    out->f8 = static_cast<std::uint16_t>(r15d);
    out->fa = static_cast<std::uint16_t>(r12d);
    out->fc = static_cast<std::uint16_t>(r13d);
    out->f10 = static_cast<std::uint8_t>(rbp_val);
    out->f12 = flagB0;
    out->f4 = static_cast<std::int32_t>(r11d_val);

L_0xebd1845:
    return r11d_val;
}

} // namespace native::helpers