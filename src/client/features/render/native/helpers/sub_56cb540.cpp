// LIFT 0x56cb540 size 0x3c9 1.26.62.01 sub_56cb540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cb540.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"

namespace native {
// sub_eec6de0 is the CRT memmove forwarder in the lift set (namespace native);
// forward-declared here instead of pulling in its own header dependencies.
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
} // namespace native

// Boundary callee (docs/data/native_boundary.tsv: boundary=stl).
void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56cb540, "sub_56cb540", 0x56cb540, sub_56cb540, nullptr);

// Verbatim call instructions from the disassembly of [0x56cb540, 0x56cb909) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cb5e7  call 0xA78940
0x56cb614  call qword ptr [0xF99FFA0]
0x56cb62e  call qword ptr [0xF99FFA0]
0x56cb74d  call 0xA78940
0x56cb77a  call qword ptr [0xF99FFA0]
0x56cb794  call qword ptr [0xF99FFA0]
0x56cb7c1  call 0xEEC6DE0
0x56cb828  call 0x5689800
0x56cb867  call 0xA78940
0x56cb891  call qword ptr [0xF99FFA0]
0x56cb8a8  call qword ptr [0xF99FFA0]
0x56cb8ca  call 0xEEC6DE0
0x56cb903  call 0x75B60
#endif

// Ranges: every instruction of [0x56cb540, 0x56cb909) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

FrameGraph* sub_56cb540(FrameGraph* out, void* a1, FrameChunkList* list) {
    FrameChunkNode* const head = &list->sentinel;   // r8 = a2+0x40
    FrameChunkNode* node = head->next;              // rcx = *(a2+0x40)
    FrameChunkNode* const first = node;             // r9 = rcx
    void* allocator = nullptr;                      // rdx = *(void**)a1
    FrameEntry* storage = nullptr;                  // r13
    FrameEntry* cur = nullptr;                      // r15
    FrameEntry* reserve_end = nullptr;              // rax
    FrameEntry* saved_begin = nullptr;              // [rbp-0x30]
    void* saved_a1 = nullptr;                       // [rbp-0x8]
    FrameGraph* saved_out = nullptr;                // [rbp-0x10]
    FrameChunkNode* saved_node = nullptr;           // [rbp-0x18]
    FrameChunkElement* saved_end = nullptr;         // [rbp-0x28]
    void* saved_tag = nullptr;                      // [rbp-0x20]
    FrameChunkElement* it = nullptr;                // rsi
    FrameChunkElement* chunk_end = nullptr;         // r8
    FrameBufferHandle handle{};                     // [rbp-0x60]
    FrameBufferControl* control = nullptr;          // r15/rdi
    std::uint64_t total = 0;                        // rsi, sum of chunk element counts
    std::uint64_t size = 0;                         // current element count
    std::uint64_t need = 0;                         // count after the push
    std::uint64_t new_cap = 0;                      // grown capacity count
    std::uint64_t half = 0;                         // size>>1
    std::int64_t chunk_bytes = 0;                   // chunk end-begin in bytes
    std::uint64_t alloc_bytes = 0;                  // allocation size
    std::size_t vec_bytes = 0;                      // final byte length
    std::uint64_t count = 0;                        // final element count
    void* raw = nullptr;                            // *handle.storage
    FrameEntry* dst = nullptr;                      // final buffer begin
    FrameEntry* new_end = nullptr;                  // final buffer end
    using ReleaseFn = void (*)(void*);
    ReleaseFn release_fn = nullptr;                 // value of the guarded indirect call
    // 0x56cb540..0x56cb57e: basic block 0
    // 0x56cb540  push rbp
    // 0x56cb541  push r15
    // 0x56cb543  push r14
    // 0x56cb545  push r13
    // 0x56cb547  push r12
    // 0x56cb549  push rsi
    // 0x56cb54a  push rdi
    // 0x56cb54b  push rbx
    // 0x56cb54c  sub rsp,0x98
    // 0x56cb553  lea rbp,[rsp+0x80]
    // 0x56cb55b  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE
    // 0x56cb563  mov r12,rdx
    // 0x56cb566  mov r14,rcx
    // 0x56cb569  mov rcx,[r8+0x40]
    // 0x56cb56d  add r8,0x40
    // 0x56cb571  cmp rcx,r8
    // 0x56cb574  mov [rbp+8],r8
    // 0x56cb578  je 0x56CB65A
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56cb65a
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56cb57e
    // [blocks 0-2] walk the circular chunk list and sum every chunk's element count
    if (node == head) goto L_0x56cb65a;

    // 0x56cb57e..0x56cb590: basic block 1
    // 0x56cb57e  xor esi,esi
    // 0x56cb580  mov rax,0x8F5C28F5C28F5C29
    // 0x56cb58a  mov r9,rcx
    // 0x56cb58d  nop [rax]
    // -> if fallthrough goto L_0x56cb590
    total = 0;                       // xor esi,esi
    (void)first;                      // r9 keeps the first node for L_0x56cb66d

    // 0x56cb590..0x56cb5ab: basic block 2
    // 0x56cb590  mov rdx,[rcx+0x18]
    // 0x56cb594  sub rdx,[rcx+0x10]
    // 0x56cb598  mov rcx,[rcx]
    // 0x56cb59b  sar rdx,3
    // 0x56cb59f  imul rdx,rax
    // 0x56cb5a3  add rsi,rdx
    // 0x56cb5a6  cmp rcx,r8
    // 0x56cb5a9  jne short 0x56CB590
    // -> if ? != a2+0x40 goto L_0x56cb590
    // -> if ? == a2+0x40 goto L_0x56cb5ab
    do {
        chunk_bytes = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(node) + 0x18)
                    - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(node) + 0x10);
        total += static_cast<std::uint64_t>(chunk_bytes / 0xC8);   // (end-begin)/stride
        node = node->next;
    } while (node != head);

    // 0x56cb5ab..0x56cb5b8: basic block 3
    // 0x56cb5ab  mov rdx,[r12]
    // 0x56cb5af  test rsi,rsi
    // 0x56cb5b2  je 0x56CB66D
    // -> if ? == 0 goto L_0x56cb66d
    // -> if ? != 0 goto L_0x56cb5b8
    allocator = *reinterpret_cast<void**>(a1);   // *(a1+0x0)
    if (total == 0) goto L_0x56cb66d;

    // 0x56cb5b8..0x56cb5cb: basic block 4
    // 0x56cb5b8  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56cb5c2  cmp rsi,rax
    // 0x56cb5c5  jae 0x56CB903
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56cb903
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56cb5cb
    if (total >= 0xAAAAAAAAAAAAAABULL) goto L_0x56cb903;   // vector length overflow

    // 0x56cb5cb..0x56cb604: basic block 5
    // 0x56cb5cb  lea rax,[rsi*8]
    // 0x56cb5d3  lea r8,[rax+rax*2]
    // 0x56cb5d7  mov rbx,rdx
    // 0x56cb5da  mov rcx,[rdx]
    // 0x56cb5dd  lea rdx,[rbp-0x60]
    // 0x56cb5e1  mov r9d,1
    // 0x56cb5e7  call 0xA78940
    // 0x56cb5ec  nop
    // 0x56cb5ed  mov rdi,[rbp-0x50]
    // 0x56cb5f1  mov rax,[rbp-0x60]
    // 0x56cb5f5  mov r15,[rbp-0x58]
    // 0x56cb5f9  mov r13,[rax]
    // 0x56cb5fc  test r15,r15
    // 0x56cb5ff  mov rdx,rbx
    // 0x56cb602  je short 0x56CB637
    // -> if ? == 0 goto L_0x56cb637
    // -> if ? != 0 goto L_0x56cb604
    alloc_bytes = total * 0x18;                   // r8 = (total*8)*3
    handle = FrameBufferHandle{};
    sub_a78940(*reinterpret_cast<void**>(allocator), &handle,
               reinterpret_cast<void*>(alloc_bytes),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    storage = reinterpret_cast<FrameEntry*>(*handle.storage);  // r13 = [rax]
    control = handle.control;                                   // r15 = [rbp-0x58]
    if (control == nullptr) goto L_0x56cb637;

    // 0x56cb604..0x56cb60b: basic block 6
    // 0x56cb604  lock dec dword ptr [r15+8]
    // 0x56cb609  jne short 0x56CB637
    // -> if (Dec ?) != 0 goto L_0x56cb637
    // -> if (Dec ?) == 0 goto L_0x56cb60b
    --control->refs;                              // lock dec dword ptr [r15+8]
    if (control->refs != 0) goto L_0x56cb637;

    // 0x56cb60b..0x56cb624: basic block 7
    // 0x56cb60b  mov rax,[r15]
    // 0x56cb60e  mov rax,[rax]
    // 0x56cb611  mov rcx,r15
    // 0x56cb614  call qword ptr [0xF99FFA0]
    // 0x56cb61a  mov rdx,rbx
    // 0x56cb61d  lock dec dword ptr [r15+0xC]
    // 0x56cb622  jne short 0x56CB637
    // -> if (Dec ?) != 0 goto L_0x56cb637
    // -> if (Dec ?) == 0 goto L_0x56cb624
    release_fn = reinterpret_cast<ReleaseFn>(control->vtbl[0]);
    release_fn(control);
    --control->weak;                              // lock dec dword ptr [r15+0xC]
    if (control->weak != 0) goto L_0x56cb637;

    // 0x56cb624..0x56cb637: basic block 8
    // 0x56cb624  mov rax,[r15]
    // 0x56cb627  mov rax,[rax+8]
    // 0x56cb62b  mov rcx,r15
    // 0x56cb62e  call qword ptr [0xF99FFA0]
    // 0x56cb634  mov rdx,rbx
    // -> if fallthrough goto L_0x56cb637
    release_fn = reinterpret_cast<ReleaseFn>(control->vtbl[1]);
    release_fn(control);

    // 0x56cb637..0x56cb655: basic block 9
    // 0x56cb637  add r13,rdi
    // 0x56cb63a  lea rax,[rsi+rsi*2]
    // 0x56cb63e  lea rax,[rax*8]
    // 0x56cb646  add rax,r13
    // 0x56cb649  mov r8,[rbp+8]
    // 0x56cb64d  mov rcx,[r8]
    // 0x56cb650  cmp rcx,r8
    // 0x56cb653  jne short 0x56CB67E
    // -> if ? != ? goto L_0x56cb67e
    // -> if ? == ? goto L_0x56cb655
L_0x56cb637:;
    storage = reinterpret_cast<FrameEntry*>(
        reinterpret_cast<std::byte*>(storage) + handle.offset);   // add r13,rdi
    reserve_end = storage + total;                                  // rax = r13 + total*0x18
    node = head->next;                                              // r8 = [rbp+8]; rcx = [r8]
    if (node != head) goto L_0x56cb67e;

    // 0x56cb655..0x56cb65a: basic block 10
    // 0x56cb655  jmp 0x56CB8D5
    // -> if jmp goto L_0x56cb8d5
    goto L_0x56cb8d5;

    // 0x56cb65a..0x56cb668: basic block 11
    // 0x56cb65a  mov rdx,[r12]
    // 0x56cb65e  xor eax,eax
    // 0x56cb660  xor r13d,r13d
    // 0x56cb663  cmp rcx,r8
    // 0x56cb666  jne short 0x56CB67E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56cb67e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56cb668
L_0x56cb65a:;
    allocator = *reinterpret_cast<void**>(a1);   // rdx = *(a1+0x0)
    storage = nullptr;                            // xor r13d,r13d
    if (node != head) goto L_0x56cb67e;

    // 0x56cb668..0x56cb66d: basic block 12
    // 0x56cb668  jmp 0x56CB8D5
    // -> if jmp goto L_0x56cb8d5
    goto L_0x56cb8d5;

    // 0x56cb66d..0x56cb67e: basic block 13
    // 0x56cb66d  xor eax,eax
    // 0x56cb66f  xor r13d,r13d
    // 0x56cb672  mov rcx,r9
    // 0x56cb675  cmp rcx,r8
    // 0x56cb678  je 0x56CB8D5
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56cb8d5
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56cb67e
L_0x56cb66d:;
    node = first;                                 // rcx = r9
    storage = nullptr;                            // xor r13d,r13d
    if (node == head) goto L_0x56cb8d5;

    // 0x56cb67e..0x56cb68b: basic block 14
    // 0x56cb67e  mov [rbp-8],r12
    // 0x56cb682  mov [rbp-0x10],r14
    // 0x56cb686  mov r15,r13
    // 0x56cb689  jmp short 0x56CB6A1
    // -> if jmp goto L_0x56cb6a1
L_0x56cb67e:;
    saved_a1 = a1;                                // [rbp-8] = r12
    saved_out = out;                              // [rbp-0x10] = r14
    cur = storage;                                // r15 = r13
    goto L_0x56cb6a1;

    // 0x56cb68b..0x56cb690: basic block 15
    // 0x56cb68b  nop [rax+rax]
    // -> if fallthrough goto L_0x56cb690
    // 0x56cb68b: alignment nop, fallthrough into the next-node check

    // 0x56cb690..0x56cb6a1: basic block 16
    // 0x56cb690  mov rcx,[rbp-0x18]
    // 0x56cb694  mov rcx,[rcx]
    // 0x56cb697  cmp rcx,[rbp+8]
    // 0x56cb69b  je 0x56CB7F0
    // -> if ? == ? goto L_0x56cb7f0
    // -> if ? != ? goto L_0x56cb6a1
L_0x56cb690:;
    node = saved_node->next;                      // rcx = [[rbp-0x18]]; [rcx]
    if (node == head) goto L_0x56cb7f0;

    // 0x56cb6a1..0x56cb6b2: basic block 17
    // 0x56cb6a1  mov rsi,[rcx+0x10]
    // 0x56cb6a5  mov r8,[rcx+0x18]
    // 0x56cb6a9  cmp rsi,r8
    // 0x56cb6ac  mov [rbp-0x18],rcx
    // 0x56cb6b0  je short 0x56CB690
    // -> if ? == ? goto L_0x56cb690
    // -> if ? != ? goto L_0x56cb6b2
L_0x56cb6a1:;
    it = node->begin;                             // rsi = [rcx+0x10]
    chunk_end = node->end;                        // r8  = [rcx+0x18]
    saved_node = node;                            // [rbp-0x18] = rcx
    if (it == chunk_end) goto L_0x56cb690;

    // 0x56cb6b2..0x56cb6c0: basic block 18
    // 0x56cb6b2  lea rdi,[rcx+0x28]
    // 0x56cb6b6  mov [rbp-0x28],r8
    // 0x56cb6ba  mov [rbp-0x20],rdi
    // 0x56cb6be  jmp short 0x56CB6DF
    // -> if jmp goto L_0x56cb6df
    saved_end = chunk_end;                        // [rbp-0x28] = r8
    saved_tag = reinterpret_cast<std::byte*>(node) + 0x28;   // rdi = rcx+0x28
    goto L_0x56cb6df;

    // 0x56cb6c0..0x56cb6d3: basic block 19
    // 0x56cb6c0  mov qword ptr [r15],0
    // 0x56cb6c7  mov [r15+8],rsi
    // 0x56cb6cb  mov [r15+0x10],rdi
    // 0x56cb6cf  add r15,0x18
    // -> if fallthrough goto L_0x56cb6d3
L_0x56cb6c0:;
    cur->key = nullptr;                           // mov qword ptr [r15],0
    cur->element = it;                            // [r15+8] = rsi
    cur->owner = saved_tag;                       // [r15+0x10] = rdi
    ++cur;                                        // add r15,0x18

    // 0x56cb6d3..0x56cb6df: basic block 20
    // 0x56cb6d3  add rsi,0xC8
    // 0x56cb6da  cmp rsi,r8
    // 0x56cb6dd  je short 0x56CB690
    // -> if ? == ? goto L_0x56cb690
    // -> if ? != ? goto L_0x56cb6df
L_0x56cb6d3:;
    it = reinterpret_cast<FrameChunkElement*>(
        reinterpret_cast<std::byte*>(it) + 0xC8); // add rsi,0xC8
    if (it == chunk_end) goto L_0x56cb690;

    // 0x56cb6df..0x56cb6e5: basic block 21
    // 0x56cb6df  test byte ptr [rsi+0xA],0x80
    // 0x56cb6e3  je short 0x56CB6D3
    // -> if (? & 0x80) == 0 goto L_0x56cb6d3
    // -> if (? & 0x80) != 0 goto L_0x56cb6e5
L_0x56cb6df:;
    if ((it->fA & 0x80u) == 0) goto L_0x56cb6d3;  // test byte ptr [rsi+0xA],0x80

    // 0x56cb6e5..0x56cb6ea: basic block 22
    // 0x56cb6e5  cmp r15,rax
    // 0x56cb6e8  jne short 0x56CB6C0
    // -> if ? != ? goto L_0x56cb6c0
    // -> if ? == ? goto L_0x56cb6ea
    if (cur != reserve_end) goto L_0x56cb6c0;     // cmp r15,rax; jne

    // 0x56cb6ea..0x56cb767: basic block 23
    // 0x56cb6ea  mov [rbp-0x30],r13
    // 0x56cb6ee  sub r15,r13
    // 0x56cb6f1  mov rax,r15
    // 0x56cb6f4  sar rax,3
    // 0x56cb6f8  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56cb702  imul rax,rcx
    // 0x56cb706  lea rbx,[rax+1]
    // 0x56cb70a  mov r14,rax
    // 0x56cb70d  shr r14,1
    // 0x56cb710  mov r8,0xAAAAAAAAAAAAAAA
    // 0x56cb71a  mov rcx,r8
    // 0x56cb71d  sub rcx,r14
    // 0x56cb720  add r14,rax
    // 0x56cb723  cmp r14,rbx
    // 0x56cb726  cmovbe r14,rbx
    // 0x56cb72a  cmp rax,rcx
    // 0x56cb72d  cmova r14,r8
    // 0x56cb731  lea rax,[r14*8]
    // 0x56cb739  lea r8,[rax+rax*2]
    // 0x56cb73d  mov r12,rdx
    // 0x56cb740  mov rcx,[rdx]
    // 0x56cb743  mov r9d,1
    // 0x56cb749  lea rdx,[rbp-0x60]
    // 0x56cb74d  call 0xA78940
    // 0x56cb752  nop
    // 0x56cb753  mov rcx,[rbp-0x50]
    // 0x56cb757  mov rax,[rbp-0x60]
    // 0x56cb75b  mov rdi,[rbp-0x58]
    // 0x56cb75f  mov r13,[rax]
    // 0x56cb762  test rdi,rdi
    // 0x56cb765  je short 0x56CB79E
    // -> if ? == 0 goto L_0x56cb79e
    // -> if ? != 0 goto L_0x56cb767
    saved_begin = storage;                        // [rbp-0x30] = r13
    size = static_cast<std::uint64_t>(cur - storage);   // (r15-r13)/0x18
    need = size + 1;                                    // rbx
    half = size >> 1;                                   // r14 = size/2
    new_cap = half + size;                              // r14 += size
    if (new_cap <= need) new_cap = need;                // cmovbe
    if (size > 0xAAAAAAAAAAAAAAAULL - half) new_cap = 0xAAAAAAAAAAAAAAAULL; // cmova
    alloc_bytes = new_cap * 0x18;                       // r8 = (r14*8)*3
    handle = FrameBufferHandle{};
    sub_a78940(*reinterpret_cast<void**>(allocator), &handle,
               reinterpret_cast<void*>(alloc_bytes),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    storage = reinterpret_cast<FrameEntry*>(*handle.storage);  // r13 = [rax]
    control = handle.control;                                   // rdi = [rbp-0x58]
    if (control == nullptr) goto L_0x56cb79e;

    // 0x56cb767..0x56cb76d: basic block 24
    // 0x56cb767  lock dec dword ptr [rdi+8]
    // 0x56cb76b  jne short 0x56CB79E
    // -> if (Dec ?) != 0 goto L_0x56cb79e
    // -> if (Dec ?) == 0 goto L_0x56cb76d
    --control->refs;                              // lock dec dword ptr [rdi+8]
    if (control->refs != 0) goto L_0x56cb79e;

    // 0x56cb76d..0x56cb78a: basic block 25
    // 0x56cb76d  mov rax,[rdi]
    // 0x56cb770  mov rax,[rax]
    // 0x56cb773  mov [rbp],rcx
    // 0x56cb777  mov rcx,rdi
    // 0x56cb77a  call qword ptr [0xF99FFA0]
    // 0x56cb780  mov rcx,[rbp]
    // 0x56cb784  lock dec dword ptr [rdi+0xC]
    // 0x56cb788  jne short 0x56CB79E
    // -> if (Dec ?) != 0 goto L_0x56cb79e
    // -> if (Dec ?) == 0 goto L_0x56cb78a
    release_fn = reinterpret_cast<ReleaseFn>(control->vtbl[0]);
    release_fn(control);
    --control->weak;                              // lock dec dword ptr [rdi+0xC]
    if (control->weak != 0) goto L_0x56cb79e;

    // 0x56cb78a..0x56cb79e: basic block 26
    // 0x56cb78a  mov rax,[rdi]
    // 0x56cb78d  mov rax,[rax+8]
    // 0x56cb791  mov rcx,rdi
    // 0x56cb794  call qword ptr [0xF99FFA0]
    // 0x56cb79a  mov rcx,[rbp]
    // -> if fallthrough goto L_0x56cb79e
    release_fn = reinterpret_cast<ReleaseFn>(control->vtbl[1]);
    release_fn(control);

    // 0x56cb79e..0x56cb7f0: basic block 27
    // 0x56cb79e  add r13,rcx
    // 0x56cb7a1  mov qword ptr [r15+r13],0
    // 0x56cb7a9  mov [r15+r13+8],rsi
    // 0x56cb7ae  mov rdi,[rbp-0x20]
    // 0x56cb7b2  mov [r15+r13+0x10],rdi
    // 0x56cb7b7  mov rcx,r13
    // 0x56cb7ba  mov rdx,[rbp-0x30]
    // 0x56cb7be  mov r8,r15
    // 0x56cb7c1  call 0xEEC6DE0
    // 0x56cb7c6  lea rax,[rbx+rbx*2]
    // 0x56cb7ca  lea r15,[rax*8]
    // 0x56cb7d2  add r15,r13
    // 0x56cb7d5  lea rax,[r14+r14*2]
    // 0x56cb7d9  lea rax,[rax*8]
    // 0x56cb7e1  add rax,r13
    // 0x56cb7e4  mov rdx,r12
    // 0x56cb7e7  mov r8,[rbp-0x28]
    // 0x56cb7eb  jmp 0x56CB6D3
    // -> if jmp goto L_0x56cb6d3
L_0x56cb79e:;
    storage = reinterpret_cast<FrameEntry*>(
        reinterpret_cast<std::byte*>(storage) + handle.offset);   // add r13,rcx
    cur = storage + size;                         // [r15+r13]
    cur->key = nullptr;                           // mov qword ptr [r15+r13],0
    cur->element = it;                            // [r15+r13+8] = rsi
    cur->owner = saved_tag;                       // [r15+r13+0x10] = rdi
    native::sub_eec6de0(storage, saved_begin, size * 0x18);      // move the old entries
    cur = storage + need;                         // r15 = r13 + rbx*0x18
    reserve_end = storage + new_cap;              // rax = r13 + r14*0x18
    chunk_end = saved_end;                        // r8 = [rbp-0x28]
    goto L_0x56cb6d3;

    // 0x56cb7f0..0x56cb801: basic block 28
    // 0x56cb7f0  cmp r13,r15
    // 0x56cb7f3  mov r14,[rbp-0x10]
    // 0x56cb7f7  mov r12,[rbp-8]
    // 0x56cb7fb  je 0x56CB8D5
    // -> if ? == ? goto L_0x56cb8d5
    // -> if ? != ? goto L_0x56cb801
L_0x56cb7f0:;
    out = saved_out;                              // r14 = [rbp-0x10]
    a1 = saved_a1;                                // r12 = [rbp-8]
    if (storage == cur) goto L_0x56cb8d5;         // cmp r13,r15; je

    // 0x56cb801..0x56cb857: basic block 29
    // 0x56cb801  mov rbx,r15
    // 0x56cb804  sub rbx,r13
    // 0x56cb807  mov rdi,rbx
    // 0x56cb80a  sar rdi,3
    // 0x56cb80e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56cb818  imul rdi,rax
    // 0x56cb81c  mov rcx,r13
    // 0x56cb81f  mov rsi,rdx
    // 0x56cb822  mov rdx,r15
    // 0x56cb825  mov r8,rdi
    // 0x56cb828  call 0x5689800
    // 0x56cb82d  mov [r14],r12
    // 0x56cb830  mov [r14+8],rsi
    // 0x56cb834  xorps xmm0,xmm0
    // 0x56cb837  movups [r14+0x10],xmm0
    // 0x56cb83c  mov qword ptr [r14+0x20],0
    // 0x56cb844  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56cb84e  cmp rdi,rax
    // 0x56cb851  jae 0x56CB903
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56cb903
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56cb857
    vec_bytes = static_cast<std::size_t>(
        reinterpret_cast<std::byte*>(cur) - reinterpret_cast<std::byte*>(storage));   // rbx
    count = vec_bytes / 0x18;                     // rdi
    sub_5689800(reinterpret_cast<SortElement*>(storage),
                reinterpret_cast<SortElement*>(cur),
                static_cast<std::int64_t>(count));
    out->owner = a1;                              // [r14] = r12
    out->allocator = allocator;                   // [r14+8] = rsi
    out->begin = nullptr;                         // movups [r14+0x10],xmm0
    out->end = nullptr;
    out->capacity = nullptr;                      // mov qword ptr [r14+0x20],0
    if (count >= 0xAAAAAAAAAAAAAABULL) goto L_0x56cb903;

    // 0x56cb857..0x56cb881: basic block 30
    // 0x56cb857  mov rcx,[rsi]
    // 0x56cb85a  lea rdx,[rbp-0x60]
    // 0x56cb85e  mov r9d,1
    // 0x56cb864  mov r8,rbx
    // 0x56cb867  call 0xA78940
    // 0x56cb86c  nop
    // 0x56cb86d  mov rsi,[rbp-0x50]
    // 0x56cb871  mov rax,[rbp-0x60]
    // 0x56cb875  mov r15,[rbp-0x58]
    // 0x56cb879  mov rdi,[rax]
    // 0x56cb87c  test r15,r15
    // 0x56cb87f  je short 0x56CB8AE
    // -> if ? == 0 goto L_0x56cb8ae
    // -> if ? != 0 goto L_0x56cb881
    handle = FrameBufferHandle{};
    sub_a78940(*reinterpret_cast<void**>(allocator), &handle,
               reinterpret_cast<void*>(vec_bytes),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)));
    raw = reinterpret_cast<void*>(*handle.storage);   // rdi = [rax]
    control = handle.control;                         // r15 = [rbp-0x58]
    if (control == nullptr) goto L_0x56cb8ae;

    // 0x56cb881..0x56cb888: basic block 31
    // 0x56cb881  lock dec dword ptr [r15+8]
    // 0x56cb886  jne short 0x56CB8AE
    // -> if (Dec ?) != 0 goto L_0x56cb8ae
    // -> if (Dec ?) == 0 goto L_0x56cb888
    --control->refs;                              // lock dec dword ptr [r15+8]
    if (control->refs != 0) goto L_0x56cb8ae;

    // 0x56cb888..0x56cb89e: basic block 32
    // 0x56cb888  mov rax,[r15]
    // 0x56cb88b  mov rax,[rax]
    // 0x56cb88e  mov rcx,r15
    // 0x56cb891  call qword ptr [0xF99FFA0]
    // 0x56cb897  lock dec dword ptr [r15+0xC]
    // 0x56cb89c  jne short 0x56CB8AE
    // -> if (Dec ?) != 0 goto L_0x56cb8ae
    // -> if (Dec ?) == 0 goto L_0x56cb89e
    release_fn = reinterpret_cast<ReleaseFn>(control->vtbl[0]);
    release_fn(control);
    --control->weak;                              // lock dec dword ptr [r15+0xC]
    if (control->weak != 0) goto L_0x56cb8ae;

    // 0x56cb89e..0x56cb8ae: basic block 33
    // 0x56cb89e  mov rax,[r15]
    // 0x56cb8a1  mov rax,[rax+8]
    // 0x56cb8a5  mov rcx,r15
    // 0x56cb8a8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56cb8ae
    release_fn = reinterpret_cast<ReleaseFn>(control->vtbl[1]);
    release_fn(control);

    // 0x56cb8ae..0x56cb8d5: basic block 34
    // 0x56cb8ae  add rdi,rsi
    // 0x56cb8b1  mov [r14+0x10],rdi
    // 0x56cb8b5  mov [r14+0x18],rdi
    // 0x56cb8b9  lea rsi,[rdi+rbx]
    // 0x56cb8bd  mov [r14+0x20],rsi
    // 0x56cb8c1  mov rcx,rdi
    // 0x56cb8c4  mov rdx,r13
    // 0x56cb8c7  mov r8,rbx
    // 0x56cb8ca  call 0xEEC6DE0
    // 0x56cb8cf  mov [r14+0x18],rsi
    // 0x56cb8d3  jmp short 0x56CB8EC
    // -> if jmp goto L_0x56cb8ec
L_0x56cb8ae:;
    dst = reinterpret_cast<FrameEntry*>(
        reinterpret_cast<std::byte*>(raw) + handle.offset);   // add rdi,rsi
    out->begin = dst;                             // [r14+0x10] = rdi
    out->end = dst;                               // [r14+0x18] = rdi
    new_end = reinterpret_cast<FrameEntry*>(
        reinterpret_cast<std::byte*>(dst) + vec_bytes);       // lea rsi,[rdi+rbx]
    out->capacity = new_end;                      // [r14+0x20] = rsi
    native::sub_eec6de0(dst, storage, vec_bytes);
    out->end = new_end;                           // [r14+0x18] = rsi
    goto L_0x56cb8ec;

    // 0x56cb8d5..0x56cb8ec: basic block 35
    // 0x56cb8d5  mov [r14],r12
    // 0x56cb8d8  mov [r14+8],rdx
    // 0x56cb8dc  xorps xmm0,xmm0
    // 0x56cb8df  movups [r14+0x10],xmm0
    // 0x56cb8e4  mov qword ptr [r14+0x20],0
    // -> if fallthrough goto L_0x56cb8ec
L_0x56cb8d5:;
    out->owner = a1;                              // [r14] = r12
    out->allocator = allocator;                   // [r14+8] = rdx
    out->begin = nullptr;                         // movups [r14+0x10],xmm0
    out->end = nullptr;
    out->capacity = nullptr;                      // mov qword ptr [r14+0x20],0

    // 0x56cb8ec..0x56cb903: basic block 36
    // 0x56cb8ec  mov rax,r14
    // 0x56cb8ef  add rsp,0x98
    // 0x56cb8f6  pop rbx
    // 0x56cb8f7  pop rdi
    // 0x56cb8f8  pop rsi
    // 0x56cb8f9  pop r12
    // 0x56cb8fb  pop r13
    // 0x56cb8fd  pop r14
    // 0x56cb8ff  pop r15
    // 0x56cb901  pop rbp
    // 0x56cb902  ret
    // -> (fall-through / ret / end)
L_0x56cb8ec:;
    return out;                                   // rax = r14

    // 0x56cb903..0x56cb909: basic block 37
    // 0x56cb903  call 0x75B60
    // 0x56cb908  int3
    // -> (fall-through / ret / end)
L_0x56cb903:;
    sub_75b60();                                  // vector length error (stl)
    __assume(0);

}

} // namespace native::helpers
