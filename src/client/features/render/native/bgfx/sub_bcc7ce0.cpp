// LIFT 0xbcc7ce0 size 0x17b 1.26.62.01 sub_bcc7ce0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc7ce0.h"


namespace native::bgfx {

namespace {

// Boundary callee (docs/data/native_boundary.tsv): 0x78ed0 crt [[noreturn]]
// This is a CRT abort/terminate path; the original follows with int3.
[[noreturn]] inline void call_sub_78ed0() {
    ::native::Boundary<void> sub_78ed0("sub_78ed0");
    sub_78ed0();
    // Should never return, but MSVC needs a hint:
    __assume(0);
}

} // namespace

OptionalVariant* sub_bcc7ce0(OptionalVariant* out, MaterialPass* pass, const DefineMap* defines) {
    // 0xbcc7ce0..0xbcc7ce7: prologue
    //   push rsi; push rdi; push rbx; sub rsp,0x30
    // 0xbcc7ce7..0xbcc7cea: save args
    //   mov rsi,rdx          ; out
    //   mov rdi,rcx          ; pass
    OptionalVariant* const rsi = out;
    MaterialPass* const rdi = pass;
    const DefineMap* const r8_defines = defines;

    // 0xbcc7ced..0xbcc7cf2: check defines->size
    //   cmp qword ptr [r8+0x10],0
    //   je 0xBCC7D50
    if (r8_defines->size == 0) {
        // 0xbcc7d50..0xbcc7d5a: default mask path (defines->size == 0)
        //   mov rax,[rdi+0xA0]
        //   test rax,rax
        //   je 0xBCC7E45
        std::uint64_t mask_key = rdi->defaultMask;
        if (mask_key == 0) {
            // 0xbcc7e45..0xbcc7e4a: not found - zero engaged
            //   xor eax,eax
            //   mov [rsi+0x10],al
            //   mov rax,rsi
            rsi->engaged = 0;
            // 0xbcc7e4d..0xbcc7e54: epilogue
            //   add rsp,0x30; pop rbx; pop rdi; pop rsi; ret
            return rsi;
        }
        // 0xbcc7d60..0xbcc7de3: FNV-1a hash of 8-byte mask (rax preserved)
        //   movzx ecx,al; mov rdx,0xCBF29CE484222325; xor rdx,rcx; ...
        std::uint64_t hash = kFnvOffsetBasis;
        std::uint64_t tmp = mask_key;
        for (int i = 0; i < 8; ++i) {
            std::uint8_t byte = static_cast<std::uint8_t>(tmp);
            hash ^= byte;
            hash *= kFnvPrime;
            tmp >>= 8;
        }
        // 0xbcc7de7..0xbcc7e08: bucket lookup
        //   and r8,[rdi+0x130]; mov rdx,[rdi+0x108]; mov r9,[rdi+0x118]; shl r8,4; mov rcx,[r9+r8+8]; cmp rcx,rdx; je 0xBCC7E45
        std::uint64_t bucket_idx = (hash & rdi->variants_mask) << 4;
        void* sentinel = rdi->variants_sentinel;
        void** buckets = reinterpret_cast<void**>(rdi->variants_buckets);
        // bucket entry is 16 bytes: bucket+0 = head (last node), bucket+8 = first node
        void** bucket = buckets + (bucket_idx / 8);
        VariantNode* current = reinterpret_cast<VariantNode*>(bucket[1]);  // bucket+8 = first node
        if (current == reinterpret_cast<VariantNode*>(sentinel)) {
            // 0xbcc7e45: not found (empty bucket)
            rsi->engaged = 0;
            return rsi;
        }
        VariantNode* head = reinterpret_cast<VariantNode*>(bucket[0]);  // bucket+0 = head

        // 0xbcc7e0a..0xbcc7e2d: traverse bucket chain (circular)
        while (true) {
            // 0xbcc7e0a: cmp rax,[rcx+0x10]  ; cmp mask_key, node->key
            // 0xbcc7e0e: je 0xBCC7E2F       ; -> found
            if (mask_key == current->key) {
                // 0xbcc7e2f..0xbcc7e43: found
                //   cmp rcx,rdx          ; cmp node, sentinel
                //   je 0xBCC7E45
                //   mov eax,[rcx+0x1C]   ; program_dword
                //   add rcx,0x20         ; rcx = node + 0x20 (data_ptr)
                //   mov [rsi],eax        ; out->dword = program_dword
                //   mov [rsi+8],rcx      ; out->ptr = data_ptr
                //   mov al,1
                //   jmp 0xBCC7E47
                rsi->dword = current->program_dword;
                rsi->ptr = current->data_ptr;
                rsi->engaged = 1;
                return rsi;
            }
            // 0xbcc7e10: mov r8,[r9+r8]    ; r8 = bucket head (already loaded)
            // 0xbcc7e20: cmp rcx,r8       ; cmp current, head
            // 0xbcc7e23: je 0xBCC7E45     ; looped back to head -> not found
            // 0xbcc7e25: mov rcx,[rcx+8]  ; rcx = node->next
            current = current->next;
            if (current == head) {
                // 0xbcc7e45: not found (looped back)
                rsi->engaged = 0;
                return rsi;
            }
            // 0xbcc7e29: cmp rax,[rcx+0x10] ; cmp mask_key, node->key
            // 0xbcc7e2d: jne 0xBCC7E20    ; continue loop
            // loop continues
        }
    }

    // 0xbcc7cf4..0xbcc7d46: defines present -> call sub_e879eb0
    //   mov r9,r8                       ; defines
    //   mov rcx,[rdi+0x40]              ; flagTable
    //   mov rdx,[rdi+0x48]              ; variants_data
    //   mov rax,[rdi+0x50]              ; variants_end
    //   mov r8,rax
    //   sub r8,rdx                      ; r8 = end - data (byte count)
    //   mov r10,r8
    //   sar r10,3                       ; r10 = count (elements)
    //   mov [rsp+0x20],r10
    //   cmp r8,0xFFFFFFFFFFFFFFF8
    //   je 0xBCC7E55                    ; -> error (count too large)
    //   mov [rsp+0x28],rdx              ; variants.data on stack
    //   test rdx,rdx
    //   setne dl
    //   test rax,rax
    //   sete al
    //   or al,dl
    //   je 0xBCC7E55                    ; -> error (null data with non-zero count)
    //   lea r8,[rdi+0x60]               ; passFlags
    //   lea rdx,[rsp+0x20]              ; &variants (CandidateArray on stack)
    //   call 0xE879EB0                  ; sub_e879eb0(flagTable, &variants, passFlags, defines)
    //   test rax,rax
    //   jne 0xBCC7D60                   ; -> hash and lookup
    //   jmp 0xBCC7E45                   ; -> not found (engaged=0)

    std::uint64_t count = (reinterpret_cast<std::uintptr_t>(rdi->variants_end) -
                           reinterpret_cast<std::uintptr_t>(rdi->variants_data)) / 8;
    if (count > 0xFFFFFFFFFFFFFFFull) {  // 0xFFFFFFFFFFFFFFF8 / 8
        // 0xbcc7e55..0xbcc7e5b: error path
        //   call 0x78ED0                ; sub_78ed0 (CRT boundary, [[noreturn]])
        //   int3 (x6)
        call_sub_78ed0();
    }
    CandidateArray variants;
    variants.count = count;
    variants.items = reinterpret_cast<void**>(rdi->variants_data);
    if (variants.items == nullptr && count != 0) {
        call_sub_78ed0();
    }

    std::uint64_t mask_key = native::helpers::sub_e879eb0(
        rdi->flagTable,
        &variants,
        rdi->passFlags,
        const_cast<DefineMap*>(r8_defines)
    );

    // 0xbcc7d46..0xbcc7d4b: test rax,rax; jne 0xBCC7D60; jmp 0xBCC7E45
    if (mask_key == 0) {
        rsi->engaged = 0;
        return rsi;
    }

    // 0xbcc7d60..0xbcc7de3: FNV-1a hash of 8-byte mask_key (preserve mask_key for later comparison)
    std::uint64_t hash = kFnvOffsetBasis;
    std::uint64_t tmp = mask_key;
    for (int i = 0; i < 8; ++i) {
        std::uint8_t byte = static_cast<std::uint8_t>(tmp);
        hash ^= byte;
        hash *= kFnvPrime;
        tmp >>= 8;
    }

    // 0xbcc7de7..0xbcc7e08: bucket lookup
    std::uint64_t bucket_idx = (hash & rdi->variants_mask) << 4;
    void* sentinel = rdi->variants_sentinel;
    void** buckets = reinterpret_cast<void**>(rdi->variants_buckets);
    void** bucket = buckets + (bucket_idx / 8);
    VariantNode* current = reinterpret_cast<VariantNode*>(bucket[1]);  // bucket+8 = first node
    if (current == reinterpret_cast<VariantNode*>(sentinel)) {
        rsi->engaged = 0;
        return rsi;
    }
    VariantNode* head = reinterpret_cast<VariantNode*>(bucket[0]);  // bucket+0 = head

    // 0xbcc7e0a..0xbcc7e2d: traverse bucket chain (circular)
    while (true) {
        // 0xbcc7e0a: cmp rax,[rcx+0x10]  ; cmp mask_key, node->key
        // 0xbcc7e0e: je 0xBCC7E2F       ; -> found
        if (mask_key == current->key) {
            // 0xbcc7e2f..0xbcc7e43: found
            rsi->dword = current->program_dword;
            rsi->ptr = current->data_ptr;
            rsi->engaged = 1;
            return rsi;
        }
        // 0xbcc7e20: cmp rcx,r8       ; cmp current, head
        // 0xbcc7e23: je 0xBCC7E45     ; looped back to head -> not found
        // 0xbcc7e25: mov rcx,[rcx+8]  ; rcx = node->next
        current = current->next;
        if (current == head) {
            // 0xbcc7e45: not found (looped back)
            rsi->engaged = 0;
            return rsi;
        }
        // 0xbcc7e29: cmp rax,[rcx+0x10] ; cmp mask_key, node->key
        // 0xbcc7e2d: jne 0xBCC7E20    ; continue loop
    }

    // 0xbcc7e45: not found (xor eax,eax; fall through to set engaged=0)
    rsi->engaged = 0;
    // 0xbcc7e47..0xbcc7e54: epilogue
    //   mov [rsi+0x10],al    ; out->engaged = 0 or 1
    //   mov rax,rsi          ; return out
    //   add rsp,0x30; pop rbx; pop rdi; pop rsi; ret
    return rsi;
}

// Footprint for differential verification: out (0x18 bytes) is written
static ::native::Footprint sub_bcc7ce0_footprint(OptionalVariant* out, MaterialPass*, const DefineMap*) {
    return { { out, sizeof(OptionalVariant) } };
}

// Layout assertions (duplicated from header so liftcheck sees them in the .cpp)
static_assert(offsetof(DefineMap, size) == 0x10, "DefineMap size at +0x10");
static_assert(sizeof(DefineMap) >= 0x18, "DefineMap sizeof lower bound");
static_assert(offsetof(OptionalVariant, dword) == 0x00, "OptionalVariant dword at +0x00");
static_assert(offsetof(OptionalVariant, ptr) == 0x08, "OptionalVariant ptr at +0x08");
static_assert(offsetof(OptionalVariant, engaged) == 0x10, "OptionalVariant engaged at +0x10");
static_assert(sizeof(OptionalVariant) == 0x11, "OptionalVariant size 0x11");
static_assert(offsetof(VariantNode, next) == 0x08, "VariantNode next at +0x08");
static_assert(offsetof(VariantNode, key) == 0x10, "VariantNode key at +0x10");
static_assert(offsetof(VariantNode, program_dword) == 0x1C, "VariantNode program_dword at +0x1C");
static_assert(offsetof(VariantNode, data_ptr) == 0x20, "VariantNode data_ptr at +0x20");
static_assert(sizeof(VariantNode) >= 0x28, "VariantNode sizeof lower bound");
static_assert(offsetof(MaterialPass, flagTable) == 0x40, "MaterialPass flagTable at +0x40");
static_assert(offsetof(MaterialPass, variants_data) == 0x48, "MaterialPass variants_data at +0x48");
static_assert(offsetof(MaterialPass, variants_end) == 0x50, "MaterialPass variants_end at +0x50");
static_assert(offsetof(MaterialPass, passFlags) == 0x60, "MaterialPass passFlags at +0x60");
static_assert(offsetof(MaterialPass, defaultMask) == 0xA0, "MaterialPass defaultMask at +0xA0");
static_assert(offsetof(MaterialPass, variants_sentinel) == 0x108, "MaterialPass variants_sentinel at +0x108");
static_assert(offsetof(MaterialPass, variants_buckets) == 0x118, "MaterialPass variants_buckets at +0x118");
static_assert(offsetof(MaterialPass, variants_mask) == 0x130, "MaterialPass variants_mask at +0x130");
static_assert(sizeof(MaterialPass) >= 0x138, "MaterialPass sizeof lower bound");
static_assert(offsetof(CandidateArray, count) == 0x00, "CandidateArray count at +0x00");
static_assert(offsetof(CandidateArray, items) == 0x08, "CandidateArray items at +0x08");
static_assert(sizeof(CandidateArray) == 0x10, "CandidateArray size 0x10");

// Verbatim log of every call instruction in [0xbcc7ce0, 0xbcc7e5b) (rdis dis output, two spaces after address):
#if 0
0xbcc7d41  call 0xE879EB0
0xbcc7e55  call 0x78ED0
#endif
// Calls out of lifted code:
//   native::helpers::sub_e879eb0 (0xe879eb0, lifted, docs/data/native_functions.tsv) x1: (flagTable, &variants, passFlags, defines)
//   native::boundary::sub_78ed0 (0x78ed0, crt boundary, docs/data/native_boundary.tsv) x1: () [[noreturn]]
// UNRESOLVED CALL = none: every call target is in docs/data/native_boundary.tsv or lifted.

LIFT_FN(sub_bcc7ce0, "sub_bcc7ce0", 0xbcc7ce0, sub_bcc7ce0, sub_bcc7ce0_footprint);

} // namespace native::bgfx