# Dossier: sub_bc7a3d0

Minecraft Windows 1.26.62.01. Function [0xbc7a3d0, 0xbc7a79c), size 0x3cc bytes, depth 2,
region bgfx, milestone 1, status D0. Disassembly source: rdis `fn 0xbc7a3d0` / `dis 0xbc7a3d0`.
All offsets below are [V] from that listing.

## Signature

// x64 Microsoft ABI: rcx = self (1st arg), rdx = count (2nd arg). The prologue pushes eight
// registers and subtracts 0x38; no [rsp+X]/[rbp+X] at entry-rsp+0x28 or above is ever read, so
// the function has exactly two parameters.
std::uint64_t sub_bc7a3d0(sub_bc7a3d0_state* self, std::uint64_t count);
// Returns count * 0x28 in rax at the single ret (0xbc7a77c..0xbc7a79b).

## Register / argument map

- rcx = self: state object (inline element array [self, self+0x28000), chainHead at +0x28000,
  usedBytes at +0x28008, capacityBytes at +0x28010). Copied to rsi.
- rdx = count: target element count (unsigned 64-bit compares throughout). Copied to rdi.
- r15 = 0xCCCCCCCCCCCCCCCD (magic divisor, used as `mul r15; shr rdx,5` = /0x28).
- rbx = tombstone address imageBase()+0xF847A07 in phase 1, then 0xCCCCCCCCCCCCCCCD in the grow
  path, then 0x28000 (block stride) inside the grow loop.
- r14 = destroy-loop index / temporary for the allocated block; r12 = element address or
  remaining byte count; r13 = address of a block next-pointer slot; rax/rcx/rdx/r8/r9 = scratch
  and call arguments; xmm0 = zero vector.
- At ret, rax = count * 0x28 (0xbc7a77c shl rdi,3 ; 0xbc7a780 lea rax,[rdi+rdi*4]).

## Phases (instruction-complete, [0xbc7a3d0, 0xbc7a79c))

0xbc7a3d0..0xbc7a417: prologue (push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x38; frame
marker [rbp]=0xFFFFFFFFFFFFFFFE; rsi=self; rdi=count). usedBytes=[self+0x28008]; liveCount =
usedBytes / 0x28 via the magic multiply; if count >= liveCount jump to 0xbc7a504.
- liveCount = [self+0x28008] / 0x28;        // 0xbc7a3f3 / 0xbc7a407 mul r15 / 0xbc7a40a shr rdx,5
- if (count >= liveCount) goto grow;        // 0xbc7a40e cmp rdi,rdx ; 0xbc7a411 jae 0xBC7A504

0xbc7a417..0xbc7a45a: rbx = imageBase()+0xF847A07 (tombstone); i = count; jump to the element
address computation.
- tombstone = imageBase() + 0xF847A07;      // 0xbc7a417 lea rbx,[0xF847A07]
- i = count;                                // 0xbc7a41e mov r14,rdi

0xbc7a45a..0xbc7a4c0: element address for index i: offset = i*0x28; if i <= 0xFFF the element
is at self+offset, otherwise the paged walk runs (pageOff = offset-0x28000; block =
[[self+0x28000]] = first block; while pageOff >= 0x28000: pageOff -= 0x28000, block =
[block+0x28000]); element = block + pageOff. Then test the live dword at [elem+8].
- elem = elemPtr(self, i);                  // 0xbc7a45a..0xbc7a4b7
- if (elem->live == 0) skip destroy;        // 0xbc7a4ba cmp dword ptr [r12+8],0 ; 0xbc7a4c0 je 0xBC7A444

0xbc7a4c2..0xbc7a4ff: release path. g = [imageBase()+0x12ADF800]; if g == 0 skip the call.
Otherwise load handle = [elem], then the allocator vtable entry: rax=[g]; rax=[rax+8]; the
guarded call slot [0xF99FFA0] jumps to that loaded pointer, so the callee is *(g->vtable + 8).
Arguments: rcx=g, rdx=handle, r8=0, r9=0, [rsp+0x20]=0, [rsp+0x28]=0 (32-bit store).
- void* g = *(void**)(imageBase()+0x12ADF800);   // 0xbc7a4c2 mov rcx,[0x12ADF800]
- if (g != nullptr) {                            // 0xbc7a4c9 test rcx,rcx ; 0xbc7a4cc je 0xBC7A430
-     handle = elem->ptr;                        // 0xbc7a4d2 mov rdx,[r12]
-     fn = (*(void***)g)[1];                     // 0xbc7a4d6 mov rax,[rcx] ; 0xbc7a4d9 mov rax,[rax+8]
-     fn(g, handle, 0, 0, nullptr, 0);           // 0xbc7a4fb call r10
- }
  (0xbc7a4fb  call r10)

0xbc7a430..0xbc7a454: tombstone the element and advance: [elem]=tombstone, [elem+8]=0 (dword),
usedBytes reloaded, i++, compare against the freshly computed liveCount.
- elem->ptr = tombstone;                    // 0xbc7a430 mov [r12],rbx
- elem->live = 0;                           // 0xbc7a434 mov dword ptr [r12+8],0
- liveCount = [self+0x28008] / 0x28;        // 0xbc7a43d mov rcx,[rsi+0x28008] ; 0xbc7a444..0xbc7a44d
- ++i;                                      // 0xbc7a44a inc r14
- if (i >= liveCount) goto grow;            // 0xbc7a451 cmp r14,rdx ; 0xbc7a454 jae 0xBC7A504

0xbc7a504..0xbc7a538: grow decision. If count < 0x1001, rdx = count and go to the capacity
update. Otherwise capElems = capacityBytes / 0x28; if count <= capElems, rdx = count and go to
the capacity update; else run the block-growth path.
- if (count < 0x1001) { rdx = count; goto cap; }             // 0xbc7a50b jb 0xBC7A683
- capElems = [self+0x28010] / 0x28;                          // 0xbc7a51e mul qword ptr [rsi+0x28010]
- if (count <= capElems) { rdx = count; goto cap; }          // 0xbc7a52f cmp rdi,rax ; 0xbc7a532 jbe 0xBC7A6BE

0xbc7a538..0xbc7a554: needed = count*0x28; remaining = needed - 0x28000; head =
[self+0x28000]; if remaining == 0 go to the zero path; if head == 0 go to head allocation.
- remaining = count * 0x28 - 0x28000;      // 0xbc7a538 lea r12,[rdi+rdi*4] ; 0xbc7a53c shl r12,3
- head = [self+0x28000];                   // 0xbc7a540 mov rax,[rsi+0x28000]
- if (remaining == 0) goto zeroPath;       // 0xbc7a547 add r12,0xFFFFFFFFFFFD8000 ; 0xbc7a54e je 0xBC7A688
- if (head != nullptr) goto haveHead;      // 0xbc7a554 test rax,rax ; 0xbc7a557 jne 0xBC7A5A4

0xbc7a559..0xbc7a5a4: head allocation (no null test of g): g=[0x12ADF800]; fn=*(g->vtable+8);
head = fn(g, 0, 0x18, 8, "NOFILE", 0); first 16 bytes zeroed with movups and [head+0x10]=0;
self->chainHead = head.
- head = fn(g, nullptr, 0x18, 8, noFile, 0);   // 0xbc7a589 call qword ptr [0xF99FFA0]
- head->first = 0; head->tail = 0;             // 0xbc7a592 movups [rax],xmm0
- head->capacityBytes = 0;                     // 0xbc7a595 mov qword ptr [rax+0x10],0
- self->chainHead = head;                      // 0xbc7a59d mov [rsi+0x28000],rax
  (0xbc7a589  call qword ptr [0xF99FFA0])

0xbc7a5a4..0xbc7a5c7: headCapacity = head->capacityBytes; if remaining <= headCapacity go to
the capacity computation with headCapacity. Else remaining -= headCapacity; next =
tail ? tail+0x28000 : &head->tail; block stride = 0x28000.
- if (remaining <= head->capacityBytes) goto capFromHead;   // 0xbc7a5a8 sub r12,rcx ; 0xbc7a5ab jbe 0xBC7A6A6
- remaining -= head->capacityBytes;                          // 0xbc7a5a8
- next = head->tail ? (u8*)head->tail + 0x28000 : (u8*)&head->tail;  // 0xbc7a5b1..0xbc7a5c3 cmove

0xbc7a5cc..0xbc7a67e: grow loop. If *next == 0, allocate a block through the same vtable slot:
block = fn(g, 0, 0x28008, 8, "NOFILE", 0); memset(block, 0, 0x28008) via 0xEEC6ED0; *next =
block; head->tail = block; head->capacityBytes += 0x28000; if head->first == 0 head->first =
*next. Then if remaining <= 0x28000 go to the capacity computation; else next = *next + 0x28000,
remaining -= 0x28000, and repeat (a non-null *next skips the allocation).
- if (*next == 0) {                                 // 0xbc7a5cc cmp qword ptr [r13],0 ; jne 0xBC7A660
-     block = fn(g, nullptr, 0x28008, 8, noFile, 0); // 0xbc7a610 call qword ptr [0xF99FFA0]
-     memset(block, 0, 0x28008);                     // 0xbc7a624 call 0xEEC6ED0
-     *next = block;                                 // 0xbc7a629 mov [r13],r14
-     head->tail = block;                            // 0xbc7a634 mov [rax+8],r14
-     head->capacityBytes += 0x28000;                // 0xbc7a63f add qword ptr [rax+0x10],0x28000
-     if (head->first == 0) head->first = *next;     // 0xbc7a64e cmp qword ptr [rax],0 ; 0xbc7a654/658
- }
- if (remaining <= 0x28000) goto capFromHead;        // 0xbc7a660 cmp r12,0x28001 ; 0xbc7a667 jb 0xBC7A691
- next = (u8*)*next + 0x28000;                       // 0xbc7a669 mov r13,[r13] ; 0xbc7a66d add r13,rbx
- remaining -= 0x28000;                              // 0xbc7a670 add r12,0xFFFFFFFFFFFD8000
- if (*next != 0) repeat;                            // 0xbc7a677 cmp qword ptr [r13],0 ; 0xbc7a67c jne 0xBC7A660
  (0xbc7a610  call qword ptr [0xF99FFA0])
  (0xbc7a624  call 0xEEC6ED0)

0xbc7a683..0xbc7a6b7: paths that produce rdx = element reservation before the capacity update:
count < 0x1001 gives rdx = count; the remaining==0 path gives headCapacity/0x28 + 0x1000 (or
0x1000 when head is null); capFromHead gives head->capacityBytes/0x28 + 0x1000.
- rdx = count;                                       // 0xbc7a683 mov rdx,rdi ; 0xbc7a686 jmp 0xBC7A6BE
- rdx = head ? head->capacityBytes/0x28 + 0x1000 : 0x1000;   // 0xbc7a688..0xbc7a6b0
- rdx = head->capacityBytes/0x28 + 0x1000;           // 0xbc7a691..0xbc7a6b0

0xbc7a6be..0xbc7a6e8: capacityBytes = max(capacityBytes, rdx*0x28) (0xbc7a6cd cmp rax,r8 with
0xbc7a6d0 cmova r8,rax keeps the larger). Then elemCount = usedBytes / 0x28; if elemCount >=
count jump to the final store.
- r8 = rdx * 0x28;                                   // 0xbc7a6be shl rdx,3 ; 0xbc7a6c2 lea r8,[rdx+rdx*4]
- if (capacityBytes > r8) r8 = capacityBytes;        // 0xbc7a6c6 mov rax,[rsi+0x28010] ; 0xbc7a6cd cmp rax,r8 ; 0xbc7a6d0 cmova r8,rax
- capacityBytes = r8;                                // 0xbc7a6da mov [rsi+0x28010],r8
- elemCount = [self+0x28008] / 0x28;                 // 0xbc7a6d4 mov rax,rcx ; 0xbc7a6d7 mul r15 ; 0xbc7a6e1 shr rdx,5
- if (elemCount >= count) goto finalStore;           // 0xbc7a6e5 cmp rdx,rdi ; 0xbc7a6e8 jae 0xBC7A77C

0xbc7a6ee..0xbc7a77a: zero-initialize elements [elemCount, count): same inline/paged element
address walk; per element: ptr=tombstone (imageBase()+0xF847A07), live=0 (dword), 16 zero bytes
at +0x10 (movups), byte 0 at +0x20, dword 0 at +0x22, byte 0 at +0x26, then ++idx and compare.
- elem->ptr = tombstone;                            // 0xbc7a6ee lea rax,[0xF847A07] ; 0xbc7a703 mov [rcx],rax
- elem->live = 0;                                   // 0xbc7a706 mov dword ptr [rcx+8],0
- zero 16 bytes at elem+0x10;                       // 0xbc7a710 movups [rcx+0x10],xmm0
- elem->b0x20 = 0;                                  // 0xbc7a714 mov byte ptr [rcx+0x20],0
- elem->d0x22 = 0;                                  // 0xbc7a718 mov dword ptr [rcx+0x22],0
- elem->b0x26 = 0;                                  // 0xbc7a71f mov byte ptr [rcx+0x26],0
- if (++idx == count) goto finalStore;              // 0xbc7a70d inc rdx ; 0xbc7a723 cmp rdx,rdi ; 0xbc7a726 je 0xBC7A77C

0xbc7a77c..0xbc7a79b: final store and epilogue. rax = count*0x28; [self+0x28008] = rax;
restore rsp and registers; ret.
- [self+0x28008] = count * 0x28;                    // 0xbc7a77c shl rdi,3 ; 0xbc7a780 lea rax,[rdi+rdi*4] ; 0xbc7a784
- return count * 0x28;                              // rax at 0xbc7a79b ret

## Struct fields touched

| object.field | offset | size | R/W | meaning | tag |
| sub_bc7a3d0_elem.ptr | +0x00 | 8 | R/W | resource handle; read as call argument, then tombstoned to imageBase()+0xF847A07 | [V] |
| sub_bc7a3d0_elem.live | +0x08 | 4 | R/W | live flag, tested and zeroed | [V] |
| sub_bc7a3d0_elem.zero0x10 | +0x10 | 16 | W | zeroed by movups | [V] |
| sub_bc7a3d0_elem.b0x20 | +0x20 | 1 | W | = 0 | [V] |
| sub_bc7a3d0_elem.d0x22 | +0x22 | 4 | W | = 0 | [V] |
| sub_bc7a3d0_elem.b0x26 | +0x26 | 1 | W | = 0 | [V] |
| sub_bc7a3d0_state.chainHead | +0x28000 | 8 | R/W | block-chain head descriptor | [V] |
| sub_bc7a3d0_state.usedBytes | +0x28008 | 8 | R/W | elementCount*0x28; reloaded each destroy iteration; final = count*0x28 | [V] |
| sub_bc7a3d0_state.capacityBytes | +0x28010 | 8 | R/W | reserved bytes; = max(old, reservation*0x28) | [V] |
| head.first / head.tail / head.capacityBytes | +0x00/+0x08/+0x10 | 8 each | R/W | first block, tail block, capacity bytes of the 0x18-byte descriptor | [V] |
| block.next | block+0x28000 | 8 | R/W | next-block pointer in each chained block | [V] |
| data 0x12ADF800 | - | 8 | R | allocator interface pointer, read at each call site | [V] |
| data 0xF7CC762 | - | - | R | "NOFILE" tag address passed as the 5th call argument | [V] |

## Callees

| target | class | how | tag |
| allocator vtable slot +8, *(*(imageBase()+0x12ADF800)+8) | indirect call through a data-object vtable; the CFG slot [0xF99FFA0] is the guard that jumps to the loaded pointer | fn(g, ptr, size, align, file, line) at 0xbc7a4fb / 0xbc7a589 / 0xbc7a610; release, 0x18-byte head alloc, 0x28008-byte block alloc | [V] |
| 0xeec6ed0 (sub_eec6ed0) | crt boundary, docs/data/native_boundary.tsv ("jmp qword ptr [IAT] import thunk (CRT/memory)") = memset | native::Boundary<void,void*,u64,u64>, sub_eec6ed0(block, 0, 0x28008) at 0xbc7a624 | [V] |

No callees in the lift set. No other calls exist in [0xbc7a3d0, 0xbc7a79c).
UNRESOLVED CALL = none.

## Verbatim instruction quotes (all calls in the function)

0xbc7a4fb  call r10
0xbc7a589  call qword ptr [0xF99FFA0]
0xbc7a610  call qword ptr [0xF99FFA0]
0xbc7a624  call 0xEEC6ED0

## OPEN questions

none.

## Reversed source (complete)

// Reversed from the disassembly of [0xbc7a3d0, 0xbc7a79c), size 0x3cc, Minecraft Windows
// 1.26.62.01 (rdis dis output). Every statement carries the instruction range it implements;
// every call instruction is quoted verbatim as a pure line below.
//
//   sub_bc7a3d0_state { inlineElems[0x28000] @+0x0000; chainHead(head*) @+0x28000;
//     usedBytes(u64) @+0x28008; capacityBytes(u64) @+0x28010 }; sizeof 0x28018
//   sub_bc7a3d0_elem { ptr(void*) @+0x00; live(u32) @+0x08; zero0x10(u8[16]) @+0x10;
//     b0x20(u8) @+0x20; d0x22(u32) @+0x22; b0x26(u8) @+0x26 }; sizeof 0x28
//   sub_bc7a3d0_head { first(void*) @+0x00; tail(void*) @+0x08; capacityBytes(u64) @+0x10 };
//     sizeof 0x18
//
// Data references [V]: imageBase()+0x12ADF800 = allocator interface g;
// *(*g+8) = allocator vtable entry called through the CFG guard slot [0xF99FFA0];
// imageBase()+0xF7CC762 = "NOFILE" tag; imageBase()+0xF847A07 = tombstone value.
// Element stride = 0x28; inline elements = indices 0..0xFFF at [self, self+0x28000);
// block chain: head->first, head->tail, head->capacityBytes; each block is 0x28008 bytes
// (0x28000 element bytes, next pointer at block+0x28000).

namespace native::bgfx {

using AllocFn = void* (*)(void* iface, void* ptr, std::uint64_t size, std::uint64_t align,
                          const char* file, std::uint32_t line);

sub_bc7a3d0_elem* elemPtr(std::uint8_t* self, std::uint64_t index) {
    const std::uint64_t off = index * 0x28;                    // 0xbc7a45a lea rax,[r14*8] ; 0xbc7a462 lea r12,[rax+rax*4]
    if (index <= 0xFFF) return (sub_bc7a3d0_elem*)(self + off); // 0xbc7a466 cmp r14,0xFFF ; 0xbc7a46f add r12,rsi
    std::uint64_t pageOff = off - 0x28000;                     // 0xbc7a480 add r12,0xFFFFFFFFFFFD8000
    std::uint8_t* block = *(std::uint8_t**)(self + 0x28000);   // 0xbc7a487 mov rax,[rsi+0x28000]
    block = *(std::uint8_t**)block;                            // 0xbc7a48e mov rax,[rax]
    while (pageOff >= 0x28000) {                               // 0xbc7a491 cmp r12,0x28000 ; 0xbc7a4ae cmp r12,0x27FFF
        pageOff -= 0x28000;                                    // 0xbc7a4a0 add r12,0xFFFFFFFFFFFD8000
        block = *(std::uint8_t**)(block + 0x28000);            // 0xbc7a4a7 mov rax,[rax+0x28000]
    }
    return (sub_bc7a3d0_elem*)(block + pageOff);               // 0xbc7a4b7 add r12,rax
}

std::uint64_t sub_bc7a3d0(sub_bc7a3d0_state* self, std::uint64_t count) {
    std::uint8_t* const s = (std::uint8_t*)self;

    // 0xbc7a3d0..0xbc7a417
    std::uint64_t liveCount = *(std::uint64_t*)(s + 0x28008) / 0x28;
    if (count < liveCount) {
        // 0xbc7a417..0xbc7a504
        void* const tombstone = (void*)(RewriteRegistry::imageBase() + 0xF847A07);
        std::uint64_t i = count;
        for (;;) {
            // 0xbc7a45a..0xbc7a4c0
            sub_bc7a3d0_elem* const e = elemPtr(s, i);
            if (e->live != 0) {
                // 0xbc7a4c2..0xbc7a4ff
                void* const g = *(void**)(RewriteRegistry::imageBase() + 0x12ADF800);
                if (g != nullptr) {
                    void* const handle = e->ptr;                   // 0xbc7a4d2 mov rdx,[r12]
                    AllocFn const fn =
                        reinterpret_cast<AllocFn>(((void**)*reinterpret_cast<void**>(g))[1]);
                    fn(g, handle, 0, 0, nullptr, 0);               // 0xbc7a4fb call r10
                }
            }
            // 0xbc7a430..0xbc7a454
            e->ptr = tombstone;                                    // 0xbc7a430 mov [r12],rbx
            e->live = 0;                                           // 0xbc7a434 mov dword ptr [r12+8],0
            ++i;                                                   // 0xbc7a44a inc r14
            liveCount = *(std::uint64_t*)(s + 0x28008) / 0x28;     // 0xbc7a43d mov rcx,[rsi+0x28008]
            if (i >= liveCount) break;                             // 0xbc7a451 cmp r14,rdx ; 0xbc7a454 jae 0xBC7A504
        }
    }

    // 0xbc7a504..0xbc7a6be
    std::uint64_t rdx;
    if (count < 0x1001) {
        rdx = count;                                               // 0xbc7a50b jb 0xBC7A683 ; 0xbc7a683 mov rdx,rdi
    } else {
        const std::uint64_t capElems = *(std::uint64_t*)(s + 0x28010) / 0x28;
        if (count > capElems) {                                    // 0xbc7a52f cmp rdi,rax ; 0xbc7a532 jbe 0xBC7A6BE
            std::uint64_t remaining = count * 0x28 - 0x28000;      // 0xbc7a538..0xbc7a547
            sub_bc7a3d0_head* head = self->chainHead;              // 0xbc7a540 mov rax,[rsi+0x28000]
            if (remaining == 0) {                                  // 0xbc7a54e je 0xBC7A688
                rdx = head ? head->capacityBytes / 0x28 + 0x1000 : 0x1000;  // 0xbc7a688..0xbc7a6b0
            } else {
                if (head == nullptr) {                             // 0xbc7a554 test rax,rax ; 0xbc7a557 jne 0xBC7A5A4
                    void* const g = *(void**)(RewriteRegistry::imageBase() + 0x12ADF800);
                    AllocFn const fn =
                        reinterpret_cast<AllocFn>(((void**)*reinterpret_cast<void**>(g))[1]);
                    head = (sub_bc7a3d0_head*)fn(g, nullptr, 0x18, 8,
                        (const char*)(RewriteRegistry::imageBase() + 0xF7CC762), 0);  // 0xbc7a589
                    head->first = nullptr;                         // 0xbc7a592 movups [rax],xmm0
                    head->tail = nullptr;
                    head->capacityBytes = 0;                       // 0xbc7a595 mov qword ptr [rax+0x10],0
                    self->chainHead = head;                        // 0xbc7a59d mov [rsi+0x28000],rax
                }
                const std::uint64_t headCapacity = head->capacityBytes;
                if (remaining <= headCapacity) {                   // 0xbc7a5a8 sub r12,rcx ; 0xbc7a5ab jbe 0xBC7A6A6
                    rdx = headCapacity / 0x28 + 0x1000;
                } else {
                    remaining -= headCapacity;                     // 0xbc7a5a8 sub r12,rcx
                    std::uint8_t* next = head->tail != nullptr
                        ? (std::uint8_t*)head->tail + 0x28000          // 0xbc7a5b9 lea r13,[rcx+0x28000]
                        : (std::uint8_t*)&head->tail;                  // 0xbc7a5c3 cmove r13,rax
                    for (;;) {
                        if (*(void**)next == nullptr) {            // 0xbc7a5cc cmp qword ptr [r13],0 ; 0xbc7a5d1 jne 0xBC7A660
                            void* const g = *(void**)(RewriteRegistry::imageBase() + 0x12ADF800);
                            AllocFn const fn =
                                reinterpret_cast<AllocFn>(((void**)*reinterpret_cast<void**>(g))[1]);
                            void* const block = fn(g, nullptr, 0x28008, 8,
                                (const char*)(RewriteRegistry::imageBase() + 0xF7CC762), 0);  // 0xbc7a610
                            sub_eec6ed0(block, 0ull, 0x28008ull);         // 0xbc7a624 call 0xEEC6ED0
                            *(void**)next = block;                        // 0xbc7a629 mov [r13],r14
                            head->tail = block;                           // 0xbc7a634 mov [rax+8],r14
                            head->capacityBytes += 0x28000;               // 0xbc7a63f add qword ptr [rax+0x10],0x28000
                            if (head->first == nullptr) {                 // 0xbc7a64e cmp qword ptr [rax],0
                                head->first = *(void**)next;              // 0xbc7a654/658
                            }
                        }
                        if (remaining <= 0x28000) {                       // 0xbc7a660 cmp r12,0x28001 ; 0xbc7a667 jb 0xBC7A691
                            rdx = head->capacityBytes / 0x28 + 0x1000;
                            break;
                        }
                        next = (std::uint8_t*)*(void**)next + 0x28000;    // 0xbc7a669 mov r13,[r13] ; 0xbc7a66d add r13,rbx
                        remaining -= 0x28000;                             // 0xbc7a670 add r12,0xFFFFFFFFFFFD8000
                        if (*(void**)next != nullptr) continue;           // 0xbc7a677 cmp qword ptr [r13],0 ; 0xbc7a67c jne 0xBC7A660
                    }
                }
            }
        } else {
            rdx = count;                                               // 0xbc7a532 jbe 0xBC7A6BE
        }
    }

    // 0xbc7a6be..0xbc7a6da  capacityBytes = max(capacityBytes, rdx * 0x28)
    {
        std::uint64_t r8 = rdx * 0x28;                                // 0xbc7a6be shl rdx,3 ; 0xbc7a6c2 lea r8,[rdx+rdx*4]
        const std::uint64_t capacity = *(std::uint64_t*)(s + 0x28010);
        if (capacity > r8) r8 = capacity;                             // 0xbc7a6cd cmp rax,r8 ; 0xbc7a6d0 cmova r8,rax
        *(std::uint64_t*)(s + 0x28010) = r8;                          // 0xbc7a6da mov [rsi+0x28010],r8
    }

    // 0xbc7a6d4..0xbc7a6e8
    liveCount = *(std::uint64_t*)(s + 0x28008) / 0x28;
    if (liveCount < count) {                                          // 0xbc7a6e5 cmp rdx,rdi ; 0xbc7a6e8 jae 0xBC7A77C
        // 0xbc7a6ee..0xbc7a77a
        void* const tombstone = (void*)(RewriteRegistry::imageBase() + 0xF847A07);
        std::uint64_t idx = liveCount;
        for (;;) {
            sub_bc7a3d0_elem* const e = elemPtr(s, idx);
            e->ptr = tombstone;                                       // 0xbc7a703 mov [rcx],rax
            e->live = 0;                                              // 0xbc7a706 mov dword ptr [rcx+8],0
            ++idx;                                                    // 0xbc7a70d inc rdx
            ((std::uint64_t*)e->zero0x10)[0] = 0;                     // 0xbc7a710 movups [rcx+0x10],xmm0
            ((std::uint64_t*)e->zero0x10)[1] = 0;
            e->b0x20 = 0;                                             // 0xbc7a714 mov byte ptr [rcx+0x20],0
            e->d0x22 = 0;                                             // 0xbc7a718 mov dword ptr [rcx+0x22],0
            e->b0x26 = 0;                                             // 0xbc7a71f mov byte ptr [rcx+0x26],0
            if (idx == count) break;                                  // 0xbc7a723 cmp rdx,rdi ; 0xbc7a726 je 0xBC7A77C
        }
    }

    // 0xbc7a77c..0xbc7a79b
    const std::uint64_t usedBytes = count * 0x28;                     // 0xbc7a77c shl rdi,3 ; 0xbc7a780 lea rax,[rdi+rdi*4]
    *(std::uint64_t*)(s + 0x28008) = usedBytes;                       // 0xbc7a784 mov [rsi+0x28008],rax
    return usedBytes;                                                 // rax at 0xbc7a79b ret
}

} // namespace native::bgfx

// Calls: allocator vtable slot +8 at 0xbc7a4fb, 0xbc7a589, 0xbc7a610 (indirect, target read at
// call time) and sub_eec6ed0 (crt memset boundary) at 0xbc7a624. UNRESOLVED CALL = none.
