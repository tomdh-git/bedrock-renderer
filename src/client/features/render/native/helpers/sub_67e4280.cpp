// LIFT 0x67e4280 size 0xee5 1.26.62.01 sub_67e4280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e4280.h"


#if 0
0x67e42df  call 0x6769EE0
0x67e4316  call qword ptr [0xF99FFA0]
0x67e43a9  call 0x676A670
0x67e43e8  call 0x6764990
0x67e4408  call 0x6792160
0x67e4484  call 0x5ABA5C0
0x67e44f4  call qword ptr [0xF99FFA0]
0x67e4533  call 0x1EF6F90
0x67e454e  call qword ptr [0xF99FFA0]
0x67e4587  call qword ptr [0xF99FFA0]
0x67e4626  call 0x6760A80
0x67e4641  call qword ptr [0xF99FFA0]
0x67e4676  call qword ptr [0xF99FFA0]
0x67e46a6  call 0x6760E60
0x67e46c1  call qword ptr [0xF99FFA0]
0x67e46ed  call qword ptr [0xF99FFA0]
0x67e470a  call 0x675FB30
0x67e4725  call qword ptr [0xF99FFA0]
0x67e4755  call 0x675F3B0
0x67e4794  call qword ptr [0xF99FFA0]
0x67e47bf  call 0xE869FF0
0x67e47f3  call 0x6760710
0x67e480e  call qword ptr [0xF99FFA0]
0x67e4843  call qword ptr [0xF99FFA0]
0x67e4873  call 0x6760E60
0x67e488e  call qword ptr [0xF99FFA0]
0x67e48c5  call qword ptr [0xF99FFA0]
0x67e48f5  call 0x6760E60
0x67e4910  call qword ptr [0xF99FFA0]
0x67e493c  call qword ptr [0xF99FFA0]
0x67e4975  call 0x6764990
0x67e4995  call 0x6765870
0x67e49b0  call qword ptr [0xF99FFA0]
0x67e49f6  call qword ptr [0xF99FFA0]
0x67e4a1d  call 0xEEC6EC0
0x67e4a39  call 0x5ABA6D0
0x67e4a54  call qword ptr [0xF99FFA0]
0x67e4a9f  call 0xE935700
0x67e4ab7  call 0x6792400
0x67e4b00  call qword ptr [0xF99FFA0]
0x67e4b2a  call qword ptr [0xF99FFA0]
0x67e4b70  call qword ptr [0xF99FFA0]
0x67e4ba1  call qword ptr [0xF99FFA0]
0x67e4bef  call qword ptr [0xF99FFA0]
0x67e4c30  call 0xE935700
0x67e4c52  call 0x5ABA5C0
0x67e4c9d  call qword ptr [0xF99FFA0]
0x67e4cd3  call 0x1EF6F90
0x67e4cee  call qword ptr [0xF99FFA0]
0x67e4d28  call qword ptr [0xF99FFA0]
0x67e4dc3  call 0x6760A80
0x67e4dde  call qword ptr [0xF99FFA0]
0x67e4e10  call qword ptr [0xF99FFA0]
0x67e4e3f  call 0x6760E60
0x67e4e5a  call qword ptr [0xF99FFA0]
0x67e4e99  call qword ptr [0xF99FFA0]
0x67e4eab  call 0x675FB30
0x67e4ec6  call qword ptr [0xF99FFA0]
0x67e4ef6  call 0x675F3B0
0x67e4f26  call qword ptr [0xF99FFA0]
0x67e4f51  call 0xE869FF0
0x67e4f8e  call 0x6760710
0x67e4fa9  call qword ptr [0xF99FFA0]
0x67e4fe3  call qword ptr [0xF99FFA0]
0x67e5012  call 0x6760E60
0x67e502d  call qword ptr [0xF99FFA0]
0x67e5056  call qword ptr [0xF99FFA0]
0x67e5088  call 0x6760E60
0x67e50a3  call qword ptr [0xF99FFA0]
0x67e50d4  call qword ptr [0xF99FFA0]
0x67e50f7  call 0xEEC6EC0
0x67e5110  call 0x5ABA6D0
0x67e512b  call qword ptr [0xF99FFA0]
0x67e5146  call 0x78ED0
0x67e515e  call qword ptr [0xF9A8C78]
#endif

extern "C" {
void sub_78ed0();
void sub_1ef6f90(void*, void*, void*);
void* sub_5aba5c0(std::uint64_t);
void sub_5aba6d0(void*, void*, void*);
void sub_675f3b0(void*, void*);
void sub_675fb30(void*, void*);
void sub_6760710(void*, void*, void*);
void sub_6760a80(void*, void*, void*);
void sub_6760e60(void*, void*);
void sub_6764990(void*, void*);
void sub_6765870(void*, void*, void*);
void sub_6769ee0(void*, void*, void*, void*, float);
void sub_676a670(void*, void*, void*);
void sub_6792160(void*, void*, void*, void*, void*);
void sub_6792400(void*);
void sub_e869ff0(void*, void*);
void sub_e935700(void*, std::uint64_t);
void sub_eec6ec0(void*, const void*, std::uint64_t);
}

namespace native::helpers {

LIFT_FN(sub_67e4280, "sub_67e4280", 0x67e4280, sub_67e4280, nullptr);

void sub_67e4280(sub_67e4280_owner* self, sub_67e4280_source* source,
                 sub_67e4280_target* target, void* a3,
                 sub_67e4280_context* context) {
    using u8 = std::uint8_t;
    using u16 = std::uint16_t;
    using u32 = std::uint32_t;
    using u64 = std::uint64_t;

    alignas(16) u8 stack_frame[0x320] = {};
    u8* fr = stack_frame + 0x58;

    auto count_magic = [](u8* b, u8* c, u32 magic, unsigned shift) -> u32 {
        u32 d = (u32)(std::uintptr_t)c - (u32)(std::uintptr_t)b;
        d >>= shift;
        d *= magic;
        return d - 1u;
    };

    auto fail = []() {
        sub_78ed0();
        void* fn = native::gameData<void*>(0xF9A8C78);
        reinterpret_cast<void (*)(u64, u64, u64, u64, u64)>(fn)(0, 0, 0, 0, 0);
    };

    auto scope_enter = []() -> u8 {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        return reinterpret_cast<u8 (*)(void*, u8)>(vt[2])(g, 0x4A);
    };

    auto scope_leave = [](u8 token) {
        void* g = native::gameData<void*>(0x1233E1B0);
        void** vt = *reinterpret_cast<void***>(g);
        reinterpret_cast<u8 (*)(void*, u8)>(vt[2])(g, token);
    };

    auto release_buffer = [](void* p) {
        void* alloc = native::gameData<void*>(0x1233E1A8);
        void** vt = *reinterpret_cast<void***>(alloc);
        reinterpret_cast<void (*)(void*, void*)>(vt[2])(alloc, p);
    };

    auto release_obj = [](void* o) {
        if (!o) return;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>((u8*)o + 0xC)) == 0) {
            void** vt = *reinterpret_cast<void***>(o);
            reinterpret_cast<void (*)(void*)>(vt[1])(o);
        }
    };

    auto release_smallvec = [&](sub_67e4280_smallvec* s) {
        if (s->size != 0) {
            u8* p = static_cast<u8*>(s->data);
            for (u32 i = 0; i < s->size; ++i)
                release_obj(*reinterpret_cast<void**>(p + (u64)i * 0x20 + 8));
        }
        if (s->data && s->data != static_cast<void*>(s->inline0))
            release_buffer(s->data);
    };

    auto store_variant = [](u8* dst, const sub_67e4280_variant& v) {
        std::memcpy(dst, &v.m00, 16);
        *reinterpret_cast<u32*>(dst + 0x10) = v.id;
        *reinterpret_cast<u8*>(dst + 0x14) = v.flags;
        *reinterpret_cast<float*>(dst + 0x18) = v.f18;
        *reinterpret_cast<float*>(dst + 0x1C) = v.f1C;
        *reinterpret_cast<float*>(dst + 0x20) = v.f20;
        *reinterpret_cast<float*>(dst + 0x24) = v.f24;
        std::memcpy(dst + 0x28, v.tail, 0x30);
    };

    auto frame_of = [&]() -> sub_67e4280_frame* {
        return static_cast<sub_67e4280_frame*>(sub_5aba5c0(self->tlsBase + 0x9D0));
    };

    auto push_u16 = [&](sub_67e4280_frame* f, const u16* src) {
        u8* cur = f->v8A8_cur;
        if (cur == f->v8B0_end)
            sub_1ef6f90(&f->v8A0_begin, cur, const_cast<u16*>(src));
        else {
            *reinterpret_cast<u16*>(cur) = *src;
            f->v8A8_cur = cur + 2;
        }
    };

    auto push_variant = [&](sub_67e4280_frame* f, const sub_67e4280_variant* v) {
        u8* cur = f->v758_cur;
        if (cur == f->v760_end)
            sub_6760a80(&f->v750_begin, cur, const_cast<sub_67e4280_variant*>(v));
        else {
            store_variant(cur, *v);
            f->v758_cur = cur + 0x58;
        }
    };

    auto push_empty = [](u8** begin, u8** cur, u8** end, void (*grow)(void*, void*)) {
        if (*cur == *end) grow(begin, *cur);
        else *cur += 1;
    };

    auto push_88 = [&](sub_67e4280_frame* f, u8* src) {
        u8* cur = f->v770_cur;
        if (cur == f->v778_end)
            sub_6760710(&f->v768_begin, cur, src);
        else {
            *reinterpret_cast<void**>(cur) = *reinterpret_cast<void**>(src);
            sub_e869ff0(cur + 8, src + 8);
            *reinterpret_cast<void**>(cur + 0x80) = *reinterpret_cast<void**>(src + 0x80);
            *reinterpret_cast<u64*>(src + 0x80) = 0;
            f->v770_cur = cur + 0x88;
        }
    };

    auto push_smallvec = [&](sub_67e4280_frame* f, sub_67e4280_smallvec* src) {
        u8* cur = f->v590_cur;
        if (cur == f->v598_end)
            sub_6765870(&f->v588_begin, cur, src);
        else {
            *reinterpret_cast<void**>(cur) = cur + 0x10;
            *reinterpret_cast<u64*>(cur + 8) = 0x100000000ull;
            sub_6764990(cur, src);
            f->v590_cur = cur + 0x30;
        }
    };

    auto push_cmd = [&](sub_67e4280_frame* f, sub_67e4280_cmd* c) {
        u8* cur = f->cmd_cur;
        if (cur == f->cmd_end)
            sub_5aba6d0(f, cur, c);
        else {
            sub_eec6ec0(cur, c, 0xC8);
            f->cmd_cur = cur + 0xC8;
        }
    };

    auto free_vec = [&](sub_67e4280_vec3* v) {
        void* p = v->begin;
        if (!p) return;
        u64 n = (u64)((u8*)v->end - (u8*)p);
        if (n >= 0x1000) {
            u64 base = *reinterpret_cast<u64*>((u8*)p - 8);
            u64 chk = (u64)((u8*)p - 8) - base;
            if (chk >= 0x20) fail();
            n |= 0x27;
            p = reinterpret_cast<void*>(base);
        }
        sub_e935700(p, n);
    };

    // 0x67e4280..0x67e42ff
    if (source->vtable != nullptr && target->object != nullptr) {
        auto* vec = reinterpret_cast<sub_67e4280_vec3*>(fr + 0x2A8);
        sub_6769ee0(vec, source->vtable, source->data, a3, 16.0f);
        u8* vb = static_cast<u8*>(vec->begin);
        u8* ve = static_cast<u8*>(vec->end);
        if (vb != ve) {
            auto* cmd = reinterpret_cast<sub_67e4280_cmd*>(fr + 0x180);
            void** tvt = *reinterpret_cast<void***>(target->object);
            reinterpret_cast<void (*)(void*, void*)>(tvt[9])(target->object, cmd);
            if ((u64)(ve - vb) == (u64)-0x20) fail();
            if (vb == nullptr && ve != nullptr) fail();
            if (vb == nullptr && ve != vb) fail();

            auto* s278 = reinterpret_cast<sub_67e4280_smallvec*>(fr + 0x278);
            s278->data = fr + 0x288;
            s278->size = 0;
            s278->cap = 1;
            u8* tmp = fr - 0x50;
            for (u8* p = vb; p != ve; p += 0x20)
                sub_676a670(s278, tmp, p);

            auto* s248 = reinterpret_cast<sub_67e4280_smallvec*>(fr + 0x248);
            s248->data = fr + 0x258;
            s248->size = 0;
            s248->cap = 1;
            sub_6764990(s248, s278);
            sub_6792160(tmp, &context->fieldE8[0], &context->field90[0], &context->field08, s248);

            auto* variant = reinterpret_cast<sub_67e4280_variant*>(fr + 0x120);
            std::memcpy(variant, &context->field138[0], 0x58);
            u16* varWord = reinterpret_cast<u16*>(fr + 0x178);
            *varWord = context->field190;

            sub_67e4280_frame* f = frame_of();
            std::memset(fr + 0x180 + 8, 0, 0xC0);
            cmd->field00 = 1;

            u8 t1 = scope_enter();
            push_u16(f, varWord);
            scope_leave(t1);

            cmd->field00 = 1;
            cmd->field10 = (u16)count_magic(f->v8A0_begin, f->v8A8_cur, 1, 1);
            u8 t2 = scope_enter();
            push_variant(f, variant);
            scope_leave(t2);

            cmd->field2C = (u16)count_magic(f->v750_begin, f->v758_cur, 0xFFFF8BA3u, 3);
            u8 t3 = scope_enter();
            push_empty(&f->v858_begin, &f->v860_cur, &f->v868_end, sub_6760e60);
            scope_leave(t3);

            cmd->field12 = (u16)(~(u32)(std::uintptr_t)f->v858_begin + (u32)(std::uintptr_t)f->v860_cur);
            auto* tr = reinterpret_cast<sub_67e4280_transform*>(fr + 0xD0);
            u8 t4 = scope_enter();
            sub_675fb30(&f->v648_begin, tr);
            scope_leave(t4);

            cmd->field42 = (u16)count_magic(f->v648_begin, f->v650_cur, 0xFFFF8E39u, 3);
            sub_675f3b0(&f->v780_begin, fr + 0x78);
            cmd->field00 = 0x2005009ull;
            cmd->field28 = (u16)count_magic(f->v780_begin, f->v788_cur, 0xFFFF8BA3u, 3);

            u8 t5 = scope_enter();
            push_88(f, fr - 0x10);
            scope_leave(t5);
            cmd->field2A = (u16)count_magic(f->v768_begin, f->v770_cur, 0xFFFFF0F1u, 3);

            cmd->field00 = 0x2107009ull;
            u8 t6 = scope_enter();
            push_empty(&f->v6C0_begin, &f->v6C8_cur, &f->v6D0_end, sub_6760e60);
            scope_leave(t6);
            cmd->field38 = (u16)(~(u32)(std::uintptr_t)f->v6C0_begin + (u32)(std::uintptr_t)f->v6C8_cur);

            u8 t7 = scope_enter();
            push_empty(&f->v6A8_begin, &f->v6B0_cur, &f->v6B8_end, sub_6760e60);
            scope_leave(t7);
            cmd->field3A = (u16)(~(u32)(std::uintptr_t)f->v6A8_begin + (u32)(std::uintptr_t)f->v6B0_cur);

            u8 t8 = scope_enter();
            push_smallvec(f, reinterpret_cast<sub_67e4280_smallvec*>(tmp));
            scope_leave(t8);
            cmd->field00 = 0x202307009ull;
            cmd->field52 = (u16)count_magic(f->v588_begin, f->v590_cur, 0xFFFFAAABu, 4);

            u8 t9 = scope_enter();
            push_cmd(f, cmd);
            scope_leave(t9);

            if (tr->owned == 1 && tr->begin != nullptr) {
                u64 n = (u64)((u8*)tr->end - (u8*)tr->begin);
                void* p = tr->begin;
                if (n >= 0x1000) {
                    u64 base = *reinterpret_cast<u64*>((u8*)p - 8);
                    u64 chk = (u64)((u8*)p - 8) - base;
                    if (chk >= 0x20) fail();
                    n |= 0x27;
                    p = reinterpret_cast<void*>(base);
                }
                sub_e935700(p, n);
                tr->begin = nullptr;
                tr->field08 = 0;
                tr->end = nullptr;
            }

            sub_6792400(tmp);
            release_smallvec(s248);
            release_smallvec(s278);
            free_vec(vec);
            return;
        }
        free_vec(vec);
    }

    // 0x67e4c42..0x67e5132
    sub_67e4280_frame* f = frame_of();
    auto* cmd = reinterpret_cast<sub_67e4280_cmd*>(fr - 0x50);
    std::memset(fr - 0x48, 0, 0xC0);

    u16* fbWord = reinterpret_cast<u16*>(reinterpret_cast<u8*>(context) + 0x190);
    u8 t1 = scope_enter();
    push_u16(f, fbWord);
    scope_leave(t1);

    cmd->field00 = 1;
    cmd->field10 = (u16)count_magic(f->v8A0_begin, f->v8A8_cur, 1, 1);

    auto* fbVariant = reinterpret_cast<sub_67e4280_variant*>(&context->field138[0]);
    u8 t2 = scope_enter();
    push_variant(f, fbVariant);
    scope_leave(t2);

    cmd->field2C = (u16)count_magic(f->v750_begin, f->v758_cur, 0xFFFF8BA3u, 3);

    u8 t3 = scope_enter();
    push_empty(&f->v858_begin, &f->v860_cur, &f->v868_end, sub_6760e60);
    scope_leave(t3);

    cmd->field00 = 0x4009ull;
    cmd->field12 = (u16)(~(u32)(std::uintptr_t)f->v858_begin + (u32)(std::uintptr_t)f->v860_cur);

    u8 t4 = scope_enter();
    sub_675fb30(&f->v648_begin, &context->fieldE8[0]);
    scope_leave(t4);
    cmd->field42 = (u16)count_magic(f->v648_begin, f->v650_cur, 0xFFFF8E39u, 3);

    sub_675f3b0(&f->v780_begin, &context->field90[0]);
    cmd->field28 = (u16)count_magic(f->v780_begin, f->v788_cur, 0xFFFF8BA3u, 3);

    u8 t5 = scope_enter();
    push_88(f, reinterpret_cast<u8*>(context) + 8);
    scope_leave(t5);
    cmd->field2A = (u16)count_magic(f->v768_begin, f->v770_cur, 0xFFFFF0F1u, 3);

    cmd->field00 = 0x2007009ull;
    u8 t6 = scope_enter();
    push_empty(&f->v6C0_begin, &f->v6C8_cur, &f->v6D0_end, sub_6760e60);
    scope_leave(t6);
    cmd->field38 = (u16)(~(u32)(std::uintptr_t)f->v6C0_begin + (u32)(std::uintptr_t)f->v6C8_cur);

    u8 t7 = scope_enter();
    push_empty(&f->v6A8_begin, &f->v6B0_cur, &f->v6B8_end, sub_6760e60);
    scope_leave(t7);
    cmd->field3A = (u16)(~(u32)(std::uintptr_t)f->v6A8_begin + (u32)(std::uintptr_t)f->v6B0_cur);

    cmd->field00 = 0x2307009ull;
    u8 t8 = scope_enter();
    push_cmd(f, cmd);
    scope_leave(t8);
}

} // namespace native::helpers
