// LIFT 0xbc63150 size 0x35d 1.26.62.01 bgfx::Context::renderFrame
#include "client/features/render/native/bgfx/sub_bc63150.h"

#include "client/features/render/native/Lift.h"


static_assert(sizeof(std::uintptr_t) == 8, "sub_bc63150: uintptr_t is 8 bytes on x64");
static_assert(sizeof(std::uint32_t) == 4, "sub_bc63150: uint32_t is 4 bytes");
static_assert(sizeof(std::uint8_t) == 1, "sub_bc63150: uint8_t is 1 byte");
static_assert(sizeof(std::int32_t) == 4, "sub_bc63150: int32_t is 4 bytes");

static inline std::uintptr_t moduleBase() { return native::imageBase(); }

namespace native {

namespace {

// Every `call qword ptr [0xF99FFA0]` in the listing is an indirect call whose
// target was loaded into RAX from a vtable slot (or from an array) just before it.
// 0xF99FFA0 is the compiler's guard dispatch (sub_eea6040, vendor thunk) and is
// never called directly: we call the function pointer in the vtable slot instead.
// A virtual call is two loads: mov rax,[obj]; mov rax,[rax+slotOff] -- the slot
// comes from the vtable (*obj), never from obj itself.
template <typename Fn>
Fn vtableSlot(void* obj, std::uintptr_t slotOff) {
    void** vtbl = *reinterpret_cast<void***>(obj);      // mov rax,[rcx]
    return reinterpret_cast<Fn>(*reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(vtbl) + slotOff));  // mov rax,[rax+slotOff]
}

} // namespace

Footprint sub_bc63150_footprint(void* ctx, std::int32_t msecs) {
    // Every non-stack byte this function writes directly: ctx+0x1EBF2D0 (renderer),
    // ctx+0x1EBF2ED (ED), ctx+0x1EBF2EE (EE), *(ctx+0x1CFD0C0)+0xDC5810 and +0xE746C8,
    // *(ctx+0x1CFD0C8)+0xE60E40, and the dword at 0x12ADF818. The two gfx pointers are
    // dereferenced by the function itself, so they are valid whenever it runs.
    std::uint8_t* const cb = reinterpret_cast<std::uint8_t*>(ctx);
    std::uint8_t* const gfx = *reinterpret_cast<std::uint8_t**>(cb + kCtxGfxBase);
    std::uint8_t* const gfx2 = *reinterpret_cast<std::uint8_t**>(cb + kCtxGfxBase2);
    (void)msecs;
    return {
        { cb + kCtxRendererPtr, 0x1F },   // 0x1EBF2D0..0x1EBF2EE
        { gfx + kGfxFlags, 4 },           // 0xDC5810
        { gfx + kGfxElapsed, 8 },         // 0xE746C8
        { gfx2 + kGfxBase2Accum, 8 },     // 0xE60E40
        { reinterpret_cast<void*>(moduleBase() + kGGlobalZero), 4 }, // 0x12ADF818
    };
}

std::uint32_t sub_bc63150(void* ctx, std::int32_t msecs) {
    // 0xbc63150..0xbc634ad: full function body (coverage catch-all; every instruction lies in this range).
    std::uint8_t* const cb = reinterpret_cast<std::uint8_t*>(ctx);

    const std::uintptr_t gfxBase = *reinterpret_cast<std::uintptr_t*>(cb + kCtxGfxBase);
    const std::uint32_t oldResFlags = *reinterpret_cast<std::uint32_t*>(gfxBase + kGfxFlags); // ebp at entry
    *reinterpret_cast<std::uint32_t*>(gfxBase + kGfxFlags) &= ~kResetFlagBit;                // clear bit 0x40000

    std::uintptr_t cookieGuard =
        *reinterpret_cast<std::uintptr_t*>(moduleBase() + kGCookieSecret) ^
        reinterpret_cast<std::uintptr_t>(&cookieGuard);

    // 0xbc63150..0xbc631a6: GS cookie setup; clear bit 0x40000 of *(ctx+0x1CFD0C0)+0xDC5810;
    // if ctx[+0x1EBF2EE]==1 then call vtable slot 9 (0x48) of ctx[+0x1EBF2D0] and set ctx[+0x1EBF2EE]=0.
    if (cb[kCtxEE] == 1) {
        void* const renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);
        vtableSlot<void(*)(void*)>(renderer, kVtblSlot9)(renderer);   // 0xbc631a0  call qword ptr [0xF99FFA0]
        cb[kCtxEE] = 0;
    }

    // 0xbc631ad..0xbc63215: r14d = ctx[+0x1EBF19C]; if ctx[+0x1EBF2F0]==0 and ctx[+0x1EBF2EC]==1
    // and ctx[+0x1EBF2ED]==0 then call vtable slot 6 (0x30) of renderer.
    // if (r14d & 0x800000) and ctx[+0x1EBF2EC]==1 and ctx[+0x1EBF2ED]==0 then call vtable slot 53 (0x1A8).
    const std::int32_t r14d = *reinterpret_cast<std::int32_t*>(cb + kCtx19C);

    if (cb[kCtxF0] == 0 && cb[kCtxEC] == 1 && cb[kCtxED] == 0) {
        void* const renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);
        vtableSlot<void(*)(void*)>(renderer, kVtblSlot6)(renderer);   // 0xbc631dd  call qword ptr [0xF99FFA0]
    }
    if ((r14d & r14dHighBit) && cb[kCtxEC] == 1 && cb[kCtxED] == 0) {
        void* const renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);
        vtableSlot<void(*)(void*)>(renderer, kVtblSlot53)(renderer);  // 0xbc6320f  call qword ptr [0xF99FFA0]
    }

    // 0xbc63215..0xbc63267: if ctx[+0x1EBF2F1]==0: t0 = sub_ebdb740(); rc = sub_ebdbc60(ctx+0x80, msecs);
    // if (rc==0) return 2; t1 = sub_ebdb740(); elapsed = t1-t0; *(ctx+0x1CFD0C0)+0xE746C8 = elapsed;
    // *(ctx+0x1CFD0C8)+0xE60E40 = *(ctx+0x1CFD0C8)+0xE746C8.
    if (cb[kCtxF1] == 0) {
        void* const t0 = sub_ebdb740();                              // 0xbc6321e  call 0xEBDB740
        int rc = sub_ebdbc60(reinterpret_cast<void*>(cb + kCtx80), msecs);  // 0xbc6322f  call 0xEBDBC60
        if ((rc & 0xFF) == 0) {                                     // test cl,cl ; je
            // 0xbc63480: cookie verify + epilogue; mismatch -> sub_e951550 (noreturn path)
            if (cookieGuard != (*reinterpret_cast<std::uintptr_t*>(moduleBase() + kGCookieSecret) ^
                                reinterpret_cast<std::uintptr_t>(&cookieGuard))) {
                sub_e951550(cookieGuard);                             // 0xbc634a7  call 0xE951550
                __assume(false);
            }
            return 2;
        }
        void* const t1 = sub_ebdb740();                              // 0xbc63243  call 0xEBDB740
        const std::uintptr_t elapsed = reinterpret_cast<std::uintptr_t>(t1) -
                                       reinterpret_cast<std::uintptr_t>(t0);
        const std::uintptr_t gfxNow = *reinterpret_cast<std::uintptr_t*>(cb + kCtxGfxBase); // 0xbc6324b reload
        *reinterpret_cast<std::uintptr_t*>(gfxNow + kGfxElapsed) = elapsed;
        const std::uintptr_t gfxBase2 = *reinterpret_cast<std::uintptr_t*>(cb + kCtxGfxBase2);
        *reinterpret_cast<std::uintptr_t*>(gfxBase2 + kGfxBase2Accum) =
            *reinterpret_cast<std::uintptr_t*>(gfxBase2 + kGfxBase2Elapsed);
    }

    // 0xbc6326e..0xbc63366: if ctx[+0x1EBF2EC]==1: call vtable slot 7 (0x38) of renderer;
    // call vtable slot 5 (0x28) (al=return); if (al==0) skip the slot-1 path;
    // call vtable slot 1 (0x08) (eax); idx = (int32_t)eax; idx *= 5;
    // call array[0x127CA010 + idx*8 + 8] with rcx=0x127CA010.
    // Then build BeginArgs on the stack; newRenderer = sub_bc68840(args, 0, outByte);
    // ctx[+0x1EBF2D0]=newRenderer; *(uint32_t*)0x12ADF818 = 0.
    // Only the al==0 path sets ctx[+0x1EBF2ED] = *(ctx+0x1CFD0C0)+0xE74989.
    if (cb[kCtxEC] == 1) {
        void* renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);   // 0xbc6327b
        vtableSlot<void(*)(void*)>(renderer, kVtblSlot7)(renderer);   // 0xbc63289  call qword ptr [0xF99FFA0]
        renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);   // 0xbc6328f reload after slot 7
        const unsigned char al = vtableSlot<unsigned char(*)(void*)>(renderer, kVtblSlot5)(renderer);  // 0xbc6329d  call qword ptr [0xF99FFA0]
        if (al != 0) {
            renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);   // 0xbc632ab reload after slot 5
            if (renderer != nullptr) {                                    // 0xbc632b2 test rcx,rcx
                const int eax = vtableSlot<int(*)(void*)>(renderer, kVtblSlot1)(renderer);  // 0xbc632be  call qword ptr [0xF99FFA0]
                const std::int64_t idx = static_cast<std::int64_t>(static_cast<std::int32_t>(eax)) * 5;  // cdqe, *5
                const std::uintptr_t arrBase = moduleBase() + kGHandleArray;
                void* const arrFn = *reinterpret_cast<void**>(arrBase + static_cast<std::size_t>(idx) * 8 + 8);
                reinterpret_cast<void(*)(void*)>(arrFn)(reinterpret_cast<void*>(arrBase));  // 0xbc632d6  call qword ptr [0xF99FFA0]
            }
            // 0xbc632dc: build BeginArgs, call sub_bc68840
            std::uint8_t outByte = 0;
            // BeginArgs on the stack (0xbc632dc..0xbc6333e): the first qword is 0, mode=0, outByte=&(byte before args).
            // sub_bc68840 only reads *ctx (the first qword) to choose a timeout; the remaining fields are not consumed.
            std::uintptr_t args0 = 0;  // [rsp+0x28] = 0  (first qword of BeginArgs)
            void* const newRenderer = sub_bc68840(&args0, 0, &outByte);  // 0xbc63340  call 0xBC68840
            *reinterpret_cast<void**>(cb + kCtxRendererPtr) = newRenderer;   // 0xbc63345
            *reinterpret_cast<std::uint32_t*>(moduleBase() + kGGlobalZero) = 0;  // 0xbc6334c
            // 0xbc63356 jumps over 0xbc63358: ED is not written on the al!=0 path.
        } else {
            // 0xbc63358: al == 0, reload the gfx pointer and set ctx[+0x1EBF2ED] from gfx+0xE74989
            const std::uintptr_t gfxNow = *reinterpret_cast<std::uintptr_t*>(cb + kCtxGfxBase);
            cb[kCtxED] = *reinterpret_cast<std::uint8_t*>(gfxNow + kGfxAccum);
        }
    }

    // 0xbc6336c..0xbc633da: sub_bc68e40(ctx, *(ctx+0x1CFD0C0)+0xDC5818);
    // if ctx[+0x1EBF2EC]==1: call vtable slot 50 (0x190) of renderer(ctx[+0x1CFD0C0], ctx+0x1EBF260, ctx+0x1EBF1F0);
    // sub_bc68e40(ctx, *(ctx+0x1CFD0C0)+0xE05820);
    // if ctx[+0x1EBF2F1]==0: sub_ebdbc50(ctx, 1).
    sub_bc68e40(ctx, *reinterpret_cast<std::uintptr_t*>(cb + kCtxGfxBase) + kGfxDC5818); // 0xbc63371 reload; 0xbc6337b  call 0xBC68E40
    if (cb[kCtxEC] == 1) {
        void* const renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);
        void* const gfxForSlot = reinterpret_cast<void*>(
            *reinterpret_cast<std::uintptr_t*>(cb + kCtxGfxBase));      // 0xbc6339e reload
        vtableSlot<void(*)(void*, void*, void*, void*)>(renderer, kVtblSlot50)(  // 0xbc633af  call qword ptr [0xF99FFA0]
            renderer, gfxForSlot, cb + kCtx260, cb + kCtx1F0);
    }
    sub_bc68e40(ctx, *reinterpret_cast<std::uintptr_t*>(cb + kCtxGfxBase) + kGfxE05820); // 0xbc633ba reload; 0xbc633c4  call 0xBC68E40
    if (cb[kCtxF1] == 0) {
        sub_ebdbc50(ctx, 1);                                          // 0xbc633da  call 0xEBDBC50
    }

    // 0xbc633df..0xbc63480: al = ctx[+0x1EBF2EC]; if ctx[+0x1EBF2F0]==1:
    //   if (al!=0 && ctx[+0x1EBF2ED]==0) call vtable slot 6 (0x30) of renderer;
    //   if (r14d&0x800000) and (al!=0 && ctx[+0x1EBF2ED]==0) call vtable slot 53 (0x1A8).
    // Independently of F0: if ((oldResFlags&0x40000) and al!=0) call vtable slot 8
    // (0x40) and set ctx[+0x1EBF2EE]=1. Return (ctx[+0x1EBF2EF])*2+1.
    unsigned char al = cb[kCtxEC];                                   // 0xbc633df movzx eax,byte ptr [rsi+0x1EBF2EC]
    if (cb[kCtxF0] == 1) {                                            // 0xbc633e6 cmp byte ptr [...],1
        if (al != 0 && cb[kCtxED] == 0) {
            void* const renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);
            vtableSlot<void(*)(void*)>(renderer, kVtblSlot6)(renderer);  // 0xbc6340a  call qword ptr [0xF99FFA0]
            al = cb[kCtxEC];                                          // 0xbc63410 reload after call
        }
        if ((r14d & r14dHighBit) && (al != 0 && cb[kCtxED] == 0)) {
            void* const renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);
            vtableSlot<void(*)(void*)>(renderer, kVtblSlot53)(renderer); // 0xbc6343e  call qword ptr [0xF99FFA0]
            al = cb[kCtxEC];                                          // 0xbc63444 reload after call
        }
    }
    // 0xbc6344b: the reset-flag test is outside the F0==1 branch; it uses the AL
    // value produced at 0xbc633df when F0!=1, or the last reload when F0==1.
    if ((oldResFlags & kResetFlagBit) && al != 0) {
        void* const renderer = *reinterpret_cast<void**>(cb + kCtxRendererPtr);
        vtableSlot<void(*)(void*)>(renderer, kVtblSlot8)(renderer);  // 0xbc63465  call qword ptr [0xF99FFA0]
        cb[kCtxEE] = 1;
    }
    const std::uint32_t ret = static_cast<std::uint32_t>(cb[kCtxEF]) * 2u + 1u;

    // 0xbc63480..0xbc6349e: GS cookie verify + epilogue; mismatch -> sub_e951550 (noreturn path).
    if (cookieGuard != (*reinterpret_cast<std::uintptr_t*>(moduleBase() + kGCookieSecret) ^
                        reinterpret_cast<std::uintptr_t>(&cookieGuard))) {
        sub_e951550(cookieGuard);                                     // 0xbc634a7  call 0xE951550
        __assume(false);
    }
    return ret;
}

LIFT_FN(bc63150, "bgfx::Context::renderFrame", 0xBC63150, sub_bc63150,
        &sub_bc63150_footprint);

} // namespace native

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