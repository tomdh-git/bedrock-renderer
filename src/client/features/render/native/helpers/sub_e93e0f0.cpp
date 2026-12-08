// LIFT 0xe93e0f0 size 0x15f 1.26.62.01 sub_e93e0f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e93e0f0.h"
#include "client/features/render/native/helpers/sub_392960.h"

namespace native::helpers {

// Layout assertions (liftcheck requirement)
static_assert(sizeof(RenderState) == 0x20, "RenderState layout");
static_assert(sizeof(InputParams1) == 0x10, "InputParams1 layout");
static_assert(sizeof(InputParams2) == 0x10, "InputParams2 layout");
static_assert(sizeof(VTableObject) == 0x18, "VTableObject layout");
static_assert(offsetof(RenderState, data_0) == 0x0, "RenderState::data_0");
static_assert(offsetof(RenderState, ptr_10) == 0x10, "RenderState::ptr_10");
static_assert(offsetof(RenderState, ptr_18) == 0x18, "RenderState::ptr_18");
static_assert(offsetof(InputParams1, obj_ptr) == 0x0, "InputParams1::obj_ptr");
static_assert(offsetof(InputParams1, type_tag) == 0x8, "InputParams1::type_tag");
static_assert(offsetof(InputParams2, vals) == 0x0, "InputParams2::vals");
static_assert(offsetof(VTableObject, data_0) == 0x0, "VTableObject::data_0");
static_assert(offsetof(VTableObject, value_10) == 0x10, "VTableObject::value_10");

LIFT_FN(sub_e93e0f0, "sub_e93e0f0", 0xe93e0f0, sub_e93e0f0, nullptr);

// Verbatim call instructions from the disassembly of [0xe93e0f0, 0xe93e24f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xe93e1b7  call 0xE93EC30
0xe93e1f2  call 0xE93F430
0xe93e210  call 0xE934EF0
0xe93e223  call 0x392960
0xe93e235  call 0xE951550
#endif

// Local buffer size: 0x1F4 (500) bytes at [rbp-0x60], buffer at [rbp-0x50] (16-byte aligned)
constexpr size_t LOCAL_BUFFER_SIZE = 0x1F4;

RenderState* sub_e93e0f0(RenderState* self, const InputParams1* a1, const InputParams2* a2) {
    // 0xe93e0f0..0xe93e11b: prologue
    // Stack cookie: rax = gameData[0x1230A0C0] ^ rsp
    std::uintptr_t stack_cookie = native::gameData<std::uintptr_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(_AddressOfReturnAddress());
    
    // rbx = self (preserved across calls)
    // rdi = 0 (used as zero register)
    std::uint64_t rdi_val = 0;
    
    // [rbp-0x58] = &sub_3fd890 (unused in this function body)
    // [rbp-0x70] = address of local buffer (rbp-0x50)
    // [rbp-0x60] = LOCAL_BUFFER_SIZE
    alignas(16) std::uint8_t local_buffer[LOCAL_BUFFER_SIZE];
    void* local_buffer_ptr = local_buffer;
    void* buffer_ptr = local_buffer_ptr; // [rbp-0x70]
    
    // 0xe93e144: Load xmm0 from a2 (16 bytes)
    __m128i xmm0 = *reinterpret_cast<const __m128i*>(&a2->vals[0]);
    
    // 0xe93e148: rax = a1->obj_ptr
    const VTableObject* vtable_obj = reinterpret_cast<const VTableObject*>(a1->obj_ptr);
    
    // 0xe93e14b: Check a1->type_tag == 2
    bool take_type_tag_path = (a1->type_tag != 2);
    
    if (!take_type_tag_path) {
        // 0xe93e152..0xe93e15e: check magic 0x7D7B at vtable_obj->data_0[0] low word
        std::uint16_t magic = *reinterpret_cast<const std::uint16_t*>(&vtable_obj->data_0[0]);
        take_type_tag_path = (magic != 0x7D7B);
    }
    
    if (take_type_tag_path) {
        // 0xe93e1be..0xe93e1f7: loc_e93e1be - type_tag != 2 or magic != 0x7D7B path
        // movups xmm0, [rdx] (load 16 bytes from a1)
        __m128i xmm0_a1 = *reinterpret_cast<const __m128i*>(a1);
        // [rsp+0x50] = xmm0_a1
        alignas(16) __m128i stack_50 = xmm0_a1;
        // [rsp+0x60] = 0
        std::uint64_t stack_60 = 0;
        // [rsp+0x68] = &buffer_ptr
        void** stack_68 = &buffer_ptr;
        // movups xmm0, [r8] (reload a2)
        xmm0 = *reinterpret_cast<const __m128i*>(&a2->vals[0]);
        // [rsp+0x70] = xmm0
        alignas(16) __m128i stack_70 = xmm0;
        // [rbp-0x80] = 0 (unused)
        // movups xmm0, [rdx] (reload a1)
        xmm0_a1 = *reinterpret_cast<const __m128i*>(a1);
        // [rsp+0x20] = xmm0_a1 (movaps = aligned store)
        alignas(16) __m128i stack_20 = xmm0_a1;
        // lea rdx, [rsp+0x50], lea rcx, [rsp+0x20]
        // call 0xE93F430 -> sub_e93f430
        // rcx = &stack_20 (aligned a1), rdx = &stack_50 (unaligned a1), r8 = a2, r9 = unspecified
        sub_e93f430(reinterpret_cast<const InputParams1*>(&stack_20), 
                    reinterpret_cast<const InputParams1*>(&stack_50), 
                    a2, nullptr);
    } else {
        // 0xe93e15e..0xe93e16e: Block 2 - type_tag == 2 AND magic == 0x7D7B
        // [rsp+0x48] = 0 (already zero via rdi)
        double stack_48 = 0.0;
        // movq rax, xmm0 (low 64 bits)
        std::uint64_t rax_low = *reinterpret_cast<const std::uint64_t*>(&xmm0);
        // bt rax, 0x3F (test bit 63)
        bool bit63_set = (rax_low >> 63) & 1;
        
        // Variables for Block 8 (loc_e93e1a4) - declared here so all paths can use them
        alignas(16) __m128i stack_38 = _mm_setzero_si128();
        bool call_ec30 = false;
        
        if (bit63_set) {
            // 0xe93e189..0xe93e192: Block 5 (loc_e93e189)
            // and eax, 0xF
            std::uint32_t low32 = static_cast<std::uint32_t>(rax_low);
            std::uint32_t masked = low32 & 0xF;
            // [rsp+0x48] = masked (as uint32, but slot is double-sized)
            stack_48 = static_cast<double>(masked); // store as double, but value is small int
            // je -> if masked == 0 goto block 8 (loc_e93e1a4)
            if (masked == 0) {
                call_ec30 = true;
            } else {
                // 0xe93e192..0xe93e19c: Block 6 (loc_e93e19c)
                // psrldq xmm0, 8 -> high 64 bits to low
                std::uint64_t rax_high = *reinterpret_cast<const std::uint64_t*>(
                    reinterpret_cast<const std::uint8_t*>(&xmm0) + 8);
                // fallthrough to block 7
                // 0xe93e19c..0xe93e1a4: Block 7 (loc_e93e19c)
                // movups xmm0, [rax] (load 16 bytes from address in rax = rax_high)
                xmm0 = *reinterpret_cast<const __m128i*>(rax_high);
                // movups [rsp+0x38], xmm0
                stack_38 = xmm0;
                // fallthrough to block 8
                call_ec30 = true;
            }
        } else {
            // 0xe93e16e..0xe93e172: Block 3 (loc_e93e16e)
            // test eax, eax (low 32 bits of rax_low)
            std::int32_t eax_val = static_cast<std::int32_t>(rax_low & 0xFFFFFFFF);
            if (eax_val <= 0) {
                // 0xe93e1a4..0xe93e1be: Block 8
                call_ec30 = true;
            } else {
                // 0xe93e172..0xe93e189: Block 4 (loc_e93e172)
                // psrldq xmm0, 8
                std::uint64_t rax_high2 = *reinterpret_cast<const std::uint64_t*>(
                    reinterpret_cast<const std::uint8_t*>(&xmm0) + 8);
                // movq rax, xmm0 -> rax = rax_high2
                // movsd xmm1, [rax+0x10] (load double from [rax_high2 + 0x10])
                double val = *reinterpret_cast<const double*>(rax_high2 + 0x10);
                // movsd [rsp+0x48], xmm1 (store double)
                stack_48 = val;
                // jmp to 0xe93e19c (Block 7)
                // 0xe93e19c..0xe93e1a4: Block 7
                // movups xmm0, [rax] where rax = rax_high2
                xmm0 = *reinterpret_cast<const __m128i*>(rax_high2);
                // movups [rsp+0x38], xmm0
                stack_38 = xmm0;
                // fallthrough to block 8
                call_ec30 = true;
            }
        }
        
        if (call_ec30) {
            // 0xe93e1a4..0xe93e1be: Block 8 (loc_e93e1a4)
            // lea rax, [rbp-0x70] -> &buffer_ptr
            // [rsp+0x20] = &buffer_ptr
            void** stack_20_ptr = &buffer_ptr;
            // lea rdx, [rsp+0x20], lea rcx, [rsp+0x38]
            // call 0xE93EC30 -> sub_e93ec30
            // rcx = &stack_38, rdx = &stack_20_ptr, r8 = a2, r9 = unspecified
            sub_e93ec30(reinterpret_cast<const __m128i*>(&stack_38), 
                        stack_20_ptr, a2, nullptr);
        }
    }

    // 0xe93e1f7..0xe93e223: Block 10 (loc_e93e1f7)
    // xorps xmm0, xmm0
    __m128i zero_xmm = _mm_setzero_si128();
    // movups [rbx], xmm0 -> zero self->data_0[0..1]
    *reinterpret_cast<__m128i*>(&self->data_0[0]) = zero_xmm;
    // mov [rbx+0x10], rdi (0)
    self->ptr_10 = nullptr;
    // mov [rbx+0x18], rdi (0)
    self->ptr_18 = nullptr;
    // r8 = [rbp-0x68] (0, from rdi)
    // rdx = [rbp-0x70] (buffer_ptr)
    // rcx = rbx (self)
    // call 0xE934EF0 -> sub_e934ef0
    sub_e934ef0(self, buffer_ptr, 0, nullptr);
    // nop
    // lea rax, [rbp-0x50] (address of local_buffer)
    // rcx = [rbp-0x70] (buffer_ptr)
    // cmp rcx, rax
    if (buffer_ptr != local_buffer_ptr) {
        // 0xe93e223..0xe93e228: Block 11
        // call 0x392960 -> sub_392960 (free the allocated buffer)
        sub_392960(buffer_ptr);
    }
    // 0xe93e228..0xe93e24f: Block 12 (loc_e93e228)
    // mov rax, rbx (return self)
    // Stack cookie check
    sub_e951550(stack_cookie ^ reinterpret_cast<std::uintptr_t>(_AddressOfReturnAddress()));
    return self;
}

} // namespace native::helpers