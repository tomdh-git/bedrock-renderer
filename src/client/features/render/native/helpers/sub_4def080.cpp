// LIFT 0x4def080 size 0x225 1.26.62.01 Mesh::hasDrawableData
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4def080.h"


namespace native::helpers {

// The three callees are os boundary functions (docs/data/native_boundary.tsv).
// Signatures from the listing: sub_e938cb0(uint32_t*), sub_e935740(void*),
// sub_e938d70(uint32_t*), all returning void.
namespace {
native::Boundary<void, uint32_t*> boundary_e938cb0{"sub_e938cb0"};
native::Boundary<void, void*> boundary_e935740{"sub_e935740"};
native::Boundary<void, uint32_t*> boundary_e938d70{"sub_e938d70"};
}

// Read-only data globals referenced by the function.
static uint32_t& g_guard() { return native::gameData<uint32_t>(0x129C13BC); }
static uint32_t& g_tlsIndex() { return native::gameData<uint32_t>(0x128767C8); }

// Verbatim call instructions from the disassembly of [0x4def080, 0x4def2a5).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4def235  call 0xE938CB0
0x4def24d  call 0xE935740
0x4def259  call 0xE938D70
0x4def270  call 0xE938CB0
0x4def28c  call 0xE935740
0x4def298  call 0xE938D70
#endif

static_assert(offsetof(sub_4def080_rcx, partsBegin) == 0x58, "sub_4def080 rcx+0x58 field");
static_assert(offsetof(sub_4def080_rcx, partsEnd) == 0x60, "sub_4def080 rcx+0x60 field");
static_assert(offsetof(sub_4def080_rcx, resource1) == 0x1B0, "sub_4def080 rcx+0x1B0 field");
static_assert(offsetof(sub_4def080_rcx, resource2) == 0x1C0, "sub_4def080 rcx+0x1C0 field");
static_assert(offsetof(sub_4def080_rcx, resourceCount) == 0x1D0, "sub_4def080 rcx+0x1D0 field");
static_assert(offsetof(sub_4def080_rcx, hasResource) == 0x1D4, "sub_4def080 rcx+0x1D4 field");
static_assert(offsetof(sub_4def080_rcx, rec1_u16a) == 0x1D8, "sub_4def080 rcx+0x1D8 field");
static_assert(offsetof(sub_4def080_rcx, rec1_bytes2) == 0x1E8, "sub_4def080 rcx+0x1E8 field");
static_assert(offsetof(sub_4def080_rcx, rec1_u16b) == 0x1F8, "sub_4def080 rcx+0x1F8 field");
static_assert(offsetof(sub_4def080_rcx, rec2_u16a) == 0x1FC, "sub_4def080 rcx+0x1FC field");
static_assert(offsetof(sub_4def080_rcx, rec2_bytes2) == 0x20C, "sub_4def080 rcx+0x20C field");
static_assert(offsetof(sub_4def080_rcx, rec2_u16b) == 0x21C, "sub_4def080 rcx+0x21C field");
static_assert(offsetof(sub_4def080_rcx, useSecond) == 0x244, "sub_4def080 rcx+0x244 field");
static_assert(offsetof(sub_4def080_rcx, extra) == 0x248, "sub_4def080 rcx+0x248 field");
static_assert(offsetof(sub_4def080_rcx, extraEnd) == 0x250, "sub_4def080 rcx+0x250 field");
static_assert(sizeof(sub_4def080_rcx) >= 0x258, "sub_4def080 rcx sizeof lower bound");
static_assert(offsetof(sub_4def080_resource, refcount) == 0x10, "sub_4def080 resource+0x10 field");
static_assert(offsetof(sub_4def080_resource, flags) == 0x12, "sub_4def080 resource+0x12 field");
static_assert(sizeof(sub_4def080_resource) >= 0x13, "sub_4def080 resource sizeof lower bound");

bool sub_4def080(void* self) {
    auto* a0 = reinterpret_cast<sub_4def080_rcx*>(self);
    const uint8_t* const a0b = reinterpret_cast<const uint8_t*>(a0);
    bool result = false;
    sub_4def080_resource* r1 = nullptr;
    sub_4def080_resource* r2 = nullptr;

    // Patterns for empty-record comparison (read-only game data).
    const uint8_t* const pat1 = reinterpret_cast<const uint8_t*>(native::imageBase() + 0xF275E82);
    const uint8_t* const pat2 = reinterpret_cast<const uint8_t*>(native::imageBase() + 0xF275E90);

    // 0x4def080..0x4def09e: prologue + parts count check
    //   0x4def086  mov rax,[rcx+0x60]
    //   0x4def08a  sub rax,[rcx+0x58]
    //   0x4def08e  shr rax,2
    //   0x4def092  imul edx,eax,0xAAAAAAAB
    //   0x4def098  mov al,1
    //   0x4def09a  test edx,edx
    //   0x4def09c  je short 0x4DEF0A5
    {
        uint64_t rax = a0->partsEnd - a0->partsBegin;
        rax >>= 2;
        uint32_t edx = static_cast<uint32_t>(rax) * 0xAAAAAAABu;
        if (edx != 0) {               // 0x4def09a  test edx,edx ; 0x4def09c  je short 0x4DEF0A5
            result = true;            // 0x4def098  mov al,1
            goto L_0x4def09e;         // 0x4def09e  add rsp,0x28 ; pop rdi ; pop rsi ; ret
        }
    }
    goto L_0x4def0a5;                 // 0x4def09c  je short 0x4DEF0A5

L_0x4def09e:                         // 0x4def09e..0x4def0a4: epilogue + return
    //   0x4def09e  add rsp,0x28
    //   0x4def0a2  pop rdi
    //   0x4def0a3  pop rsi
    //   0x4def0a4  ret
    return result;

L_0x4def0a5:                         // 0x4def0a5..0x4def0b3: record 1 u16s
    //   0x4def0a5  movzx eax,word ptr [rcx+0x1F8]
    //   0x4def0ac  or ax,[rcx+0x1D8]
    //   0x4def0b3  jne short 0x4DEF0F0
    if ((a0->rec1_u16b | a0->rec1_u16a) != 0) goto L_0x4def0f0;

    // 0x4def0b5..0x4def0ea: record 1 empty-pattern compare
    //   0x4def0b5  movdqu xmm0,[0xF275E82]
    //   0x4def0bd  movdqu xmm1,[rcx+0x1DA]
    //   0x4def0c5  pcmpeqb xmm1,xmm0
    //   0x4def0c9  movdqu xmm0,[rcx+0x1E8]
    //   0x4def0d1  movdqu xmm2,[0xF275E90]
    //   0x4def0d9  pcmpeqb xmm2,xmm0
    //   0x4def0dd  pand xmm2,xmm1
    //   0x4def0e1  pmovmskb eax,xmm2
    //   0x4def0e5  cmp eax,0xFFFF
    //   0x4def0ea  je 0x4DEF221
    {
        bool m1 = std::memcmp(a0b + 0x1DA, pat1, 16) == 0;   // 0x4def0bd..0x4def0c5
        bool m2 = std::memcmp(a0b + 0x1E8, pat2, 16) == 0;   // 0x4def0c9..0x4def0d9
        if (m1 && m2) {                                      // 0x4def0e5  cmp eax,0xFFFF ; 0x4def0ea  je 0x4DEF221
            result = false;
            goto L_0x4def09e;
        }
    }

L_0x4def0f0:                         // 0x4def0f0..0x4def0fd: useSecond check
    //   0x4def0f0  cmp byte ptr [rcx+0x244],1
    //   0x4def0f7  jne 0x4DEF1B4
    if (a0->useSecond != 1) goto L_0x4def1b4;

    // 0x4def0fd..0x4def10b: record 2 u16s
    //   0x4def0fd  movzx eax,word ptr [rcx+0x21C]
    //   0x4def104  or ax,[rcx+0x1FC]
    //   0x4def10b  jne short 0x4DEF148
    if ((a0->rec2_u16b | a0->rec2_u16a) != 0) goto L_0x4def148;

    // 0x4def10d..0x4def142: record 2 empty-pattern compare
    //   0x4def10d  movdqu xmm0,[0xF275E82]
    //   0x4def115  movdqu xmm1,[rcx+0x1FE]
    //   0x4def11d  pcmpeqb xmm1,xmm0
    //   0x4def121  movdqu xmm0,[rcx+0x20C]
    //   0x4def129  movdqu xmm2,[0xF275E90]
    //   0x4def131  pcmpeqb xmm2,xmm0
    //   0x4def135  pand xmm2,xmm1
    //   0x4def139  pmovmskb eax,xmm2
    //   0x4def13d  cmp eax,0xFFFF
    //   0x4def142  je 0x4DEF221
    {
        bool m1 = std::memcmp(a0b + 0x1FE, pat1, 16) == 0;   // 0x4def115..0x4def11d
        bool m2 = std::memcmp(a0b + 0x20C, pat2, 16) == 0;   // 0x4def121..0x4def131
        if (m1 && m2) {                                      // 0x4def13d  cmp eax,0xFFFF ; 0x4def142  je 0x4DEF221
            result = false;
            goto L_0x4def09e;
        }
    }

L_0x4def148:                         // 0x4def148..0x4def15e: hasResource + resourceCount
    //   0x4def148  xor eax,eax
    //   0x4def14a  cmp byte ptr [rcx+0x1D4],1
    //   0x4def151  jne 0x4DEF09E
    result = false;
    if (a0->hasResource != 1) goto L_0x4def09e;

    //   0x4def157  cmp dword ptr [rcx+0x1D0],0
    //   0x4def15e  je 0x4DEF09E
    if (a0->resourceCount == 0) goto L_0x4def09e;

    // 0x4def164..0x4def16e: load resource1
    //   0x4def164  mov rsi,[rcx+0x1B0]
    //   0x4def16b  test rsi,rsi
    //   0x4def16e  je 0x4DEF20A
    r1 = reinterpret_cast<sub_4def080_resource*>(a0->resource1);
    if (r1 == nullptr) goto L_0x4def20a;

    // 0x4def174..0x4def193: guard check before locking resource1
    //   0x4def174  mov eax,[0x129C13BC]
    //   0x4def17a  mov edx,[0x128767C8]
    //   0x4def180  mov r8,gs:[0x58]
    //   0x4def189  mov rdx,[r8+rdx*8]
    //   0x4def18d  cmp eax,[rdx+4]
    //   0x4def193  jg 0x4DEF263
    {
        uint32_t eax = g_guard();
        uint32_t edx = g_tlsIndex();
        uintptr_t r8 = __readgsqword(0x58);
        int32_t tlsVal = *reinterpret_cast<int32_t*>(r8 + edx * 8 + 4);
        if (static_cast<int32_t>(eax) > tlsVal) goto L_0x4def263;  // 0x4def193  jg 0x4DEF263
    }

    // 0x4def199..0x4def1a4: lock resource1 + check flags
    //   0x4def199  lock inc word ptr [rsi+0x10]
    //   0x4def19e  movzx eax,byte ptr [rsi+0x12]
    //   0x4def1a2  test al,1
    //   0x4def1a4  je short 0x4DEF20A
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(&r1->refcount));
    if ((r1->flags & 1u) == 0) goto L_0x4def20a;   // 0x4def1a4  je short 0x4DEF20A

    // 0x4def1a6..0x4def1b2: resource1 ready, check resource2
    //   0x4def1a6  mov rsi,[rcx+0x1C0]
    //   0x4def1ad  test rsi,rsi
    //   0x4def1b0  jne short 0x4DEF1DC
    //   0x4def1b2  jmp short 0x4DEF20A
    r2 = reinterpret_cast<sub_4def080_resource*>(a0->resource2);
    if (r2 != nullptr) goto L_0x4def1dc;
    goto L_0x4def20a;

L_0x4def1b4:                         // 0x4def1b4..0x4def1da: useSecond != 1 path
    //   0x4def1b4  xor eax,eax
    //   0x4def1b6  cmp byte ptr [rcx+0x1D4],1
    //   0x4def1bd  jne 0x4DEF09E
    result = false;
    if (a0->hasResource != 1) goto L_0x4def09e;

    //   0x4def1c3  cmp dword ptr [rcx+0x1D0],0
    //   0x4def1ca  je 0x4DEF09E
    if (a0->resourceCount == 0) goto L_0x4def09e;

    //   0x4def1d0  mov rsi,[rcx+0x1B0]
    //   0x4def1d7  test rsi,rsi
    //   0x4def1da  je short 0x4DEF20A
    r1 = reinterpret_cast<sub_4def080_resource*>(a0->resource1);
    if (r1 == nullptr) goto L_0x4def20a;

L_0x4def1dc:                         // 0x4def1dc..0x4def208: guard + lock + check flags
    //   0x4def1dc  mov eax,[0x129C13BC]
    //   0x4def1e2  mov edx,[0x128767C8]
    //   0x4def1e8  mov r8,gs:[0x58]
    //   0x4def1f1  mov rdx,[r8+rdx*8]
    //   0x4def1f5  cmp eax,[rdx+4]
    //   0x4def1fb  jg short 0x4DEF228
    {
        uint32_t eax = g_guard();
        uint32_t edx = g_tlsIndex();
        uintptr_t r8 = __readgsqword(0x58);
        int32_t tlsVal = *reinterpret_cast<int32_t*>(r8 + edx * 8 + 4);
        if (static_cast<int32_t>(eax) > tlsVal) goto L_0x4def228;  // 0x4def1fb  jg short 0x4DEF228
    }

    //   0x4def1fd  lock inc word ptr [rsi+0x10]
    //   0x4def202  movzx eax,byte ptr [rsi+0x12]
    //   0x4def206  test al,1
    //   0x4def208  jne short 0x4DEF21A
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(&r1->refcount));
    if ((r1->flags & 1u) != 0) goto L_0x4def21a;  // 0x4def208  jne short 0x4DEF21A
    goto L_0x4def20a;                              // fall through to extra check

L_0x4def20a:                         // 0x4def20a..0x4def218: extra check
    //   0x4def20a  mov rax,[rcx+0x248]
    //   0x4def211  cmp rax,[rcx+0x250]
    //   0x4def218  je short 0x4DEF221
    if (a0->extra != a0->extraEnd) goto L_0x4def21a;
    goto L_0x4def221;

L_0x4def21a:                         // 0x4def21a..0x4def21c: return true
    //   0x4def21a  mov al,1
    //   0x4def21c  jmp 0x4DEF09E
    result = true;
    goto L_0x4def09e;

L_0x4def221:                         // 0x4def221..0x4def223: return false
    //   0x4def221  xor eax,eax
    //   0x4def223  jmp 0x4DEF09E
    result = false;
    goto L_0x4def09e;

L_0x4def228:                         // 0x4def228..0x4def261: guard path (from resource2 check)
    //   0x4def228  lea rax,[0x129C13BC]
    //   0x4def22f  mov rdi,rcx
    //   0x4def232  mov rcx,rax
    //   0x4def235  call 0xE938CB0
    //   0x4def23a  mov rcx,rdi
    //   0x4def23d  cmp dword ptr [0x129C13BC],0xFFFFFFFF
    //   0x4def244  jne short 0x4DEF1FD
    //   0x4def246  lea rcx,[0x4E04790]
    //   0x4def24d  call 0xE935740
    //   0x4def252  lea rcx,[0x129C13BC]
    //   0x4def259  call 0xE938D70
    //   0x4def25e  mov rcx,rdi
    //   0x4def261  jmp short 0x4DEF1FD
    for (;;) {
        boundary_e938cb0(&g_guard());                                       // 0x4def235  call 0xE938CB0
        if (g_guard() != 0xFFFFFFFFu) goto L_0x4def1fd;                   // 0x4def244  jne short 0x4DEF1FD
        boundary_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E04790));  // 0x4def24d  call 0xE935740
        boundary_e938d70(&g_guard());                                       // 0x4def259  call 0xE938D70
    }

L_0x4def263:                         // 0x4def263..0x4def2a0: guard path (from resource1 check)
    //   0x4def263  lea rax,[0x129C13BC]
    //   0x4def26a  mov rdi,rcx
    //   0x4def26d  mov rcx,rax
    //   0x4def270  call 0xE938CB0
    //   0x4def275  mov rcx,rdi
    //   0x4def278  cmp dword ptr [0x129C13BC],0xFFFFFFFF
    //   0x4def27f  jne 0x4DEF199
    //   0x4def285  lea rcx,[0x4E04790]
    //   0x4def28c  call 0xE935740
    //   0x4def291  lea rcx,[0x129C13BC]
    //   0x4def298  call 0xE938D70
    //   0x4def29d  mov rcx,rdi
    //   0x4def2a0  jmp 0x4DEF199
    for (;;) {
        boundary_e938cb0(&g_guard());                                       // 0x4def270  call 0xE938CB0
        if (g_guard() != 0xFFFFFFFFu) goto L_0x4def199;                   // 0x4def27f  jne 0x4DEF199
        boundary_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E04790));  // 0x4def28c  call 0xE935740
        boundary_e938d70(&g_guard());                                       // 0x4def298  call 0xE938D70
    }

L_0x4def199:                         // 0x4def199: lock resource1 + check flags (retry target)
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(&r1->refcount));  // 0x4def199  lock inc word ptr [rsi+0x10]
    if ((r1->flags & 1u) == 0) goto L_0x4def20a;              // 0x4def1a4  je short 0x4DEF20A
    r2 = reinterpret_cast<sub_4def080_resource*>(a0->resource2);  // 0x4def1a6  mov rsi,[rcx+0x1C0]
    if (r2 != nullptr) goto L_0x4def1dc;                      // 0x4def1b0  jne short 0x4DEF1DC
    goto L_0x4def20a;                                         // 0x4def1b2  jmp short 0x4DEF20A

L_0x4def1fd:                         // 0x4def1fd: lock resource1 + check flags (retry target, from guard path at 0x4def228)
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(&r1->refcount));  // 0x4def1fd  lock inc word ptr [rsi+0x10]
    if ((r1->flags & 1u) != 0) goto L_0x4def21a;              // 0x4def208  jne short 0x4DEF21A
    goto L_0x4def20a;                                         // fall through to extra check

    // Unreachable (all paths return through L_0x4def09e).
    return result;
}

LIFT_FN(sub_4def080, "sub_4def080", 0x4def080, sub_4def080, nullptr);

} // namespace native::helpers
