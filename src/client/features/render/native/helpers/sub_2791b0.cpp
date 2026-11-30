// LIFT 0x2791b0 size 0x143 1.26.62.01 sub_2791b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2791b0.h"


namespace native::helpers {

LIFT_FN(sub_2791b0, "sub_2791b0", 0x2791b0, sub_2791b0, nullptr);

// Layout assertion cited from the field-access evidence (offsets/widths proven).
static_assert(offsetof(sub_2791b0_rcx, begin) == 0x0, "sub_2791b0 rcx+0x0 field");
static_assert(offsetof(sub_2791b0_rcx, end) == 0x8, "sub_2791b0 rcx+0x8 field");
static_assert(offsetof(sub_2791b0_rdx, count) == 0x0, "sub_2791b0 rdx+0x0 field");

// Verbatim call instructions from the disassembly of [0x2791b0, 0x2792f3).
// 0x279218  guarded indirect call: target is the alloc function pointer loaded into RAX (large alloc)
// 0x279252  guarded indirect call: target is the alloc function pointer loaded into RAX (small alloc)
// 0x279266  call 0x9BC830                -> sub_9bc830(size)              (small-alloc failure)
// 0x2792e0  call 0x9BC830                -> sub_9bc830(size)              (large-alloc failure)
// 0x2792ed  call 0x75740                 -> sub_75740()                   (noreturn: bad_array_new_length)
// 0x2792d5  jmp 0x130EE0                 -> return sub_130ee0(...)        (tail call)

// Boundary / native callees (not part of this lift unit).
[[noreturn]] void sub_75740();
void sub_9bc830(void* p);
std::uintptr_t sub_130ee0(void* self, void* new_buf,
                          std::uint64_t existing_count,
                          std::uint64_t new_capacity);

uintptr_t sub_2791b0(sub_2791b0_rcx* a0, sub_2791b0_rdx* a1) {
    // 0x2791b0..0x2791ce: basic block 0
    // 0x2791be  mov rax,[rdx]          rax = a1->count
    // 0x2791c4  shr rdx,0x3C
    // 0x2791c8  jne 0x2792ED           if (count >> 60) != 0 -> throw
    std::uint64_t count = a1->count;
    if ((count >> 0x3C) != 0) {
        sub_75740();
    }

    // 0x2791ce..0x2791de: basic block 1
    // 0x2791ce  mov r14,[rcx]          r14 = a0->begin
    // 0x2791d1  mov rdi,[rcx+8]        rdi = a0->end
    // 0x2791d5  test rax,rax
    // 0x2791d8  je 0x27926E            if (count == 0) -> new_buf = 0
    void* begin = a0->begin;
    void* end = a0->end;
    void* new_buf = nullptr;
    std::uint64_t size = count << 4;

    if (count == 0) {
        goto L_0x279270;
    }

    // 0x2791de..0x2791ed: basic block 2
    // 0x2791e5  cmp rax,0x100
    // 0x2791eb  jb short 0x27923B      if (count < 256) -> small alloc path
    if (count < 0x100) {
        goto L_0x27923b;
    }

    // 0x2791ed..0x279203: basic block 3
    // 0x2791ed  mov r15,rcx            r15 = a0 (saved)
    // 0x2791f0  mov rcx,0xFFFFFFFFFFFFFFE
    // 0x2791fa  cmp rax,rcx
    // 0x2791fd  jae 0x2792ED           if (count >= 0xFFFFFFFFFFFFFFE) -> throw
    if (count >= 0xFFFFFFFFFFFFFFEULL) {
        sub_75740();
    }

    // 0x279203..0x279227: basic block 4 (large alloc)
    // 0x279203  add rbx,0x27           size += 0x27
    // 0x279207  mov rcx,[0x1233E1A8]   heap H = *(0x1233E1A8)
    // 0x27920e  mov rax,[rcx]
    // 0x279211  mov rax,[rax+8]        alloc function pointer
    // 0x279218  call sub_eea6040(H, size)
    // 0x27921e  test rax,rax
    // 0x279221  je 0x2792DA            if (result == 0) -> large-alloc failure
    size += 0x27;
    {
        // 0x279207  mov rcx,[imageBase()+0x1233E1A8]   heap H = game global (rebased)
        // 0x27920e-0x279211  rax = heap[8], the alloc function pointer
        // 0x279218  guarded indirect call: call the value that is in RAX
        void* heap = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn alloc = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uint8_t*)heap + 8));
        new_buf = alloc(heap, size);
    }
    if (new_buf == nullptr) {
        goto L_0x2792da;
    }
    goto L_0x279227;

    // 0x2792da..0x279227: basic block 13 (large-alloc failure)
    // 0x2792da  mov rcx,rbx            rcx = size
    // 0x2792e0  call sub_9bc830(size)
    // 0x2792e8  jmp 0x279227           -> block 5 with rax == 0 (crash: [0-8] = 0)
L_0x2792da:
    sub_9bc830((void*)(uintptr_t)size);
    // fall through into L_0x279227 (rax == 0)

    // 0x279227..0x27923b: basic block 5 (store header, align user pointer)
    // 0x279227  mov rdx,rax
    // 0x27922a  add rdx,0x27
    // 0x27922e  and rdx,~0x1F          rdx = align_down(alloc + 0x27, 32)
    // 0x279232  mov [rdx-8],rax        store raw alloc pointer
    // 0x279236  mov rcx,r15            rcx = a0
    // 0x279239  jmp 0x279270
L_0x279227:
    {
        std::uintptr_t aligned = (std::uintptr_t)new_buf + 0x27;
        aligned &= ~0x1FULL;
        *(std::uint64_t*)(aligned - 8) = (std::uint64_t)new_buf;
        new_buf = (void*)aligned;
    }
    goto L_0x279270;

    // 0x27923b..0x279263: basic block 6 (small alloc)
    // 0x27923b  mov rdx,[0x1233E1A8]   heap H = *(0x1233E1A8)
    // 0x279242  mov rax,[rdx]
    // 0x279245  mov rax,[rax+8]        alloc function pointer
    // 0x279249  mov r15,rcx            r15 = a0 (saved)
    // 0x27924c  mov rcx,rdx            rcx = H
    // 0x27924f  mov rdx,rbx            rdx = size = count*16
    // 0x279252  call sub_eea6040(H, size)
    // 0x279258  mov rcx,r15            rcx = a0
    // 0x27925b  mov rdx,rax
    // 0x27925e  test rax,rax
    // 0x279261  jne short 0x279270     if (result != 0) -> block 9 (raw pointer)
    // 0x279263  mov rcx,rbx            rcx = size
    // 0x279266  call sub_9bc830(size)  small-alloc failure
L_0x27923b:
    {
        // 0x27923b  mov rdx,[imageBase()+0x1233E1A8]   heap H = game global (rebased)
        // 0x279242-0x279245  rax = heap[8], the alloc function pointer
        // 0x279252  guarded indirect call: call the value that is in RAX
        void* heap = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn alloc = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>((std::uint8_t*)heap + 8));
        new_buf = alloc(heap, size);
    }
    if (new_buf != nullptr) {
        goto L_0x279270;
    }
    sub_9bc830((void*)(uintptr_t)size);
    // new_buf stays nullptr

    // 0x27926e..0x279270: basic block 8
    // 0x27926e  xor edx,edx            new_buf = 0 (already nullptr)
L_0x27926e:
    ;

    // 0x279270..0x27927c: basic block 9
    // 0x279270  mov rax,[rcx]          rax = a0->begin
    // 0x279273  mov r8,[rcx+8]         r8 = a0->end
    // 0x279277  cmp rax,r8
    // 0x27927a  je short 0x2792BD      if (begin == end) -> skip copy loop
L_0x279270:
    if (begin != end) {
        // 0x27927c..0x279290: basic block 10 (loop init)
        // 0x27927c  xor r9d,r9d        r9 = 0
        // 0x27927f  xorps xmm0,xmm0    xmm0 = 0
        std::uint64_t r9 = 0;
        __m128i xmm0 = _mm_setzero_si128();
        std::uint8_t* rax = (std::uint8_t*)begin;
        std::uint8_t* r8 = (std::uint8_t*)end;
        std::uint8_t* rdx = (std::uint8_t*)new_buf;
        std::uint8_t* r10p = nullptr;

        // 0x279290..0x2792bd: basic block 11 (copy loop)
        do {
            // 0x279290  movups [rdx+r9],xmm0
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + r9), xmm0);
            // 0x279295  mov r10,[rax+r9]
            // 0x279299  mov [rdx+r9],r10
            std::uint64_t r10 = *reinterpret_cast<std::uint64_t*>(rax + r9);
            *reinterpret_cast<std::uint64_t*>(rdx + r9) = r10;
            // 0x27929d  mov r10,[rax+r9+8]
            // 0x2792a2  mov [rdx+r9+8],r10
            r10 = *reinterpret_cast<std::uint64_t*>(rax + r9 + 8);
            *reinterpret_cast<std::uint64_t*>(rdx + r9 + 8) = r10;
            // 0x2792a7  movups [rax+r9],xmm0
            _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + r9), xmm0);
            // 0x2792ac  lea r10,[rax+r9]
            // 0x2792b0  add r10,0x10     r10 = rax + r9 + 16
            // 0x2792b4  add r9,0x10
            r10p = rax + r9 + 16;
            r9 += 16;
            // 0x2792b8  cmp r10,r8
            // 0x2792bb  jne short 0x279290
        } while (r10p != r8);
    }

    // 0x2792bd..0x2792da: basic block 12 (tail call)
    // 0x2792bd  sub rdi,r14              rdi = end - begin
    // 0x2792c0  sar rdi,4                existing_count = (end - begin) / 16
    // 0x2792c4  mov r9,[rsi]             r9 = a1->count = new_capacity  (rsi == a1)
    // 0x2792c7  mov r8,rdi               r8 = existing_count
    // 0x2792d5  jmp 0x130EE0             return sub_130ee0(a0, new_buf, existing_count, new_capacity)
    std::uint64_t existing_count =
        ((std::uint8_t*)end - (std::uint8_t*)begin) >> 4;
    return sub_130ee0(a0, new_buf, existing_count, count);

    // 0x2792ed..0x2792f3: basic block 14 (throw, noreturn)
    // 0x2792ed  call sub_75740
    // 0x2792f2  int3
}

} // namespace native::helpers
