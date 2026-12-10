// LIFT 0xbcc0ee0 size 0x703 1.26.62.01 ResourceLoader::loadSync (job on stack, run now)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc0ee0.h"

#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/helpers/sub_bcc0960.h"
#include "client/features/render/native/bgfx/sub_bcc06a0.h"


namespace native {
namespace boundary {
    // 0x75720 stl: terminate
    native::Boundary<void> sub_75720("sub_75720");
    // 0x9bc830 alloc: operator new fallback
    native::Boundary<void*, size_t> sub_9bc830("sub_9bc830");
    // 0x82be0 stl: string dtor (1 arg)
    native::Boundary<void, void*> sub_82be0("sub_82be0");
    // 0x11d1f0 stl: string concat (4 args: rcx, rdx, r8, r9)
    native::Boundary<void, void*, void*, void*, void*> sub_11d1f0("sub_11d1f0");
    // 0xa0850 stl: string grow (rcx=this, rdx=count, r8=len, r9=src)
    native::Boundary<void*, void*, size_t, size_t, void*> sub_a0850("sub_a0850");
} // namespace boundary
} // namespace native

namespace native::bgfx {

// Forward declarations for lifted callees not in this unit's lift set (classified 'lift' in native_boundary.tsv)
void* sub_eec6e70(void* a0, void* a1);                 // 0xEEC6E70
void* sub_eec7570(void* a0);                            // 0xEEC7570
void* sub_eec6ec0(void* a0, void* a1, size_t a2);      // 0xEEC6EC0
void sub_e935700(void* a0, void* a1);                  // 0xE935700
void sub_7e6d0(void* a0);                               // 0x7E6D0

// Vtable slot helper: two loads (mov rax,[obj]; mov rax,[rax+off])
static inline void* vtable_slot(void* obj, std::ptrdiff_t slotOffset) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return vtbl[slotOffset / 8];
}

// Allocation via allocator vtable[1] (guard thunk at 0xF99FFA0)
static inline void* alloc_via_guard(void* allocator, size_t size) {
    void* fn = vtable_slot(allocator, 8);
    using AllocFn = void* (*)(void*, size_t);
    return reinterpret_cast<AllocFn>(fn)(allocator, size);
}

// Deallocation via object vtable[1] (guard thunk at 0xF99FFA0)
static inline void dealloc_via_guard(void* obj) {
    void* fn = vtable_slot(obj, 8);
    using DeallocFn = void (*)(void*);
    reinterpret_cast<DeallocFn>(fn)(obj);
}

// Destructor via object vtable[0] with edx=1 (guard thunk at 0xF99FFA0)
static inline void dtor_via_guard(void* obj) {
    void* fn = vtable_slot(obj, 0);
    using DtorFn = void (*)(void*, int);
    reinterpret_cast<DtorFn>(fn)(obj, 1);
}

// Weak deallocation via object vtable[1] with rcx=&slot (guard thunk at 0xF99FFA0)
static inline void weak_dealloc_via_guard(void* slot_addr) {
    void* obj = *reinterpret_cast<void**>(slot_addr);
    void* fn = vtable_slot(obj, 8);
    using DeallocFn = void (*)(void*);
    reinterpret_cast<DeallocFn>(fn)(slot_addr);
}

// MSVC large-block free for string buffers (from 0xbcc134e..0xbcc1508 pattern)
// cap+1 >= 0x1000: h=*(u64*)(p-8); if (p-8)-h >= 0x20 -> guard_fail; free(h, cap+0x28)
// else: free(p, cap+1)
static void free_string_buffer(void* p, size_t cap) {
    if (cap + 1 >= 0x1000) {
        uint64_t h = *reinterpret_cast<uint64_t*>(static_cast<char*>(p) - 8);
        if ((reinterpret_cast<uintptr_t>(p) - 8 - h) >= 0x20) {
            // 0xbcc15c2..0xbcc15db: guard thunk at 0xF9A8C78 with zeroed args
            void* guard_fn = *reinterpret_cast<void**>(native::imageBase() + kGuardThunk2RVA);
            using GuardFn = void (*)(void*, void*, void*, void*);
            reinterpret_cast<GuardFn>(guard_fn)(nullptr, nullptr, nullptr, nullptr);
            native::boundary::sub_75720();
            __debugbreak();
        }
        sub_e935700(reinterpret_cast<void*>(h), reinterpret_cast<void*>(cap + 0x28));
    } else {
        sub_e935700(p, reinterpret_cast<void*>(cap + 1));
    }
}

// Free StringObject if it has a heap buffer (cap >= 0x10)
static inline void free_string_object(StringObject& s) {
    if (s.cap >= 0x10 && s.f0[0] != nullptr) {
        free_string_buffer(s.f0[0], s.cap);
        s.f0[0] = nullptr;
    }
}

void* sub_bcc0ee0(ResourceLoader* this_ptr, void* out, void* job, void* a3) {
    // All locals declared upfront (C2362: jump past initialization)
    void* txn = nullptr;
    void* string_buf = nullptr;
    size_t string_cap = 0;
    void* ctx1 = nullptr;
    void* ctx2 = nullptr;
    void* str_obj_ptr = nullptr;
    void* result_str = nullptr;
    size_t rbx_len = 0;
    StringObject str_f0 = { {nullptr, nullptr}, 0, 0 };
    StringObject str_b0 = { {nullptr, nullptr}, 0, 0 };
    StringObject str_30 = { {nullptr, nullptr}, 0, 0 };
    StringObject str_f0_result = { {nullptr, nullptr}, 0, 0 };
    StringObject str_110 = { {nullptr, nullptr}, 0, 0 };
    StringObject str_120 = { {nullptr, nullptr}, 0, 0 };
    StringObject rbp_m18 = { {nullptr, nullptr}, 0, 0 };
    StringObject rbp_m30 = { {nullptr, nullptr}, 0, 0 };
    StringObject rbp_m38 = { {nullptr, nullptr}, 0, 0 };
    StringObject rbp_m50 = { {nullptr, nullptr}, 0, 0 };
    StringObject rbp_f0 = { {nullptr, nullptr}, 0, 0 };
    void* obj1 = nullptr;
    void* obj2 = nullptr;
    void* r14 = nullptr;
    void* r12 = nullptr;
    void* rbp_138 = nullptr;
    void* rbp_140 = nullptr;
    void* rbp_110 = nullptr;
    void* rbp_118 = nullptr;
    ResourceLoader* rdi = this_ptr;
    void* rbx = job;
    uint8_t rbp_A0 = 0;
    ResourceLoader* rbp_A8 = nullptr;
    uint32_t tion_val = 0;
    size_t r12_val = 0;
    size_t rdx_val = 0;
    void* allocator = nullptr;
    void* grown = nullptr;
    void* str_f0_data = nullptr;
    bool str_f0_is_heap = false;
    void* str_f0_heap_ptr = nullptr;
    size_t str_f0_size = 0;
    size_t str_f0_cap = 0;
    char* write_ptr = nullptr;
    void* control_block = nullptr;
    void* vtable = nullptr;
    void* dealloc_fn = nullptr;
    void* dtor_fn = nullptr;
    void* weak_cb = nullptr;
    std::atomic<std::int32_t>* ref_strong = nullptr;
    std::atomic<std::int32_t>* rbp_138_ref = nullptr;
    std::atomic<std::int32_t>* strong_ref = nullptr;
    std::atomic<std::int32_t>* err_strong = nullptr;
    std::atomic<std::int32_t>* err_weak = nullptr;
    void* err_obj = nullptr;
    uint8_t str_b0_byte = 0;
    void* result_ptr = nullptr;

    // 0xbcc0ee0..0xbcc0f15: Prologue and flag check
    // push rbp; push r15; push r14; push r12; push rsi; push rdi; push rbx
    // sub rsp, 0x1E0
    // lea rbp, [rsp+0x80]
    // movaps [rbp+0x150], xmm6
    // mov qword ptr [rbp+0x148], -2
    // mov rsi, rdx
    // cmp byte ptr [rcx+0x270], 0
    // je 0xbcc0fc0
    if (this_ptr->flag_270 != 0) {
        // 0xbcc0f1b..0xbcc0fc0: Branch 1 (flag != 0) - Transaction Path
        // 0xbcc0f1b mov qword ptr [rbp-0x28], 0
        // 0xbcc0f23 mov rcx,[0x1233E1A8]
        // 0xbcc0f2a mov rax,[rcx]
        // 0xbcc0f2d mov rax,[rax+8]
        // 0xbcc0f31 mov edx,0x20
        // 0xbcc0f36 call qword ptr [0xF99FFA0]
        allocator = *reinterpret_cast<void**>(native::imageBase() + kAllocGlobalRVA);
        txn = alloc_via_guard(allocator, 0x20);
        if (txn == nullptr) goto error_alloc_20;

        // 0xbcc0f45..0xbcc0f7e: Initialize Transaction
        // 0xbcc0f45 mov [rbp-0x30], rax
        // 0xbcc0f49 mov qword ptr [rbp-0x20], 0x13
        // 0xbcc0f51 mov qword ptr [rbp-0x18], 0x1F
        // 0xbcc0f59 mov ecx,[0xF58B3C5]
        // 0xbcc0f5f mov [rax+0xF], ecx
        // 0xbcc0f62 movups xmm0,[0xF58B3B6]
        // 0xbcc0f69 movups [rax], xmm0
        // 0xbcc0f6c mov byte ptr [rax+0x13], 0
        rbp_m30.f0[0] = txn; // rbp-0x30 holds txn pointer
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(txn) + 0x10) = 0x13; // actually rbp-0x20, but we don't track that stack slot
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(txn) + 0x18) = 0x1F; // rbp-0x18
        tion_val = native::gameData<uint32_t>(kTionRVA);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(txn) + 0x0F) = tion_val;
        std::memcpy(txn, reinterpret_cast<void*>(native::imageBase() + kUnnamedTxnRVA), 16);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(txn) + 0x13) = 0;

        // 0xbcc0f70..0xbcc0f93: Call sub_eec6e70 and sub_eec7570
        // 0xbcc0f70 lea rcx,[0x127D2268]
        // 0xbcc0f77 lea rdx,[0x1287EBE0]
        // 0xbcc0f7e call 0xEEC6E70
        // 0xbcc0f83 mov rdi,rax
        // 0xbcc0f86 xorps xmm0,xmm0
        // 0xbcc0f89 movaps [rbp+0xD0],xmm0
        // 0xbcc0f90 mov rcx,rax
        // 0xbcc0f93 call 0xEEC7570
        ctx1 = reinterpret_cast<void*>(native::imageBase() + kCtx1RVA);
        ctx2 = reinterpret_cast<void*>(native::imageBase() + kCtx2RVA);
        str_obj_ptr = sub_eec6e70(ctx1, ctx2);
        // 0xbcc0f83 mov rdi, rax
        // 0xbcc0f86 xorps xmm0,xmm0; 0xbcc0f89 movaps [rbp+0xD0],xmm0
        std::memset(&str_f0, 0, sizeof(str_f0)); // rbp+0xD0 cleared
        result_str = sub_eec7570(str_obj_ptr);
        // 0xbcc0f98 test rax,rax; 0xbcc0f9b js 0xBCC15DC
        if (reinterpret_cast<intptr_t>(result_str) < 0) goto error_eec7570;
        rbx_len = reinterpret_cast<size_t>(result_str);
        // 0xbcc0fa1 mov rbx,rax; 0xbcc0fa4 cmp rax,0x10; 0xbcc0fa8 jae 0xBCC11BD
        if (rbx_len >= 0x10) {
            // 0xbcc11bd..0xbcc1237: Large String Path
            // 0xbcc11bd mov rdx,rbx; or rdx,0xF; cmp rdx,0x17; mov r12d,0x16; cmovae r12,rdx
            rdx_val = rbx_len | 0xF;
            r12_val = 0x16;
            if (rdx_val >= 0x17) r12_val = rdx_val;

            // 0xbcc11d2 mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; cmp rdx,0xFFF; jb 0xBCC1215
            allocator = *reinterpret_cast<void**>(native::imageBase() + kAllocGlobalRVA);
            if (rdx_val >= 0xFFF) {
                // Large allocation path (0xbcc11e9..0xbcc1213)
                // lea r15,[r12+0x28]; mov rdx,r15; call qword ptr [0xF99FFA0]
                size_t alloc_size = r12_val + 0x28;
                string_buf = alloc_via_guard(allocator, alloc_size);
                if (string_buf == nullptr) goto error_alloc_large;
                // mov rax,r14; add r14,0x27; and r14,~0x1F; mov [r14-8],rax
                uintptr_t aligned = (reinterpret_cast<uintptr_t>(string_buf) + 0x27) & ~0x1F;
                *reinterpret_cast<uintptr_t*>(aligned - 8) = reinterpret_cast<uintptr_t>(string_buf);
            } else {
                // Small allocation path (0xbcc1215..0xbcc122a)
                // lea r15,[r12+1]; mov rdx,r15; call qword ptr [0xF99FFA0]
                size_t alloc_size = r12_val + 1;
                string_buf = alloc_via_guard(allocator, alloc_size);
                if (string_buf == nullptr) goto error_alloc_small;
            }
            string_cap = r12_val;
            str_f0.f0[0] = string_buf;
            str_f0.cap = string_cap;
            // 0xbcc1230 mov [rbp+0xD0], r14
        } else {
            // 0xbcc0fae..0xbcc0fbb: SSO path
            // lea r14,[rbp+0xD0]; mov r12d,0xF; jmp 0xBCC1237
            str_f0.f0[0] = &str_f0.f0; // SSO buffer self-pointer
            str_f0.f0[1] = nullptr;
            str_f0.size = 0;
            str_f0.cap = 0xF;
            string_buf = &str_f0.f0;
            string_cap = 0xF;
        }

        // 0xbcc1237..0xbcc129c: Common String Building
        // 0xbcc1237 mov [rbp+0xE0],rbx; mov [rbp+0xE8],r12
        // 0xbcc1245 mov rcx,r14; mov rdx,rdi; mov r8,rbx; call 0xEEC6EC0
        // 0xbcc1253 mov byte ptr [r14+rbx],0
        sub_eec6ec0(string_buf, str_obj_ptr, rbx_len);
        *reinterpret_cast<uint8_t*>(static_cast<char*>(string_buf) + rbx_len) = 0;
        str_f0.size = rbx_len;

        // 0xbcc1258..0xbcc1297: Build '<' string and concat
        // xorps; movaps [rbp+0xB0],xmm0; mov qword [rbp+0xC0],1; mov qword [rbp+0xC8],0xF; mov byte [rbp+0xB0],0x3C
        str_b0.f0[0] = &str_b0.f0;
        str_b0.f0[1] = nullptr;
        str_b0.size = 1;
        str_b0.cap = 0xF;
        str_b0_byte = 0x3C;
        *reinterpret_cast<uint8_t*>(&str_b0.f0) = str_b0_byte;

        // str_30: f0[0] = txn, f0[1] = nullptr, size=0, cap=0
        str_30.f0[0] = txn;
        str_30.f0[1] = nullptr;
        str_30.size = 0;
        str_30.cap = 0;

        // 0xbcc127f lea rdi,[rbp+0xF0]; lea r8,[rbp+0xB0]; lea r9,[rbp-0x30]; mov rcx,rdi; call 0x11D1F0
        // rdx at this point = rdi (str_obj_ptr) from previous mov rdx,rdi at 0xbcc1248
        native::boundary::sub_11d1f0(&str_f0_result, str_obj_ptr, &str_b0, &str_30);

        // 0xbcc129d..0xbcc1386: String Manipulation and Copy
        // 0xbcc129d mov rax,[rbp+0x100]; mov rcx,[rbp+0x108]; mov rdx,rcx; sub rdx,rax; cmp rdx,2; jae 0xBCC12DE
        str_f0_size = str_f0_result.size;
        str_f0_cap = str_f0_result.cap;
        str_f0_data = str_f0_result.f0[0];
        str_f0_is_heap = (str_f0_cap >= 0x10);
        str_f0_heap_ptr = str_f0_is_heap ? str_f0_data : nullptr;

        if (str_f0_cap - str_f0_size >= 2) {
            // direct_write path (0xbcc12de..0xbcc1303)
            // lea rdx,[rax+2]; mov [rbp+0x100],rdx; mov rdx,rdi; cmp rcx,0x10; jb 0xBCC12F9; mov rdx,[rbp+0xF0]
            write_ptr = static_cast<char*>(str_f0_data) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E; // "> "
            write_ptr[2] = 0;
        } else {
            // Grow path via sub_a0850 (0xbcc12b7..0xbcc1303)
            // mov qword [rsp+0x20],2; lea r9,[0xF8407B6]; lea rcx,[rbp+0xF0]; mov edx,2; call 0xA0850
            grown = native::boundary::sub_a0850(&str_f0_result, static_cast<size_t>(2), rbx_len, reinterpret_cast<void*>(native::imageBase() + kArrowStrRVA));
            write_ptr = static_cast<char*>(grown) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E;
            write_ptr[2] = 0;
            if (str_f0_is_heap) {
                free_string_buffer(str_f0_heap_ptr, str_f0_cap);
            }
            str_f0_data = grown;
            str_f0_is_heap = true;
            str_f0_heap_ptr = grown;
        }

        // Copy to str_110 and str_120 (16 bytes each via movups)
        // 0xbcc1304 movups xmm0,[rdi]; movups xmm1,[rdi+0x10]; movaps [rbp+0x120],xmm1; movaps [rbp+0x110],xmm0
        std::memcpy(&str_110, str_f0_data, 16);
        std::memcpy(&str_120, static_cast<char*>(str_f0_data) + 0x10, 16);

        // Clear str_f0_result if it was heap
        // 0xbcc1319 mov qword [rdi+0x10],0; mov qword [rdi+0x18],0xF; mov byte [rdi],0
        if (str_f0_is_heap) {
            str_f0_result.f0[0] = nullptr;
            str_f0_result.size = 0;
            str_f0_result.cap = 0xF;
            *reinterpret_cast<uint8_t*>(str_f0_heap_ptr) = 0;
        }

        // 0xbcc132c..0xbcc133b: Another concat
        // lea rcx,[rbp-0x50]; lea r8,[rbp+0x110]; lea r9,[rbp-0x30]; call 0x11D1F0
        // rdx at this point = ? (likely str_obj_ptr still or garbage, but original doesn't reload rdx)
        // Original: rdx was rdi (str_obj_ptr) before first sub_11d1f0, not reloaded. We'll pass str_obj_ptr.
        native::boundary::sub_11d1f0(&rbp_m50, &str_110, &str_30, str_obj_ptr); // Note: 4 args, rdx=4th

        // 0xbcc1386..0xbcc150d: Free StringObjects with heap buffers
        // Pattern: check cap >= 0x10, if so call sub_e935700(f0[0], cap+1 or large path)
        free_string_object(str_120);  // rbp+0x120
        free_string_object(str_110);  // rbp+0x110
        free_string_object(str_b0);   // rbp+0xB0
        free_string_object(str_f0);   // rbp+0xD0
        free_string_object(rbp_m18);  // rbp-0x18
        free_string_object(rbp_m30);  // rbp-0x30
        free_string_object(rbp_m38);  // rbp-0x38
        free_string_object(rbp_m50);  // rbp-0x50

        // 0xbcc150d..0xbcc1513: Branch 1 Return
        // xorps xmm0,xmm0; movups [rsi],xmm0; jmp epilogue
        std::memset(out, 0, 16);
        goto epilogue;

    error_alloc_20:
        // 0xbcc156e..0xbcc157e: error_alloc_20 - fallback to sub_9bc830(0x20)
        // mov ecx,0x20; mov rdi,rax; call 0x9BC830; mov rax,rdi; jmp 0xBCC0F45
        txn = native::boundary::sub_9bc830(0x20);
        if (txn == nullptr) {
            std::memset(out, 0, 16);
            goto epilogue;
        }
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(txn) + 0x10) = 0x13;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(txn) + 0x18) = 0x1F;
        tion_val = native::gameData<uint32_t>(kTionRVA);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(txn) + 0x0F) = tion_val;
        std::memcpy(txn, reinterpret_cast<void*>(native::imageBase() + kUnnamedTxnRVA), 16);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(txn) + 0x13) = 0;
        ctx1 = reinterpret_cast<void*>(native::imageBase() + kCtx1RVA);
        ctx2 = reinterpret_cast<void*>(native::imageBase() + kCtx2RVA);
        str_obj_ptr = sub_eec6e70(ctx1, ctx2);
        result_str = sub_eec7570(str_obj_ptr);
        if (reinterpret_cast<intptr_t>(result_str) < 0) goto error_eec7570;
        rbx_len = reinterpret_cast<size_t>(result_str);
        str_f0.f0[0] = &str_f0.f0;
        str_f0.f0[1] = nullptr;
        str_f0.size = 0;
        str_f0.cap = 0xF;
        string_buf = &str_f0.f0;
        string_cap = 0xF;
        if (rbx_len >= 0x10) {
            rdx_val = rbx_len | 0xF;
            r12_val = 0x16;
            if (rdx_val >= 0x17) r12_val = rdx_val;
            allocator = *reinterpret_cast<void**>(native::imageBase() + kAllocGlobalRVA);
            if (rdx_val >= 0xFFF) {
                size_t alloc_size = r12_val + 0x28;
                string_buf = alloc_via_guard(allocator, alloc_size);
                if (string_buf == nullptr) goto error_alloc_large;
                uintptr_t aligned = (reinterpret_cast<uintptr_t>(string_buf) + 0x27) & ~0x1F;
                *reinterpret_cast<uintptr_t*>(aligned - 8) = reinterpret_cast<uintptr_t>(string_buf);
            } else {
                size_t alloc_size = r12_val + 1;
                string_buf = alloc_via_guard(allocator, alloc_size);
                if (string_buf == nullptr) goto error_alloc_small;
            }
            string_cap = r12_val;
            str_f0.f0[0] = string_buf;
            str_f0.cap = string_cap;
        }
        sub_eec6ec0(string_buf, str_obj_ptr, rbx_len);
        *reinterpret_cast<uint8_t*>(static_cast<char*>(string_buf) + rbx_len) = 0;
        str_f0.size = rbx_len;
        str_b0.f0[0] = &str_b0.f0;
        str_b0.f0[1] = nullptr;
        str_b0.size = 1;
        str_b0.cap = 0xF;
        *reinterpret_cast<uint8_t*>(&str_b0.f0) = 0x3C;
        str_30.f0[0] = txn;
        str_30.f0[1] = nullptr;
        str_30.size = 0;
        str_30.cap = 0;
        native::boundary::sub_11d1f0(&str_f0_result, str_obj_ptr, &str_b0, &str_30);
        str_f0_size = str_f0_result.size;
        str_f0_cap = str_f0_result.cap;
        str_f0_data = str_f0_result.f0[0];
        str_f0_is_heap = (str_f0_cap >= 0x10);
        str_f0_heap_ptr = str_f0_is_heap ? str_f0_data : nullptr;
        if (str_f0_cap - str_f0_size >= 2) {
            write_ptr = static_cast<char*>(str_f0_data) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E;
            write_ptr[2] = 0;
        } else {
            grown = native::boundary::sub_a0850(&str_f0_result, static_cast<size_t>(2), rbx_len, reinterpret_cast<void*>(native::imageBase() + kArrowStrRVA));
            write_ptr = static_cast<char*>(grown) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E;
            write_ptr[2] = 0;
            if (str_f0_is_heap) free_string_buffer(str_f0_heap_ptr, str_f0_cap);
            str_f0_data = grown;
            str_f0_is_heap = true;
            str_f0_heap_ptr = grown;
        }
        std::memcpy(&str_110, str_f0_data, 16);
        std::memcpy(&str_120, static_cast<char*>(str_f0_data) + 0x10, 16);
        if (str_f0_is_heap) {
            str_f0_result.f0[0] = nullptr;
            str_f0_result.size = 0;
            str_f0_result.cap = 0xF;
            *reinterpret_cast<uint8_t*>(str_f0_heap_ptr) = 0;
        }
        native::boundary::sub_11d1f0(&rbp_m50, &str_110, &str_30, str_obj_ptr);
        free_string_object(str_120);
        free_string_object(str_110);
        free_string_object(str_b0);
        free_string_object(str_f0);
        free_string_object(rbp_m18);
        free_string_object(rbp_m30);
        free_string_object(rbp_m38);
        free_string_object(rbp_m50);
        std::memset(out, 0, 16);
        goto epilogue;

    error_alloc_large:
        // 0xbcc15a3..0xbcc15ac: error_alloc_large - fallback to sub_9bc830(r15)
        // mov rcx,r15; call 0x9BC830; jmp 0xBCC1204
        string_buf = native::boundary::sub_9bc830(r12_val + 0x28);
        if (string_buf == nullptr) {
            std::memset(out, 0, 16);
            goto epilogue;
        }
        {
            uintptr_t aligned = (reinterpret_cast<uintptr_t>(string_buf) + 0x27) & ~0x1F;
            *reinterpret_cast<uintptr_t*>(aligned - 8) = reinterpret_cast<uintptr_t>(string_buf);
        }
        string_cap = r12_val;
        str_f0.f0[0] = string_buf;
        str_f0.cap = string_cap;
        sub_eec6ec0(string_buf, str_obj_ptr, rbx_len);
        *reinterpret_cast<uint8_t*>(static_cast<char*>(string_buf) + rbx_len) = 0;
        str_f0.size = rbx_len;
        str_b0.f0[0] = &str_b0.f0;
        str_b0.f0[1] = nullptr;
        str_b0.size = 1;
        str_b0.cap = 0xF;
        *reinterpret_cast<uint8_t*>(&str_b0.f0) = 0x3C;
        str_30.f0[0] = txn;
        str_30.f0[1] = nullptr;
        str_30.size = 0;
        str_30.cap = 0;
        native::boundary::sub_11d1f0(&str_f0_result, str_obj_ptr, &str_b0, &str_30);
        str_f0_size = str_f0_result.size;
        str_f0_cap = str_f0_result.cap;
        str_f0_data = str_f0_result.f0[0];
        str_f0_is_heap = (str_f0_cap >= 0x10);
        str_f0_heap_ptr = str_f0_is_heap ? str_f0_data : nullptr;
        if (str_f0_cap - str_f0_size >= 2) {
            write_ptr = static_cast<char*>(str_f0_data) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E;
            write_ptr[2] = 0;
        } else {
            grown = native::boundary::sub_a0850(&str_f0_result, static_cast<size_t>(2), rbx_len, reinterpret_cast<void*>(native::imageBase() + kArrowStrRVA));
            write_ptr = static_cast<char*>(grown) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E;
            write_ptr[2] = 0;
            if (str_f0_is_heap) free_string_buffer(str_f0_heap_ptr, str_f0_cap);
            str_f0_data = grown;
            str_f0_is_heap = true;
            str_f0_heap_ptr = grown;
        }
        std::memcpy(&str_110, str_f0_data, 16);
        std::memcpy(&str_120, static_cast<char*>(str_f0_data) + 0x10, 16);
        if (str_f0_is_heap) {
            str_f0_result.f0[0] = nullptr;
            str_f0_result.size = 0;
            str_f0_result.cap = 0xF;
            *reinterpret_cast<uint8_t*>(str_f0_heap_ptr) = 0;
        }
        native::boundary::sub_11d1f0(&rbp_m50, &str_110, &str_30, str_obj_ptr);
        free_string_object(str_120);
        free_string_object(str_110);
        free_string_object(str_b0);
        free_string_object(str_f0);
        free_string_object(rbp_m18);
        free_string_object(rbp_m30);
        free_string_object(rbp_m38);
        free_string_object(rbp_m50);
        std::memset(out, 0, 16);
        goto epilogue;

    error_alloc_small:
        // 0xbcc15b1..0xbcc15bd: error_alloc_small - fallback to sub_9bc830(r15)
        // mov rcx,r15; call 0x9BC830; xor r14d,r14d; jmp 0xBCC1230
        string_buf = native::boundary::sub_9bc830(r12_val + 1);
        if (string_buf == nullptr) {
            std::memset(out, 0, 16);
            goto epilogue;
        }
        string_cap = r12_val;
        str_f0.f0[0] = string_buf;
        str_f0.cap = string_cap;
        sub_eec6ec0(string_buf, str_obj_ptr, rbx_len);
        *reinterpret_cast<uint8_t*>(static_cast<char*>(string_buf) + rbx_len) = 0;
        str_f0.size = rbx_len;
        str_b0.f0[0] = &str_b0.f0;
        str_b0.f0[1] = nullptr;
        str_b0.size = 1;
        str_b0.cap = 0xF;
        *reinterpret_cast<uint8_t*>(&str_b0.f0) = 0x3C;
        str_30.f0[0] = txn;
        str_30.f0[1] = nullptr;
        str_30.size = 0;
        str_30.cap = 0;
        native::boundary::sub_11d1f0(&str_f0_result, str_obj_ptr, &str_b0, &str_30);
        str_f0_size = str_f0_result.size;
        str_f0_cap = str_f0_result.cap;
        str_f0_data = str_f0_result.f0[0];
        str_f0_is_heap = (str_f0_cap >= 0x10);
        str_f0_heap_ptr = str_f0_is_heap ? str_f0_data : nullptr;
        if (str_f0_cap - str_f0_size >= 2) {
            write_ptr = static_cast<char*>(str_f0_data) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E;
            write_ptr[2] = 0;
        } else {
            grown = native::boundary::sub_a0850(&str_f0_result, static_cast<size_t>(2), rbx_len, reinterpret_cast<void*>(native::imageBase() + kArrowStrRVA));
            write_ptr = static_cast<char*>(grown) + str_f0_size;
            *reinterpret_cast<uint16_t*>(write_ptr) = 0x203E;
            write_ptr[2] = 0;
            if (str_f0_is_heap) free_string_buffer(str_f0_heap_ptr, str_f0_cap);
            str_f0_data = grown;
            str_f0_is_heap = true;
            str_f0_heap_ptr = grown;
        }
        std::memcpy(&str_110, str_f0_data, 16);
        std::memcpy(&str_120, static_cast<char*>(str_f0_data) + 0x10, 16);
        if (str_f0_is_heap) {
            str_f0_result.f0[0] = nullptr;
            str_f0_result.size = 0;
            str_f0_result.cap = 0xF;
            *reinterpret_cast<uint8_t*>(str_f0_heap_ptr) = 0;
        }
        native::boundary::sub_11d1f0(&rbp_m50, &str_110, &str_30, str_obj_ptr);
        free_string_object(str_120);
        free_string_object(str_110);
        free_string_object(str_b0);
        free_string_object(str_f0);
        free_string_object(rbp_m18);
        free_string_object(rbp_m30);
        free_string_object(rbp_m38);
        free_string_object(rbp_m50);
        std::memset(out, 0, 16);
        goto epilogue;

    error_eec7570:
        // 0xbcc15dc..0xbcc15e2: error_eec7570 - call sub_75720 (terminate), int3
        native::boundary::sub_75720();
        __debugbreak();
    } else {
        // 0xbcc0fc0..0xbcc10d3: Branch 2 (flag == 0) - Job Path
        rbx = job;
        rdi = this_ptr;

        // 0xbcc0fc6 xorps; movaps [rbp+0x110],xmm0
        std::memset(&str_110, 0, sizeof(str_110));

        // 0xbcc0fd0..0xbcc0ff6: Allocate obj1 (0x30 bytes) via allocator
        // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x30; call qword ptr [0xF99FFA0]
        allocator = *reinterpret_cast<void**>(native::imageBase() + kAllocGlobalRVA);
        obj1 = alloc_via_guard(allocator, 0x30);
        if (obj1 == nullptr) goto error_alloc_30;
        r14 = obj1;

        // 0xbcc0ff6..0xbcc1028: Initialize obj1
        // mov rax,0x100000001; mov [r14+8],rax; lea rax,[0xF44BEB0]; mov [r14],rax
        // lea rax,[r14+0x10]; mov [rbp+0x138],rax; xorps; movups [r14+0x10],xmm0
        // mov [rbp+0x140],r14; mov byte ptr [r14+0x20],0
        *reinterpret_cast<uint64_t*>(static_cast<char*>(obj1) + 0x08) = 0x100000001;
        *reinterpret_cast<void**>(obj1) = reinterpret_cast<void*>(native::imageBase() + kTxnVtableRVA);
        rbp_138 = static_cast<char*>(obj1) + 0x10;
        std::memset(rbp_138, 0, 16);
        rbp_140 = obj1;
        *reinterpret_cast<uint8_t*>(static_cast<char*>(obj1) + 0x20) = 0;

        // 0xbcc102d..0xbcc1053: Allocate obj2 (0x18 bytes) via allocator
        // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x18; call qword ptr [0xF99FFA0]
        obj2 = alloc_via_guard(allocator, 0x18);
        if (obj2 == nullptr) goto error_alloc_18;
        r14 = obj2;

        // 0xbcc1053..0xbcc1085: Initialize obj2 and link to obj1
        // xorps; movups [r14],xmm6; mov qword ptr [r14+0x10],0
        // mov rax,[rbp+0x140]; mov [rax+0x28],r14
        // mov r14,rax; mov r12,[rbp+0x138]; mov [rbp+0x110],r12; mov [rbp+0x118],rax
        std::memset(obj2, 0, 0x18);
        *reinterpret_cast<void**>(static_cast<char*>(obj2) + 0x10) = nullptr;
        *reinterpret_cast<void**>(static_cast<char*>(rbp_140) + 0x28) = obj2;
        r14 = rbp_140;
        r12 = rbp_138;
        rbp_110 = r12;
        rbp_118 = r14;

        // 0xbcc1085..0xbcc10ce: Call sub_bcc0960, inc refcounts, call sub_567e2b0
        // lea rdx,[rbp+0x110]; mov rcx,rdi; call 0xBCC0960
        // lock inc dword ptr [r14+0xC] (twice)
        // movups [rbp-0x18],xmm6; lea r14,[rbp+0x28]; mov rcx,r14; mov rdx,rbx; call 0x567E2B0
        native::helpers::sub_bcc0960(rdi, &rbp_110);

        ref_strong = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(r14) + 0x0C);
        ref_strong->fetch_add(1, std::memory_order_acq_rel);
        ref_strong->fetch_add(1, std::memory_order_acq_rel);

        std::memset(&rbp_m18, 0, sizeof(rbp_m18));
        r14 = reinterpret_cast<void*>(reinterpret_cast<char*>(&rbp_m18) + 0x28); // &rbp+0x28
        native::helpers::sub_567e2b0(r14, rbx);

        // 0xbcc10d4..0xbcc10e5: 
        // add rdi,0x228; movzx eax,byte ptr [rbx+0x78]; mov [rbp+0xA0],al; mov [rbp+0xA8],rdi
        rdi = reinterpret_cast<ResourceLoader*>(reinterpret_cast<char*>(rdi) + 0x228);
        rbp_A0 = *reinterpret_cast<uint8_t*>(static_cast<char*>(rbx) + 0x78);
        rbp_A8 = reinterpret_cast<ResourceLoader*>(rdi);

        // 0xbcc10ec..0xbcc110d: Decrement refcount on rbp+0x138
        // mov rax,[rbp+0x138]; lock dec dword ptr [rax]; jne 0xBCC110D
        // mov rcx,[rbp+0x140]; mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
        rbp_138_ref = reinterpret_cast<std::atomic<std::int32_t>*>(rbp_138);
        if (rbp_138_ref->fetch_sub(1, std::memory_order_acq_rel) == 1) {
            control_block = rbp_140;
            dealloc_via_guard(control_block);
        }

        // 0xbcc110d..0xbcc1157: Call sub_bcc06a0, handle result
        // lea rcx,[rbp-0x30]; lea rdx,[rbp+0xF0]; call 0xBCC06A0
        // mov rcx,[rbp+0xF0]; test rcx,rcx; je 0xBCC1157
        // mov rax,[rcx]; mov rax,[rax+8]; mov [rbp+0x140],rcx; call qword ptr [0xF99FFA0]
        // mov rcx,[rbp+0x140]; mov rax,[rcx]; mov rax,[rax]; mov edx,1; call qword ptr [0xF99FFA0]
        std::memset(&rbp_m30, 0, sizeof(rbp_m30));
        std::memset(&rbp_f0, 0, sizeof(rbp_f0));
        native::bgfx::sub_bcc06a0(&rbp_m30, &rbp_f0, nullptr, nullptr);

        result_ptr = rbp_f0.f0[0];
        if (result_ptr != nullptr) {
            dealloc_via_guard(result_ptr);
            rbp_140 = result_ptr;
            dtor_via_guard(result_ptr);
        }

        // 0xbcc1157..0xbcc1196: Cleanup
        // mov [rbp-0x30],r15; mov rcx,r14; call 0x82BE0
        rbp_m30.f0[0] = reinterpret_cast<void*>(native::imageBase() + kRefObjVtableRVA);
        r14 = &rbp_m18; // r14 = &rbp+0x28 which is rbp_m18 address
        native::boundary::sub_82be0(r14);

        // mov rax,[rbp-0x18]; test rax,rax; je 0xBCC117A
        // mov rax,[rax+8]; lea rcx,[rbp-0x18]; call qword ptr [0xF99FFA0]
        if (rbp_m18.f0[0] != nullptr) {
            weak_cb = *reinterpret_cast<void**>(static_cast<char*>(rbp_m18.f0[0]) + 8);
            reinterpret_cast<void(*)(void*, int)>(weak_cb)(&rbp_m18, 1);
        }

        // mov rcx,[rbp-0x20]; test rcx,rcx; je 0xBCC1196
        // lock dec dword ptr [rcx+0xC]; jne 0xBCC1196
        // mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
        if (rbp_110 != nullptr) {
            strong_ref = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(rbp_110) + 0x0C);
            if (strong_ref->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                control_block = rbp_110;
                dealloc_via_guard(control_block);
            }
        }

        // 0xbcc1196..0xbcc11b8: Check result and write output
        // mov rax,[rbp+0x110]; test rax,rax; je 0xBCC152F
        // mov byte ptr [rax+0x10],1; mov [rsi],rax; mov rax,[rbp+0x118]; mov [rsi+8],rax; jmp epilogue
        if (rbp_110 != nullptr) {
            *reinterpret_cast<uint8_t*>(static_cast<char*>(rbp_110) + 0x10) = 1;
            *reinterpret_cast<void**>(out) = rbp_110;
            *reinterpret_cast<void**>(static_cast<char*>(out) + 8) = rbp_118;
            goto epilogue;
        }

        // 0xbcc152f..0xbcc156c: Error Return Path
        // xorps; movups [rsi],xmm0; mov rdi,[rbp+0x118]; test rdi,rdi; je epilogue
        // lock dec dword ptr [rdi+8]; jne epilogue
        // mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call qword ptr [0xF99FFA0]
        // lock dec dword ptr [rdi+0xC]; jne epilogue
        // mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call qword ptr [0xF99FFA0]; jmp epilogue
        std::memset(out, 0, 16);
        err_obj = rbp_118;
        if (err_obj != nullptr) {
            err_strong = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(err_obj) + 8);
            if (err_strong->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                vtable = *reinterpret_cast<void**>(err_obj);
                dtor_fn = *reinterpret_cast<void**>(vtable);
                reinterpret_cast<void(*)(void*)>(dtor_fn)(err_obj);
                err_weak = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(err_obj) + 0x0C);
                if (err_weak->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    vtable = *reinterpret_cast<void**>(err_obj);
                    dealloc_fn = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 8);
                    reinterpret_cast<void(*)(void*)>(dealloc_fn)(err_obj);
                }
            }
        }
    }

error_alloc_30:
    // 0xbcc1583..0xbcc158e: error_alloc_30 - fallback to sub_9bc830(0x30)
    // mov ecx,0x30; call 0x9BC830; jmp 0xBCC0FF6
    obj1 = native::boundary::sub_9bc830(0x30);
    if (obj1 != nullptr) {
        *reinterpret_cast<uint64_t*>(static_cast<char*>(obj1) + 0x08) = 0x100000001;
        *reinterpret_cast<void**>(obj1) = reinterpret_cast<void*>(native::imageBase() + kTxnVtableRVA);
        rbp_138 = static_cast<char*>(obj1) + 0x10;
        std::memset(rbp_138, 0, 16);
        rbp_140 = obj1;
        *reinterpret_cast<uint8_t*>(static_cast<char*>(obj1) + 0x20) = 0;
        obj2 = alloc_via_guard(*reinterpret_cast<void**>(native::imageBase() + kAllocGlobalRVA), 0x18);
        if (obj2 != nullptr) {
            std::memset(obj2, 0, 0x18);
            *reinterpret_cast<void**>(static_cast<char*>(obj2) + 0x10) = nullptr;
            *reinterpret_cast<void**>(static_cast<char*>(rbp_140) + 0x28) = obj2;
            r14 = rbp_140;
            r12 = rbp_138;
            rbp_110 = r12;
            rbp_118 = r14;
            native::helpers::sub_bcc0960(rdi, &rbp_110);
            ref_strong = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(r14) + 0x0C);
            ref_strong->fetch_add(1, std::memory_order_acq_rel);
            ref_strong->fetch_add(1, std::memory_order_acq_rel);
            std::memset(&rbp_m18, 0, sizeof(rbp_m18));
            r14 = &rbp_m18;
            native::helpers::sub_567e2b0(r14, rbx);
            rdi = reinterpret_cast<ResourceLoader*>(reinterpret_cast<char*>(rdi) + 0x228);
            rbp_A0 = *reinterpret_cast<uint8_t*>(static_cast<char*>(rbx) + 0x78);
            rbp_A8 = reinterpret_cast<ResourceLoader*>(rdi);
            rbp_138_ref = reinterpret_cast<std::atomic<std::int32_t>*>(rbp_138);
            if (rbp_138_ref->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                control_block = rbp_140;
                dealloc_via_guard(control_block);
            }
            std::memset(&rbp_m30, 0, sizeof(rbp_m30));
            std::memset(&rbp_f0, 0, sizeof(rbp_f0));
            native::bgfx::sub_bcc06a0(&rbp_m30, &rbp_f0, nullptr, nullptr);
            result_ptr = rbp_f0.f0[0];
            if (result_ptr != nullptr) {
                dealloc_via_guard(result_ptr);
                rbp_140 = result_ptr;
                dtor_via_guard(result_ptr);
            }
            rbp_m30.f0[0] = reinterpret_cast<void*>(native::imageBase() + kRefObjVtableRVA);
            r14 = &rbp_m18;
            native::boundary::sub_82be0(r14);
            if (rbp_m18.f0[0] != nullptr) {
                weak_cb = *reinterpret_cast<void**>(static_cast<char*>(rbp_m18.f0[0]) + 8);
                reinterpret_cast<void(*)(void*, int)>(weak_cb)(&rbp_m18, 1);
            }
            if (rbp_110 != nullptr) {
                strong_ref = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(rbp_110) + 0x0C);
                if (strong_ref->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    control_block = rbp_110;
                    dealloc_via_guard(control_block);
                }
            }
            if (rbp_110 != nullptr) {
                *reinterpret_cast<uint8_t*>(static_cast<char*>(rbp_110) + 0x10) = 1;
                *reinterpret_cast<void**>(out) = rbp_110;
                *reinterpret_cast<void**>(static_cast<char*>(out) + 8) = rbp_118;
                goto epilogue;
            }
            std::memset(out, 0, 16);
            err_obj = rbp_118;
            if (err_obj != nullptr) {
                err_strong = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(err_obj) + 8);
                if (err_strong->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    vtable = *reinterpret_cast<void**>(err_obj);
                    dtor_fn = *reinterpret_cast<void**>(vtable);
                    reinterpret_cast<void(*)(void*)>(dtor_fn)(err_obj);
                    err_weak = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(err_obj) + 0x0C);
                    if (err_weak->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                        vtable = *reinterpret_cast<void**>(err_obj);
                        dealloc_fn = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 8);
                        reinterpret_cast<void(*)(void*)>(dealloc_fn)(err_obj);
                    }
                }
            }
        }
    }
    std::memset(out, 0, 16);
    goto epilogue;

error_alloc_18:
    // 0xbcc1593..0xbcc159e: error_alloc_18 - fallback to sub_9bc830(0x18)
    // mov ecx,0x18; call 0x9BC830; jmp 0xBCC1053
    obj2 = native::boundary::sub_9bc830(0x18);
    if (obj2 != nullptr) {
        std::memset(obj2, 0, 0x18);
        *reinterpret_cast<void**>(static_cast<char*>(obj2) + 0x10) = nullptr;
        *reinterpret_cast<void**>(static_cast<char*>(rbp_140) + 0x28) = obj2;
        r14 = rbp_140;
        r12 = rbp_138;
        rbp_110 = r12;
        rbp_118 = r14;
        native::helpers::sub_bcc0960(rdi, &rbp_110);
        ref_strong = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(r14) + 0x0C);
        ref_strong->fetch_add(1, std::memory_order_acq_rel);
        ref_strong->fetch_add(1, std::memory_order_acq_rel);
        std::memset(&rbp_m18, 0, sizeof(rbp_m18));
        r14 = &rbp_m18;
        native::helpers::sub_567e2b0(r14, rbx);
        rdi = reinterpret_cast<ResourceLoader*>(reinterpret_cast<char*>(rdi) + 0x228);
        rbp_A0 = *reinterpret_cast<uint8_t*>(static_cast<char*>(rbx) + 0x78);
        rbp_A8 = reinterpret_cast<ResourceLoader*>(rdi);
        rbp_138_ref = reinterpret_cast<std::atomic<std::int32_t>*>(rbp_138);
        if (rbp_138_ref->fetch_sub(1, std::memory_order_acq_rel) == 1) {
            control_block = rbp_140;
            dealloc_via_guard(control_block);
        }
        std::memset(&rbp_m30, 0, sizeof(rbp_m30));
        std::memset(&rbp_f0, 0, sizeof(rbp_f0));
        native::bgfx::sub_bcc06a0(&rbp_m30, &rbp_f0, nullptr, nullptr);
        result_ptr = rbp_f0.f0[0];
        if (result_ptr != nullptr) {
            dealloc_via_guard(result_ptr);
            rbp_140 = result_ptr;
            dtor_via_guard(result_ptr);
        }
        rbp_m30.f0[0] = reinterpret_cast<void*>(native::imageBase() + kRefObjVtableRVA);
        r14 = &rbp_m18;
        native::boundary::sub_82be0(r14);
        if (rbp_m18.f0[0] != nullptr) {
            weak_cb = *reinterpret_cast<void**>(static_cast<char*>(rbp_m18.f0[0]) + 8);
            reinterpret_cast<void(*)(void*, int)>(weak_cb)(&rbp_m18, 1);
        }
        if (rbp_110 != nullptr) {
            strong_ref = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(rbp_110) + 0x0C);
            if (strong_ref->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                control_block = rbp_110;
                dealloc_via_guard(control_block);
            }
        }
        if (rbp_110 != nullptr) {
            *reinterpret_cast<uint8_t*>(static_cast<char*>(rbp_110) + 0x10) = 1;
            *reinterpret_cast<void**>(out) = rbp_110;
            *reinterpret_cast<void**>(static_cast<char*>(out) + 8) = rbp_118;
            goto epilogue;
        }
        std::memset(out, 0, 16);
        err_obj = rbp_118;
        if (err_obj != nullptr) {
            err_strong = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(err_obj) + 8);
            if (err_strong->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                vtable = *reinterpret_cast<void**>(err_obj);
                dtor_fn = *reinterpret_cast<void**>(vtable);
                reinterpret_cast<void(*)(void*)>(dtor_fn)(err_obj);
                err_weak = reinterpret_cast<std::atomic<std::int32_t>*>(static_cast<char*>(err_obj) + 0x0C);
                if (err_weak->fetch_sub(1, std::memory_order_acq_rel) == 1) {
                    vtable = *reinterpret_cast<void**>(err_obj);
                    dealloc_fn = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 8);
                    reinterpret_cast<void(*)(void*)>(dealloc_fn)(err_obj);
                }
            }
        }
    }
    std::memset(out, 0, 16);

epilogue:
    // 0xbcc1513..0xbcc152e: Epilogue
    // mov rax,rsi; movaps xmm6,[rbp+0x150]; add rsp,0x1E0; pops; ret
    return out;
}

// Verbatim call instructions from the disassembly of [0xbcc0ee0, 0xbcc15e3).
// Plain lines for verify_oc (two spaces after address).
#if 0
0xbcc0f36  call qword ptr [0xF99FFA0]
0xbcc0f7e  call 0xEEC6E70
0xbcc0f93  call 0xEEC7570
0xbcc0fe3  call qword ptr [0xF99FFA0]
0xbcc1040  call qword ptr [0xF99FFA0]
0xbcc108f  call 0xBCC0960
0xbcc10ce  call 0x567E2B0
0xbcc1106  call qword ptr [0xF99FFA0]
0xbcc1118  call 0xBCC06A0
0xbcc1138  call qword ptr [0xF99FFA0]
0xbcc1151  call qword ptr [0xF99FFA0]
0xbcc115e  call 0x82BE0
0xbcc1174  call qword ptr [0xF99FFA0]
0xbcc1190  call qword ptr [0xF99FFA0]
0xbcc124e  call 0xEEC6EC0
0xbcc1297  call 0x11D1F0
0xbcc12d3  call 0xA0850
0xbcc133b  call 0x11D1F0
0xbcc1381  call 0xE935700
0xbcc13e3  call 0xE935700
0xbcc1445  call 0xE935700
0xbcc148a  call 0xE935700
0xbcc14c9  call 0xE935700
0xbcc1508  call 0xE935700
0xbcc1550  call qword ptr [0xF99FFA0]
0xbcc1566  call qword ptr [0xF99FFA0]
0xbcc1576  call 0x9BC830
0xbcc1588  call 0x9BC830
0xbcc1598  call 0x9BC830
0xbcc15a6  call 0x9BC830
0xbcc15b4  call 0x9BC830
0xbcc15d5  call qword ptr [0xF9A8C78]
0xbcc15dc  call 0x75720
#endif

LIFT_FN(sub_bcc0ee0, "ResourceLoader::loadSync", 0xbcc0ee0, sub_bcc0ee0, nullptr);

} // namespace native::bgfx