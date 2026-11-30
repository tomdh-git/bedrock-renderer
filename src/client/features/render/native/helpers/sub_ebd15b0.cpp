// LIFT 0xebd15b0 size 0x2a9 1.26.62.01 sub_ebd15b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ebd15b0.h"


namespace native::helpers {

LIFT_FN(sub_ebd15b0, "sub_ebd15b0", 0xebd15b0, sub_ebd15b0, nullptr);

// Verbatim call instructions from the disassembly of [0xebd15b0, 0xebd1859) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xebd16cf  call 0xEBCD6F0
#endif

// External data references resolved via image base
static const std::uint8_t* get_data_ef3f0e0() {
    return reinterpret_cast<const std::uint8_t*>(native::imageBase() + 0xEF3F0E0);
}
static const float* get_data_ef3ef9c() {
    return reinterpret_cast<const float*>(native::imageBase() + 0xEF3EF9C);
}

// Callee: sub_ebcd6f0 at imageBase + 0xEBCD6F0
static sub_ebcd6f0_t get_sub_ebcd6f0() {
    return reinterpret_cast<sub_ebcd6f0_t>(native::imageBase() + 0xEBCD6F0);
}

std::uint32_t sub_ebd15b0(void* self, std::uint16_t arg2, std::uint16_t arg3, std::uint8_t arg4, std::uint8_t arg5, std::uint16_t arg6, std::int32_t arg7, std::uint8_t arg8) {
    // Declare all variables at function scope to avoid goto initialization issues
    const std::uint8_t* dataTable = nullptr;
    std::int32_t index = 0;
    std::uint64_t tableOffset = 0;
    std::uint8_t byte0 = 0, byte1 = 0, byte2 = 0, byte3 = 0, byte4 = 0, byte5 = 0;
    std::uint16_t tileWidth = 0;
    std::uint8_t tileHeight = 0;
    std::uint16_t tileData0 = 0, tileData1 = 0, tileData2 = 0, tileData3 = 0;
    std::int32_t eax = 0, edx = 0, quotient1 = 0, remainder1 = 0;
    std::int32_t edx2 = 0, r8d_val = 0;
    std::int16_t cx = 0;
    std::int32_t quotient2 = 0, remainder2 = 0;
    std::int16_t cx2 = 0;
    std::uint32_t r15d = 0, r12d = 0, r13d = 0;
    std::uint16_t r14w = 0;
    std::uint32_t loopLimit = 0, loopCounter2 = 0, loopCounter1 = 0;
    std::uint8_t flagD0 = 0;
    std::uint32_t eax_val = 0;
    std::uint16_t cx_val = 0;
    float xmm0 = 0.0f;
    std::int32_t rbp_val = 0;
    std::uint8_t flagB0 = 0;
    std::int32_t eax_val2 = 0;
    std::uint64_t accumulator = 0;
    std::uint32_t ecx_val = 0, r9d_val = 0, r14d_val = 0, r10d_val = 0, r11d_val = 0, r8d_val2 = 0;
    std::uint8_t bl_val = 0;
    std::uint32_t edx_val = 0, ecx_val2 = 0, eax_val3 = 0;
    std::uint32_t r9d_val2 = 0, eax_val4 = 0;
    std::uint16_t multiplier = 0;
    sub_ebd15b0_rcx* out = nullptr;

    // 0xebd15b0..0xebd169e: basic block 0
    dataTable = get_data_ef3f0e0();
    index = arg7;
    tableOffset = static_cast<std::uint64_t>(static_cast<std::uint32_t>(index)) * 0xD;
    
    byte0 = dataTable[tableOffset + 0];
    byte1 = dataTable[tableOffset + 1];
    byte2 = dataTable[tableOffset + 2];
    byte3 = dataTable[tableOffset + 3];
    byte4 = dataTable[tableOffset + 4];
    byte5 = dataTable[tableOffset + 5];
    
    tileWidth = byte5;
    tileHeight = byte4;
    tileData0 = byte0;
    tileData1 = byte1;
    tileData2 = byte2;
    tileData3 = byte3;
    
    eax = (static_cast<std::int32_t>(arg2) - 1) + byte1;
    edx = (eax < 0) ? -1 : 0;
    quotient1 = eax / static_cast<std::int32_t>(byte1);
    remainder1 = eax % static_cast<std::int32_t>(byte1);
    
    edx2 = static_cast<std::int32_t>(byte4) * static_cast<std::int32_t>(byte1);
    r8d_val = quotient1 * static_cast<std::int32_t>(byte1);
    
    cx = static_cast<std::int16_t>(remainder1);
    if (static_cast<std::uint16_t>(edx2) <= static_cast<std::uint16_t>(r8d_val)) {
        cx = static_cast<std::int16_t>(quotient1);
    }
    
    eax = (static_cast<std::int32_t>(arg2) - 1) + byte2;
    edx = (eax < 0) ? -1 : 0;
    quotient2 = eax / static_cast<std::int32_t>(byte2);
    remainder2 = eax % static_cast<std::int32_t>(byte2);
    
    edx2 = static_cast<std::int32_t>(byte5) * static_cast<std::int32_t>(byte2);
    r8d_val = quotient2 * static_cast<std::int32_t>(byte2);
    
    cx2 = static_cast<std::int16_t>(remainder2);
    if (static_cast<std::uint16_t>(edx2) <= static_cast<std::uint16_t>(r8d_val)) {
        cx2 = static_cast<std::int16_t>(quotient2);
    }
    
    r15d = static_cast<std::uint32_t>(static_cast<std::uint16_t>(cx)) * static_cast<std::uint32_t>(byte1);
    r12d = static_cast<std::uint32_t>(static_cast<std::uint16_t>(cx2)) * static_cast<std::uint32_t>(byte2);
    
    r13d = 1;
    r14w = arg3;
    if (1 <= arg3) {
        r13d = arg3;
    }
    
    loopLimit = r13d;
    loopCounter2 = r12d;
    loopCounter1 = r15d;
    
    if (arg5 == 0) {
        goto L_0xebd171a;
    }
    
    // 0xebd169e..0xebd16ac: basic block 1
    flagD0 = arg8;
    if (flagD0 != 0xFF) {
        goto L_0xebd16e4;
    }
    
    // 0xebd16ac..0xebd16e4: basic block 2
    eax_val = r13d;
    cx_val = (r15d <= loopCounter2) ? static_cast<std::uint16_t>(r15d) : static_cast<std::uint16_t>(loopCounter2);
    if (cx_val > r13d) {
        eax_val = cx_val;
    }
    
    xmm0 = static_cast<float>(eax_val);
    xmm0 = get_sub_ebcd6f0()(xmm0);
    xmm0 = xmm0 * (*get_data_ef3ef9c());
    rbp_val = static_cast<std::int32_t>(xmm0);
    rbp_val++;
    
    L_0xebd16e4:;
    flagB0 = arg4;
    eax_val2 = 6;
    accumulator = static_cast<std::uint64_t>(static_cast<std::uint32_t>(rbp_val));
    ecx_val = static_cast<std::uint8_t>(rbp_val);
    r9d_val = r15d;
    r14d_val = (flagB0 != 0) ? eax_val2 : 1;
    r10d_val = loopCounter2;
    r11d_val = 0;
    r8d_val2 = loopLimit;
    
    if (static_cast<std::int8_t>(rbp_val) == 0) {
        goto L_0xebd1802;
    }
    goto L_0xebd1747;
    
    L_0xebd171a:;
    // arg4 is flagB0 here
    rbp_val = 1;
    accumulator = static_cast<std::uint64_t>(static_cast<std::uint32_t>(rbp_val));
    ecx_val = 1;
    r9d_val = r15d;
    r14d_val = (arg4 != 0) ? 6 : 1;
    r10d_val = loopCounter2;
    r11d_val = 0;
    r8d_val2 = loopLimit;
    // fallthrough
    
    L_0xebd1747:;
    r15d = tileHeight;
    rbp_val = 1;
    r12d = tileWidth;
    bl_val = tileData3;
    r15d = r15d * tileData1;
    r12d = r12d * tileData2;
    r13d = ecx_val;
    
    L_0xebd1770:;
    do {
        edx_val = 0;
        ecx_val2 = r9d_val - 1;
        eax_val3 = tileData1 - 1;
        eax_val3 += r9d_val;
        r9d_val = r15d;
        eax_val3 = eax_val3 / tileData1;
        eax_val3 = tileData1 - (eax_val3 % tileData1);
        ecx_val2 += eax_val3;
        eax_val3 = tileData2 - 1;
        eax_val3 += r10d_val;
        if (r15d <= ecx_val2) {
            r9d_val = ecx_val2;
        }
        edx_val = 0;
        ecx_val2 = r10d_val - 1;
        eax_val3 = eax_val3 / tileData2;
        eax_val3 = tileData2 - (eax_val3 % tileData2);
        ecx_val2 += eax_val3;
        r9d_val2 = r9d_val;
        if (r12d <= ecx_val2) {
            r10d_val = ecx_val2;
        }
        if (r8d_val2 < static_cast<std::uint32_t>(rbp_val)) {
            r8d_val2 = rbp_val;
        }
        edx_val = 0;
        eax_val3 = r9d_val2 / tileData1;
        r9d_val2 = r9d_val2 >> 1;
        eax_val4 = eax_val3 * r10d_val;
        r10d_val = r10d_val >> 1;
        eax_val3 = eax_val4 / tileData2;
        eax_val3 = eax_val3 * bl_val;
        eax_val3 = eax_val3 * r8d_val2;
        r8d_val2 = r8d_val2 >> 1;
        eax_val3 = eax_val3 * r14d_val;
        r11d_val += eax_val3;
        r13d--;
    } while (r13d != 0);
    
    L_0xebd17de:;
    // Values already in local variables
    
    L_0xebd1802:;
    multiplier = arg6;
    r11d_val = r11d_val * multiplier;
    
    if (self == nullptr) {
        goto L_0xebd1845;
    }
    
    L_0xebd1813:;
    out = static_cast<sub_ebd15b0_rcx*>(self);
    out->fe = static_cast<std::uint8_t>(multiplier);
    out->pad0x0f[0] = static_cast<std::uint8_t>(multiplier >> 8);
    out->f11 = tileData0;
    *reinterpret_cast<std::int32_t*>(&out->f0) = arg7;
    out->f8 = static_cast<std::uint8_t>(r15d);
    out->pad0x09[0] = static_cast<std::uint8_t>(r15d >> 8);
    out->fa = static_cast<std::uint8_t>(r12d);
    out->pad0x0b[0] = static_cast<std::uint8_t>(r12d >> 8);
    out->fc = static_cast<std::uint8_t>(r13d);
    out->pad0x0d[0] = static_cast<std::uint8_t>(r13d >> 8);
    out->f12 = flagB0;
    out->f10 = static_cast<std::uint8_t>(rbp_val);
    *reinterpret_cast<std::int32_t*>(&out->f4) = static_cast<std::int32_t>(r11d_val);
    
    L_0xebd1845:;
    return r11d_val;
}

} // namespace native::helpers