// LIFT 0xe82dcc0 size 0x1cf 1.26.62.01
// CHUNK 0xe82dcc0..0xe82de8f
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e82dcc0.h"

namespace native::d3d12 {

namespace {

// Boundary callees (not in lift set) - net effect via native::Boundary wrappers
//   0xe82de61: call qword ptr [0xF99FFA0]   ; slot 0xF99FFA0 holds sub_eea6040 (`jmp rax`), so the call goes to RAX = [field30 + 0xD0]
//   0xe82de89: call 0xE951550               ; -> sub_e951550 (__report_gsfailure style, noreturn)

} // namespace

// Exact x64 Microsoft ABI signature matching the original
extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2, void* a3) {
    // Stack frame: 0x50 bytes, with cookie at [rsp+0x48]
    std::uint64_t cookie = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uint64_t>(&cookie);

    const Arg0Layout* arg0 = static_cast<const Arg0Layout*>(a0);
    Arg1Layout* arg1 = static_cast<Arg1Layout*>(a1);
    std::uint32_t value = a2;
    (void)a3; // initially [a1+0x30] in R9, but R9 is overwritten before use

    std::uint16_t idx = arg0->index;
    std::uint8_t flag = arg0->flag;

    // Helper lambdas for array access via pointer arithmetic
    auto get_status248 = [arg1](std::uint16_t i) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(arg1) + 0x248 + i * 4);
    };
    auto get_value24C = [arg1](std::uint16_t i) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(arg1) + 0x24C + i * 4);
    };
    auto get_array8248 = [arg1](std::uint16_t i) -> std::uint16_t& {
        return *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(arg1) + 0x8248 + i * 2);
    };
    auto get_statusA458 = [arg1](std::uint16_t i) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(arg1) + 0xA458 + i * 4);
    };
    auto get_valueA45C = [arg1](std::uint16_t i) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(arg1) + 0xA45C + i * 4);
    };
    auto get_array12458 = [arg1](std::uint16_t i) -> std::uint16_t& {
        return *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(arg1) + 0x12458 + i * 2);
    };

    // CallArgs declared at function scope to avoid goto initialization issues
    CallArgs args;

    if (flag == 1) {
        // 0xe82dce5..0xe82dd31: set 0 (flag == 1): bitmap48/0x24C/0x248/0x8248, field38, idx*0x78
        if (idx > 0xFFF) {
            goto loc_e82de67;
        }
        std::uint32_t bitmapIdx = idx >> 6;
        std::uint64_t bitmap = arg1->bitmap48[bitmapIdx];
        std::uint64_t bit = std::uint64_t(1) << (idx & 63);
        if ((bitmap & bit) != 0) {
            goto loc_e82dd97;
        }
        std::uint32_t prevValue;
        prevValue = get_value24C(idx);
        if (prevValue != value) {
            // 0xe82de03 path
            {
                get_value24C(idx) = value;
                void* base0 = arg1->field38;
                std::uint64_t offset0 = static_cast<std::uint64_t>(idx) * 0x78;
                void* ptr0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(base0) + offset0);

                args.mode = 0;
                args.ptr = ptr0;
                args.unk38 = 0xFFFFFFFF;
                args.prevValue = prevValue;
                args.newValue = value;
                goto loc_e82de4a_call;
            }
        }
        if (value != 8) {
            goto loc_e82de67;
        }
        {
            void* base = arg1->field38;
            std::uint64_t offset = static_cast<std::uint64_t>(idx) * 0x78;
            void* ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(base) + offset);

            // mode = 2; unk38/prevValue/newValue stay whatever the stack holds (as in the listing)
            args.mode = 2;
            args.ptr = ptr;
            goto loc_e82de4a_call;
        }

    loc_e82dd97:
        // 0xe82dd97..0xe82ddc5: bitmap was set, add to array
        {
            arg1->bitmap48[bitmapIdx] |= bit;
            std::uint16_t counter = arg1->field40;
            get_array8248(counter) = idx;
            counter++;
            arg1->field40 = counter;
            get_status248(idx) = value;
            get_value24C(idx) = value;
            goto loc_e82de67;
        }

    } else {
        // 0xe82dd33..: set 1 (flag != 1): bitmapA258/0xA45C/0xA458/0x12458, fieldA248, idx<<7
        if (idx > 0xFFF) {
            goto loc_e82de67;
        }
        std::uint32_t bitmapIdx = idx >> 6;
        std::uint64_t bitmap = arg1->bitmapA258[bitmapIdx];
        std::uint64_t bit = std::uint64_t(1) << (idx & 63);
        if ((bitmap & bit) != 0) {
            goto loc_e82ddca;
        }
        std::uint32_t prevValue;
        prevValue = get_valueA45C(idx);
        if (prevValue != value) {
            // 0xe82de15 path
            {
                get_valueA45C(idx) = value;
                void* base1 = arg1->fieldA248;
                std::uint64_t offset1 = static_cast<std::uint64_t>(idx) << 7;
                void* ptr1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(base1) + offset1);

                args.mode = 0;
                args.ptr = ptr1;
                args.unk38 = 0xFFFFFFFF;
                args.prevValue = prevValue;
                args.newValue = value;
                goto loc_e82de4a_call;
            }
        }
        if (value != 8) {
            goto loc_e82de67;
        }
        {
            void* base = arg1->fieldA248;
            std::uint64_t offset = static_cast<std::uint64_t>(idx) << 7;
            void* ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(base) + offset);

            // mode = 2; unk38/prevValue/newValue stay whatever the stack holds (as in the listing)
            args.mode = 2;
            args.ptr = ptr;
            goto loc_e82de4a_call;
        }

    loc_e82ddca:
        // 0xe82ddca..0xe82de01: bitmap was set, add to array
        {
            arg1->bitmapA258[bitmapIdx] |= bit;
            std::uint16_t counter1 = arg1->fieldA250;
            get_array12458(counter1) = idx;
            counter1++;
            arg1->fieldA250 = counter1;
            get_statusA458(idx) = value;
            get_valueA45C(idx) = value;
            goto loc_e82de67;
        }
    }

loc_e82de4a_call:
    // 0xe82de4a..0xe82de61: indirect call; RAX = [field30 + 0xD0], `call qword ptr [0xF99FFA0]` jumps to RAX
    {
        void* obj = arg1->field30;
        using CallFn = void(*)(void*, std::uint32_t, CallArgs*);
        CallFn fn = reinterpret_cast<CallFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(obj) + 0xD0));
        fn(obj, 1, &args);
    }

loc_e82de67:
    // 0xe82de67..0xe82de80: epilog with stack cookie check
    {
        std::uint64_t cookie2 = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uint64_t>(&cookie);
        if (cookie2 == cookie) {
            return;
        }
        // 0xe82de81..0xe82de8e: stack cookie mismatch -> call sub_e951550 (noreturn), then int3
        native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");
        sub_e951550(cookie2);
        __debugbreak(); // int3 after noreturn call
    }
}

// Verbatim log of every call instruction in [0xe82dcc0, 0xe82de8f) (rdis dis output, two spaces after address):
#if 0
0xe82de61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82de89  call 0xE951550                                ; -> sub_e951550
#endif

// Calls out of lifted code:
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, called through the RAX value)
//   sub_e951550 (0xe951550, boundary crt) - call 0xE951550                                ; -> sub_e951550

LIFT_FN(sub_e82dcc0, "sub_e82dcc0", 0xe82dcc0, sub_e82dcc0, nullptr);

// Layout assertions for every struct read/written
static_assert(offsetof(Arg0Layout, index) == 0x0A, "sub_e82dcc0: Arg0Layout index at +0x0A");
static_assert(offsetof(Arg0Layout, flag) == 0x13, "sub_e82dcc0: Arg0Layout flag at +0x13");
static_assert(offsetof(Arg1Layout, field30) == 0x30, "sub_e82dcc0: Arg1Layout field30 at +0x30");
static_assert(offsetof(Arg1Layout, field38) == 0x38, "sub_e82dcc0: Arg1Layout field38 at +0x38");
static_assert(offsetof(Arg1Layout, field40) == 0x40, "sub_e82dcc0: Arg1Layout field40 at +0x40");
static_assert(offsetof(Arg1Layout, bitmap48) == 0x48, "sub_e82dcc0: Arg1Layout bitmap48 at +0x48");
static_assert(offsetof(Arg1Layout, fieldA248) == 0xA248, "sub_e82dcc0: Arg1Layout fieldA248 at +0xA248");
static_assert(offsetof(Arg1Layout, fieldA250) == 0xA250, "sub_e82dcc0: Arg1Layout fieldA250 at +0xA250");
static_assert(offsetof(Arg1Layout, bitmapA258) == 0xA258, "sub_e82dcc0: Arg1Layout bitmapA258 at +0xA258");
static_assert(offsetof(CallArgs, mode) == 0, "sub_e82dcc0: CallArgs mode at +0");
static_assert(offsetof(CallArgs, ptr) == 8, "sub_e82dcc0: CallArgs ptr at +8");
static_assert(offsetof(CallArgs, unk38) == 16, "sub_e82dcc0: CallArgs unk38 at +16");
static_assert(offsetof(CallArgs, prevValue) == 20, "sub_e82dcc0: CallArgs prevValue at +20");
static_assert(offsetof(CallArgs, newValue) == 24, "sub_e82dcc0: CallArgs newValue at +24");
static_assert(sizeof(CallArgs) == 32, "sub_e82dcc0: CallArgs size");

} // namespace native::d3d12
