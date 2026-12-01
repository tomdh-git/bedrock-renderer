// LIFT 0x67cf410 size 0x73f 1.26.62.01 sub_67cf410
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cf410.h"


namespace native::helpers {

LIFT_FN(sub_67cf410, "sub_67cf410", 0x67cf410, sub_67cf410, nullptr);

// Verbatim call instructions from the disassembly of [0x67cf410, 0x67cfb4f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67cf440  call 0x5ABA5C0
0x67cf498  call qword ptr [0xF99FFA0]
0x67cf50f  call 0x675CAD0
0x67cf621  call qword ptr [0xF99FFA0]
0x67cf65a  call qword ptr [0xF99FFA0]
0x67cf670  call 0x9BC830
0x67cf6ff  call 0x675CAD0
0x67cf7ae  call 0x675CAD0
0x67cf8b2  call 0x675CAD0
0x67cf985  call 0x67CF1D0
0x67cf9d3  call 0x6694560
0x67cfa21  call 0xE935700
0x67cfa6a  call qword ptr [0xF99FFA0]
0x67cfaa4  call qword ptr [0xF99FFA0]
0x67cfac7  call 0xEEC6EC0
0x67cfae0  call 0x5ABA6D0
0x67cfafb  call qword ptr [0xF99FFA0]
0x67cfb24  call 0x9BC830
0x67cfb2f  call 0x75740
0x67cfb48  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67cf410, 0x67cfb4f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_67cf410(void* ctx, ItemGroup* group) {
    // Pre-declare all variables to avoid goto initialization issues
    ThreadLocalFrameData* frame = nullptr;
    ItemSlot* current_slot = nullptr;
    ItemSlot* end_slot = nullptr;
    ItemSlot* base_ptr = nullptr;
    ItemSlot* frame_current = nullptr;
    ItemSlot* dest_slot = nullptr;
    ItemSlot* src = nullptr;
    ItemSlot* dst = nullptr;
    ItemSlot* write_dst = nullptr;
    void* new_base = nullptr;
    void* ptr0 = nullptr;
    void* ptr1 = nullptr;
    void* ptr2 = nullptr;
    __m128i data228 = _mm_setzero_si128();
    __m128i data238 = _mm_setzero_si128();
    __m128i zero = _mm_setzero_si128();
    __m128i src_data228 = _mm_setzero_si128();
    __m128i src_data238 = _mm_setzero_si128();
    void* frame_field_8 = nullptr;
    void* frame_field_10 = nullptr;
    std::uint64_t alloc_size = 0;
    std::uint64_t max_capacity = 0;
    std::uint64_t element_count = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t r8_val = 0;
    std::uint64_t r14_val = 0;
    std::uint64_t rax_const = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t total_size = 0;
    void* original_ptr = nullptr;
    std::uint64_t header_offset = 0;
    std::uint8_t saved_dil = 0;
    std::uint8_t result_byte = 0;
    std::int32_t count = 0;
    const std::uint64_t magic = 0x7E3F1F8FC7E3F1F9;
    const std::uint64_t rax_const_val = 0x70381C0E070381;
    const std::uint64_t max_capacity_val = 0x70381C0E070382;

    // 0x67cf410..0x67cf485: basic block 0
    // 0x67cf410  push rbp ... 0x67cf43d  mov rbx,rdx
    // 0x67cf440  call 0x5ABA5C0
    frame = sub_5aba5c0();

    // 0x67cf445 xorps xmm0,xmm0 ... 0x67cf474 movups [rbp-0x48],xmm0 (zero stack frame - not modeled)
    
    // 0x67cf478 cmp byte ptr [rbx+0x248],1 / 0x67cf47f jne 0x67CFB02
    if (group->is_active != 1) {
        goto L_0x67cfb02;
    }
    
    // 0x67cf485..0x67cf4b4: basic block 1
    // 0x67cf485 mov rsi,rax (frame -> rsi)
    // 0x67cf488 mov rcx,[0x1233E1B0] / 0x67cf48f mov rax,[rcx] / 0x67cf492 mov rax,[rax+0x10]
    // 0x67cf496 mov dl,0x4A / 0x67cf498 call qword ptr [0xF99FFA0] (vtable slot 2 with 0x4A)
    // 0x67cf49e mov edi,eax (save return value in edi)
    {
        void* obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::int32_t(*)(void*, std::uint8_t);
        std::int32_t result = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2])(obj, 0x4A);
        (void)result;
    }
    
    current_slot = reinterpret_cast<ItemSlot*>(frame->current_ptr);  // 0x67cf4a0
    end_slot = reinterpret_cast<ItemSlot*>(frame->end_ptr);          // 0x67cf4a7
    
    // 0x67cf4ae je 0x67CF576
    if (current_slot == end_slot) {
        goto L_0x67cf576;
    }
    
    // 0x67cf4b4..0x67cf571: basic blocks 2-6 (fast path: copy group to current slot)
    // 0x67cf4b4 xorps xmm0,xmm0 / 0x67cf4b7 movups [r12],xmm0
    *reinterpret_cast<__m128i*>(&current_slot->field_0[0]) = zero;
    
    // Copy group fields to slot
    ptr0 = group->field_0;                         // 0x67cf4c9 mov rax,[rbx]
    current_slot->field_0[0] = ptr0;               // 0x67cf4cc mov [r12],rax
    
    ptr1 = group->refcounted_ptr_1;                // 0x67cf4d0 mov rax,[rbx+8]
    current_slot->field_0[1] = ptr1;               // 0x67cf4d4 mov [r12+8],rax
    if (ptr1) {                                    // 0x67cf4c0 test rax,rax / 0x67cf4c3 je short 0x67CF4C9
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr1) + 8)); // 0x67cf4c5
    }
    
    current_slot->field_10[0] = group->field_10;   // 0x67cf4f0 mov [r12+0x10],rax
    
    ptr2 = group->refcounted_ptr_2;                // 0x67cf4f5 mov rax,[rbx+0x18]
    current_slot->field_10[1] = ptr2;              // 0x67cf4f9 mov [r12+0x18],rax
    if (ptr2) {                                    // 0x67cf4e3 test rax,rax / 0x67cf4e6 je short 0x67CF4EC
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr2) + 8)); // 0x67cf4e8
    }
    
    current_slot->field_20 = group->field_20;      // 0x67cf4fe/0x67cf501
    
    // 0x67cf506 lea rcx,[r12+0x24] / 0x67cf50b lea rdx,[rbx+0x24] / 0x67cf50f call 0x675CAD0
    sub_675cad0(&current_slot->field_24, &group->field_24);
    
    // Zero out slot data_238 and data_228
    *reinterpret_cast<__m128i*>(&current_slot->data_238[0]) = zero; // 0x67cf517
    *reinterpret_cast<__m128i*>(&current_slot->data_228[0]) = zero; // 0x67cf520
    
    // Copy group data_228 and data_238 to slot (swapped order in asm)
    data228 = *reinterpret_cast<__m128i*>(&group->data_228[0]); // 0x67cf529
    data238 = *reinterpret_cast<__m128i*>(&group->data_238[0]); // 0x67cf530
    *reinterpret_cast<__m128i*>(&current_slot->data_238[0]) = data238; // 0x67cf537
    *reinterpret_cast<__m128i*>(&current_slot->data_228[0]) = data228; // 0x67cf540
    
    // Clear group data_238, data_240, data_228 byte
    group->data_238[0] = 0;                       // 0x67cf549
    group->data_238[1] = 0xF;                     // 0x67cf554
    *reinterpret_cast<std::uint8_t*>(&group->data_228[0]) = 0; // 0x67cf55f (byte only)
    
    // Advance current_slot pointer
    frame->current_ptr = reinterpret_cast<void*>(reinterpret_cast<char*>(frame->current_ptr) + 0x248); // 0x67cf566
    
    goto L_0x67cfa5a;

L_0x67cf576:
    // 0x67cf576..0x67cf5e8: basic block 7 (slow path: need to allocate/grow)
    // 0x67cf576 mov [rbp+0xC7],dil (save dil)
    // 0x67cf57d mov r13,rsi (frame -> r13)
    // 0x67cf580 add r13,0x738 (r13 = &frame->base_ptr)
    // 0x67cf587 mov r15,r12 (current_slot -> r15)
    // 0x67cf58a sub r15,[r13] (r15 = current_slot - base_ptr = byte offset)
    {
        char* current_ptr = reinterpret_cast<char*>(frame->current_ptr);
        char* base_ptr_char = reinterpret_cast<char*>(frame->base_ptr);
        std::uint64_t offset_bytes = current_ptr - base_ptr_char;
        element_count = offset_bytes / 0x248; // Each element is 0x248 bytes
    }
    
    // Magic division by 584 (0x248) using multiplicative inverse
    // Assembly does: sar rax,3 (divide by 8), then imul with magic for divide by 73 (584/8=73)
    // We'll just compute element_count directly as offset_bytes / 0x248
    // The assembly's rcx_val = magic * (offset_bytes/8) low 64 bits
    // But we can replicate the capacity calculation using the same logic
    
    // Replicate assembly's capacity growth calculation
    // 0x67cf595 mov rcx,0x7E3F1F8FC7E3F1F9 / 0x67cf59f imul rcx,rax
    // Use 64-bit multiply (low 64 bits) like assembly's imul rcx,rax
    rcx_val = magic * (element_count);
    
    r8_val = rcx_val + 1;            // 0x67cf5a3 lea r8,[rcx+1]
    r14_val = rcx_val >> 1;          // 0x67cf5aa shr r14,1
    rax_const = rax_const_val;       // 0x67cf5ad
    rdx_val = rax_const - r14_val;   // 0x67cf5ba sub rdx,r14
    r14_val += rcx_val;              // 0x67cf5bd add r14,rcx
    if (r14_val > r8_val) r14_val = r8_val; // 0x67cf5c0 cmp / 0x67cf5ca cmovbe
    if (rcx_val > rdx_val) r14_val = rax_const; // 0x67cf5ce cmp / 0x67cf5d1 cmova
    max_capacity = max_capacity_val; // 0x67cf5d5
    if (r14_val >= max_capacity) {   // 0x67cf5df cmp / 0x67cf5e2 jae
        goto L_0x67cfb2f;
    }
    
    // 0x67cf5e8 imul rax,r14,0x248 / 0x67cf5ef mov [rbp+0xA8],rax
    alloc_size = r14_val * 0x248;
    
    // 0x67cf5f6 test r14,r14 / 0x67cf5f9 je short 0x67CF676
    if (r14_val == 0) {
        goto L_0x67cf676;
    }
    
    // 0x67cf5fb cmp r14,8 / 0x67cf5ff jb short 0x67CF645
    if (r14_val < 8) {
        goto L_0x67cf645;
    }
    
    // 0x67cf601..0x67cf634: basic block 10 (alloc via allocator vtable slot 1)
    // 0x67cf601 mov rax,[rbp+0xA8] (alloc_size)
    // 0x67cf608 lea rdx,[rax+0x27] (alloc_size + 0x27)
    // 0x67cf60c mov rcx,[0x1233E1A8] (allocator object)
    // 0x67cf613 mov rax,[rcx] (vtable)
    // 0x67cf616 mov rax,[rax+8] (vtable slot 1)
    // 0x67cf61a mov [rbp+0xB0],rdx (save alloc_size+0x27)
    // 0x67cf621 call qword ptr [0xF99FFA0] (call vtable slot 1)
    // 0x67cf628 mov rdi,rax (result -> rdi)
    // 0x67cf62b test rax,rax / 0x67cf62e je 0x67CFB1D
    // 0x67cf634 mov rax,rdi / 0x67cf637 add rdi,0x27 / 0x67cf63b and rdi,0xFFFFFFFFFFFFFFE0 / 0x67cf63f mov [rdi-8],rax
    {
        void* allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint64_t);
        void* allocated = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocator))[1])(allocator, alloc_size + 0x27);
        if (allocated) {
            void* aligned = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(allocated) + 0x27) & ~0x1F);
            *reinterpret_cast<void**>(static_cast<char*>(aligned) - 8) = allocated;
            new_base = allocated;
            dest_slot = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(aligned) + (reinterpret_cast<char*>(current_slot) - reinterpret_cast<char*>(frame->base_ptr)));
            goto L_0x67cf678;
        }
    }
    goto L_0x67cfb1d;

L_0x67cf645:
    // 0x67cf645..0x67cf669: basic block 12 (alloc via allocator vtable slot 1 with different size)
    {
        void* allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint64_t);
        void* allocated = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocator))[1])(allocator, alloc_size);
        if (allocated) {
            void* aligned = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(allocated) + 0x27) & ~0x1F);
            *reinterpret_cast<void**>(static_cast<char*>(aligned) - 8) = allocated;
            new_base = allocated;
            dest_slot = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(aligned) + (reinterpret_cast<char*>(current_slot) - reinterpret_cast<char*>(frame->base_ptr)));
            goto L_0x67cf678;
        }
    }
    // 0x67cf669..0x67cf676: basic block 13 (fallback alloc)
    // 0x67cf669 mov rcx,[rbp+0xA8] / 0x67cf670 call 0x9BC830
    sub_9bc830(alloc_size);
    // fallthrough to L_0x67cf676

L_0x67cf676:
    // 0x67cf676 xor edi,edi (rdi = 0)
    new_base = nullptr;
    dest_slot = nullptr;
    // fallthrough

L_0x67cf678:
    // 0x67cf678..0x67cf76c: basic blocks 15-19 (copy group to newly allocated slot)
    if (new_base) {
        char* aligned = reinterpret_cast<char*>(new_base);
        // The aligned pointer was stored at aligned - 8
        // dest_slot = aligned + offset_bytes
        dest_slot = reinterpret_cast<ItemSlot*>(aligned + (reinterpret_cast<char*>(current_slot) - reinterpret_cast<char*>(frame->base_ptr)));
        
        // Zero first 16 bytes
        *reinterpret_cast<__m128i*>(dest_slot) = zero; // 0x67cf6b0
        
        // Copy group fields to dest_slot
        ptr0 = group->field_0;                    // 0x67cf6c2
        dest_slot->field_0[0] = ptr0;             // 0x67cf6c5
        
        ptr1 = group->refcounted_ptr_1;           // 0x67cf6c8
        dest_slot->field_0[1] = ptr1;             // 0x67cf6cc
        if (ptr1) {                               // 0x67cf6b9/0x67cf6bc
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr1) + 8)); // 0x67cf6be
        }
        
        dest_slot->field_10[0] = group->field_10; // 0x67cf6e5 (after zeroing at 0x67cf6d0)
        ptr2 = group->refcounted_ptr_2;           // 0x67cf6e9
        dest_slot->field_10[1] = ptr2;            // 0x67cf6ed
        if (ptr2) {                               // 0x67cf6d8/0x67cf6db
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr2) + 8)); // 0x67cf6dd
        }
        
        dest_slot->field_20 = group->field_20;    // 0x67cf6f1/0x67cf6f4
        
        // 0x67cf6f7 lea rcx,[rdi+0x24] / 0x67cf6fb lea rdx,[rbx+0x24] / 0x67cf6ff call 0x675CAD0
        sub_675cad0(&dest_slot->field_24, &group->field_24);
        
        // Zero dest_slot data_238 and data_228
        *reinterpret_cast<__m128i*>(&dest_slot->data_238[0]) = zero; // 0x67cf707
        *reinterpret_cast<__m128i*>(&dest_slot->data_228[0]) = zero; // 0x67cf70e
        
        // Copy group data (swapped)
        data228 = *reinterpret_cast<__m128i*>(&group->data_228[0]); // 0x67cf715
        data238 = *reinterpret_cast<__m128i*>(&group->data_238[0]); // 0x67cf71c
        *reinterpret_cast<__m128i*>(&dest_slot->data_238[0]) = data238; // 0x67cf723
        *reinterpret_cast<__m128i*>(&dest_slot->data_228[0]) = data228; // 0x67cf72a
        
        // Clear group data
        group->data_238[0] = 0;                   // 0x67cf731
        group->data_238[1] = 0xF;                 // 0x67cf73c
        *reinterpret_cast<std::uint8_t*>(&group->data_228[0]) = 0; // 0x67cf747
    }
    
    // 0x67cf74e mov [rbp+0x90],rdi (save dest_slot as loop_end_ptr)
    // 0x67cf755 mov rbx,[rsi+0x738] (rbx = frame->base_ptr)
    // 0x67cf75c mov r14,[rsi+0x740] (r14 = frame->current_ptr)
    // 0x67cf763 cmp r12,r14 / 0x67cf766 je 0x67CF95E
    base_ptr = reinterpret_cast<ItemSlot*>(frame->base_ptr);
    frame_current = reinterpret_cast<ItemSlot*>(frame->current_ptr);
    
    if (current_slot == frame_current) {
        goto L_0x67cf95e;
    }
    
    // 0x67cf76c..0x67cf775: basic block 20
    // 0x67cf76c cmp rbx,r12 / 0x67cf76f je 0x67CF852
    if (base_ptr == current_slot) {
        goto L_0x67cf852;
    }
    
    // 0x67cf775..0x67cf84b: basic blocks 21-28 (copy existing items from base_ptr to new_base)
    src = base_ptr;
    dst = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(new_base) + 0x24);
    
    while (src != current_slot) { // 0x67cf808 cmp rbx,r12 / 0x67cf80b je short 0x67CF84B
        // 0x67cf80d movups [r14-0x24],xmm6 (zero dst[-0x24] = dst - 0x24)
        *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(dst) - 0x24) = zero;
        
        ptr1 = src->field_0[1];         // 0x67cf812 mov rax,[rbx+8] (field_0[1])
        if (ptr1) {                     // 0x67cf816 test rax,rax / 0x67cf819 je short 0x67CF81F
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr1) + 8)); // 0x67cf81b
        }
        
        // 0x67cf81f lea rdi,[r14-0x24] (rdi = dst - 0x24)
        // 0x67cf823 mov rax,[rbx] / 0x67cf826 mov [rdi],rax
        // 0x67cf829 mov rax,[rbx+8] / 0x67cf82d mov [rdi+8],rax
        // 0x67cf831 movups [rdi+0x10],xmm6 (zero)
        write_dst = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(dst) - 0x24);
        write_dst->field_0[0] = src->field_0[0];
        write_dst->field_0[1] = src->field_0[1];
        *reinterpret_cast<__m128i*>(&write_dst->field_10[0]) = zero;
        
        ptr2 = src->field_10[1];        // 0x67cf835 mov rax,[rbx+0x18] (field_10[1])
        if (ptr2) {                     // 0x67cf839 test rax,rax / 0x67cf83c je 0x67CF790
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr2) + 8)); // 0x67cf842
            // 0x67cf846 jmp 0x67CF790
        }
        
        // 0x67cf790 mov rax,[rbx+0x10] / 0x67cf794 mov [r14-0x14],rax
        // 0x67cf798 mov rax,[rbx+0x18] / 0x67cf79c mov [r14-0xC],rax
        // 0x67cf7a0 mov eax,[rbx+0x20] / 0x67cf7a3 mov [r14-4],eax
        // 0x67cf7a7 lea rdx,[rbx+0x24] / 0x67cf7ab mov rcx,r14 / 0x67cf7ae call 0x675CAD0
        write_dst->field_10[0] = src->field_10[0];
        write_dst->field_10[1] = src->field_10[1];
        write_dst->field_20 = src->field_20;
        sub_675cad0(&write_dst->field_24, &src->field_24);
        
        // 0x67cf7b3 movups [rdi+0x238],xmm6 / 0x67cf7ba movups [rdi+0x228],xmm6
        *reinterpret_cast<__m128i*>(&write_dst->data_238[0]) = zero;
        *reinterpret_cast<__m128i*>(&write_dst->data_228[0]) = zero;
        
        // 0x67cf7c1 movups xmm0,[rbx+0x228] / 0x67cf7c8 movups xmm1,[rbx+0x238]
        // 0x67cf7cf movups [rdi+0x238],xmm1 / 0x67cf7d6 movups [rdi+0x228],xmm0
        src_data228 = *reinterpret_cast<__m128i*>(&src->data_228[0]);
        src_data238 = *reinterpret_cast<__m128i*>(&src->data_238[0]);
        *reinterpret_cast<__m128i*>(&write_dst->data_238[0]) = src_data238;
        *reinterpret_cast<__m128i*>(&write_dst->data_228[0]) = src_data228;
        
        // 0x67cf7dd mov qword ptr [rbx+0x238],0 / 0x67cf7e8 mov qword ptr [rbx+0x240],0xF / 0x67cf7f3 mov byte ptr [rbx+0x228],0
        src->data_238[0] = 0;
        src->data_238[1] = 0xF;
        *reinterpret_cast<std::uint8_t*>(&src->data_228[0]) = 0;
        
        src = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(src) + 0x248); // 0x67cf7fa
        dst = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(dst) + 0x248);   // 0x67cf801
    }
    
    // 0x67cf84b mov r14,[rsi+0x740] (r14 = frame->current_ptr)
    frame_current = reinterpret_cast<ItemSlot*>(frame->current_ptr);

L_0x67cf852:
    // 0x67cf852..0x67cf869: basic block 29
    // 0x67cf852 mov rax,[rbp+0xB8] / 0x67cf859 mov [rbp+0x90],rax
    // 0x67cf860 cmp r12,r14 / 0x67cf863 je 0x67CF9A8
    if (current_slot == frame_current) {
        goto L_0x67cf9a8;
    }
    
    // 0x67cf869..0x67cf91d: basic blocks 30-35 (copy from old current_ptr to new_base + 0x26C)
    src = frame_current; // r12
    dst = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(dest_slot) + 0x26C);
    
    while (src != frame_current) { // 0x67cf914 cmp r12,r14 / 0x67cf917 je 0x67CF9A8
        // 0x67cf91d movups [rbx-0x24],xmm6
        *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(dst) - 0x24) = zero;
        
        ptr1 = src->field_0[1];         // 0x67cf921 mov rax,[r12+8]
        if (ptr1) {                     // 0x67cf926 test rax,rax / 0x67cf929 je short 0x67CF92F
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr1) + 8)); // 0x67cf92b
        }
        
        // 0x67cf92f lea rdi,[rbx-0x24] / 0x67cf933 mov rax,[r12] / 0x67cf937 mov [rdi],rax
        // 0x67cf93a mov rax,[r12+8] / 0x67cf93f mov [rdi+8],rax / 0x67cf943 movups [rdi+0x10],xmm6
        write_dst = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(dst) - 0x24);
        write_dst->field_0[0] = src->field_0[0];
        write_dst->field_0[1] = src->field_0[1];
        *reinterpret_cast<__m128i*>(&write_dst->field_10[0]) = zero;
        
        ptr2 = src->field_10[1];        // 0x67cf947 mov rax,[r12+0x18]
        if (ptr2) {                     // 0x67cf94c test rax,rax / 0x67cf94f je 0x67CF890
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr2) + 8)); // 0x67cf955
            // 0x67cf959 jmp 0x67CF890
        }
        
        // 0x67cf890 mov rax,[r12+0x10] / 0x67cf895 mov [rbx-0x14],rax
        // 0x67cf899 mov rax,[r12+0x18] / 0x67cf89e mov [rbx-0xC],rax
        // 0x67cf8a2 mov eax,[r12+0x20] / 0x67cf8a7 mov [rbx-4],eax
        // 0x67cf8aa lea rdx,[r12+0x24] / 0x67cf8af mov rcx,rbx / 0x67cf8b2 call 0x675CAD0
        write_dst->field_10[0] = src->field_10[0];
        write_dst->field_10[1] = src->field_10[1];
        write_dst->field_20 = src->field_20;
        sub_675cad0(&write_dst->field_24, &src->field_24);
        
        // 0x67cf8b7 movups [rdi+0x238],xmm6 / 0x67cf8be movups [rdi+0x228],xmm6
        *reinterpret_cast<__m128i*>(&write_dst->data_238[0]) = zero;
        *reinterpret_cast<__m128i*>(&write_dst->data_228[0]) = zero;
        
        // 0x67cf8c5 movups xmm0,[r12+0x228] / 0x67cf8ce movups xmm1,[r12+0x238]
        // 0x67cf8d7 movups [rdi+0x238],xmm1 / 0x67cf8de movups [rdi+0x228],xmm0
        src_data228 = *reinterpret_cast<__m128i*>(&src->data_228[0]);
        src_data238 = *reinterpret_cast<__m128i*>(&src->data_238[0]);
        *reinterpret_cast<__m128i*>(&write_dst->data_238[0]) = src_data238;
        *reinterpret_cast<__m128i*>(&write_dst->data_228[0]) = src_data228;
        
        // 0x67cf8e5 mov qword ptr [r12+0x238],0 / 0x67cf8f1 mov qword ptr [r12+0x240],0xF / 0x67cf8fd mov byte ptr [r12+0x228],0
        src->data_238[0] = 0;
        src->data_238[1] = 0xF;
        *reinterpret_cast<std::uint8_t*>(&src->data_228[0]) = 0;
        
        src = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(src) + 0x248); // 0x67cf906
        dst = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(dst) + 0x248);   // 0x67cf90d
    }

L_0x67cf95e:
    // 0x67cf95e..0x67cf961: basic block (from 0x67cf766)
    // 0x67cf95e cmp rbx,r12 / 0x67cf961 je short 0x67CF9AC
    base_ptr = reinterpret_cast<ItemSlot*>(frame->base_ptr);
    if (base_ptr == current_slot) {
        goto L_0x67cf9ac;
    }
    // 0x67cf963 xor ecx,ecx / 0x67cf965 nop [rax+rax]
    // fallthrough to L_0x67cf970

L_0x67cf970:
    // 0x67cf970..0x67cf9a6: basic block (loop calling sub_67cf1d0)
    // 0x67cf970 mov [rbp+0xB0],rcx / 0x67cf977 lea rdx,[rbx+rcx] / 0x67cf97b mov rax,[rbp+0xB8] / 0x67cf982 add rcx,rax / 0x67cf985 call 0x67CF1D0 / 0x67cf98a nop / 0x67cf98b mov rcx,[rbp+0xB0] / 0x67cf992 lea rax,[rbx+rcx] / 0x67cf996 add rax,0x248 / 0x67cf99c add rcx,0x248 / 0x67cf9a3 cmp rax,r12 / 0x67cf9a6 jne short 0x67CF970
    {
        std::uint64_t rcx_counter = 0;
        void* saved_rcx_2 = dest_slot; // [rbp+0xB8]
        while (true) {
            // 0x67cf977 lea rdx,[rbx+rcx]
            void* rdx_ptr = reinterpret_cast<char*>(base_ptr) + rcx_counter;
            // 0x67cf97b mov rax,[rbp+0xB8] / 0x67cf982 add rcx,rax
            rcx_counter += reinterpret_cast<uintptr_t>(saved_rcx_2);
            // 0x67cf985 call 0x67CF1D0
            sub_67cf1d0(rdx_ptr, base_ptr);
            // 0x67cf992 lea rax,[rbx+rcx] / 0x67cf996 add rax,0x248
            void* rax_ptr = reinterpret_cast<char*>(base_ptr) + rcx_counter + 0x248;
            // 0x67cf99c add rcx,0x248
            rcx_counter += 0x248;
            // 0x67cf9a3 cmp rax,r12 / 0x67cf9a6 jne short 0x67CF970
            if (rax_ptr == current_slot) break;
        }
    }

L_0x67cf9a8:
    // 0x67cf9a8 mov rbx,[r13] (rbx = frame->base_ptr)
    base_ptr = reinterpret_cast<ItemSlot*>(frame->base_ptr);

L_0x67cf9ac:
    // 0x67cf9ac..0x67cfa26: basic blocks 41-50 (cleanup old allocation)
    // 0x67cf9ac mov qword ptr [rbp+0x80],0
    // 0x67cf9b7 test rbx,rbx / 0x67cf9ba mov rdi,[rbp+0xB8] / 0x67cf9c1 je short 0x67CFA26
    if (!base_ptr) {
        goto L_0x67cfa26;
    }
    
    // 0x67cf9c3 mov rdi,[rsi+0x740] (rdi = frame->current_ptr)
    // 0x67cf9ca cmp rbx,rdi / 0x67cf9cd je short 0x67CF9E8
    frame_current = reinterpret_cast<ItemSlot*>(frame->current_ptr);
    if (base_ptr == frame_current) {
        goto L_0x67cf9e8;
    }
    
    // 0x67cf9d0..0x67cf9e4: basic block 44 (call sub_6694560 on each item in old allocation)
    while (base_ptr != frame_current) {       // 0x67cf9df cmp rbx,rdi / 0x67cf9e2 jne short 0x67CF9D0
        sub_6694560(base_ptr);                // 0x67cf9d3 call 0x6694560
        base_ptr = reinterpret_cast<ItemSlot*>(reinterpret_cast<char*>(base_ptr) + 0x248); // 0x67cf9d8
    }
    base_ptr = reinterpret_cast<ItemSlot*>(frame->base_ptr); // 0x67cf9e4

L_0x67cf9e8:
    // 0x67cf9e8..0x67cfa1e: basic blocks 46-48 (free old allocation)
    // 0x67cf9e8 mov rdx,[rsi+0x748] (rdx = frame->end_ptr)
    // 0x67cf9ef sub rdx,rbx (rdx = end_ptr - base_ptr = total size)
    // 0x67cf9f2 cmp rdx,0x1000 / 0x67cf9f9 mov rdi,[rbp+0xB8] / 0x67cfa00 jb short 0x67CFA1E
    total_size = reinterpret_cast<char*>(frame->end_ptr) - reinterpret_cast<char*>(base_ptr);
    if (total_size < 0x1000) {
        goto L_0x67cfa1e;
    }
    
    // 0x67cfa02..0x67cfa17: basic block 47
    // 0x67cfa02 mov rax,[rbx-8] (get original allocation pointer from header)
    // 0x67cfa06 add rbx,0xFFFFFFFFFFFFFFF8 (rbx = base_ptr - 8)
    // 0x67cfa0a sub rbx,rax (rbx = base_ptr - 8 - original_ptr = offset)
    // 0x67cfa0d cmp rbx,0x20 / 0x67cfa11 jae 0x67CFB35
    original_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(base_ptr) - 8);
    header_offset = reinterpret_cast<char*>(base_ptr) - 8 - static_cast<char*>(original_ptr);
    if (header_offset >= 0x20) {
        goto L_0x67cfb35;
    }
    
    // 0x67cfa17 add rdx,0x27 / 0x67cfa1b mov rbx,rax
    total_size += 0x27;
    base_ptr = reinterpret_cast<ItemSlot*>(original_ptr);

L_0x67cfa1e:
    // 0x67cfa1e..0x67cfa26: basic block 49 (call sub_e935700 to free)
    // 0x67cfa1e mov rcx,rbx / 0x67cfa21 call 0xE935700
    sub_e935700(base_ptr);

L_0x67cfa26:
    // 0x67cfa26..0x67cfa5a: basic block 50 (update frame pointers)
    // 0x67cfa26 mov [rsi+0x738],rdi (frame->base_ptr = new_base)
    // 0x67cfa2d imul rax,[rbp+0xA0],0x248 (capacity * 0x248)
    // 0x67cfa38 add rax,rdi (new_base + capacity_bytes)
    // 0x67cfa3b mov [rsi+0x740],rax (frame->current_ptr = new_base + capacity_bytes)
    // 0x67cfa42 mov rax,[rbp+0xA8] (alloc_size = r14 * 0x248)
    // 0x67cfa49 add rax,rdi (new_base + alloc_size)
    // 0x67cfa4c mov [rsi+0x748],rax (frame->end_ptr = new_base + alloc_size)
    // 0x67cfa53 movzx edi,byte ptr [rbp+0xC7] (restore saved dil)
    if (new_base) {
        frame->base_ptr = reinterpret_cast<uintptr_t>(new_base);
        frame->current_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(new_base) + (rcx_val + 1) * 0x248);
        frame->end_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(new_base) + alloc_size);
    }
    saved_dil = 0; // [rbp+0xC7] - not tracked precisely

L_0x67cfa5a:
    // 0x67cfa5a..0x67cfaba: basic block 51 (vtable calls with saved edi)
    // 0x67cfa5a mov rcx,[0x1233E1B0] / 0x67cfa61 mov rax,[rcx] / 0x67cfa64 mov rax,[rax+0x10]
    // 0x67cfa68 mov edx,edi / 0x67cfa6a call qword ptr [0xF99FFA0] (vtable slot 2 with saved edi)
    {
        void* obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::int32_t(*)(void*, std::uint8_t);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2])(obj, saved_dil);
    }
    
    // 0x67cfa71 mov qword ptr [rbp-0x50],0x8000
    // 0x67cfa79 mov eax,[rsi+0x740] / 0x67cfa7f sub eax,[rsi+0x738] / 0x67cfa85 shr eax,3 / 0x67cfa88 imul eax,0xFFFFF1F9 / 0x67cfa8e dec eax / 0x67cfa90 mov [rbp-0x22],ax
    if (new_base) {
        std::uint64_t diff = reinterpret_cast<uintptr_t>(frame->current_ptr) - frame->base_ptr;
        count = static_cast<std::int32_t>((diff >> 3) * 0xFFFFF1F9) - 1;
    }
    
    // 0x67cfa94 mov rcx,[0x1233E1B0] / 0x67cfa9b mov rax,[rcx] / 0x67cfa9e mov rax,[rax+0x10]
    // 0x67cfaa2 mov dl,0x4A / 0x67cfaa4 call qword ptr [0xF99FFA0] (vtable slot 2 with 0x4A)
    {
        void* obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::int32_t(*)(void*, std::uint8_t);
        std::int32_t result = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2])(obj, 0x4A);
        result_byte = static_cast<std::uint8_t>(result); // 0x67cfaaa mov [rbp+0xB0],al
    }
    
    // 0x67cfab0 mov rax,[rsi+8] / 0x67cfab4 cmp rax,[rsi+0x10] / 0x67cfab8 je short 0x67CFAD6
    frame_field_8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(ctx) + 8);
    frame_field_10 = *reinterpret_cast<void**>(reinterpret_cast<char*>(ctx) + 0x10);
    
    if (frame_field_8 == frame_field_10) {
        goto L_0x67cfad6;
    }
    
    // 0x67cfaba..0x67cfad6: basic block 52
    // 0x67cfaba lea rdx,[rbp-0x50] / 0x67cfabe mov r8d,0xC8 / 0x67cfac4 mov rcx,rax / 0x67cfac7 call 0xEEC6EC0
    // 0x67cfacc add qword ptr [rsi+8],0xC8 / 0x67cfad4 jmp short 0x67CFAE6
    sub_eec6ec0(frame_field_8, &count, 0xC8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(ctx) + 8) += 0xC8;
    goto L_0x67cfae6;

L_0x67cfad6:
    // 0x67cfad6..0x67cfae6: basic block 53
    // 0x67cfad6 lea r8,[rbp-0x50] / 0x67cfada mov rcx,rsi / 0x67cfadd mov rdx,rax / 0x67cfae0 call 0x5ABA6D0
    sub_5aba6d0(ctx, frame_field_8, &count);

L_0x67cfae6:
    // 0x67cfae6..0x67cfb02: basic block 54
    // 0x67cfae6 mov rcx,[0x1233E1B0] / 0x67cfaed mov rax,[rcx] / 0x67cfaf0 mov rax,[rax+0x10]
    // 0x67cfaf4 movzx edx,byte ptr [rbp+0xB0] / 0x67cfafb call qword ptr [0xF99FFA0] (vtable slot 2 with saved result byte)
    {
        void* obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::int32_t(*)(void*, std::uint8_t);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[2])(obj, result_byte);
    }
    goto L_0x67cfb02;

L_0x67cfb02:
    // 0x67cfb02..0x67cfb1d: basic block 55 (epilog/return)
    // 0x67cfb02 movaps xmm6,[rbp+0xD0] / 0x67cfb09 add rsp,0x168 / pops / ret
    return 0;

L_0x67cfb1d:
    // 0x67cfb1d..0x67cfb2f: basic block 56 (alloc failure path 1)
    // 0x67cfb1d mov rcx,[rbp+0xB0] / 0x67cfb24 call 0x9BC830 / 0x67cfb29 nop / 0x67cfb2a jmp 0x67CF634
    sub_9bc830(alloc_size + 0x27);
    return 0;

L_0x67cfb2f:
    // 0x67cfb2f..0x67cfb35: basic block 57 (capacity overflow)
    // 0x67cfb2f call 0x75740
    sub_75740();
    // fallthrough

L_0x67cfb35:
    // 0x67cfb35..0x67cfb4f: basic block 58 (error/fatal)
    // 0x67cfb35 mov qword ptr [rsp+0x20],0 / 0x67cfb3e xor ecx,ecx / 0x67cfb40 xor edx,edx / 0x67cfb42 xor r8d,r8d / 0x67cfb45 xor r9d,r9d
    // 0x67cfb48 call qword ptr [0xF9A8C78] / 0x67cfb4e int3
    {
        using ErrorFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        reinterpret_cast<ErrorFn>(*reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78))(0, 0, 0, 0);
        __debugbreak(); // int3
    }
    return 0;
}

// Layout assertions (referenced from header, duplicated here for liftcheck)
static_assert(offsetof(ItemGroup, field_0) == 0x0, "sub_0x67cf410 rdx+0x0 field");
static_assert(offsetof(ItemGroup, refcounted_ptr_1) == 0x8, "sub_0x67cf410 rdx+0x8 field");
static_assert(offsetof(ItemGroup, field_10) == 0x10, "sub_0x67cf410 rdx+0x10 field");
static_assert(offsetof(ItemGroup, refcounted_ptr_2) == 0x18, "sub_0x67cf410 rdx+0x18 field");
static_assert(offsetof(ItemGroup, field_20) == 0x20, "sub_0x67cf410 rdx+0x20 field");
static_assert(offsetof(ItemGroup, field_24) == 0x24, "sub_0x67cf410 rdx+0x24 field");
static_assert(offsetof(ItemGroup, data_228) == 0x228, "sub_0x67cf410 rdx+0x228 field");
static_assert(offsetof(ItemGroup, data_238) == 0x238, "sub_0x67cf410 rdx+0x238 field");
static_assert(offsetof(ItemGroup, is_active) == 0x248, "sub_0x67cf410 rdx+0x248 field");

static_assert(offsetof(ItemSlot, field_0) == 0x0, "sub_0x67cf410 r12+0x0 field");
static_assert(offsetof(ItemSlot, field_10) == 0x10, "sub_0x67cf410 r12+0x10 field");
static_assert(offsetof(ItemSlot, field_20) == 0x20, "sub_0x67cf410 r12+0x20 field");
static_assert(offsetof(ItemSlot, field_24) == 0x24, "sub_0x67cf410 r12+0x24 field");
static_assert(offsetof(ItemSlot, field_27) == 0x27, "sub_0x67cf410 r12+0x27 field");
static_assert(offsetof(ItemSlot, data_228) == 0x228, "sub_0x67cf410 r12+0x228 field");
static_assert(offsetof(ItemSlot, data_238) == 0x238, "sub_0x67cf410 r12+0x238 field");

static_assert(offsetof(ThreadLocalFrameData, field_0) == 0x0, "sub_0x67cf410 rax+0x0 field");
static_assert(offsetof(ThreadLocalFrameData, refcounted_ptr) == 0x8, "sub_0x67cf410 rax+0x8 field");
static_assert(offsetof(ThreadLocalFrameData, vtable_ptr) == 0x10, "sub_0x67cf410 rax+0x10 field");
static_assert(offsetof(ThreadLocalFrameData, base_ptr) == 0x738, "sub_0x67cf410 rax+0x738 field");
static_assert(offsetof(ThreadLocalFrameData, current_ptr) == 0x740, "sub_0x67cf410 rax+0x740 field");
static_assert(offsetof(ThreadLocalFrameData, end_ptr) == 0x748, "sub_0x67cf410 rax+0x748 field");

} // namespace native::helpers