// LIFT 0xc2965e0 size 0x235 1.26.62.01 sub_c2965e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2965e0.h"

namespace native::helpers {

using SubC2965e0InvalidParameterFn =
    void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

// The frame layout is checked here as well; the full set of offsetof checks is
// in sub_c2965e0.h.
static_assert(offsetof(DestructionFrame, slotPtr) == 0x38, "sub_c2965e0 frame slot pointer");
static_assert(offsetof(DestructionFrame, flag2) == 0x87, "sub_c2965e0 frame flag2");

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

void sub_c2965e0(BgfxFrameBuilder* self, std::uint64_t context) {
    alignas(16) DestructionFrame frame;

    // 0xc2965e0..0xc296608: prologue and the [rbp+0x38] compiler frame cookie
    if (self->refCount != -1) {
        // 0xc296608..0xc29661b: neg eax; lock add [0x1280884C],eax
        std::uint32_t delta = 0u - static_cast<std::uint32_t>(self->refCount);
        _InterlockedExchangeAdd(
            reinterpret_cast<volatile long*>(&native::gameData<std::int32_t>(0x1280884C)),
            static_cast<long>(delta));
        self->refCount = -1;
    }

    // 0xc29661b..0xc296624: state word test
    if (self->state != 0xFFFF) {
        // 0xc296624..0xc29664a: build the temporary state object
        *reinterpret_cast<void**>(&frame.data0) =
            reinterpret_cast<void*>(native::imageBase() + 0xF479C80);
        *reinterpret_cast<std::uint16_t*>(&frame.data1) = self->state;
        frame.slotPtr = static_cast<void*>(&frame);

        void* callback = self->callback;
        void* holder = static_cast<void*>(&frame);
        StateVTable* vtbl = reinterpret_cast<StateVTable*>(native::imageBase() + 0xF479C80);

        if (callback != nullptr) {
            // 0xc29664a..0xc296658: rcx=callback, rdx still holds the entry
            // context because the exe has not written RDX yet
            using SubAbd50Fn = uintptr_t (*)(void*, std::uint64_t);
            uintptr_t resolved =
                reinterpret_cast<SubAbd50Fn>(&sub_abd50)(callback, context);
            if (resolved != 0) {
                // 0xc296658..0xc296665
                sub_ac130(reinterpret_cast<void*>(resolved), &frame);
            }

            // 0xc296665..0xc29666e
            holder = frame.slotPtr;
            if (holder != nullptr) {
                // 0xc29666e..0xc296671: reload the temporary's vtable
                vtbl = *reinterpret_cast<StateVTable**>(holder);
            }
        }

        if (holder != nullptr) {
            // 0xc296671..0xc296681: cmp rcx,rdi; setne dl; mov rax,[r8+0x20]
            // setne writes only DL, so the other RDX bits are the entry context
            std::uint64_t flags = context & ~static_cast<std::uint64_t>(0xFF);
            if (holder != static_cast<void*>(&frame)) {
                flags |= 1;
            }
            void* fn = vtbl->slot4;
            reinterpret_cast<void (*)(void*, std::uint64_t)>(fn)(holder, flags);
        }

        // 0xc296681..0xc296686
        self->state = 0xFFFF;
    }

    // 0xc296686..0xc296694
    if (self->dataPtr != 0) {
        // 0xc296694..0xc2966a1
        RefCountedFull* ref2 = self->resource2;
        if (ref2 != nullptr) {
            // 0xc2966a1..0xc2966b0: bump strong count only if already nonzero
            std::uint32_t current = ref2->strongRefs;
            while (current != 0) {
                // 0xc2966b8..0xc2966c4: lock cmpxchg [rdx+8],r8d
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
                // 0xc2966c4..0xc2966d1
                Resource1VTable* ref1 = self->resource1;
                RefCountedFull* ref2b = self->resource2;
                if (ref1 != nullptr) {
                    // 0xc2966d1..0xc2966da
                    if (ref1->flag == 1) {
                        // 0xc2966da..0xc2966f1: movups from self+0x80, counter=1
                        frame.data0 = self->dataPtr;
                        frame.data1 = self->dataPtrHigh;
                        frame.counter = 1;
                        void* cb2 = ref1->callback2;
                        if (cb2 != nullptr) {
                            // 0xc2966f1..0xc2966fc
                            uintptr_t resolved2 = sub_bc453a0(cb2);
                            if (resolved2 != 0) {
                                // 0xc2966fc..0xc296709
                                sub_bc45780(reinterpret_cast<void*>(resolved2), &frame);
                            }
                        }

                        // 0xc296709..0xc29671e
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

                // 0xc29671e..0xc296723
                if (ref2b != nullptr) {
                    // 0xc296723..0xc296729: strong release
                    if (_InterlockedDecrement(
                            reinterpret_cast<volatile long*>(&ref2b->strongRefs)) == 0) {
                        // 0xc296729..0xc296738: vtable[0](this)
                        void** vtable2 = *reinterpret_cast<void***>(ref2b);
                        reinterpret_cast<void (*)(void*)>(vtable2[0])(ref2b);
                        // 0xc296738..0xc29673e: weak release
                        if (_InterlockedDecrement(
                                reinterpret_cast<volatile long*>(&ref2b->weakRefs)) == 0) {
                            // 0xc29673e..0xc29674e: vtable[1](this)
                            void** vtable2b = *reinterpret_cast<void***>(ref2b);
                            reinterpret_cast<void (*)(void*)>(vtable2b[1])(ref2b);
                        }
                    }
                }
            }
        }
    }

    // 0xc29674e..0xc29675a
    {
        RefCountedFull* ref3 = self->resource3;
        if (ref3 != nullptr) {
            // 0xc29675a..0xc296760: strong release
            if (_InterlockedDecrement(
                    reinterpret_cast<volatile long*>(&ref3->strongRefs)) == 0) {
                // 0xc296760..0xc29676f: vtable[0](this)
                void** vtable3 = *reinterpret_cast<void***>(ref3);
                reinterpret_cast<void (*)(void*)>(vtable3[0])(ref3);
                // 0xc29676f..0xc296775: weak release
                if (_InterlockedDecrement(
                        reinterpret_cast<volatile long*>(&ref3->weakRefs)) == 0) {
                    // 0xc296775..0xc296785: vtable[1](this)
                    void** vtable3b = *reinterpret_cast<void***>(ref3);
                    reinterpret_cast<void (*)(void*)>(vtable3b[1])(ref3);
                }
            }
        }
    }

    // 0xc296785..0xc29678e
    {
        RefCountedFull* ref2c = self->resource2;
        if (ref2c != nullptr) {
            // 0xc29678e..0xc296794: weak release
            if (_InterlockedDecrement(
                    reinterpret_cast<volatile long*>(&ref2c->weakRefs)) == 0) {
                // 0xc296794..0xc2967a1: vtable[1](this)
                void** vtable2c = *reinterpret_cast<void***>(ref2c);
                reinterpret_cast<void (*)(void*)>(vtable2c[1])(ref2c);
            }
        }
    }

    // 0xc2967a1..0xc2967ab
    if (self->capacity >= 0x10) {
        // 0xc2967ab..0xc2967bc
        char* storage = self->buffer;
        std::uint64_t size = self->capacity + 1;
        if (size >= 0x1000) {
            // 0xc2967bc..0xc2967cd: heap-block cookie validation
            std::uint64_t base =
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(storage) - 8);
            std::uint64_t span =
                (reinterpret_cast<std::uint64_t>(storage) - 8) - base;
            if (span >= 0x20) {
                goto L_0xc2967fb;
            }
            // 0xc2967cd..0xc2967d7
            size = self->capacity + 0x28;
            storage = reinterpret_cast<char*>(base);
        }
        // 0xc2967d7..0xc2967dc
        native::bgfx::sub_e935700(
            static_cast<unsigned __int64>(reinterpret_cast<std::uintptr_t>(storage)),
            static_cast<unsigned __int64>(size),
            nullptr,
            nullptr);
    }

    // 0xc2967dc..0xc2967fb: reset the small-string header
    self->length = 0;
    self->capacity = 0xF;
    *reinterpret_cast<std::uint8_t*>(&self->buffer) = 0;
    return;

L_0xc2967fb:
    // 0xc2967fb..0xc296815: invalid-parameter handler; the exe follows the
    // call with int3, so the handler does not return
    native::gameData<SubC2965e0InvalidParameterFn>(0xF9A8C78)(0, 0, 0, 0, 0);
}

LIFT_FN(sub_c2965e0, "sub_c2965e0", 0xc2965e0, sub_c2965e0, nullptr);

} // namespace native::helpers
