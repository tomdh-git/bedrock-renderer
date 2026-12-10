// LIFT 0x568d750 size 0x339 1.26.62.01 sub_568d750
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568d750.h"


namespace native { void sub_bcc24f0(void* a0, void* a1, void* a2); }
namespace native::helpers {
    void sub_bcc3190(void* self);
    std::uintptr_t sub_bcc2b00(void* self, void* geom);
    std::uintptr_t sub_bcc2eb0(void* self, void* geom);
    std::uintptr_t sub_bcc38e0(void* self, void* field90, void* r8, void* r9, void* stack5, std::uint32_t stack6);
}
extern "C" void* sub_bcc1910(void* a0, void* a1);

namespace native::helpers {

LIFT_FN(sub_568d750, "sub_568d750", 0x568d750, sub_568d750, nullptr);

#if 0
0x568d945  call 0xBCC1910
0x568d957  call 0xBCC24F0
0x568d963  call 0xBCC3190
0x568d9e8  call 0xBCC2B00
0x568d9f7  call 0xBCC2EB0
0x568da45  call 0xBCC38E0
0x568da5c  call 0xBCC2B00
0x568da6e  call 0xBCC2EB0
0x568da83  call 0xE951550
#endif

uintptr_t sub_568d750(ViewState* view, FrameContext* frameContext) {
    static_assert(offsetof(StackFrame, cookie) == 0xe8, "static_assert layout check");
    StackFrame sf;
    sf.cookie = ::native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(&sf);

    void* bcc1910_arg2 = nullptr;

    uint8_t* O = reinterpret_cast<uint8_t*>(frameContext->f10);
    uint8_t* P = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(O + 0x08));
    uint8_t* Q = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(O + 0x10));
    uint16_t index = *reinterpret_cast<uint16_t*>(P + 0x2C);
    void* geomArray = *reinterpret_cast<void**>(Q + 0x738);
    uint8_t* geom = reinterpret_cast<uint8_t*>(geomArray) + static_cast<uintptr_t>(index) * 0x58;

    if (view->f80 != 1) goto L_0x568d91f;

    // block 1
    {
        auto sel = [&](uint8_t flag, uint8_t* geomSrc, uint8_t* viewSrc) -> uint8_t* {
            return flag ? viewSrc : geomSrc;
        };
        sf.f38 = *reinterpret_cast<uint32_t*>(sel(view->f0c, geom + 0x00, &view->f08));
        sf.f3c = *sel(view->f11, geom + 0x04, &view->f10);
        sf.f40 = *reinterpret_cast<uint32_t*>(sel(view->f18, geom + 0x08, &view->f14));
        {
            uint8_t* s = sel(view->f1f, geom + 0x0C, &view->f1c);
            sf.f44 = *reinterpret_cast<uint16_t*>(s);
            sf.f46 = *(s + 2);
        }
        sf.f48 = *reinterpret_cast<uint32_t*>(sel(view->f24, geom + 0x10, &view->f20));
        sf.f4c = *sel(view->f3c, geom + 0x14, &view->f28);
        {
            uint8_t* s = sel(view->f4c, geom + 0x18, &view->f40);
            sf.f50[0] = *reinterpret_cast<uint64_t*>(s);
            sf.f50[1] = *reinterpret_cast<uint64_t*>(s + 8);
        }
        {
            uint8_t* s = sel(view->f4c, geom + 0x28, &view->f40);
            sf.f60 = *reinterpret_cast<uint64_t*>(s);
            sf.f68 = *reinterpret_cast<uint32_t*>(s + 8);
        }
        {
            uint8_t* s = sel(view->f60, geom + 0x34, &view->f50);
            sf.f6c[0] = *reinterpret_cast<uint64_t*>(s);
            sf.f6c[1] = *reinterpret_cast<uint64_t*>(s + 8);
        }
        {
            uint8_t* s = sel(view->f74, geom + 0x44, &view->f64);
            sf.f7c[0] = *reinterpret_cast<uint64_t*>(s);
            sf.f7c[1] = *reinterpret_cast<uint64_t*>(s + 8);
        }
        sf.f8c = *sel(view->f79, geom + 0x54, &view->f78);
        sf.f8d = *sel(view->f7b, geom + 0x55, &view->f7a);
        sf.f8e = *sel(view->f7d, geom + 0x56, &view->f7c);

        bcc1910_arg2 = &sf.f38;
    }
    goto L_0x568d942;

L_0x568d91f:
    bcc1910_arg2 = geom;

L_0x568d942:
    {
        sub_bcc1910(&sf.f90, bcc1910_arg2);
        native::sub_bcc24f0(view->render_vtable, view->vtable, &sf.f90);
        sub_bcc3190(view->render_vtable);

        DrawItemRef* current = reinterpret_cast<DrawItemRef*>(frameContext->f00);
        DrawItemRef* end = reinterpret_cast<DrawItemRef*>(frameContext->f08);

        if (current == end) goto L_0x568d974;

        // block 6
        current += 1;

        while (true) {
            // block 9
            DrawItem* item = current[-1].drawItem;
            void* gc = current[-1].geomContainer;

            if (!item) {
                void* renderCtx = view->render_vtable;
                if (sub_bcc2b00(renderCtx, nullptr)) {
                    sub_bcc2eb0(renderCtx, nullptr);
                }
            } else {
                uint32_t vertexCount = item->f28;
                void* geometry = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<GeometryContainer*>(gc)->f768) + vertexCount * 0x58);

                if (sub_bcc2b00(view->render_vtable, geometry)) {
                    if (sub_bcc2eb0(view->render_vtable, geometry)) {
                        uint16_t indexCount = item->f42;
                        uintptr_t r9val = static_cast<uintptr_t>(indexCount) * 72 + reinterpret_cast<GeometryContainer*>(gc)->f630;
                        void* geomVTable0 = *reinterpret_cast<void**>(view->geometry_vtable);
                        void* field90 = view->field_90;
                        uintptr_t r8val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(field90) + 8);
                        bool hasNext = (current != end);
                        uintptr_t rdxval = (reinterpret_cast<uintptr_t>(field90) & ~0xFFULL) | (hasNext ? 1 : 0);

                        sub_bcc38e0(view->render_vtable, reinterpret_cast<void*>(rdxval), reinterpret_cast<void*>(r8val), reinterpret_cast<void*>(r9val), geomVTable0, 0);
                    }
                }
            }

            // block 8 termination
            if (current == end) {
                goto L_0x568d974;
            }
            current += 1;
        }
    }

L_0x568d974:
    {
        uintptr_t saved = sf.cookie;
        uintptr_t check = saved ^ reinterpret_cast<uintptr_t>(&sf);
        uintptr_t expected = ::native::gameData<uintptr_t>(0x1230A0C0);
        if (check != expected) goto L_0x568da78;
        return expected;
    }

L_0x568da78:
    {
        uintptr_t saved = sf.cookie;
        uintptr_t check = saved ^ reinterpret_cast<uintptr_t>(&sf);
        sub_e951550(check, reinterpret_cast<uintptr_t>(&sf));
        __assume(0);
    }
    return 0;
}

} // namespace native::helpers