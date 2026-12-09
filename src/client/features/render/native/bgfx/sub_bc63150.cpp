// LIFT 0xbc63150 size 0x35d 1.26.62.01 bgfx::Context::renderFrame
#include "client/features/render/native/bgfx/sub_bc63150.h"

#include "client/features/render/native/Lift.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

static_assert(sizeof(std::uintptr_t) == 8, "sub_bc63150: uintptr_t is 8 bytes on x64");
static_assert(sizeof(std::uint32_t) == 4, "sub_bc63150: uint32_t is 4 bytes");

// Direct callees (lift-set and boundary), declared exactly as used [V].
// sub_bc68840 / sub_bc68e40 are lift-set; sub_ebdb740/sub_ebdbc60/sub_e951550 are boundary (os/crt);
// sub_ebdbc50 is a direct callee whose classification is pending (see the unit progress file).
extern "C" std::uint64_t sub_ebdb740();
extern "C" std::uint32_t sub_ebdbc60(void* handle, std::uint32_t msecs);
extern "C" void sub_e951550(std::uintptr_t cookieFailValue);
extern "C" std::uintptr_t sub_bc68840(std::uintptr_t* ctx, std::uint8_t mode, std::uint8_t* outSignaled);
extern "C" void sub_bc68e40(void* ctx, void* cmdbuf);
extern "C" void sub_ebdbc50(void* ctx, std::int32_t count);

namespace native {

namespace {

inline std::uintptr_t moduleBase() { return native::imageBase(); }

using SlotFn = unsigned char(__cdecl*)(void* obj);   // vtable slots 5,6,7,8,9,53 (al return ignored unless used)
using Slot1Fn = int(__cdecl*)(void* obj);            // vtable slot 1 (eax via cdqe)
using Slot50Fn = void(__cdecl*)(void* obj, void* a, void* b, void* c);  // vtable slot 50
using ArrayFn = unsigned char(__cdecl*)(std::uintptr_t base); // global callback array (rcx=base)

inline std::uintptr_t readVtableSlot(void* obj, std::uintptr_t slotByteOff) {
    std::uintptr_t vt = *reinterpret_cast<std::uintptr_t*>(obj);            // mov rax,[obj]
    return *reinterpret_cast<std::uintptr_t*>(                             // mov rax,[rax+off]
        reinterpret_cast<std::uint8_t*>(vt) + slotByteOff);
}

} // namespace

Footprint sub_bc63150_footprint(void* ctx, std::int32_t msecs) {
    (void)ctx; (void)msecs;
    return {};
}

unsigned char sub_bc63150(void* ctx, std::int32_t msecs) {
    // 0xbc63150..0xbc634ad: complete function body; every instruction lies in this range.

    // Locals declared up front (before any label/goto target) [C2362].
    std::uint8_t* const ctxp = reinterpret_cast<std::uint8_t*>(ctx);
    std::uint64_t cookieGuard =
        *reinterpret_cast<std::uintptr_t*>(moduleBase() + kGCookieSecret) ^
        reinterpret_cast<std::uintptr_t>(&cookieGuard);
    std::uint32_t resetFlags = *reinterpret_cast<std::uint32_t*>(ctxp + kOffCtxResetFlags); // r14d = ctx+0x1EBF19C
    std::uint32_t oldResFlags = 0; // ebp = *(ctx+0x1CFD0C0)+0xDC5810 (original, before clear)
    unsigned char ret = 0;         // eax return value

    // 0xbc63150..0xbc631a6: GS cookie; clear bit 0x40000 of resFlags; slot9 when flagEE==1.
    {
        std::uintptr_t resPtr = *reinterpret_cast<std::uintptr_t*>(ctxp + kOffCtxResetResourcePtr);
        oldResFlags = *reinterpret_cast<std::uint32_t*>(resPtr + kOffResResetFlags);
        std::uint32_t cleared = oldResFlags & 0xFFFBFFFFu;
        *reinterpret_cast<std::uint32_t*>(resPtr + kOffResResetFlags) = cleared;
    }
    if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EE) == 1) { // 0xbc63189
        void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer);
        SlotFn slot9 = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot9));
        slot9(renderer); // 0xbc631a0  call qword ptr [0xF99FFA0]
        *reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EE) = 0; // 0xbc631a6
    }

    // 0xbc631ad..0xbc63215: r14d=resetFlags; slot6 and slot53 gated.
    resetFlags = *reinterpret_cast<std::uint32_t*>(ctxp + kOffCtxResetFlags); // 0xbc631ad
    if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2F0) == 0) { // 0xbc631b4
        if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EC) == 1) { // 0xbc631bd
            if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2ED) == 0) { // 0xbc631c6
                void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer);
                SlotFn slot6 = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot6));
                slot6(renderer); // 0xbc631dd  call qword ptr [0xF99FFA0]
            }
        }
        if ((resetFlags & 0x800000u) != 0) { // 0xbc631e3
            if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EC) == 1) { // 0xbc631ec
                if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2ED) == 0) { // 0xbc631f5
                    void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer);
                    SlotFn slot53 = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot53));
                    slot53(renderer); // 0xbc6320f  call qword ptr [0xF99FFA0]
                }
            }
        }
    }

    // 0xbc63215..0xbc6326e: wait-measure block (gated by flagF1==0).
    if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2F1) == 0) { // 0xbc63215
        std::uint64_t t0 = sub_ebdb740(); // 0xbc6321e  call 0xEBDB740
        std::uint64_t t1 = 0;
        {
            void* sem = reinterpret_cast<void*>(ctxp + kOffCtxSemaphore);
            std::uint32_t rc = sub_ebdbc60(sem, static_cast<std::uint32_t>(msecs)); // 0xbc6322f  call 0xEBDBC60
            if (rc == 0) { // 0xbc6323b  je 0xBC63480
                ret = 2; // 0xbc63236  mov eax,2
                goto epilogue;
            }
        }
        t1 = sub_ebdb740(); // 0xbc63243  call 0xEBDB740
        std::uint64_t elapsed = t1 - t0; // 0xbc63248
        std::uintptr_t resA = *reinterpret_cast<std::uintptr_t*>(ctxp + kOffCtxResetResourcePtr);
        *reinterpret_cast<std::uint64_t*>(resA + kOffResTimer) = elapsed; // 0xbc63252
        std::uintptr_t resB = *reinterpret_cast<std::uintptr_t*>(ctxp + kOffCtxResetQueuePtr);
        std::uint64_t v = *reinterpret_cast<std::uint64_t*>(resB + kOffResTimer);
        *reinterpret_cast<std::uint64_t*>(resB + kOffResDst) = v; // 0xbc63267
    }

    // 0xbc6326e..0xbc6336c: renderer present block (gated by flagEC==1).
    if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EC) == 1) { // 0xbc6326e
        void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer); // 0xbc6327b
        SlotFn slot7 = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot7));
        slot7(renderer); // 0xbc63289  call qword ptr [0xF99FFA0]
        SlotFn slot5 = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot5));
        unsigned char al = slot5(renderer); // 0xbc6329d  call qword ptr [0xF99FFA0]
        if (al == 0) goto loc_bc63358; // 0xbc632a5
        void* renderer2 = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer); // 0xbc632ab reload
        if (renderer2 == nullptr) goto loc_bc632dc; // 0xbc632b5
        {
            Slot1Fn slot1 = reinterpret_cast<Slot1Fn>(readVtableSlot(renderer2, kVtSlot1));
            int r = slot1(renderer2); // 0xbc632be  call qword ptr [0xF99FFA0]
            std::intptr_t idx = static_cast<std::int32_t>(r); // 0xbc632c4 cdqe
            idx = idx * 5; // 0xbc632c6 lea rax,[rax+rax*4]
            std::uintptr_t* arr = reinterpret_cast<std::uintptr_t*>(moduleBase() + kGCallbackArray); // 0xbc632ca
            std::uintptr_t fnPtr = arr[idx + 1]; // 0xbc632d1 mov rax,[rcx+rax*8+8]
            ArrayFn cb = reinterpret_cast<ArrayFn>(fnPtr); // 0xbc632d6
            cb(moduleBase() + kGCallbackArray); // rcx=array base
        }
        goto loc_bc632dc;
    }
    goto loc_bc6336c; // 0x1EBF2EC != 1 → skip BeginArgs (0xbc63275 jne 0xBC6336C)

loc_bc632dc: // 0xbc632dc
    {
        // 0xbc632dc..0xbc63345: BeginArgs + sub_bc68840.
        BeginArgs args = {};
        args.field00 = 0;
        args.field08 = 0;
        args.field0C = 0x2D000000500ULL;
        args.field14 = 0;
        args.field18 = 8;
        args.field1C = 0x20000000600000ULL;
        args.field24 = 1;
        args.field28[0] = 0;
        args.field28[1] = 0;
        args.field38 = 0;
        std::uint8_t outByte = 0; // [rsp+0x27]
        std::uintptr_t newRenderer =
            ::sub_bc68840(reinterpret_cast<std::uintptr_t*>(&args), 0u, &outByte); // 0xbc63340  call 0xBC68840
        *reinterpret_cast<void**>(ctxp + kOffCtxRenderer) = reinterpret_cast<void*>(newRenderer); // 0xbc63345
        *reinterpret_cast<std::uint32_t*>(moduleBase() + kGRenderGuard) = 0; // 0xbc6334c
    }
    goto loc_bc6336c;

loc_bc63358: // 0xbc63358
    {
        std::uintptr_t resPtr = *reinterpret_cast<std::uintptr_t*>(ctxp + kOffCtxResetResourcePtr);
        unsigned char b = *reinterpret_cast<unsigned char*>(resPtr + kOffResUnkE74989);
        *reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2ED) = b; // 0xbc63366
    }

loc_bc6336c: // 0xbc6336c
    // 0xbc6336c..0xbc633c4: command-buffer interpreters.
    {
        std::uintptr_t resPtr = *reinterpret_cast<std::uintptr_t*>(ctxp + kOffCtxResetResourcePtr);
        void* cmdbuf = reinterpret_cast<void*>(resPtr + 0xDC5818);
        ::sub_bc68e40(ctx, cmdbuf); // 0xbc6337b  call 0xBC68E40
    }
    if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EC) == 1) { // 0xbc63380
        void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer);
        Slot50Fn slot50 = reinterpret_cast<Slot50Fn>(readVtableSlot(renderer, kVtSlot50));
        void* rdxv = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(ctxp + kOffCtxResetResourcePtr));
        void* r8v = reinterpret_cast<void*>(ctxp + kOffCtxUnk1EBF260);
        void* r9v = reinterpret_cast<void*>(ctxp + kOffCtxUnk1EBF1F0);
        slot50(renderer, rdxv, r8v, r9v); // 0xbc633af  call qword ptr [0xF99FFA0]
    }
    {
        std::uintptr_t resPtr = *reinterpret_cast<std::uintptr_t*>(ctxp + kOffCtxResetResourcePtr);
        void* cmdbuf = reinterpret_cast<void*>(resPtr + 0xE05820);
        ::sub_bc68e40(ctx, cmdbuf); // 0xbc633c4  call 0xBC68E40
    }
    if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2F1) == 0) { // 0xbc633c9
        ::sub_ebdbc50(ctx, 1); // 0xbc633da  call 0xEBDBC50
    }

    // 0xbc633df..0xbc63472: slot6/slot53/slot8 epilogue gates.
    {
        unsigned char al = *reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EC); // 0xbc633df
        if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2F0) == 1) { // 0xbc633e6
            if (al != 0) { // 0xbc633ef
                if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2ED) == 0) { // 0xbc633f3
                    void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer);
                    SlotFn slot6b = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot6));
                    slot6b(renderer); // 0xbc6340a  call qword ptr [0xF99FFA0]
                    al = *reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EC); // 0xbc63410
                }
            }
        }
        if ((resetFlags & 0x800000u) != 0) { // 0xbc63417
            if (al != 0) { // 0xbc63420
                if (*reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2ED) == 0) { // 0xbc63424
                    void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer);
                    SlotFn slot53b = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot53));
                    slot53b(renderer); // 0xbc6343e  call qword ptr [0xF99FFA0]
                    al = *reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EC); // 0xbc63444
                }
            }
        }
        if ((oldResFlags & 0x40000u) != 0) { // 0xbc6344b
            if (al != 0) { // 0xbc63453
                void* renderer = *reinterpret_cast<void**>(ctxp + kOffCtxRenderer);
                SlotFn slot8 = reinterpret_cast<SlotFn>(readVtableSlot(renderer, kVtSlot8));
                slot8(renderer); // 0xbc63465  call qword ptr [0xF99FFA0]
                *reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EE) = 1; // 0xbc6346b
            }
        }
    }

    // 0xbc63472..0xbc63480: return value = flagEF*2+1.
    ret = static_cast<unsigned char>(
        *reinterpret_cast<unsigned char*>(ctxp + kOffCtxUnk1EBF2EF) * 2 + 1); // 0xbc63472..0xbc63479

epilogue: // 0xbc63480..0xbc6349e: cookie check + epilogue.
    {
        std::uintptr_t cookieCheck =
            cookieGuard ^ reinterpret_cast<std::uintptr_t>(&cookieGuard);
        if (*reinterpret_cast<std::uintptr_t*>(moduleBase() + kGCookieSecret) != cookieCheck) {
            ::sub_e951550(cookieCheck); // 0xbc634a7  call 0xE951550 (noreturn path)
        }
    }
    return ret;
}

} // namespace native

LIFT_FN(sub_bc63150, "sub_bc63150", 0xBC63150, native::sub_bc63150, nullptr);

// Verbatim call quotes (plain lines, checked by verify_oc / liftcheck).
#if 0
0xbc631a0  call qword ptr [0xF99FFA0]
0xbc631dd  call qword ptr [0xF99FFA0]
0xbc6320f  call qword ptr [0xF99FFA0]
0xbc6321e  call 0xEBDB740
0xbc6322f  call 0xEBDBC60
0xbc63243  call 0xEBDB740
0xbc63289  call qword ptr [0xF99FFA0]
0xbc6329d  call qword ptr [0xF99FFA0]
0xbc632be  call qword ptr [0xF99FFA0]
0xbc632d6  call qword ptr [0xF99FFA0]
0xbc63340  call 0xBC68840
0xbc6337b  call 0xBC68E40
0xbc633af  call qword ptr [0xF99FFA0]
0xbc633c4  call 0xBC68E40
0xbc633da  call 0xEBDBC50
0xbc6340a  call qword ptr [0xF99FFA0]
0xbc6343e  call qword ptr [0xF99FFA0]
0xbc63465  call qword ptr [0xF99FFA0]
0xbc634a7  call 0xE951550
#endif