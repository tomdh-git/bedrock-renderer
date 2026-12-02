// LIFT 0xc2965e0 size 0x235 1.26.62.01 sub_c2965e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2965e0.h"

namespace native::helpers {

using SubC2965e0InvalidParameterFn =
    void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

// The frame layout is checked here as well; the full set of offsetof checks is
// in sub_c2965e0.h.
static_assert(offsetof(DestructionFrame, slotPtr) == 0x38, "sub_c2965e0 frame slot pointer");

// Verbatim call instructions from the disassembly of [0xc2965e0, 0xc296815).
#if 0
0xc29664d  call 0xABD50
0xc29665f  call 0xAC130
0xc29667b  call qword ptr [0xF99FFA0]
0xc2966f1  call 0xBC453A0
0xc296703  call 0xBC45780
0xc296719  call 0xBC3C6B0
0xc296732  call qword ptr [0xF99FFA0]
0xc296748  call qword ptr [0xF99FFA0]
0xc296769  call qword ptr [0xF99FFA0]
0xc29677f  call qword ptr [0xF99FFA0]
0xc29679b  call qword ptr [0xF99FFA0]
0xc2967d7  call 0xE935700
0xc29680e  call qword ptr [0xF9A8C78]
#endif

void sub_c2965e0(BgfxFrameBuilder* self) {
    DestructionFrame frame;

    // 0xc2965e0..0xc296608: basic block 0 (prologue; the [rbp+0x38] write of
    // 0xFFFFFFFFFFFFFFFE is the compiler-generated frame cookie)
    if (self->refCount != -1) {
        // 0xc296608..0xc29661b: basic block 1
        // neg eax; lock add [0x1280884C],eax; mov dword ptr [rsi+0xA0],0xFFFFFFFF
        std::uint32_t delta = 0u - static_cast<std::uint32_t>(self->refCount);
        _InterlockedExchangeAdd(
            reinterpret_cast<volatile long*>(&native::gameData<std::int32_t>(0x1280884C)),
            static_cast<long>(delta));
        self->refCount = -1;
    }

    // 0xc29661b..0xc296624: basic block 2
    if (self->state != 0xFFFF) {
        // 0xc296624..0xc29664a: basic block 3
        // lea r8,[0xF479C80]; mov [rbp-0x50],r8; mov [rbp-0x48],ax;
        // lea rdi,[rbp-0x50]; mov [rbp-0x18],rdi; mov rax,[rsi+0x90]
        *reinterpret_cast<void**>(&frame.data0) =
            reinterpret_cast<void*>(native::imageBase() + 0xF479C80);
        *reinterpret_cast<std::uint16_t*>(&frame.data1) = self->state;
        frame.slotPtr = static_cast<void*>(&frame);

        void* callback = self->callback;
        void* holder = static_cast<void*>(&frame);
        StateVTable* vtbl = reinterpret_cast<StateVTable*>(native::imageBase() + 0xF479C80);

        if (callback != nullptr) {
            // 0xc29664a..0xc296658: basic block 4
            uintptr_t resolved = sub_abd50(callback);
            if (resolved != 0) {
                // 0xc296658..0xc296665: basic block 5
                sub_ac130(reinterpret_cast<void*>(resolved), &frame);
            }

            // 0xc296665..0xc29666e: basic block 6
            // mov rcx,[rbp-0x18]; test rcx,rcx
            holder = frame.slotPtr;
            if (holder != nullptr) {
                // 0xc29666e..0xc296671: basic block 7
                // mov r8,[rcx]
                vtbl = *reinterpret_cast<StateVTable**>(holder);
            }
        }

        if (holder != nullptr) {
            // 0xc296671..0xc296681: basic block 8
            // cmp rcx,rdi; setne dl; mov rax,[r8+0x20]; guarded call
            bool nonLocal = (holder != static_cast<void*>(&frame));
            void* fn = vtbl->slot4;
            reinterpret_cast<void (*)(void*, bool)>(fn)(holder, nonLocal);
        }

        // 0xc296681..0xc296686: basic block 9
        self->state = 0xFFFF;
    }

    // 0xc296686..0xc296694: basic block 10
    if (self->dataPtr != 0) {
        // 0xc296694..0xc2966a1: basic block 11
        RefCountedFull* ref2 = self->resource2;
        if (ref2 != nullptr) {
            // 0xc2966a1..0xc2966b0: basic block 12
            std::uint32_t current = ref2->strongRefs;

            // 0xc2966b0..0xc2966b8: basic block 13
            while (current != 0) {
                // 0xc2966b8..0xc2966c4: basic block 14
                std::uint32_t next = current + 1;
                long previous = _InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&ref2->strongRefs),
                    static_cast<long>(next), static_cast<long>(current));
                if (static_cast<std::uint32_t>(previous) == current) {
                    break;
                }
                current = static_cast<std::uint32_t>(previous);
            }

            if (current != 0) {
                // 0xc2966c4..0xc2966d1: basic block 15
                Resource1VTable* ref1 = self->resource1;
                RefCountedFull* ref2b = self->resource2;
                if (ref1 != nullptr) {
                    // 0xc2966d1..0xc2966da: basic block 16
                    if (ref1->flag == 1) {
                        // 0xc2966da..0xc2966f1: basic block 17
                        frame.data0 = self->dataPtr;
                        frame.data1 = self->dataPtrHigh;
                        frame.counter = 1;
                        void* cb2 = ref1->callback2;
                        if (cb2 != nullptr) {
                            // 0xc2966f1..0xc2966fc: basic block 18
                            uintptr_t resolved2 = sub_bc453a0(cb2);
                            if (resolved2 != 0) {
                                // 0xc2966fc..0xc296709: basic block 19
                                sub_bc45780(reinterpret_cast<void*>(resolved2), &frame);
                            }
                        }

                        // 0xc296709..0xc29671e: basic block 20
                        std::int64_t mode =
                            static_cast<std::int64_t>(static_cast<std::int8_t>(frame.counter)) + 1;
                        sub_bc3c6b0(
                            static_cast<unsigned __int64>(mode),
                            static_cast<unsigned __int64>(
                                reinterpret_cast<std::uintptr_t>(&frame.flag2)),
                            reinterpret_cast<native::bgfx::BgfxFrameBuilderSlot0*>(&frame),
                            nullptr);
                    }
                }

                // 0xc29671e..0xc296723: basic block 21
                if (ref2b != nullptr) {
                    // 0xc296723..0xc296729: basic block 22
                    if (_InterlockedDecrement(
                            reinterpret_cast<volatile long*>(&ref2b->strongRefs)) == 0) {
                        // 0xc296729..0xc29673e: basic block 23
                        void** vtable2 = *reinterpret_cast<void***>(ref2b);
                        void* fn0 = vtable2[0];
                        reinterpret_cast<void (*)(void*)>(fn0)(ref2b);
                        // 0xc296738..0xc29673e (weak release guarded by the strong count)
                        if (_InterlockedDecrement(
                                reinterpret_cast<volatile long*>(&ref2b->weakRefs)) == 0) {
                            // 0xc29673e..0xc29674e: basic block 24
                            void** vtable2b = *reinterpret_cast<void***>(ref2b);
                            void* fn1 = vtable2b[1];
                            reinterpret_cast<void (*)(void*)>(fn1)(ref2b);
                        }
                    }
                }
            }
        }
    }

    // 0xc29674e..0xc29675a: basic block 25
    {
        RefCountedFull* ref3 = self->resource3;
        if (ref3 != nullptr) {
            // 0xc29675a..0xc296760: basic block 26
            if (_InterlockedDecrement(
                    reinterpret_cast<volatile long*>(&ref3->strongRefs)) == 0) {
                // 0xc296760..0xc296775: basic block 27
                void** vtable3 = *reinterpret_cast<void***>(ref3);
                void* fn0 = vtable3[0];
                reinterpret_cast<void (*)(void*)>(fn0)(ref3);
                // 0xc29676f..0xc296775 (weak release guarded by the strong count)
                if (_InterlockedDecrement(
                        reinterpret_cast<volatile long*>(&ref3->weakRefs)) == 0) {
                    // 0xc296775..0xc296785: basic block 28
                    void** vtable3b = *reinterpret_cast<void***>(ref3);
                    void* fn1 = vtable3b[1];
                    reinterpret_cast<void (*)(void*)>(fn1)(ref3);
                }
            }
        }
    }

    // 0xc296785..0xc29678e: basic block 29
    {
        RefCountedFull* ref2c = self->resource2;
        if (ref2c != nullptr) {
            // 0xc29678e..0xc296794: basic block 30
            if (_InterlockedDecrement(
                    reinterpret_cast<volatile long*>(&ref2c->weakRefs)) == 0) {
                // 0xc296794..0xc2967a1: basic block 31
                void** vtable2c = *reinterpret_cast<void***>(ref2c);
                void* fn1 = vtable2c[1];
                reinterpret_cast<void (*)(void*)>(fn1)(ref2c);
            }
        }
    }

    // 0xc2967a1..0xc2967ab: basic block 32
    if (self->capacity >= 0x10) {
        // 0xc2967ab..0xc2967bc: basic block 33
        char* storage = self->buffer;
        std::uint64_t size = self->capacity + 1;
        if (size >= 0x1000) {
            // 0xc2967bc..0xc2967cd: basic block 34
            std::uint64_t base =
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(storage) - 8);
            std::uint64_t span =
                (reinterpret_cast<std::uint64_t>(storage) - 8) - base;
            if (span >= 0x20) {
                goto L_0xc2967fb;
            }
            // 0xc2967cd..0xc2967d7: basic block 35
            size = self->capacity + 0x28;
            storage = reinterpret_cast<char*>(base);
        }
        // 0xc2967d7..0xc2967dc: basic block 36
        native::bgfx::sub_e935700(
            static_cast<unsigned __int64>(reinterpret_cast<std::uintptr_t>(storage)),
            static_cast<unsigned __int64>(size),
            nullptr,
            nullptr);
    }

    // 0xc2967dc..0xc2967fb: basic block 37
    self->length = 0;
    self->capacity = 0xF;
    *reinterpret_cast<std::uint8_t*>(&self->buffer) = 0;
    return;

L_0xc2967fb:
    // 0xc2967fb..0xc296815: basic block 38 (5th argument is the stack slot at rsp+0x20)
    native::gameData<SubC2965e0InvalidParameterFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __debugbreak(); // 0xc296814 int3
}

LIFT_FN(sub_c2965e0, "sub_c2965e0", 0xc2965e0, sub_c2965e0, nullptr);

} // namespace native::helpers
