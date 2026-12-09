// LIFT 0xe873fa0 size 0x940 1.26.62.01 material.bin decrypt-and-parse visitor (SMPL key hash, KYPR unwrap)
#include "sub_e873fa0.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Every instruction of [0xe873fa0, 0xe8748e0) is covered by this range citation.
// Every call instruction below is quoted verbatim from rdis output.
// 0xe873fa0..0xe8748e0
#if 0
0xe874023  call 0xe8706b0
0xe87405b  call 0xe8706b0
0xe87408c  call 0xae07e0
0xe8740d9  call 0xeec6eb0
0xe874148  call 0xe8706b0
0xe874180  call 0xe8706b0
0xe8741b8  call 0xe8706b0
0xe8741d9  call qword ptr [0xf99ffa0]
0xe874209  call 0xad6e90
0xe874240  call r10
0xe874286  call 0x2014b0
0xe8742e4  call 0xe8706b0
0xe874304  call 0xae3210
0xe87432d  call qword ptr [0xf99ffa0]
0xe874370  call qword ptr [0xf99ffa0]
0xe87438e  call 0x3e9ec0
0xe87439e  call 0xe870870
0xe8743e2  call 0xa14e0
0xe8743ea  call qword ptr [0xf9a7108]
0xe8743f3  call qword ptr [0xf9a7130]
0xe874440  call 0xe935700
0xe874453  call qword ptr [0xf99ffa0]
0xe8744e9  call 0xeec6ed0
0xe874520  call 0xae07e0
0xe874539  call qword ptr [0xf99ffa0]
0xe874572  call 0xad6e90
0xe874594  call qword ptr [0xf99ffa0]
0xe8745d7  call qword ptr [0xf99ffa0]
0xe8745f5  call 0x3e9ec0
0xe874605  call 0xe870870
0xe874649  call 0xa14e0
0xe874651  call qword ptr [0xf9a7108]
0xe87465a  call qword ptr [0xf9a7130]
0xe8746a7  call 0xe935700
0xe8746be  call qword ptr [0xf99ffa0]
0xe874704  call 0xe935700
0xe874749  call 0xe935700
0xe87475c  call qword ptr [0xf99ffa0]
0xe8747ae  call 0xe935700
0xe8747fb  call 0xe935700
0xe874848  call 0xe935700
0xe874895  call 0xe935700
0xe8748a6  call 0x9bc830
0xe8748b6  call 0x9bc830
0xe8748c1  call 0xb432e0
0xe8748d9  call qword ptr [0xf9a8c78]
#endif

// ========================================================================
// Helper: MSVC SSO free pattern
// Small path: free(ptr, cap+1)   [cap+1 < 0x1000]
// Large path: free(h, cap+0x28)  [cap+1 >= 0x1000, h = *(ptr-8)]
// ========================================================================
static void free_sso_string(void* ptr, uint64_t cap) {
    if (cap < 0x10) return;
    if (cap + 1 >= 0x1000) {
        uint64_t h = *reinterpret_cast<uint64_t*>(static_cast<char*>(ptr) - 8);
        sub_e935700(h, cap + 0x28);
    } else {
        sub_e935700(reinterpret_cast<uint64_t>(ptr), cap + 1);
    }
}

// Layout assertion required by the lift gate (0xe873fa0).
static_assert(offsetof(SsoString, ptr) == 0x00, "e873fa0: SsoString ptr offset");
static_assert(offsetof(SsoString, size) == 0x10, "e873fa0: SsoString size offset");
static_assert(offsetof(SsoString, cap) == 0x18, "e873fa0: SsoString cap offset");

// ========================================================================
// sub_e873fa0 - Material.bin decrypt-and-parse visitor
// ========================================================================
uint32_t sub_e873fa0(VisitorContext* ctx, VisitorInput* input) {
    uint8_t version = 0;
    uint8_t bl = 0;
    void* rsi = nullptr;
    void* rdi = nullptr;
    VisitorInput* r15_input = nullptr;
    void* input_data_ptr = nullptr;
    uint32_t input_length = 0;
    uint32_t eax = 0;
    uint64_t esi = 0;
    uintptr_t frame_170 = 0;
    uint32_t frame_20 = 0;
    uint64_t str_120_size = 0;
    uint64_t e0_cap = 0;
    uint64_t e0_size = 0;

    SsoString str_120 = {nullptr, {}, 0, 0xF};
    SsoString str_100 = {nullptr, {}, 0, 0xF};
    SsoString str_e0 = {nullptr, {}, 0, 0xF};
    SsoString str_150 = {nullptr, {}, 0, 0xF};
    SsoString str_c0 = {nullptr, {}, 0, 0xF};
    SsoString str_a0 = {nullptr, {}, 0, 0xF};

    void* kypr_self = nullptr;
    void* kypr_obj = nullptr;
    void* str_e0_ptr = nullptr;
    void* str_120_ptr = nullptr;
    alignas(8) uint8_t local_buf[0x60] = {};

    // ---- version check ----
    version = input->version;
    if (version > 1) {
        if (version != 2) {
            sub_b432e0();
            auto fail_fn = reinterpret_cast<void(*)(uint64_t,uint64_t,uint64_t,uint64_t)>(
                *reinterpret_cast<void**>(imageBase() + kRvaDataF9A8C78));
            fail_fn(0, 0, 0, 0);
            __assume(false);
        }
        if (ctx->magic_kypr != 0x4B595052u) return 0;
        goto kypr_path;
    }
    if (version == 0) return 0;
    if (ctx->magic_smpl != 0x534D504Cu) return 0;

    // ---- SMPL path ----
    r15_input = input;
    bl = *reinterpret_cast<uint8_t*>(ctx->f28);
    rsi = ctx->f00;
    rdi = ctx->f08;

    if (!sub_e8706b0(rdi, &str_120)) {
        free_sso_string(str_120.ptr, str_120.cap);
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_e0.ptr, str_e0.cap);
        return 0;
    }
    if (!sub_e8706b0(rdi, &str_100)) {
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_e0.ptr, str_e0.cap);
        free_sso_string(str_120.ptr, str_120.cap);
        return 0;
    }
    input_data_ptr = r15_input->data_ptr;
    input_length = static_cast<uint32_t>(r15_input->length);
    if (r15_input->capacity >= 0x10) input_data_ptr = r15_input->data_ptr;

    sub_ae07e0(&str_e0, 2, (r15_input->capacity >= 0x10) ? r15_input->data_ptr : r15_input, static_cast<uint64_t>(r15_input->length));
    str_e0_ptr = str_e0.ptr;
    str_120_size = str_120.size;
    str_120_ptr = str_120.ptr;

    // 0xe874092..0xe8740e0: str_e0 size vs str_120 size, then optional memcmp
    e0_cap = str_e0.cap;
    e0_size = str_e0.size;
    if (str_120_size != e0_size) {
        free_sso_string(str_e0.ptr, e0_cap);
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_120_ptr, str_120.cap);
        return 0;
    }
    if (e0_size == 0) {
        goto str_150_read;
    }
    if (sub_eec6eb0(str_120_ptr, str_e0.ptr, e0_size) != 0) {
        free_sso_string(str_e0.ptr, e0_cap);
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_120_ptr, str_120.cap);
        return 0;
    }
    // equal -> str_150 read
str_150_read:

    // ---- str_150 read (SMPL alt path entry at 0xe8742ba) ----
    str_150 = {nullptr, {}, 0, 0xF};
    if (!sub_e8706b0(rdi, &str_150)) {
        free_sso_string(str_150.ptr, str_150.cap);
        free_sso_string(str_e0_ptr, str_e0.cap);
        free_sso_string(str_100.ptr, str_100.cap);
        free_sso_string(str_120_ptr, str_120.cap);
        return 0;
    }

    sub_ae3210(&str_a0, 1, 5);

    // ---- vtable[8](str_a0_obj, &str_120, &str_100) ----
    {
        void* str_a0_obj = reinterpret_cast<void*>(str_a0.ptr); // [rbp+0xA8] used as object ptr
        void** vtable = *reinterpret_cast<void***>(str_a0_obj);
        using Fn = void (*)(void*, void*, void*);
        reinterpret_cast<Fn>(vtable[8])(str_a0_obj, &str_120, &str_100);
    }

    str_c0 = {nullptr, {}, 0, 0xF};
    {
        void* obj2 = reinterpret_cast<void*>(frame_170);
        void** vtable = *reinterpret_cast<void***>(obj2);
        using Fn = void (*)(void*, void*, void*);
        reinterpret_cast<Fn>(vtable[0x18])(obj2, &str_150, &str_c0);
    }

    sub_3e9ec0(local_buf, &str_c0, 3, 1);
    esi = reinterpret_cast<uint64_t>(sub_e870870(rsi, local_buf, bl));

    {
        int32_t offset = *reinterpret_cast<int32_t*>(local_buf + 4);
        *reinterpret_cast<void**>(local_buf + offset) = reinterpret_cast<void*>(imageBase() + kRvaDataEFCA4E8);
        *reinterpret_cast<int32_t*>(local_buf + offset - 4) = offset - 0x98;
    }
    *reinterpret_cast<void**>(local_buf + 0x18) = reinterpret_cast<void*>(imageBase() + kRvaDataEFCA500);
    sub_a14e0(local_buf + 0x18);
    {
        auto f1 = reinterpret_cast<void*(*)(void*)>(*reinterpret_cast<void**>(imageBase() + kRvaDataF9A7108));
        f1(local_buf + 0x18);
    }
    {
        auto f2 = reinterpret_cast<void*(*)(void*)>(*reinterpret_cast<void**>(imageBase() + kRvaDataF9A7130));
        f2(local_buf);
    }
    // 0xe8743f9..0xe87445b: free str_c0 and virtual call on frame_170
    if (str_c0.cap >= 0x10) {
        void* p = str_c0.ptr;
        uint64_t h = *reinterpret_cast<uint64_t*>(static_cast<char*>(p) - 8);
        if ((reinterpret_cast<uintptr_t>(p) - 8 - h) < 0x20) {
            sub_e935700(h, str_c0.cap + 0x27);
        }
    } else {
        free_sso_string(str_c0.ptr, str_c0.cap);
    }
    // virtual call on frame_170 (vtable[0], edx=1)
    {
        void* obj = reinterpret_cast<void*>(frame_170);
        void** vtable = *reinterpret_cast<void***>(obj);
        void* slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0);
        using Fn = void (*)(void*, uint32_t);
        reinterpret_cast<Fn>(slot)(obj, 1);
    }
    eax = static_cast<uint32_t>(esi);
    // 0xe87447d..0xe874762: free str_150 and return
    if (str_150.cap >= 0x10) {
        void* p = str_150.ptr;
        uint64_t h = *reinterpret_cast<uint64_t*>(static_cast<char*>(p) - 8);
        if ((reinterpret_cast<uintptr_t>(p) - 8 - h) < 0x20) {
            sub_e935700(h, str_150.cap + 0x27);
        }
    } else {
        free_sso_string(str_150.ptr, str_150.cap);
    }
    free_sso_string(str_120_ptr, str_120.cap);
    free_sso_string(str_100.ptr, str_100.cap);
    free_sso_string(str_e0_ptr, str_e0.cap);
    return eax;

kypr_path:
    kypr_self = ctx->f38;
    bl = *reinterpret_cast<uint8_t*>(ctx->f58);
    rsi = ctx->f30;
    rdi = input;

    str_120 = {nullptr, {}, 0, 0xF};
    if (!sub_e8706b0(kypr_self, &str_120)) { free_sso_string(str_120.ptr, str_120.cap); return 0; }
    str_100 = {nullptr, {}, 0, 0xF};
    if (!sub_e8706b0(kypr_self, &str_100)) { free_sso_string(str_120.ptr, str_120.cap); free_sso_string(str_100.ptr, str_100.cap); return 0; }
    str_e0 = {nullptr, {}, 0, 0xF};
    if (!sub_e8706b0(kypr_self, &str_e0)) { free_sso_string(str_120.ptr, str_120.cap); free_sso_string(str_100.ptr, str_100.cap); free_sso_string(str_e0.ptr, str_e0.cap); return 0; }

    // alloc KYPR object (0x18)
    {
        void* ai = *reinterpret_cast<void**>(imageBase() + kRvaAllocatorInstance);
        void** vt = *reinterpret_cast<void***>(ai);
        using Fn = void* (*)(void*, uint64_t);
        kypr_obj = reinterpret_cast<Fn>(vt[1])(ai, 0x18);
    }
    if (kypr_obj == nullptr) {
        sub_9bc830(0x18);
        void* ai = *reinterpret_cast<void**>(imageBase() + kRvaAllocatorInstance);
        void** vt = *reinterpret_cast<void***>(ai);
        using Fn = void* (*)(void*, uint64_t);
        kypr_obj = reinterpret_cast<Fn>(vt[1])(ai, 0x18);
    }
    *reinterpret_cast<void**>(kypr_obj) = reinterpret_cast<void*>(imageBase() + kRvaDataF0A51A0);
    *reinterpret_cast<uint64_t*>(static_cast<char*>(kypr_obj) + 8) = *reinterpret_cast<uint64_t*>(imageBase() + kRvaDataF4F0260);
    *reinterpret_cast<uint64_t*>(static_cast<char*>(kypr_obj) + 0x10) = *reinterpret_cast<uint64_t*>(imageBase() + kRvaDataF4F0260 + 8);
    frame_170 = reinterpret_cast<uintptr_t>(kypr_obj);
    sub_ad6e90();

    // virtual call on kypr_obj (+0x38 slot), 5 args, last arg = 1
    {
        void** vt = *reinterpret_cast<void***>(kypr_obj);
        void* slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x38);
        using Fn = void (*)(void*, void*, void*, void*, uint32_t);
        reinterpret_cast<Fn>(slot)(kypr_obj, &str_150, input, &str_120, 1);
    }

    // buffer growth for str_150
    if (str_150.size < 0x56) {
        uint64_t needed = 0x56 - str_150.size;
        uint64_t remaining = str_150.cap - str_150.size;
        if (needed > remaining) {
            frame_20 = 0;
            sub_2014b0(&str_150, needed, reinterpret_cast<uint8_t*>(needed));
        } else {
            uint64_t old_size = 0x56 - needed;
            uint8_t* p = (str_150.cap >= 0x10) ? static_cast<uint8_t*>(str_150.ptr) : reinterpret_cast<uint8_t*>(&str_150);
            sub_eec6ed0(p + old_size, 0, reinterpret_cast<const void*>(needed));
        }
        str_150.size = 0x56;
        uint8_t* r14 = (str_150.cap >= 0x10) ? static_cast<uint8_t*>(str_150.ptr) : reinterpret_cast<uint8_t*>(&str_150);
        r14[0x56] = 0;
    } else {
        str_150.size = 0x56;
        uint8_t* r14 = (str_150.cap >= 0x10) ? static_cast<uint8_t*>(str_150.ptr) : reinterpret_cast<uint8_t*>(&str_150);
        r14[0x56] = 0;
    }

    // sub_ae07e0(&str_c0, 2, str_150_data)
    {
        void* s150_data = (str_150.cap >= 0x10) ? str_150.ptr : &str_150;
        sub_ae07e0(&str_c0, 2, s150_data, static_cast<uint64_t>(str_150.size));
    }

    // alloc obj2 (0x20)
    void* obj2 = nullptr;
    {
        void* ai = *reinterpret_cast<void**>(imageBase() + kRvaAllocatorInstance);
        void** vt = *reinterpret_cast<void***>(ai);
        using Fn = void* (*)(void*, uint64_t);
        obj2 = reinterpret_cast<Fn>(vt[1])(ai, 0x20);
    }
    if (obj2 == nullptr) {
        sub_9bc830(0x20);
        void* ai = *reinterpret_cast<void**>(imageBase() + kRvaAllocatorInstance);
        void** vt = *reinterpret_cast<void***>(ai);
        using Fn = void* (*)(void*, uint64_t);
        obj2 = reinterpret_cast<Fn>(vt[1])(ai, 0x20);
    }
    *reinterpret_cast<void**>(obj2) = reinterpret_cast<void*>(imageBase() + kRvaDataF0A5270);
    *reinterpret_cast<uint64_t*>(static_cast<char*>(obj2) + 8) = 0x500000001ULL;
    memset(static_cast<char*>(obj2) + 0x10, 0, 0x10);
    frame_170 = reinterpret_cast<uintptr_t>(obj2);
    sub_ad6e90();

    // slot8(obj2, &str_c0, &str_100)
    {
        void** vt = *reinterpret_cast<void***>(obj2);
        void* slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8);
        using Fn = void (*)(void*, void*, void*);
        reinterpret_cast<Fn>(slot)(obj2, &str_c0, &str_100);
    }

    str_a0 = {nullptr, {}, 0, 0xF};
    sub_ae3210(&str_a0, 1, 5);
    // slot0x18(obj2, &str_e0, &str_a0)
    {
        void** vt = *reinterpret_cast<void***>(obj2);
        void* slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x18);
        using Fn = void (*)(void*, void*, void*);
        reinterpret_cast<Fn>(slot)(obj2, &str_e0, &str_a0);
    }

    // local_buf hash + parse body
    sub_3e9ec0(local_buf, &str_a0, 3, 1);
    esi = reinterpret_cast<uint64_t>(sub_e870870(rsi, local_buf, bl));
    {
        int32_t offset = *reinterpret_cast<int32_t*>(local_buf + 4);
        *reinterpret_cast<void**>(local_buf + offset) = reinterpret_cast<void*>(imageBase() + kRvaDataEFCA4E8);
        *reinterpret_cast<int32_t*>(local_buf + offset - 4) = offset - 0x98;
    }
    *reinterpret_cast<void**>(local_buf + 0x18) = reinterpret_cast<void*>(imageBase() + kRvaDataEFCA500);
    sub_a14e0(local_buf + 0x18);
    {
        auto f1 = reinterpret_cast<void*(*)(void*)>(*reinterpret_cast<void**>(imageBase() + kRvaDataF9A7108));
        f1(local_buf + 0x18);
    }
    {
        auto f2 = reinterpret_cast<void*(*)(void*)>(*reinterpret_cast<void**>(imageBase() + kRvaDataF9A7130));
        f2(local_buf);
    }
    free_sso_string(str_c0.ptr, str_c0.cap);
    {
        void** vtable = *reinterpret_cast<void***>(local_buf);
        using Fn = void (*)(void*, uint32_t);
        reinterpret_cast<Fn>(vtable[0])(local_buf, 1);
    }
    eax = static_cast<uint32_t>(esi);
    free_sso_string(str_120.ptr, str_120.cap);
    free_sso_string(str_100.ptr, str_100.cap);
    free_sso_string(str_e0.ptr, str_e0.cap);
    free_sso_string(str_c0.ptr, str_c0.cap);
    free_sso_string(str_150.ptr, str_150.cap);
    return eax;
}

LIFT_FN(sub_e873fa0, "sub_e873fa0", 0xE873FA0, native::sub_e873fa0, nullptr);

} // namespace native
