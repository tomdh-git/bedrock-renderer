// LIFT 0x567c3f0 size 0x2a8 1.26.62.01 sub_567c3f0

#include "sub_567c3f0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc5dfe0.h"
#include "client/features/render/native/helpers/sub_567c6e0.h"


namespace native::passes {

// Verbatim call quotes for verify_oc (plain lines inside #if 0)
#if 0
0x567c41c  call 0xBC5DFE0
0x567c56a  call 0x567C6E0
0x567c5aa  call 0x567B9D0
0x567c5fb  call 0x567C6E0
0x567c673  call 0x567BCE0
0x567c68d  call 0x78ED0
0x567c692  call 0x1166E0
#endif

// Boundary callees (docs/data/native_boundary.tsv).
static native::Boundary<void, std::int32_t, void*, void*> bc5dc40("sub_567b9d0");
static native::Boundary<void> crt_abort_78ed0("sub_78ed0");
static native::Boundary<void> crt_abort_1166e0("sub_1166e0");

void sub_567c3f0(void* a0, const sub_567c3f0_input* a1, const sub_567c3f0_hashsrc* a2) {
    // 0x567c3f0..0x567c41c — prologue + call sub_bc5dfe0
    //   0x567c41c  call 0xBC5DFE0  (quoted in #if 0 above)
    bgfx::sub_bc5dfe0(a0);

    // 0x567c421..0x567c475 — search vector at a0+8 for matching element
    auto* vec = *reinterpret_cast<helpers::sub_567bce0_vector**>(reinterpret_cast<std::uintptr_t>(a0) + 0x08);
    helpers::sub_567bce0_element* current = vec->f8;
    helpers::sub_567bce0_element* end = vec->f10;

    std::uint8_t disc = a1->disc;
    void* match_ptr = a1->ptr;

    if (current != end) {
        if (disc == 0xFF) {
            // scan for f30 == 0xFF
            while (true) {
                if (current->f30 == 0xFF) {
                    break;
                }
                current = reinterpret_cast<helpers::sub_567bce0_element*>(reinterpret_cast<std::uintptr_t>(current) + 0x48);
                if (current == end) {
                    break;
                }
            }
        } else {
            while (true) {
                if (current->f30 == disc && current->f0[0] == reinterpret_cast<std::uintptr_t>(match_ptr)) {
                    break;
                }
                current = reinterpret_cast<helpers::sub_567bce0_element*>(reinterpret_cast<std::uintptr_t>(current) + 0x48);
                if (current == end) {
                    break;
                }
            }
        }
    }

    // 0x567c475..0x567c48a — early error checks (noreturn)
    if (a2->count == 0) {
        crt_abort_78ed0();
    }
    if (a1->disc == 0xFF) {
        crt_abort_1166e0();
    }

    // 0x567c48b..0x567c524 — FNV-1a hash of data blocks
    void* saved_a0 = a0;
    helpers::sub_567bce0_vector* saved_vec = vec;
    const std::uint8_t* data = static_cast<const std::uint8_t*>(a2->data);
    std::uint64_t count = a2->count;
    std::uint64_t data_size = count << 6;
    const std::uint8_t* data_end = data + data_size;
    std::uint64_t hash = reinterpret_cast<std::uintptr_t>(a1->ptr);

    if (data_size != 0) {
        const std::uint64_t fnv_offset_basis = 0xCBF29CE484222325ULL;
        const std::uint64_t fnv_prime = 0x100000001B3ULL;
        const std::uint64_t magic = 0x9E3779B9ULL;
        const std::uint8_t* p = data;
        while (p != data_end) {
            std::uint64_t b0 = static_cast<std::uint64_t>(*p++);
            std::uint64_t t0 = (b0 ^ fnv_offset_basis) * fnv_prime;
            std::uint64_t mix0 = ((hash << 6) + (hash >> 2) + magic + t0) ^ hash;
            std::uint64_t b1 = 0;
            if (p != data_end) {
                b1 = static_cast<std::uint64_t>(*p++);
            }
            std::uint64_t t1 = (b1 ^ fnv_offset_basis) * fnv_prime;
            std::uint64_t mix1 = ((mix0 << 6) + (mix0 >> 2) + magic + t1) ^ mix0;
            hash = mix1;
        }
    }

    // 0x567c526..0x567c5bf — update path (element found: current != end)
    if (current != end) {
        std::uint64_t payload0 = *reinterpret_cast<const std::uint64_t*>(a1);
        std::uint64_t payload1 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(a1) + 8);

        sub_567c3f0_frame frame;
        frame.f0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(saved_a0));
        frame.f8 = 0;
        frame.f10 = 0;
        frame.f18 = 0;
        frame.f28 = a2->data;
        frame.f20 = const_cast<void*>(reinterpret_cast<const void*>(data_end));

        helpers::sub_567c6e0(&frame, count, &frame.f28, &frame.f20);

        helpers::sub_567bce0_element stack_elem;
        stack_elem.f0[0] = reinterpret_cast<std::uint64_t>(frame.f0);
        stack_elem.f0[1] = frame.f8;
        stack_elem.f10 = frame.f10;
        stack_elem.f18 = frame.f18;
        stack_elem.f20 = reinterpret_cast<std::uint64_t>(frame.f20);
        stack_elem.f28 = reinterpret_cast<std::uint64_t>(frame.f28);
        stack_elem.f30 = 2;
        stack_elem.f38 = hash;
        stack_elem.f40 = 0;

        current->f0[0] = payload0;
        current->f0[1] = payload1;

        frame.f28 = &current->f10;

        bc5dc40(3, &frame.f28, &stack_elem);

        current->f40 = stack_elem.f30;
        current->f38 = stack_elem.f38;

        goto epilogue;
    }

    // 0x567c5c4..0x567c678 — insert path (element not found: current == end)
    {
        std::uint64_t payload0 = *reinterpret_cast<const std::uint64_t*>(a1);
        std::uint64_t payload1 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(a1) + 8);

        sub_567c3f0_frame frame;
        frame.f0 = *reinterpret_cast<void**>(*reinterpret_cast<void**>(saved_a0));
        frame.f8 = 0;
        frame.f10 = 0;
        frame.f18 = 0;
        frame.f28 = a2->data;
        frame.f20 = const_cast<void*>(reinterpret_cast<const void*>(data_end));

        helpers::sub_567c6e0(&frame, count, &frame.f28, &frame.f20);

        helpers::sub_567bce0_element new_elem;
        new_elem.f0[0] = reinterpret_cast<std::uint64_t>(frame.f0);
        new_elem.f0[1] = frame.f8;
        new_elem.f10 = frame.f10;
        new_elem.f18 = frame.f18;
        new_elem.f20 = reinterpret_cast<std::uint64_t>(frame.f20);
        new_elem.f28 = reinterpret_cast<std::uint64_t>(frame.f28);
        new_elem.f30 = 2;
        new_elem.f38 = hash;
        new_elem.f40 = 0;

        helpers::sub_567bce0_element* vec_end = saved_vec->f10;
        helpers::sub_567bce0_element* vec_cap = saved_vec->f18;

        if (vec_end == vec_cap) {
            helpers::sub_567bce0(saved_vec, vec_end, &new_elem);
        } else {
            vec_end->f0[0] = payload0;
            vec_end->f0[1] = payload1;
            vec_end->f10 = reinterpret_cast<std::uint64_t>(frame.f0);
            vec_end->f18 = frame.f8;
            vec_end->f20 = frame.f10;
            vec_end->f28 = frame.f18;
            vec_end->f30 = 2;
            vec_end->f38 = hash;
            vec_end->f40 = 0;
            saved_vec->f10 = reinterpret_cast<helpers::sub_567bce0_element*>(reinterpret_cast<std::uintptr_t>(saved_vec->f10) + 0x48);
        }
    }

epilogue:
    // 0x567c679..0x567c68c — epilogue
    return;
}

} // namespace native::passes

LIFT_FN(sub_567c3f0, "sub_567c3f0", 0x567C3F0, native::passes::sub_567c3f0, nullptr);