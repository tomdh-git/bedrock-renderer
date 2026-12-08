// LIFT 0xebcf580 size 0x141 1.26.62.01 sub_ebcf580
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ebcf580.h"


namespace native::helpers {

static_assert(offsetof(sub_ebcf580_rsp, unit) == 0x20, "sub_0xebcf580 rsp+0x20 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_infix) == 0x28, "sub_0xebcf580 rsp+0x28 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_end) == 0x30, "sub_0xebcf580 rsp+0x30 field");
static_assert(sizeof(sub_ebcf580_rsp) >= 0x34, "sub_0xebcf580 rsp sizeof lower bound");

uintptr_t sub_ebcf4e0(void* self, int32_t a2, const char* fmt, uint64_t value_bits,
                      char unit, char unit_infix, char unit_end);

LIFT_FN(sub_ebcf580, "sub_ebcf580", 0xebcf580, sub_ebcf580, nullptr);

#if 0
0xebcf6b7  call 0xEBCF4E0
#endif

uintptr_t sub_ebcf580(void* self, int32_t a2, int64_t a3, int32_t a4) {
    sub_ebcf580_rsp state{};
    double val = 0.0;
    uint64_t r8v = 0;
    uint64_t rem = 0;
    int cl = 0;
    int counter = 0;
    if (a3 < 0) goto L_0xebcf599;

    L_0xebcf592:;
    val = static_cast<double>(a3);
    goto L_0xebcf5b1;

    L_0xebcf599:;
    {
        uint64_t t = ((uint64_t)a3 >> 1) | ((uint64_t)a3 & 1ULL);
        val = 2.0 * static_cast<double>(t);
    }
    goto L_0xebcf5b1;

    L_0xebcf5b1:;
    r8v = static_cast<uint64_t>(a3);
    rem = r8v & 0x7FFULL;
    if (a4 != 0) goto L_0xebcf631;

    L_0xebcf5be:;
    cl = 0;
    if (r8v == rem) goto L_0xebcf602;

    L_0xebcf5c5:;

    L_0xebcf5d7:;
    if (cl >= 9) goto L_0xebcf602;

    L_0xebcf5dc:;
    {
        const double mult = 0.001;
        const uint64_t magic = 0x624DD2F1A9FBE77ULL;
        uint64_t high = 0;
        (void)_umul128(magic, r8v, &high);
        val *= mult;
        cl += 1;
        uint64_t h = high;
        r8v = r8v - h;
        r8v >>= 1;
        r8v = r8v + h;
        r8v >>= 9;
        rem = r8v & 0x7FFULL;
    }
    if (r8v != rem) goto L_0xebcf5d7;
    goto L_0xebcf602;

    L_0xebcf631:;
    counter = 0;
    if (r8v == rem) goto L_0xebcf65f;

    L_0xebcf639:;

    L_0xebcf641:;
    if (counter >= 9) goto L_0xebcf65f;

    L_0xebcf647:;
    {
        const double mult = 0.0009765625;
        r8v >>= 10;
        counter += 1;
        val *= mult;
        rem = r8v & 0x7FFULL;
    }
    if (r8v != rem) goto L_0xebcf641;
    goto L_0xebcf65f;

    L_0xebcf65f:;
    {
        state.unit_end = 0x42u;
        state.unit_infix = (counter != 0) ? static_cast<std::uint8_t>('i') : static_cast<std::uint8_t>(0);
        char c1 = static_cast<char>("BkMGTPEZY"[counter]);
        if (static_cast<uint32_t>(c1 - 'a') <= 0x19u) c1 = static_cast<char>(c1 - 0x20);
        state.unit = static_cast<std::uint8_t>(c1);
    }
    goto L_0xebcf6a5;

    L_0xebcf602:;
    {
        state.unit_end = 0u;
        state.unit_infix = (cl != 0) ? static_cast<std::uint8_t>('B') : static_cast<std::uint8_t>(0);
        state.unit = static_cast<std::uint8_t>("BkMGTPEZY"[cl]);
    }
    goto L_0xebcf6a5;

    L_0xebcf6a5:;
    {
        uint64_t bits = 0;
        std::memcpy(&bits, &val, sizeof(bits));
        return static_cast<uintptr_t>(sub_ebcf4e0(self, a2, (const char*)(native::imageBase() + 0xF875B98), bits,
                                                  static_cast<char>(state.unit),
                                                  static_cast<char>(state.unit_infix),
                                                  static_cast<char>(state.unit_end)));
    }
}

} // namespace native::helpers