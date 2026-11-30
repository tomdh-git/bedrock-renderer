// LIFT 0xe83bdd0 size 0x5b3 1.26.62.01
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e83bdd0.h"


// Game function at 0xEEC6ED0, called directly (grows the bucket array). The testing DLL forwards the name to the game.
extern "C" void sub_eec6ed0(void* dst, std::uint64_t src, std::uint64_t size, std::uint64_t extra);

namespace native::d3d12 {

namespace {

// a0: the map. Element count at +0x00; bucket array (one qword per slot) begin/end/cap at +0x08/+0x10/+0x18.
struct MapHeader {
    std::uint64_t count;  // +0x00
    void* begin;          // +0x08
    void* end;            // +0x10
    void* cap;            // +0x18
};
static_assert(offsetof(MapHeader, count) == 0x00, "a0+0x00 element count");
static_assert(offsetof(MapHeader, begin) == 0x08, "a0+0x08 bucket array begin");
static_assert(offsetof(MapHeader, end) == 0x10, "a0+0x10 bucket array end");
static_assert(offsetof(MapHeader, cap) == 0x18, "a0+0x18 bucket array capacity");
static_assert(sizeof(MapHeader) == 0x20, "a0 is 0x20 bytes");

// A 0x20-byte node (the size passed to the allocator): 16-byte key, then next/back links.
struct Node {
    std::uint64_t key0;  // +0x00
    std::uint64_t key1;  // +0x08
    Node* next;          // +0x10
    Node* back;          // +0x18
};
static_assert(offsetof(Node, key0) == 0x00, "node+0x00 key word 0");
static_assert(offsetof(Node, key1) == 0x08, "node+0x08 key word 1");
static_assert(offsetof(Node, next) == 0x10, "node+0x10 next link");
static_assert(offsetof(Node, back) == 0x18, "node+0x18 back link");
static_assert(sizeof(Node) == 0x20, "node is the 0x20-byte allocation");

// a1: out-param. Result pointer at +0x00; inserted flag (byte) at +0x08.
struct Out {
    void* result;         // +0x00
    std::uint8_t inserted;  // +0x08
};
static_assert(offsetof(Out, result) == 0x00, "a1+0x00 result pointer");
static_assert(offsetof(Out, inserted) == 0x08, "a1+0x08 inserted flag");

// Slot 1 of the allocator object's vtable: allocate(this, 0, size, 0). The three indirect call
// sites go through the control-flow-guard dispatch slot, whose target is the value in RAX.
using AllocFn = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);

// Byte hash over the 8 key bytes: h = h * 0x1003F + (signed)byte, little-endian byte order,
// arithmetic mod 2^64 (signed and unsigned give the same bits).
inline std::uint64_t keyHash(std::uint64_t k) {
    std::uint64_t h = static_cast<std::uint64_t>(static_cast<std::int8_t>(static_cast<std::uint8_t>(k)));
    h = h * 0x1003FULL + ((k >> 8) & 0xFF);
    h = h * 0x1003FULL + ((k >> 16) & 0xFF);
    h = h * 0x1003FULL + ((k >> 24) & 0xFF);
    h = h * 0x1003FULL + ((k >> 32) & 0xFF);
    h = h * 0x1003FULL + ((k >> 40) & 0xFF);
    h = h * 0x1003FULL + ((k >> 48) & 0xFF);
    h = h * 0x1003FULL + static_cast<std::uint64_t>(static_cast<std::int8_t>(static_cast<std::uint8_t>(k >> 56)));
    return h;
}

} // namespace

void* sub_e83bdd0(void* a0, void* a1, void* a2) {
    std::uint64_t key0, key1, nq, idx, p0, p1, cur, byteSize, r15, r12, raxv, capv, mask, oldCount;
    std::uint64_t node, e, k0, h, rdx, r8, r9, r10, last, b, b2;
    std::uint64_t oldBegin;
    std::uintptr_t beginCur;
    void* allocObj;
    void* newBuf;
    std::uint64_t* q;
    MapHeader* map = reinterpret_cast<MapHeader*>(a0);
    Out* out = reinterpret_cast<Out*>(a1);

    // 0xe83bdd0..0xe83bea6
    out->inserted = 0;                                 // mov byte ptr [rdx+8],0
    q = reinterpret_cast<std::uint64_t*>(map->begin);  // mov rcx,[rcx+8]
    nq = static_cast<std::uint64_t>(reinterpret_cast<std::uint64_t*>(map->end) - q);  // (end-begin)>>3
    key0 = *reinterpret_cast<std::uint64_t*>(a2);      // mov rax,[r8]
    h = keyHash(key0);                                 // imul/add chain over the 8 key bytes
    idx = (nq - 2) & h;                                // add rdx,-2 ; and rdx,r8
    p0 = q[idx];                                       // mov r8,[rcx+rdx*8]
    p1 = q[idx + 1];                                   // mov rcx,[rcx+rdx*8+8]
    if (p0 == p1) goto insert;                         // je loc_e83bec2
    cur = p0;

    // 0xe83beb0..0xe83bec0
lookup:
    if (*reinterpret_cast<std::uint64_t*>(cur) == key0) {  // cmp [r8],rax
        out->result = reinterpret_cast<void*>(cur);         // mov [rsi],r8
        return a1;                                          // jmp loc_e83c370 (rax=rsi, flag stays 0)
    }
    cur = *reinterpret_cast<std::uint64_t*>(cur + 0x10);    // mov r8,[r8+0x10]
    if (cur != p1) goto lookup;                             // cmp r8,rcx ; jne

    // 0xe83bec2..0xe83bfe4
insert:
    out->result = nullptr;                                            // mov qword ptr [rsi],0
    allocObj = native::gameData<void*>(0x12ADF800);                   // mov rcx,[0x12ADF800]
    newBuf = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocObj))[1])(allocObj, 0, 0x20, 0);  // call [guard] -> rax
    node = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(newBuf));  // mov rdi,rax
    *reinterpret_cast<std::uint64_t*>(node) = key0;                   // mov rax,[r14] ; mov [rdi],rax
    key1 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a2) + 8);  // mov rax,[r14+8]
    *reinterpret_cast<std::uint64_t*>(node + 8) = key1;               // mov [rdi+8],rax
    *reinterpret_cast<std::uint64_t*>(node + 0x10) = 0;               // movups [rdi+0x10],xmm0
    byteSize = static_cast<std::uint64_t>(reinterpret_cast<char*>(map->end) - reinterpret_cast<char*>(map->begin));  // sub rax,rcx
    nq = byteSize >> 3;                                               // mov rdx,rax ; sar rdx,3
    h = keyHash(key0);                                                // hash over [r14] again
    idx = (nq - 2) & h;                                               // add rdx,-2 ; and rdx,r9
    p1 = q[idx + 1];                                                  // mov r8,[rcx+rdx*8+8]
    *reinterpret_cast<std::uint64_t*>(node + 0x10) = p1;              // mov [rdi+0x10],r8
    if (p1 == 0) goto chain0;                                         // test r8,r8 ; je loc_e83bfee
    b = *reinterpret_cast<std::uint64_t*>(p1 + 0x18);                 // mov r9,[r8+0x18]
    *reinterpret_cast<std::uint64_t*>(node + 0x18) = b;               // mov [rdi+0x18],r9
    *reinterpret_cast<std::uint64_t*>(p1 + 0x18) = node;              // mov [r8+0x18],rdi
    b2 = *reinterpret_cast<std::uint64_t*>(node + 0x18);              // mov r9,[rdi+0x18]
    if (b2 != 0) *reinterpret_cast<std::uint64_t*>(b2 + 0x10) = node; // mov [r9+0x10],rdi
    goto fixup;                                                       // jmp loc_e83c050

    // 0xe83bfee..0xe83bff6
chain0:
    r9 = idx;                                                         // mov r9,rdx (0 when idx==0)
    while (r9 != 0 && q[r9] == 0) --r9;                               // loc_e83c000..loc_e83c00c

    // 0xe83c00f..0xe83c013
    r10 = q[r9];                                                      // mov r10,[rcx+r9*8]

    // 0xe83c020..0xe83c039
    if (r10 == 0) {
        *reinterpret_cast<std::uint64_t*>(node + 0x18) = 0;           // loc_e83c03b: mov qword ptr [rdi+0x18],0
        goto fixup;
    }
    last = r10;
    while (*reinterpret_cast<std::uint64_t*>(last + 0x10) != 0)       // walk to the chain tail
        last = *reinterpret_cast<std::uint64_t*>(last + 0x10);
    *reinterpret_cast<std::uint64_t*>(node + 0x18) = last;            // mov [rdi+0x18],r9
    *reinterpret_cast<std::uint64_t*>(last + 0x10) = node;            // mov [r9+0x10],rdi
    goto fixup;                                                       // jmp loc_e83c050

    // 0xe83c050..0xe83c05e
fixup:
    rdx = idx;                                                        // rdx holds the bucket index here
    for (;;) {
        if (q[rdx] != p1) goto grow;                                  // jne loc_e83c060
        q[rdx] = node;                                                // mov [rcx+rdx*8],rdi
        if (rdx == 0) goto grow;                                      // sub rdx,1 ; jae (no borrow)
        --rdx;
    }

    // 0xe83c060..0xe83c126
grow:
    oldCount = map->count;                                            // mov rcx,[rbx]
    map->count = oldCount + 1;                                        // lea rdx,[rcx+1] ; mov [rbx],rdx
    if (oldCount + 2 <= byteSize / 2) goto done;                      // add rcx,2 ; sar rax,1 ; cmp ; jbe
    oldBegin = reinterpret_cast<std::uintptr_t>(map->begin);          // mov rcx,[rbx+8]
    r15 = *reinterpret_cast<std::uint64_t*>(oldBegin);                // mov r15,[rcx]
    byteSize = static_cast<std::uint64_t>(reinterpret_cast<char*>(map->end) - reinterpret_cast<char*>(map->begin));  // sub r14,rcx
    map->end = reinterpret_cast<void*>(oldBegin);                     // mov [rbx+0x10],rcx
    r12 = byteSize - 7;                                               // lea r12,[r14-7]
    raxv = oldBegin + byteSize * 8 - 0x38;                            // lea rax,[rcx+r14*8] ; add rax,-0x38
    capv = reinterpret_cast<std::uintptr_t>(map->cap);                // cmp rax,[rbx+0x18]
    if (raxv <= capv) goto reuse;                                     // jbe loc_e83c1c1
    allocObj = native::gameData<void*>(0x12ADF800);                   // mov rcx,[0x12ADF800]
    if (allocObj == nullptr) {                                        // test rcx,rcx ; je loc_e83c156
        newBuf = nullptr;
        goto setbegin;
    }
    newBuf = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocObj))[1])(allocObj, 0, r12 * 8, 0);  // call [guard] -> rax
    // rdx=[rbx+8] and rax=[rbx+0x10] are both oldBegin here, so the je at 0xe83c0eb always goes to loc_e83c177
    if (oldBegin != 0) {                                              // test rdx,rdx
        void* a3 = native::gameData<void*>(0x12ADF800);               // mov r8,[0x12ADF800]
        if (a3 != nullptr) {                                          // test r8,r8
            reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(a3))[1])(a3, static_cast<std::uint64_t>(oldBegin), 0, 0);  // call [guard], result unused
        }
    }
    // rcx = r13 = the second allocation's result
setbegin:
    map->begin = newBuf;                                              // mov [rbx+8],rcx
    map->cap = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(newBuf) + r12 * 8);  // mov [rbx+0x18],rax

    // 0xe83c1c1..0xe83c1f1
reuse:
    beginCur = reinterpret_cast<std::uintptr_t>(map->begin);
    if (r12 != 0) {                                                   // test r12,r12 ; je loc_e83c1f5
        raxv = beginCur + byteSize * 8 - 0x38;                        // lea rax,[rcx+r14*8] ; add rax,-0x38
        rdx = beginCur + 8;                                           // lea rdx,[rcx+8]
        if (raxv > rdx) rdx = raxv;                                   // cmp rax,rdx ; cmova rdx,rax
        r8 = (~beginCur + rdx) & 0xFFFFFFFFFFFFFFF8ULL;               // mov r8,rcx ; not r8 ; add r8,rdx ; and r8,-8
        r8 += 8;                                                      // add r8,8
        sub_eec6ed0(reinterpret_cast<void*>(beginCur), rdx, r8, 0);   // call 0xEEC6ED0
        beginCur = reinterpret_cast<std::uintptr_t>(map->begin);      // mov rcx,[rbx+8]
    }

    // 0xe83c1f5..0xe83c213
    map->end = reinterpret_cast<void*>(beginCur + r12 * 8);           // lea rax,[rcx+r12*8] ; mov [rbx+0x10],rax
    if (r15 == 0) goto done;                                          // test r15,r15 ; je loc_e83c369
    mask = byteSize - 9;                                              // add r14,-9
    q = reinterpret_cast<std::uint64_t*>(map->begin);
    goto rehash_body;                                                 // jmp loc_e83c219

reloop:                                                               // loc_e83c210
    if (r15 == 0) goto done;

rehash_body:                                                          // loc_e83c219
    e = r15;                                                          // mov rax,r15
    k0 = *reinterpret_cast<std::uint64_t*>(e);                        // mov r8,[r15]
    r15 = *reinterpret_cast<std::uint64_t*>(e + 0x10);                // mov r15,[r15+0x10]
    *reinterpret_cast<std::uint64_t*>(e + 0x10) = 0;                  // movups [rax+0x10],xmm0
    h = keyHash(k0);                                                  // hash chain -> rdx
    rdx = h & mask;                                                   // and rdx,r14
    p1 = q[rdx + 1];                                                  // mov r8,[rcx+rdx*8+8]
    *reinterpret_cast<std::uint64_t*>(e + 0x10) = p1;                 // mov [rax+0x10],r8
    if (p1 != 0) {
        b = *reinterpret_cast<std::uint64_t*>(p1 + 0x18);             // mov r9,[r8+0x18]
        *reinterpret_cast<std::uint64_t*>(e + 0x18) = b;              // mov [rax+0x18],r9
        *reinterpret_cast<std::uint64_t*>(p1 + 0x18) = e;             // mov [r8+0x18],rax
        b2 = *reinterpret_cast<std::uint64_t*>(e + 0x18);             // mov r9,[rax+0x18]
        if (b2 != 0) *reinterpret_cast<std::uint64_t*>(b2 + 0x10) = e; // mov [r9+0x10],rax
    } else {
        r9 = rdx;                                                     // loc_e83c2f0: mov r9,rdx
        while (r9 != 0 && q[r9] == 0) --r9;                           // loc_e83c300..loc_e83c30c
        r10 = q[r9];                                                  // mov r10,[rcx+r9*8]
        if (r10 != 0) {
            last = r10;
            while (*reinterpret_cast<std::uint64_t*>(last + 0x10) != 0)
                last = *reinterpret_cast<std::uint64_t*>(last + 0x10);
            *reinterpret_cast<std::uint64_t*>(e + 0x18) = last;       // mov [rax+0x18],r9
            *reinterpret_cast<std::uint64_t*>(last + 0x10) = e;       // mov [r9+0x10],rax
        } else {
            *reinterpret_cast<std::uint64_t*>(e + 0x18) = 0;          // loc_e83c33b
        }
    }

    // 0xe83c350..0xe83c364
    for (;;) {
        if (q[rdx] != p1) break;                                      // jne loc_e83c210
        q[rdx] = e;                                                   // mov [rcx+rdx*8],rax
        if (rdx == 0) break;                                          // sub rdx,1 ; jae
        --rdx;
    }
    goto reloop;

    // 0xe83c369..0xe83c382
done:
    out->result = reinterpret_cast<void*>(node);                      // mov [rsi],rdi
    out->inserted = 1;                                                // mov byte ptr [rsi+8],1
    return a1;                                                        // mov rax,rsi
}

// Verbatim log of every call instruction in [0xe83bdd0, 0xe83c383) (rdis dis output, two spaces after address):
#if 0
0xe83bef3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83c0d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83c1ac  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83c1ec  call 0xEEC6ED0                                ; -> sub_eec6ed0
#endif

LIFT_FN(sub_e83bdd0, "sub_e83bdd0", 0xe83bdd0, sub_e83bdd0, nullptr);

} // namespace native::d3d12