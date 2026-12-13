// LIFT 0x567c3f0 size 0x2a8 1.26.62.01 VV frame-graph builder
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/passes/sub_567c3f0.h"

namespace native::passes {

void sub_567c3f0(void* a0, const sub_567c3f0_input* a1, const sub_567c3f0_hashsrc* a2) {
    // 0x567c3f0..0x567c41c: prologue + call sub_bc5dfe0
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // sub rsp, 0xB8
    // lea rbp, [rsp+0x80]
    // mov qword ptr [rbp+0x30], -1
    // mov r14, r8          ; a2 (hashsrc)
    // mov rbx, rdx         ; a1 (input)
    // mov rsi, rcx         ; a0 (context)
    // call 0xBC5DFE0       ; bgfx::sub_bc5dfe0(a0)
    native::bgfx::sub_bc5dfe0(a0);

    // 0x567c421..0x567c475: search vector at a0+8 for matching element
    // mov r8, [rsi+8]      ; R a0+0x8 -> vector
    // mov r15, [r8+8]      ; R vector->f8 (begin)
    // mov rax, [r8+0x10]   ; R vector->f10 (end)
    // cmp r15, rax         ; if begin == end -> skip search
    // je 0x567c475
    using vector_type = native::helpers::sub_567bce0_vector;
    using element_type = native::helpers::sub_567bce0_element;
    auto* vector = *reinterpret_cast<vector_type**>(
        reinterpret_cast<std::uint8_t*>(a0) + 0x08);
    element_type* current = vector->f8;
    element_type* end = vector->f10;
    if (current != end) {
        // movzx ecx, byte ptr [rbx+8]  ; R a1->disc
        // cmp cl, 0xFF
        // je 0x567c469         ; discriminant 0xFF -> scan for f30==0xFF
        std::uint8_t disc = a1->disc;
        if (disc != 0xFF) {
            // mov rdx, [rbx]       ; R a1->ptr (match pointer)
            void* match_ptr = a1->ptr;

            // loc_567c449:
            // cmp [r15+8], cl      ; current->f30 == disc?
            // jne 0x567c440        ; no -> next
            // cmp [r15], rdx       ; current->f0[0] == match_ptr?
            // jne 0x567c440        ; no -> next
            // jmp 0x567c475        ; found -> exit search
            while (true) {
                if (current->f30 == disc && current->f0[0] == reinterpret_cast<std::uint64_t>(match_ptr)) {
                    break;  // found
                }
                // loc_567c440:
                // add r15, 0x48        ; next element
                // cmp r15, rax
                // je 0x567c472         ; reached end -> not found
                // jmp 0x567c449
                current = reinterpret_cast<element_type*>(
                    reinterpret_cast<std::uint8_t*>(current) + 0x48);
                if (current == end) {
                    // loc_567c472:
                    // mov r15, rax         ; current = end (not found)
                    current = end;
                    break;
                }
            }
        } else {
            // loc_567c469:
            // cmp byte ptr [r15+8], 0xFF
            // jne 0x567c460        ; current->f30 != 0xFF -> next
            // jmp 0x567c475        ; found 0xFF
            while (true) {
                if (current->f30 == 0xFF) {
                    break;  // found
                }
                // loc_567c460:
                // add r15, 0x48
                // cmp r15, rax
                // je 0x567c472
                // jmp 0x567c469
                current = reinterpret_cast<element_type*>(
                    reinterpret_cast<std::uint8_t*>(current) + 0x48);
                if (current == end) {
                    // loc_567c472:
                    // mov r15, rax         ; current = end (not found)
                    current = end;
                    break;
                }
            }
        }
    }
    // loc_567c475:

    // 0x567c475..0x567c48a: early error checks (noreturn)
    // mov rdx, [r14]       ; R a2->count
    // test rdx, rdx
    // je 0x567c68d         ; count == 0 -> call 0x78ED0 (crt)
    // cmp byte ptr [rbx+8], 0xFF
    // je 0x567c692         ; disc == 0xFF -> call 0x1166E0 (crt)
    std::uint64_t count = a2->count;
    if (count == 0) {
        // 0x567c68d..0x567c692: count==0 error path (noreturn)
        // call 0x78ED0         ; boundary: crt abort/terminate
        native::Boundary<void>("sub_78ed0")();
    }
    if (a1->disc == 0xFF) {
        // 0x567c692..0x567c698: disc==0xFF error path (noreturn)
        // call 0x1166E0        ; boundary: crt abort/terminate
        // int3
        native::Boundary<void>("sub_1166e0")();
    }

    // 0x567c48b..0x567c524: FNV-1a hash of data blocks
    // mov [rbp-8], rsi     ; save a0
    // mov [rbp-0x58], r8   ; save vector
    // mov rcx, [r14+8]     ; R a2->data
    // mov r9, rdx          ; count
    // shl r9, 6            ; count * 64 (block size)
    // lea r8, [rcx+r9]     ; data_end
    // mov rsi, [rbx]       ; R a1->ptr (hash seed)
    // test r9, r9
    // je 0x567c526         ; count == 0 -> skip hash
    void* saved_a0 = a0;
    vector_type* saved_vector = vector;
    std::uint8_t* data = reinterpret_cast<std::uint8_t*>(a2->data);
    std::uint64_t byte_count = count << 6;
    std::uint8_t* data_end = data + byte_count;
    std::uint64_t hash = reinterpret_cast<std::uint64_t>(a1->ptr);

    if (byte_count != 0) {
        // mov r9, 0xCBF29CE484222325  ; FNV offset basis
        // mov r10, 0x100000001B3      ; FNV prime
        // mov r11d, 0x9E3779B9        ; magic
        // mov r12, rcx                ; p = data
        constexpr std::uint64_t kFNVOffsetBasis = 0xCBF29CE484222325ull;
        constexpr std::uint64_t kFNVPrime = 0x100000001B3ull;
        constexpr std::uint32_t kMagic = 0x9E3779B9u;
        std::uint8_t* p = data;

        // loc_567c4d0:
        // movzx r13d, byte ptr [r12]  ; b0 = *p++
        // xor r13, r9
        // imul r13, r10               ; t0 = (b0 ^ h) * prime
        // mov rdi, rsi
        // shl rdi, 6
        // mov r14, rsi
        // shr r14, 2
        // add r14, rdi
        // add r14, r11
        // add r14, r13
        // xor r14, rsi                ; mix0 = (hash<<6 + hash>>2 + magic + t0) ^ hash
        // movzx esi, byte ptr [r12+1] ; b1 = *p++ (if available)
        // xor rsi, r9
        // imul rsi, r10               ; t1 = (b1 ^ h) * prime
        // mov rdi, r14
        // shl rdi, 6
        // mov r13, r14
        // shr r13, 2
        // add r13, rdi
        // add rsi, r11
        // add rsi, r13
        // xor rsi, r14                ; mix1 = (mix0<<6 + mix0>>2 + magic + t1) ^ mix0
        // add r12, 2
        // cmp r12, r8
        // jne 0x567c4d0               ; loop until p == data_end
        while (p != data_end) {
            std::uint64_t b0 = *p;
            std::uint64_t t0 = (b0 ^ kFNVOffsetBasis) * kFNVPrime;
            std::uint64_t mix0 = ((hash << 6) + (hash >> 2) + kMagic + t0) ^ hash;

            std::uint64_t b1 = *(p + 1);
            std::uint64_t t1 = (b1 ^ kFNVOffsetBasis) * kFNVPrime;
            hash = ((mix0 << 6) + (mix0 >> 2) + kMagic + t1) ^ mix0;

            p += 2;
        }
    }
    // loc_567c526:

    // 0x567c526..0x567c5bf: update path (element found: current != end)
    // cmp r15, rax         ; current == end?
    // je 0x567c5c4         ; no -> insert path
    if (current != end) {
        // movups xmm0, [rbx]   ; load input payload (16 bytes at a1)
        // movaps [rbp-0x50], xmm0
        sub_567c3f0_input payload = *a1;

        // lea rbx, [rbp-0x40]  ; rbx = &stack_elem
        // mov rax, [rbp-8]
        // mov rax, [rax]       ; **a0 (vtable)
        // mov rax, [rax]
        // mov [rbp], rax       ; frame.f0 = **a0
        // xorps xmm0, xmm0
        // movups [rbp+8], xmm0 ; frame.f8 = 0, f10 = 0
        // mov qword ptr [rbp+0x18], 0  ; frame.f18 = nullptr
        // mov [rbp+0x28], rcx  ; frame.f28 = data (a2->data)
        // mov [rbp+0x20], r8   ; frame.f20 = data_end
        // mov rcx, rbp         ; self = &frame
        // lea r8, [rbp+0x28]   ; a2 = &frame.f28
        // lea r9, [rbp+0x20]   ; a3 = &frame.f20
        // call 0x567C6E0       ; helpers::sub_567c6e0(&frame, count, &frame.f28, &frame.f20)
        sub_567c3f0_frame frame;
        frame.f0 = *reinterpret_cast<void**>(
            *reinterpret_cast<void**>(saved_a0));
        frame.f8 = 0;
        frame.f10 = 0;
        frame.f18 = nullptr;
        frame.f28 = a2->data;
        frame.f20 = data_end;
        native::helpers::sub_567c6e0(&frame, count, &frame.f28, &frame.f20);

        // movaps xmm0, [rbp]
        // movaps xmm1, [rbp+0x10]
        // movaps [rbp-0x40], xmm0  ; stack_elem.f0[0..1]
        // movaps [rbp-0x30], xmm1  ; stack_elem.f10, f18
        // mov byte ptr [rbp-0x20], 2  ; stack_elem.f20 = 2
        // mov [rbp-0x18], rsi       ; stack_elem.f28 = hash
        // mov byte ptr [rbp-0x10], 0  ; stack_elem.f30 = 0
        element_type stack_elem;
        stack_elem.f0[0] = reinterpret_cast<std::uint64_t>(frame.f0);
        stack_elem.f0[1] = frame.f8;
        stack_elem.f10 = frame.f10;
        stack_elem.f18 = reinterpret_cast<std::uint64_t>(frame.f18);
        stack_elem.f20 = 2;
        stack_elem.f28 = hash;
        stack_elem.f30 = 0;

        // movaps xmm0, [rbp-0x50]
        // movups [r15], xmm0        ; current->f0[0..1] = payload
        current->f0[0] = reinterpret_cast<std::uint64_t>(payload.ptr);
        current->f0[1] = payload.disc;

        // lea rax, [r15+0x10]
        // mov [rbp+0x28], rax       ; frame.f28 = &current->f10
        frame.f28 = &current->f10;

        // movsx rcx, byte ptr [rbp-0x20]
        // inc rcx
        // lea rdx, [rbp+0x28]
        // mov r8, rbx
        // call 0x567B9D0            ; sub_567b9d0(3, &frame.f28, &stack_elem)  [bc5dc40]
        native::Boundary<void, int, void*, void*>("bc5dc40")(
            3, &frame.f28, &stack_elem);

        // movzx eax, byte ptr [rbp-0x10]
        // mov [r15+0x40], al        ; current->f40 = stack_elem.f30
        current->f40 = stack_elem.f30;

        // mov rax, [rbp-0x18]
        // mov [r15+0x38], rax       ; current->f38 = stack_elem.f28
        current->f38 = stack_elem.f28;

        // jmp 0x567c679
        goto epilogue;
    }

    // 0x567c5c4..0x567c678: insert path (element not found: current == end)
    // movups xmm0, [rbx]
    // movaps [rbp-0x50], xmm0
    // mov rax, [rbp-8]
    // mov rax, [rax]
    // mov rax, [rax]
    // mov [rbp], rax
    // xorps xmm0, xmm0
    // movups [rbp+8], xmm0
    // mov qword ptr [rbp+0x18], 0
    // mov [rbp+0x28], rcx
    // mov [rbp+0x20], r8
    // mov rcx, rbp
    // lea r8, [rbp+0x28]
    // lea r9, [rbp+0x20]
    // call 0x567C6E0       ; helpers::sub_567c6e0(&frame, count, &frame.f28, &frame.f20)
    {
        sub_567c3f0_frame frame;
        frame.f0 = *reinterpret_cast<void**>(
            *reinterpret_cast<void**>(saved_a0));
        frame.f8 = 0;
        frame.f10 = 0;
        frame.f18 = nullptr;
        frame.f28 = a2->data;
        frame.f20 = data_end;
        native::helpers::sub_567c6e0(&frame, count, &frame.f28, &frame.f20);

        // mov rax, [rbp+0x18]
        // mov r11, [rbp+0x10]
        // mov r9, [rbp]
        // mov r8, [rbp+8]
        // mov [rbp-0x40], r9   ; frame copy for inline insert
        // mov [rbp-0x38], r8
        // mov [rbp-0x30], r11
        // mov [rbp-0x28], rax
        // mov byte ptr [rbp-0x20], 2
        // mov [rbp-0x18], rsi
        // mov byte ptr [rbp-0x10], 0
        element_type stack_elem;
        stack_elem.f0[0] = reinterpret_cast<std::uint64_t>(frame.f0);
        stack_elem.f0[1] = frame.f8;
        stack_elem.f10 = frame.f10;
        stack_elem.f18 = reinterpret_cast<std::uint64_t>(frame.f18);
        stack_elem.f20 = 2;
        stack_elem.f28 = hash;
        stack_elem.f30 = 0;

        // mov rcx, [rbp-0x58]  ; vector
        // mov rdx, [rcx+0x10]  ; vector->f10 (end)
        // cmp rdx, [rcx+0x18]  ; end == capacity?
        // je 0x567c66f         ; full -> grow via sub_567bce0
        vector = saved_vector;
        element_type* vec_end = vector->f10;
        if (vec_end == vector->f18) {
            // loc_567c66f:
            // lea r8, [rbp-0x50]
            // call 0x567BCE0       ; helpers::sub_567bce0(vector, end, &payload)
            // nop
            sub_567c3f0_input payload = *a1;
            native::helpers::sub_567bce0(
                reinterpret_cast<vector_type*>(vector),
                reinterpret_cast<element_type*>(vec_end),
                reinterpret_cast<element_type*>(&payload));
        } else {
            // lea r10, [rbp-0x18]
            // movaps xmm0, [rbp-0x50]
            // movups [rdx], xmm0   ; *end = payload
            // mov [rdx+0x10], r9   ; end->f10 = frame.f0
            // mov [rdx+0x18], r8   ; end->f18 = frame.f8
            // mov [rdx+0x20], r11  ; end->f20 = frame.f10
            // mov [rdx+0x28], rax  ; end->f28 = frame.f18
            // mov byte ptr [rdx+0x30], 2  ; end->f30 = 2
            // mov rax, [r10]       ; hash
            // mov [rdx+0x38], rax  ; end->f38 = hash
            // movzx eax, byte ptr [r10+8]  ; stack_elem.f30
            // mov [rdx+0x40], al   ; end->f40
            // add qword ptr [rcx+0x10], 0x48  ; vector->f10 += 0x48
            sub_567c3f0_input payload = *a1;
            vec_end->f0[0] = reinterpret_cast<std::uint64_t>(payload.ptr);
            vec_end->f0[1] = payload.disc;
            vec_end->f10 = reinterpret_cast<std::uint64_t>(frame.f0);
            vec_end->f18 = frame.f8;
            vec_end->f20 = frame.f10;
            vec_end->f28 = reinterpret_cast<std::uint64_t>(frame.f18);
            vec_end->f30 = 2;
            vec_end->f38 = stack_elem.f28;  // hash
            vec_end->f40 = stack_elem.f30;  // 0
            vector->f10 = reinterpret_cast<element_type*>(
                reinterpret_cast<std::uint8_t*>(vec_end) + 0x48);
        }
        // jmp 0x567c679
    }

epilogue:
    // 0x567c679..0x567c68c: epilogue
    // add rsp, 0xB8
    // pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp
    // ret
    return;
}

// Verbatim log of every call instruction in [0x567c3f0, 0x567c698) (rdis dis output):
#if 0
0x567c41c  call 0xBC5DFE0
0x567c56a  call 0x567C6E0
0x567c5aa  call 0x567B9D0
0x567c5fb  call 0x567C6E0
0x567c673  call 0x567BCE0
0x567c68d  call 0x78ED0
0x567c692  call 0x1166E0
#endif
// Calls out of lifted code:
//   0x567c41c: native::bgfx::sub_bc5dfe0 (lifted, callee in set X1.bc5dfe0)
//   0x567c56a: native::helpers::sub_567c6e0 (lifted, callee in set X5.567c6e0)
//   0x567c5aa: native::Boundary<void, int, void*, void*>("bc5dc40") -> 0x567b9d0 (boundary other-subsystem, docs/data/native_boundary.tsv)
//   0x567c5fb: native::helpers::sub_567c6e0 (lifted, callee in set X5.567c6e0)
//   0x567c673: native::helpers::sub_567bce0 (lifted, callee in set X5.567bce0)
//   0x567c68d: native::Boundary<void>("sub_78ed0") -> 0x78ed0 (boundary crt, noreturn)
//   0x567c692: native::Boundary<void>("sub_1166e0") -> 0x1166e0 (boundary crt, noreturn)
// UNRESOLVED CALL = none: every target is either lifted (in set) or a boundary row.

static native::Footprint sub_567c3f0_footprint(void* a0, const sub_567c3f0_input* a1, const sub_567c3f0_hashsrc* a2) {
    return {};
}

LIFT_FN(sub_567c3f0, "sub_567c3f0", 0x567c3f0, sub_567c3f0, sub_567c3f0_footprint);

} // namespace native::passes