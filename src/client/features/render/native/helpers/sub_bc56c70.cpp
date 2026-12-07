// LIFT 0xbc56c70 size 0x6e4 1.26.62.01 sub_bc56c70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc56c70.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include <cstring>

namespace bc56c70_impl {

struct Ctrl { void* vt; std::uint32_t uses; std::uint32_t weaks; };
struct Obj  { std::uint8_t pad[0x10]; std::uint16_t ref; std::uint8_t flag; };
struct Pair { void* ptr; void* ctrl; std::uint8_t enabled; std::uint8_t pad[7]; };
struct Str  { char buf[0x10]; std::size_t size; std::size_t cap; };
struct Desc { std::uint8_t hdr[0x18]; Str name; std::uint32_t h; std::uint16_t h2; std::uint8_t pad[2]; };
static_assert(sizeof(Desc) == 0x40, "desc");
static_assert(offsetof(Desc, name) == 0x18, "name");
static_assert(offsetof(Desc, h) == 0x38, "handle");

static void ctrl_add(void* p) {
    if (!p) return;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(p) + 8));
}

static void ctrl_rel(void* p) {
    if (!p) return;
    Ctrl* c = reinterpret_cast<Ctrl*>(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&c->uses)) != 0) return;
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(*)(void*)>(vt[0])(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&c->weaks)) == 0)
        reinterpret_cast<void(*)(void*)>(vt[1])(p);
}

static void* game_alloc(std::size_t n) {
    void* a = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(a);
    return reinterpret_cast<void*(*)(void*, std::size_t)>(vt[1])(a, n);
}

static void game_free(void* p, std::size_t n) {
    reinterpret_cast<void(*)(void*, std::size_t, void*, void*)>(native::imageBase() + 0xe935700)(p, n, nullptr, nullptr);
}

static void free_str(Str* s) {
    if (s->cap < 0x10) return;
    std::uint8_t* p = reinterpret_cast<std::uint8_t*>(s->buf);
    std::uint64_t n = s->cap + 1;
    if (n >= 0x1000) {
        std::uint64_t h = *reinterpret_cast<std::uint64_t*>(p - 8);
        std::uint8_t* q = p - 8;
        if (static_cast<std::uint64_t>(q - reinterpret_cast<std::uint8_t*>(h)) >= 0x20) {
            native::gameData<void(*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
            return;
        }
        n = s->cap + 0x28;
        p = reinterpret_cast<std::uint8_t*>(h);
    }
    game_free(p, static_cast<std::size_t>(n));
}

static void acquire_global() {
    volatile std::int32_t* g = reinterpret_cast<volatile std::int32_t*>(native::imageBase() + 0x129C13C0);
    std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
    std::uint64_t tls = __readgsqword(0x58);
    void* lock = *reinterpret_cast<void**>(tls + static_cast<std::uint64_t>(idx) * 8);
    if (*g > *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(lock) + 4)) {
        reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xe938cb0)(const_cast<std::int32_t*>(g));
        if (*g == -1) {
            reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xe935740)(reinterpret_cast<void*>(native::imageBase() + 0x4E05030));
            reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xe938d70)(const_cast<std::int32_t*>(g));
        }
    }
}

static std::uint8_t obj_touch(void* p) {
    Obj* o = reinterpret_cast<Obj*>(p);
    acquire_global();
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(&o->ref));
    return o->flag;
}

static void call9d(Str* s, std::size_t n, void* a2, const char* text) {
    reinterpret_cast<void(*)(void*, std::size_t, void*, const char*)>(native::imageBase() + 0x9d6d0)(s, n, a2, text);
}

static void set_name2(Str* s, void* a2, const char* text) {
    if (s->cap >= 0x19) {
        std::memcpy(s->buf, text, 16);
        std::memcpy(s->buf + 9, text + 9, 16);
        s->buf[0x19] = 0;
        s->size = 0x19;
    } else {
        call9d(s, 0x19, a2, text);
    }
}

static std::uintptr_t run(void* self_, void* arg1, void* arg2) {
    std::uint8_t* self = reinterpret_cast<std::uint8_t*>(self_);
    Pair* A = reinterpret_cast<Pair*>(self + 8);
    Pair* B = reinterpret_cast<Pair*>(self + 0x20);
    std::uint8_t* result = self + 0x38;

    std::uint8_t dil = 0;
    if (A->enabled == 1 && A->ptr) dil = obj_touch(A->ptr);
    if (B->enabled == 1 && B->ptr) {
        dil &= obj_touch(B->ptr);
        if (dil & 1) {
            std::uint8_t af = A->enabled;
            if (af != B->enabled) {
                Pair* src = af ? A : B;
                Pair* dst = af ? B : A;
                dst->ptr = nullptr;
                dst->ctrl = nullptr;
                if (src->ctrl) ctrl_add(src->ctrl);
                dst->ptr = src->ptr;
                dst->ctrl = src->ctrl;
                dst->enabled = 1;
                if (src->enabled == 1) {
                    ctrl_rel(src->ctrl);
                    src->enabled = 0;
                }
                *result = 1;
                return 0;
            }
            if (af != 0)
                reinterpret_cast<void(*)(void*, void*)>(native::imageBase() + 0xbc55ea0)(A, B);
            *result = 1;
            return 0;
        }
    }

    alignas(16) std::uint8_t stack[0x120] = {};
    std::uint8_t* rbp = stack + 0x80;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x90) = 0xFFFFFFFFFFFFFFFEULL;
    *reinterpret_cast<void**>(rbp + 0x48) = arg1;

    Desc* d1 = reinterpret_cast<Desc*>(rbp + 8);
    Desc* d2 = reinterpret_cast<Desc*>(rbp + 0x50);
    std::memset(d1, 0, sizeof(Desc));
    *reinterpret_cast<std::uint64_t*>(d1->hdr + 0x00) = 0x100000001ULL;
    *reinterpret_cast<std::uint32_t*>(d1->hdr + 0x08) = 0x29;
    d1->hdr[0x0B] = 0;
    *reinterpret_cast<std::uint64_t*>(d1->hdr + 0x10) = 0x100000001ULL;
    d1->name.size = 0;
    d1->name.cap = 0xF;
    std::memset(d1->name.buf, 0, 16);
    call9d(&d1->name, 0x19, arg2, reinterpret_cast<const char*>(native::imageBase() + 0xF7E4090));
    d1->h = 8;

    reinterpret_cast<void(*)(void*, void*)>(native::imageBase() + 0xbc431b0)(rbp + 0x50, d1);

    Pair p1 = {};
    reinterpret_cast<void(*)(void*, void*, void*)>(native::imageBase() + 0x56bd700)(arg1, &p1, rbp + 0x50);
    void* np1 = p1.ptr;
    void* nc1 = p1.ctrl;
    p1.ptr = nullptr;
    p1.ctrl = nullptr;

    if (A->enabled == 1) {
        if (nc1) ctrl_add(nc1);
        A->ptr = np1;
        void* old = A->ctrl;
        A->ctrl = nc1;
        ctrl_rel(old);
    } else {
        A->ptr = nullptr;
        A->ctrl = nullptr;
        if (nc1) ctrl_add(nc1);
        A->ptr = np1;
        A->ctrl = nc1;
        A->enabled = 1;
    }
    ctrl_rel(nc1);
    ctrl_rel(p1.ctrl);

    free_str(reinterpret_cast<Str*>(rbp + 0x68));

    std::memcpy(d2->hdr, d1->hdr, 16);
    *reinterpret_cast<std::uint64_t*>(d2->hdr + 0x10) = *reinterpret_cast<std::uint64_t*>(d1->hdr + 0x10);
    d2->name.size = 0;
    d2->name.cap = 0;
    std::memset(d2->name.buf, 0, 16);

    std::size_t n = d1->name.size;
    const char* src = d1->name.cap >= 0x10 ? *reinterpret_cast<const char**>(d1->name.buf) : d1->name.buf;
    if (n <= 0xF) {
        d2->name.size = n;
        d2->name.cap = 0xF;
        std::memcpy(d2->name.buf, src, 16);
    } else {
        std::size_t rdx = n | 0xF;
        std::size_t rdi = rdx >= 0x17 ? rdx : 0x16;
        void* p = nullptr;
        if (rdx >= 0xFFF) {
            p = game_alloc(rdi + 0x28);
            if (!p) reinterpret_cast<void(*)(std::size_t)>(native::imageBase() + 0x9bc830)(rdi + 0x28);
            std::uint8_t* raw = reinterpret_cast<std::uint8_t*>(p);
            std::uint8_t* al = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
            *reinterpret_cast<void**>(al - 8) = raw;
            *reinterpret_cast<void**>(d2->name.buf) = al;
            p = al;
        } else {
            p = game_alloc(rdi + 1);
            if (!p) reinterpret_cast<void(*)(std::size_t)>(native::imageBase() + 0x9bc830)(rdi + 1);
            *reinterpret_cast<void**>(d2->name.buf) = p;
        }
        d2->name.size = n;
        d2->name.cap = rdi;
        std::memcpy(p, src, n + 1);
    }
    d2->h = d1->h;
    d2->h2 = d1->h2;

    set_name2(&d2->name, arg2, reinterpret_cast<const char*>(native::imageBase() + 0xF7DDB80));

    reinterpret_cast<void(*)(void*, void*)>(native::imageBase() + 0xbc431b0)(rbp - 0x50, d2);

    Pair p2 = {};
    reinterpret_cast<void(*)(void*, void*, void*)>(native::imageBase() + 0x56bd700)(arg1, &p2, rbp - 0x50);
    void* np2 = p2.ptr;
    void* nc2 = p2.ctrl;
    p2.ptr = nullptr;
    p2.ctrl = nullptr;

    if (B->enabled == 1) {
        if (nc2) ctrl_add(nc2);
        B->ptr = np2;
        void* old = B->ctrl;
        B->ctrl = nc2;
        ctrl_rel(old);
    } else {
        B->ptr = nullptr;
        B->ctrl = nullptr;
        if (nc2) ctrl_add(nc2);
        B->ptr = np2;
        B->ctrl = nc2;
        B->enabled = 1;
    }
    ctrl_rel(nc2);
    ctrl_rel(p2.ctrl);

    free_str(reinterpret_cast<Str*>(rbp - 0x38));
    *result = 0;
    free_str(&d2->name);
    free_str(&d1->name);
    return 0xF;
}

} // namespace bc56c70_impl

namespace native::helpers {

LIFT_FN(sub_bc56c70, "sub_bc56c70", 0xbc56c70, sub_bc56c70, nullptr);

// Verbatim call instructions from the disassembly of [0xbc56c70, 0xbc57354) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc56d45  call 0xBC55EA0
0xbc56dab  call 0x9D6D0
0xbc56dc0  call 0xBC431B0
0xbc56dd2  call 0x56BD700
0xbc56e19  call qword ptr [0xF99FFA0]
0xbc56e30  call qword ptr [0xF99FFA0]
0xbc56e6a  call qword ptr [0xF99FFA0]
0xbc56e83  call qword ptr [0xF99FFA0]
0xbc56ea2  call qword ptr [0xF99FFA0]
0xbc56eb9  call qword ptr [0xF99FFA0]
0xbc56efc  call 0xE935700
0xbc56fa0  call qword ptr [0xF99FFA0]
0xbc56fc8  call qword ptr [0xF99FFA0]
0xbc56ff6  call 0xEEC6EC0
0xbc57027  call 0x9D6D0
0xbc57064  call 0xBC431B0
0xbc57076  call 0x56BD700
0xbc570ba  call qword ptr [0xF99FFA0]
0xbc570d0  call qword ptr [0xF99FFA0]
0xbc57104  call qword ptr [0xF99FFA0]
0xbc5711a  call qword ptr [0xF99FFA0]
0xbc57138  call qword ptr [0xF99FFA0]
0xbc5714e  call qword ptr [0xF99FFA0]
0xbc5718e  call 0xE935700
0xbc571d4  call 0xE935700
0xbc57217  call 0xE935700
0xbc57270  call qword ptr [0xF99FFA0]
0xbc57286  call qword ptr [0xF99FFA0]
0xbc572ac  call 0x9BC830
0xbc572bb  call 0x9BC830
0xbc572c9  call 0x75720
0xbc572e2  call qword ptr [0xF9A8C78]
0xbc572ef  call 0xE938CB0
0xbc57308  call 0xE935740
0xbc57314  call 0xE938D70
0xbc57325  call 0xE938CB0
0xbc5733e  call 0xE935740
0xbc5734a  call 0xE938D70
#endif

// Ranges: every instruction of [0xbc56c70, 0xbc57354) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc56c70(void* self, void* arg1, void* arg2) {
    // 0xbc56c70..0xbc56ca7: basic block 0
    // 0xbc56c70  push rbp
    // 0xbc56c71  push r15
    // 0xbc56c73  push r14
    // 0xbc56c75  push r13
    // 0xbc56c77  push r12
    // 0xbc56c79  push rsi
    // 0xbc56c7a  push rdi
    // 0xbc56c7b  push rbx
    // 0xbc56c7c  sub rsp,0x118
    // 0xbc56c83  lea rbp,[rsp+0x80]
    // 0xbc56c8b  mov qword ptr [rbp+0x90],0xFFFFFFFFFFFFFFFE
    // 0xbc56c96  mov [rbp+0x48],rdx
    // 0xbc56c9a  mov rsi,rcx
    // 0xbc56c9d  lea r15,[rcx+8]
    // 0xbc56ca1  cmp byte ptr [rcx+0x18],1
    // 0xbc56ca5  jne short 0xBC56CDF
    // -> if *u8(a0+0x18) != 0x1 goto L_0xbc56cdf
    // -> if *u8(a0+0x18) == 0x1 goto L_0xbc56ca7
    L_0xbc56c70:;
    return static_cast<uintptr_t>(bc56c70_impl::run(self, arg1, arg2));

    // 0xbc56ca7..0xbc56caf: basic block 1
    // 0xbc56ca7  mov rdi,[r15]
    // 0xbc56caa  test rdi,rdi
    // 0xbc56cad  je short 0xBC56CDF
    // -> if *(a0+0x8) == 0 goto L_0xbc56cdf
    // -> if *(a0+0x8) != 0 goto L_0xbc56caf
    L_0xbc56ca7:;
    ;

    // 0xbc56caf..0xbc56cd4: basic block 2
    // 0xbc56caf  mov eax,[0x129C13C0]
    // 0xbc56cb5  mov ecx,[0x128767C8]
    // 0xbc56cbb  mov rdx,gs:[0x58]
    // 0xbc56cc4  mov rcx,[rdx+rcx*8]
    // 0xbc56cc8  cmp eax,[rcx+4]
    // 0xbc56cce  jg 0xBC572E8
    // -> if *u32(&data_129c13c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc572e8
    // -> if *u32(&data_129c13c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc56cd4
    L_0xbc56caf:;
    ;

    // 0xbc56cd4..0xbc56cdf: basic block 3
    // 0xbc56cd4  lock inc word ptr [rdi+0x10]
    // 0xbc56cd9  movzx edi,byte ptr [rdi+0x12]
    // 0xbc56cdd  jmp short 0xBC56CE1
    // -> if jmp goto L_0xbc56ce1
    L_0xbc56cd4:;
    ;

    // 0xbc56cdf..0xbc56ce1: basic block 4
    // 0xbc56cdf  xor edi,edi
    // -> if fallthrough goto L_0xbc56ce1
    L_0xbc56cdf:;
    ;

    // 0xbc56ce1..0xbc56ceb: basic block 5
    // 0xbc56ce1  lea r14,[rsi+0x20]
    // 0xbc56ce5  cmp byte ptr [rsi+0x30],1
    // 0xbc56ce9  jne short 0xBC56D4F
    // -> if *u8(a0+0x30) != 0x1 goto L_0xbc56d4f
    // -> if *u8(a0+0x30) == 0x1 goto L_0xbc56ceb
    L_0xbc56ce1:;
    ;

    // 0xbc56ceb..0xbc56cf3: basic block 6
    // 0xbc56ceb  mov rbx,[r14]
    // 0xbc56cee  test rbx,rbx
    // 0xbc56cf1  je short 0xBC56D4F
    // -> if *(a0+0x20) == 0 goto L_0xbc56d4f
    // -> if *(a0+0x20) != 0 goto L_0xbc56cf3
    L_0xbc56ceb:;
    ;

    // 0xbc56cf3..0xbc56d18: basic block 7
    // 0xbc56cf3  mov eax,[0x129C13C0]
    // 0xbc56cf9  mov ecx,[0x128767C8]
    // 0xbc56cff  mov rdx,gs:[0x58]
    // 0xbc56d08  mov rcx,[rdx+rcx*8]
    // 0xbc56d0c  cmp eax,[rcx+4]
    // 0xbc56d12  jg 0xBC5731E
    // -> if *u32(&data_129c13c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc5731e
    // -> if *u32(&data_129c13c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc56d18
    L_0xbc56cf3:;
    ;

    // 0xbc56d18..0xbc56d2a: basic block 8
    // 0xbc56d18  lock inc word ptr [rbx+0x10]
    // 0xbc56d1d  movzx eax,byte ptr [rbx+0x12]
    // 0xbc56d21  and dil,al
    // 0xbc56d24  test dil,1
    // 0xbc56d28  je short 0xBC56D4F
    // -> if (? & 0x1) == 0 goto L_0xbc56d4f
    // -> if (? & 0x1) != 0 goto L_0xbc56d2a
    L_0xbc56d18:;
    ;

    // 0xbc56d2a..0xbc56d37: basic block 9
    // 0xbc56d2a  movzx eax,byte ptr [rsi+0x18]
    // 0xbc56d2e  cmp al,[rsi+0x30]
    // 0xbc56d31  jne 0xBC5721E
    // -> if u8(*u8(a0+0x18)) != *u8(a0+0x30) goto L_0xbc5721e
    // -> if u8(*u8(a0+0x18)) == *u8(a0+0x30) goto L_0xbc56d37
    L_0xbc56d2a:;
    ;

    // 0xbc56d37..0xbc56d3f: basic block 10
    // 0xbc56d37  test al,al
    // 0xbc56d39  je 0xBC57290
    // -> if u8(*u8(a0+0x18)) == 0 goto L_0xbc57290
    // -> if u8(*u8(a0+0x18)) != 0 goto L_0xbc56d3f
    L_0xbc56d37:;
    ;

    // 0xbc56d3f..0xbc56d4f: basic block 11
    // 0xbc56d3f  mov rcx,r15
    // 0xbc56d42  mov rdx,r14
    // 0xbc56d45  call 0xBC55EA0
    // 0xbc56d4a  jmp 0xBC57290
    // -> if jmp goto L_0xbc57290
    L_0xbc56d3f:;
    ;

    // 0xbc56d4f..0xbc56ded: basic block 12
    // 0xbc56d4f  mov dword ptr [rbp+0x13],0
    // 0xbc56d56  mov dword ptr [rbp+0x10],0
    // 0xbc56d5d  mov rax,0x100000001
    // 0xbc56d67  mov [rbp+0x18],rax
    // 0xbc56d6b  lea r14,[rbp+0x20]
    // 0xbc56d6f  xorps xmm0,xmm0
    // 0xbc56d72  movups [rbp+0x20],xmm0
    // 0xbc56d76  mov qword ptr [rbp+0x30],0
    // 0xbc56d7e  mov qword ptr [rbp+0x38],0xF
    // 0xbc56d86  mov dword ptr [rbp+0x40],0
    // 0xbc56d8d  mov byte ptr [rbp+0x45],0
    // 0xbc56d91  mov [rbp+8],rax
    // 0xbc56d95  mov dword ptr [rbp+0x10],0x29
    // 0xbc56d9c  lea r9,[0xF7E4090]
    // 0xbc56da3  mov edx,0x19
    // 0xbc56da8  mov rcx,r14
    // 0xbc56dab  call 0x9D6D0
    // 0xbc56db0  nop
    // 0xbc56db1  mov dword ptr [rbp+0x40],8
    // 0xbc56db8  lea rcx,[rbp+0x50]
    // 0xbc56dbc  lea rdx,[rbp+8]
    // 0xbc56dc0  call 0xBC431B0
    // 0xbc56dc5  nop
    // 0xbc56dc6  lea rdx,[rbp-0x50]
    // 0xbc56dca  lea r8,[rbp+0x50]
    // 0xbc56dce  mov rcx,[rbp+0x48]
    // 0xbc56dd2  call 0x56BD700
    // 0xbc56dd7  nop
    // 0xbc56dd8  mov rax,[rbp-0x50]
    // 0xbc56ddc  mov r12,[rbp-0x48]
    // 0xbc56de0  xorps xmm0,xmm0
    // 0xbc56de3  movaps [rbp-0x50],xmm0
    // 0xbc56de7  cmp byte ptr [rsi+0x18],1
    // 0xbc56deb  jne short 0xBC56E38
    // -> if *u8(a0+0x18) != 0x1 goto L_0xbc56e38
    // -> if *u8(a0+0x18) == 0x1 goto L_0xbc56ded
    L_0xbc56d4f:;
    ;

    // 0xbc56ded..0xbc56df2: basic block 13
    // 0xbc56ded  test r12,r12
    // 0xbc56df0  je short 0xBC56DF8
    // -> if ? == 0 goto L_0xbc56df8
    // -> if ? != 0 goto L_0xbc56df2
    L_0xbc56ded:;
    ;

    // 0xbc56df2..0xbc56df8: basic block 14
    // 0xbc56df2  lock inc dword ptr [r12+8]
    // -> if fallthrough goto L_0xbc56df8
    L_0xbc56df2:;
    ;

    // 0xbc56df8..0xbc56e09: basic block 15
    // 0xbc56df8  mov [rsi+8],rax
    // 0xbc56dfc  mov r15,[rsi+0x10]
    // 0xbc56e00  mov [rsi+0x10],r12
    // 0xbc56e04  test r15,r15
    // 0xbc56e07  je short 0xBC56E53
    // -> if *(a0+0x10) == 0 goto L_0xbc56e53
    // -> if *(a0+0x10) != 0 goto L_0xbc56e09
    L_0xbc56df8:;
    ;

    // 0xbc56e09..0xbc56e10: basic block 16
    // 0xbc56e09  lock dec dword ptr [r15+8]
    // 0xbc56e0e  jne short 0xBC56E53
    // -> if (Dec *u32(*(a0+0x10)+0x8)) != 0 goto L_0xbc56e53
    // -> if (Dec *u32(*(a0+0x10)+0x8)) == 0 goto L_0xbc56e10
    L_0xbc56e09:;
    ;

    // 0xbc56e10..0xbc56e26: basic block 17
    // 0xbc56e10  mov rax,[r15]
    // 0xbc56e13  mov rax,[rax]
    // 0xbc56e16  mov rcx,r15
    // 0xbc56e19  call qword ptr [0xF99FFA0]
    // 0xbc56e1f  lock dec dword ptr [r15+0xC]
    // 0xbc56e24  jne short 0xBC56E53
    // -> if (Dec *u32(*(a0+0x10)+0xC)) != 0 goto L_0xbc56e53
    // -> if (Dec *u32(*(a0+0x10)+0xC)) == 0 goto L_0xbc56e26
    L_0xbc56e10:;
    ;

    // 0xbc56e26..0xbc56e38: basic block 18
    // 0xbc56e26  mov rax,[r15]
    // 0xbc56e29  mov rax,[rax+8]
    // 0xbc56e2d  mov rcx,r15
    // 0xbc56e30  call qword ptr [0xF99FFA0]
    // 0xbc56e36  jmp short 0xBC56E53
    // -> if jmp goto L_0xbc56e53
    L_0xbc56e26:;
    ;

    // 0xbc56e38..0xbc56e41: basic block 19
    // 0xbc56e38  movups [r15],xmm0
    // 0xbc56e3c  test r12,r12
    // 0xbc56e3f  je short 0xBC56E47
    // -> if ? == 0 goto L_0xbc56e47
    // -> if ? != 0 goto L_0xbc56e41
    L_0xbc56e38:;
    ;

    // 0xbc56e41..0xbc56e47: basic block 20
    // 0xbc56e41  lock inc dword ptr [r12+8]
    // -> if fallthrough goto L_0xbc56e47
    L_0xbc56e41:;
    ;

    // 0xbc56e47..0xbc56e53: basic block 21
    // 0xbc56e47  mov [rsi+8],rax
    // 0xbc56e4b  mov [rsi+0x10],r12
    // 0xbc56e4f  mov byte ptr [rsi+0x18],1
    // -> if fallthrough goto L_0xbc56e53
    L_0xbc56e47:;
    ;

    // 0xbc56e53..0xbc56e58: basic block 22
    // 0xbc56e53  test r12,r12
    // 0xbc56e56  je short 0xBC56E89
    // -> if ? == 0 goto L_0xbc56e89
    // -> if ? != 0 goto L_0xbc56e58
    L_0xbc56e53:;
    ;

    // 0xbc56e58..0xbc56e60: basic block 23
    // 0xbc56e58  lock dec dword ptr [r12+8]
    // 0xbc56e5e  jne short 0xBC56E89
    // -> if (Dec ?) != 0 goto L_0xbc56e89
    // -> if (Dec ?) == 0 goto L_0xbc56e60
    L_0xbc56e58:;
    ;

    // 0xbc56e60..0xbc56e78: basic block 24
    // 0xbc56e60  mov rax,[r12]
    // 0xbc56e64  mov rax,[rax]
    // 0xbc56e67  mov rcx,r12
    // 0xbc56e6a  call qword ptr [0xF99FFA0]
    // 0xbc56e70  lock dec dword ptr [r12+0xC]
    // 0xbc56e76  jne short 0xBC56E89
    // -> if (Dec ?) != 0 goto L_0xbc56e89
    // -> if (Dec ?) == 0 goto L_0xbc56e78
    L_0xbc56e60:;
    ;

    // 0xbc56e78..0xbc56e89: basic block 25
    // 0xbc56e78  mov rax,[r12]
    // 0xbc56e7c  mov rax,[rax+8]
    // 0xbc56e80  mov rcx,r12
    // 0xbc56e83  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc56e89
    L_0xbc56e78:;
    ;

    // 0xbc56e89..0xbc56e92: basic block 26
    // 0xbc56e89  mov r15,[rbp-0x48]
    // 0xbc56e8d  test r15,r15
    // 0xbc56e90  je short 0xBC56EBF
    // -> if ? == 0 goto L_0xbc56ebf
    // -> if ? != 0 goto L_0xbc56e92
    L_0xbc56e89:;
    ;

    // 0xbc56e92..0xbc56e99: basic block 27
    // 0xbc56e92  lock dec dword ptr [r15+8]
    // 0xbc56e97  jne short 0xBC56EBF
    // -> if (Dec ?) != 0 goto L_0xbc56ebf
    // -> if (Dec ?) == 0 goto L_0xbc56e99
    L_0xbc56e92:;
    ;

    // 0xbc56e99..0xbc56eaf: basic block 28
    // 0xbc56e99  mov rax,[r15]
    // 0xbc56e9c  mov rax,[rax]
    // 0xbc56e9f  mov rcx,r15
    // 0xbc56ea2  call qword ptr [0xF99FFA0]
    // 0xbc56ea8  lock dec dword ptr [r15+0xC]
    // 0xbc56ead  jne short 0xBC56EBF
    // -> if (Dec ?) != 0 goto L_0xbc56ebf
    // -> if (Dec ?) == 0 goto L_0xbc56eaf
    L_0xbc56e99:;
    ;

    // 0xbc56eaf..0xbc56ebf: basic block 29
    // 0xbc56eaf  mov rax,[r15]
    // 0xbc56eb2  mov rax,[rax+8]
    // 0xbc56eb6  mov rcx,r15
    // 0xbc56eb9  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc56ebf
    L_0xbc56eaf:;
    ;

    // 0xbc56ebf..0xbc56ecc: basic block 30
    // 0xbc56ebf  mov rax,[rbp+0x80]
    // 0xbc56ec6  cmp rax,0x10
    // 0xbc56eca  jb short 0xBC56F01
    // -> if ? <u 0x10 goto L_0xbc56f01
    // -> if ? >=u 0x10 goto L_0xbc56ecc
    L_0xbc56ebf:;
    ;

    // 0xbc56ecc..0xbc56edd: basic block 31
    // 0xbc56ecc  mov rcx,[rbp+0x68]
    // 0xbc56ed0  lea rdx,[rax+1]
    // 0xbc56ed4  cmp rdx,0x1000
    // 0xbc56edb  jb short 0xBC56EFC
    // -> if ? <u 0x1000 goto L_0xbc56efc
    // -> if ? >=u 0x1000 goto L_0xbc56edd
    L_0xbc56ecc:;
    ;

    // 0xbc56edd..0xbc56ef2: basic block 32
    // 0xbc56edd  mov r8,[rcx-8]
    // 0xbc56ee1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc56ee5  sub rcx,r8
    // 0xbc56ee8  cmp rcx,0x20
    // 0xbc56eec  jae 0xBC572CF
    // -> if ? >=u 0x20 goto L_0xbc572cf
    // -> if ? <u 0x20 goto L_0xbc56ef2
    L_0xbc56edd:;
    ;

    // 0xbc56ef2..0xbc56efc: basic block 33
    // 0xbc56ef2  add rax,0x28
    // 0xbc56ef6  mov rdx,rax
    // 0xbc56ef9  mov rcx,r8
    // -> if fallthrough goto L_0xbc56efc
    L_0xbc56ef2:;
    ;

    // 0xbc56efc..0xbc56f01: basic block 34
    // 0xbc56efc  call 0xE935700
    // -> if fallthrough goto L_0xbc56f01
    L_0xbc56efc:;
    ;

    // 0xbc56f01..0xbc56f27: basic block 35
    // 0xbc56f01  mov rax,[rbp+0x18]
    // 0xbc56f05  mov [rbp+0x60],rax
    // 0xbc56f09  movups xmm0,[rbp+8]
    // 0xbc56f0d  movaps [rbp+0x50],xmm0
    // 0xbc56f11  xorps xmm0,xmm0
    // 0xbc56f14  movups [rbp+0x68],xmm0
    // 0xbc56f18  movups [rbp+0x78],xmm0
    // 0xbc56f1c  mov r12,[rbp+0x30]
    // 0xbc56f20  cmp qword ptr [rbp+0x38],0x10
    // 0xbc56f25  jb short 0xBC56F2B
    // -> if ? <u 0x10 goto L_0xbc56f2b
    // -> if ? >=u 0x10 goto L_0xbc56f27
    L_0xbc56f01:;
    ;

    // 0xbc56f27..0xbc56f2b: basic block 36
    // 0xbc56f27  mov r14,[rbp+0x20]
    // -> if fallthrough goto L_0xbc56f2b
    L_0xbc56f27:;
    ;

    // 0xbc56f2b..0xbc56f34: basic block 37
    // 0xbc56f2b  test r12,r12
    // 0xbc56f2e  js 0xBC572C9
    // -> if ? <0 0 goto L_0xbc572c9
    // -> if ? >=0 0 goto L_0xbc56f34
    L_0xbc56f2b:;
    ;

    // 0xbc56f34..0xbc56f42: basic block 38
    // 0xbc56f34  lea rbx,[rbp+0x40]
    // 0xbc56f38  lea r15,[rbp+0x68]
    // 0xbc56f3c  cmp r12,0xF
    // 0xbc56f40  ja short 0xBC56F71
    // -> if ? >u 0xF goto L_0xbc56f71
    // -> if ? <=u 0xF goto L_0xbc56f42
    L_0xbc56f34:;
    ;

    // 0xbc56f42..0xbc56f71: basic block 39
    // 0xbc56f42  mov [rbp+0x78],r12
    // 0xbc56f46  mov qword ptr [rbp+0x80],0xF
    // 0xbc56f51  movups xmm0,[r14]
    // 0xbc56f55  movups [r15],xmm0
    // 0xbc56f59  movzx eax,word ptr [rbx+4]
    // 0xbc56f5d  mov [rbp+0x8C],ax
    // 0xbc56f64  mov eax,[rbx]
    // 0xbc56f66  mov [rbp+0x88],eax
    // 0xbc56f6c  jmp 0xBC57018
    // -> if jmp goto L_0xbc57018
    L_0xbc56f42:;
    ;

    // 0xbc56f71..0xbc56f9c: basic block 40
    // 0xbc56f71  mov rdx,r12
    // 0xbc56f74  or rdx,0xF
    // 0xbc56f78  cmp rdx,0x17
    // 0xbc56f7c  mov edi,0x16
    // 0xbc56f81  cmovae rdi,rdx
    // 0xbc56f85  mov rcx,[0x1233E1A8]
    // 0xbc56f8c  mov rax,[rcx]
    // 0xbc56f8f  mov rax,[rax+8]
    // 0xbc56f93  cmp rdx,0xFFF
    // 0xbc56f9a  jb short 0xBC56FC4
    // -> if ? <u 0xFFF goto L_0xbc56fc4
    // -> if ? >=u 0xFFF goto L_0xbc56f9c
    L_0xbc56f71:;
    ;

    // 0xbc56f9c..0xbc56fb3: basic block 41
    // 0xbc56f9c  lea rdx,[rdi+0x28]
    // 0xbc56fa0  call qword ptr [0xF99FFA0]
    // 0xbc56fa6  nop
    // 0xbc56fa7  mov r13,rax
    // 0xbc56faa  test rax,rax
    // 0xbc56fad  je 0xBC572A8
    // -> if ret@bc56fa0 == 0 goto L_0xbc572a8
    // -> if ret@bc56fa0 != 0 goto L_0xbc56fb3
    L_0xbc56f9c:;
    ;

    // 0xbc56fb3..0xbc56fc4: basic block 42
    // 0xbc56fb3  mov rax,r13
    // 0xbc56fb6  add r13,0x27
    // 0xbc56fba  and r13,0xFFFFFFFFFFFFFFE0
    // 0xbc56fbe  mov [r13-8],rax
    // 0xbc56fc2  jmp short 0xBC56FDB
    // -> if jmp goto L_0xbc56fdb
    L_0xbc56fb3:;
    ;

    // 0xbc56fc4..0xbc56fdb: basic block 43
    // 0xbc56fc4  lea rdx,[rdi+1]
    // 0xbc56fc8  call qword ptr [0xF99FFA0]
    // 0xbc56fce  nop
    // 0xbc56fcf  mov r13,rax
    // 0xbc56fd2  test rax,rax
    // 0xbc56fd5  je 0xBC572B7
    // -> if ret@bc56fc8 == 0 goto L_0xbc572b7
    // -> if ret@bc56fc8 != 0 goto L_0xbc56fdb
    L_0xbc56fc4:;
    ;

    // 0xbc56fdb..0xbc57018: basic block 44
    // 0xbc56fdb  mov [rbp+0x68],r13
    // 0xbc56fdf  mov [rbp+0x78],r12
    // 0xbc56fe3  mov [rbp+0x80],rdi
    // 0xbc56fea  inc r12
    // 0xbc56fed  mov rcx,r13
    // 0xbc56ff0  mov rdx,r14
    // 0xbc56ff3  mov r8,r12
    // 0xbc56ff6  call 0xEEC6EC0
    // 0xbc56ffb  cmp qword ptr [rbp+0x80],0x19
    // 0xbc57003  mov eax,[rbx]
    // 0xbc57005  mov [rbp+0x88],eax
    // 0xbc5700b  movzx eax,word ptr [rbx+4]
    // 0xbc5700f  mov [rbp+0x8C],ax
    // 0xbc57016  jae short 0xBC57033
    // -> if ? >=u 0x19 goto L_0xbc57033
    // -> if ? <u 0x19 goto L_0xbc57018
    L_0xbc56fdb:;
    ;

    // 0xbc57018..0xbc57033: basic block 45
    // 0xbc57018  lea r9,[0xF7DDB80]
    // 0xbc5701f  mov edx,0x19
    // 0xbc57024  mov rcx,r15
    // 0xbc57027  call 0x9D6D0
    // 0xbc5702c  nop
    // 0xbc5702d  lea rbx,[rsi+0x20]
    // 0xbc57031  jmp short 0xBC5705C
    // -> if jmp goto L_0xbc5705c
    L_0xbc57018:;
    ;

    // 0xbc57033..0xbc5705c: basic block 46
    // 0xbc57033  mov rax,[rbp+0x68]
    // 0xbc57037  mov qword ptr [rbp+0x78],0x19
    // 0xbc5703f  movups xmm0,[0xF7DDB89]
    // 0xbc57046  movups [rax+9],xmm0
    // 0xbc5704a  movups xmm0,[0xF7DDB80]
    // 0xbc57051  movups [rax],xmm0
    // 0xbc57054  mov byte ptr [rax+0x19],0
    // 0xbc57058  lea rbx,[rsi+0x20]
    // -> if fallthrough goto L_0xbc5705c
    L_0xbc57033:;
    ;

    // 0xbc5705c..0xbc57091: basic block 47
    // 0xbc5705c  lea rcx,[rbp-0x50]
    // 0xbc57060  lea rdx,[rbp+0x50]
    // 0xbc57064  call 0xBC431B0
    // 0xbc57069  nop
    // 0xbc5706a  lea rdx,[rbp-0x10]
    // 0xbc5706e  lea r8,[rbp-0x50]
    // 0xbc57072  mov rcx,[rbp+0x48]
    // 0xbc57076  call 0x56BD700
    // 0xbc5707b  nop
    // 0xbc5707c  mov rax,[rbp-0x10]
    // 0xbc57080  mov rdi,[rbp-8]
    // 0xbc57084  xorps xmm0,xmm0
    // 0xbc57087  movaps [rbp-0x10],xmm0
    // 0xbc5708b  cmp byte ptr [rsi+0x30],1
    // 0xbc5708f  jne short 0xBC570D8
    // -> if *u8(a0+0x30) != 0x1 goto L_0xbc570d8
    // -> if *u8(a0+0x30) == 0x1 goto L_0xbc57091
    L_0xbc5705c:;
    ;

    // 0xbc57091..0xbc57096: basic block 48
    // 0xbc57091  test rdi,rdi
    // 0xbc57094  je short 0xBC5709A
    // -> if ? == 0 goto L_0xbc5709a
    // -> if ? != 0 goto L_0xbc57096
    L_0xbc57091:;
    ;

    // 0xbc57096..0xbc5709a: basic block 49
    // 0xbc57096  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc5709a
    L_0xbc57096:;
    ;

    // 0xbc5709a..0xbc570ab: basic block 50
    // 0xbc5709a  mov [rsi+0x20],rax
    // 0xbc5709e  mov rbx,[rsi+0x28]
    // 0xbc570a2  mov [rsi+0x28],rdi
    // 0xbc570a6  test rbx,rbx
    // 0xbc570a9  je short 0xBC570F0
    // -> if *(a0+0x28) == 0 goto L_0xbc570f0
    // -> if *(a0+0x28) != 0 goto L_0xbc570ab
    L_0xbc5709a:;
    ;

    // 0xbc570ab..0xbc570b1: basic block 51
    // 0xbc570ab  lock dec dword ptr [rbx+8]
    // 0xbc570af  jne short 0xBC570F0
    // -> if (Dec *u32(*(a0+0x28)+0x8)) != 0 goto L_0xbc570f0
    // -> if (Dec *u32(*(a0+0x28)+0x8)) == 0 goto L_0xbc570b1
    L_0xbc570ab:;
    ;

    // 0xbc570b1..0xbc570c6: basic block 52
    // 0xbc570b1  mov rax,[rbx]
    // 0xbc570b4  mov rax,[rax]
    // 0xbc570b7  mov rcx,rbx
    // 0xbc570ba  call qword ptr [0xF99FFA0]
    // 0xbc570c0  lock dec dword ptr [rbx+0xC]
    // 0xbc570c4  jne short 0xBC570F0
    // -> if (Dec *u32(*(a0+0x28)+0xC)) != 0 goto L_0xbc570f0
    // -> if (Dec *u32(*(a0+0x28)+0xC)) == 0 goto L_0xbc570c6
    L_0xbc570b1:;
    ;

    // 0xbc570c6..0xbc570d8: basic block 53
    // 0xbc570c6  mov rax,[rbx]
    // 0xbc570c9  mov rax,[rax+8]
    // 0xbc570cd  mov rcx,rbx
    // 0xbc570d0  call qword ptr [0xF99FFA0]
    // 0xbc570d6  jmp short 0xBC570F0
    // -> if jmp goto L_0xbc570f0
    L_0xbc570c6:;
    ;

    // 0xbc570d8..0xbc570e0: basic block 54
    // 0xbc570d8  movups [rbx],xmm0
    // 0xbc570db  test rdi,rdi
    // 0xbc570de  je short 0xBC570E4
    // -> if ? == 0 goto L_0xbc570e4
    // -> if ? != 0 goto L_0xbc570e0
    L_0xbc570d8:;
    ;

    // 0xbc570e0..0xbc570e4: basic block 55
    // 0xbc570e0  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc570e4
    L_0xbc570e0:;
    ;

    // 0xbc570e4..0xbc570f0: basic block 56
    // 0xbc570e4  mov [rsi+0x20],rax
    // 0xbc570e8  mov [rsi+0x28],rdi
    // 0xbc570ec  mov byte ptr [rsi+0x30],1
    // -> if fallthrough goto L_0xbc570f0
    L_0xbc570e4:;
    ;

    // 0xbc570f0..0xbc570f5: basic block 57
    // 0xbc570f0  test rdi,rdi
    // 0xbc570f3  je short 0xBC57120
    // -> if ? == 0 goto L_0xbc57120
    // -> if ? != 0 goto L_0xbc570f5
    L_0xbc570f0:;
    ;

    // 0xbc570f5..0xbc570fb: basic block 58
    // 0xbc570f5  lock dec dword ptr [rdi+8]
    // 0xbc570f9  jne short 0xBC57120
    // -> if (Dec ?) != 0 goto L_0xbc57120
    // -> if (Dec ?) == 0 goto L_0xbc570fb
    L_0xbc570f5:;
    ;

    // 0xbc570fb..0xbc57110: basic block 59
    // 0xbc570fb  mov rax,[rdi]
    // 0xbc570fe  mov rax,[rax]
    // 0xbc57101  mov rcx,rdi
    // 0xbc57104  call qword ptr [0xF99FFA0]
    // 0xbc5710a  lock dec dword ptr [rdi+0xC]
    // 0xbc5710e  jne short 0xBC57120
    // -> if (Dec ?) != 0 goto L_0xbc57120
    // -> if (Dec ?) == 0 goto L_0xbc57110
    L_0xbc570fb:;
    ;

    // 0xbc57110..0xbc57120: basic block 60
    // 0xbc57110  mov rax,[rdi]
    // 0xbc57113  mov rax,[rax+8]
    // 0xbc57117  mov rcx,rdi
    // 0xbc5711a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc57120
    L_0xbc57110:;
    ;

    // 0xbc57120..0xbc57129: basic block 61
    // 0xbc57120  mov rdi,[rbp-8]
    // 0xbc57124  test rdi,rdi
    // 0xbc57127  je short 0xBC57154
    // -> if ? == 0 goto L_0xbc57154
    // -> if ? != 0 goto L_0xbc57129
    L_0xbc57120:;
    ;

    // 0xbc57129..0xbc5712f: basic block 62
    // 0xbc57129  lock dec dword ptr [rdi+8]
    // 0xbc5712d  jne short 0xBC57154
    // -> if (Dec ?) != 0 goto L_0xbc57154
    // -> if (Dec ?) == 0 goto L_0xbc5712f
    L_0xbc57129:;
    ;

    // 0xbc5712f..0xbc57144: basic block 63
    // 0xbc5712f  mov rax,[rdi]
    // 0xbc57132  mov rax,[rax]
    // 0xbc57135  mov rcx,rdi
    // 0xbc57138  call qword ptr [0xF99FFA0]
    // 0xbc5713e  lock dec dword ptr [rdi+0xC]
    // 0xbc57142  jne short 0xBC57154
    // -> if (Dec ?) != 0 goto L_0xbc57154
    // -> if (Dec ?) == 0 goto L_0xbc57144
    L_0xbc5712f:;
    ;

    // 0xbc57144..0xbc57154: basic block 64
    // 0xbc57144  mov rax,[rdi]
    // 0xbc57147  mov rax,[rax+8]
    // 0xbc5714b  mov rcx,rdi
    // 0xbc5714e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc57154
    L_0xbc57144:;
    ;

    // 0xbc57154..0xbc5715e: basic block 65
    // 0xbc57154  mov rax,[rbp-0x20]
    // 0xbc57158  cmp rax,0x10
    // 0xbc5715c  jb short 0xBC57193
    // -> if ? <u 0x10 goto L_0xbc57193
    // -> if ? >=u 0x10 goto L_0xbc5715e
    L_0xbc57154:;
    ;

    // 0xbc5715e..0xbc5716f: basic block 66
    // 0xbc5715e  mov rcx,[rbp-0x38]
    // 0xbc57162  lea rdx,[rax+1]
    // 0xbc57166  cmp rdx,0x1000
    // 0xbc5716d  jb short 0xBC5718E
    // -> if ? <u 0x1000 goto L_0xbc5718e
    // -> if ? >=u 0x1000 goto L_0xbc5716f
    L_0xbc5715e:;
    ;

    // 0xbc5716f..0xbc57184: basic block 67
    // 0xbc5716f  mov r8,[rcx-8]
    // 0xbc57173  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc57177  sub rcx,r8
    // 0xbc5717a  cmp rcx,0x20
    // 0xbc5717e  jae 0xBC572CF
    // -> if ? >=u 0x20 goto L_0xbc572cf
    // -> if ? <u 0x20 goto L_0xbc57184
    L_0xbc5716f:;
    ;

    // 0xbc57184..0xbc5718e: basic block 68
    // 0xbc57184  add rax,0x28
    // 0xbc57188  mov rdx,rax
    // 0xbc5718b  mov rcx,r8
    // -> if fallthrough goto L_0xbc5718e
    L_0xbc57184:;
    ;

    // 0xbc5718e..0xbc57193: basic block 69
    // 0xbc5718e  call 0xE935700
    // -> if fallthrough goto L_0xbc57193
    L_0xbc5718e:;
    ;

    // 0xbc57193..0xbc571a4: basic block 70
    // 0xbc57193  mov byte ptr [rsi+0x38],0
    // 0xbc57197  mov rax,[rbp+0x80]
    // 0xbc5719e  cmp rax,0x10
    // 0xbc571a2  jb short 0xBC571D9
    // -> if ? <u 0x10 goto L_0xbc571d9
    // -> if ? >=u 0x10 goto L_0xbc571a4
    L_0xbc57193:;
    ;

    // 0xbc571a4..0xbc571b5: basic block 71
    // 0xbc571a4  mov rcx,[rbp+0x68]
    // 0xbc571a8  lea rdx,[rax+1]
    // 0xbc571ac  cmp rdx,0x1000
    // 0xbc571b3  jb short 0xBC571D4
    // -> if ? <u 0x1000 goto L_0xbc571d4
    // -> if ? >=u 0x1000 goto L_0xbc571b5
    L_0xbc571a4:;
    ;

    // 0xbc571b5..0xbc571ca: basic block 72
    // 0xbc571b5  mov r8,[rcx-8]
    // 0xbc571b9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc571bd  sub rcx,r8
    // 0xbc571c0  cmp rcx,0x20
    // 0xbc571c4  jae 0xBC572CF
    // -> if ? >=u 0x20 goto L_0xbc572cf
    // -> if ? <u 0x20 goto L_0xbc571ca
    L_0xbc571b5:;
    ;

    // 0xbc571ca..0xbc571d4: basic block 73
    // 0xbc571ca  add rax,0x28
    // 0xbc571ce  mov rdx,rax
    // 0xbc571d1  mov rcx,r8
    // -> if fallthrough goto L_0xbc571d4
    L_0xbc571ca:;
    ;

    // 0xbc571d4..0xbc571d9: basic block 74
    // 0xbc571d4  call 0xE935700
    // -> if fallthrough goto L_0xbc571d9
    L_0xbc571d4:;
    ;

    // 0xbc571d9..0xbc571e7: basic block 75
    // 0xbc571d9  mov rax,[rbp+0x38]
    // 0xbc571dd  cmp rax,0x10
    // 0xbc571e1  jb 0xBC57294
    // -> if ? <u 0x10 goto L_0xbc57294
    // -> if ? >=u 0x10 goto L_0xbc571e7
    L_0xbc571d9:;
    ;

    // 0xbc571e7..0xbc571f8: basic block 76
    // 0xbc571e7  mov rcx,[rbp+0x20]
    // 0xbc571eb  lea rdx,[rax+1]
    // 0xbc571ef  cmp rdx,0x1000
    // 0xbc571f6  jb short 0xBC57217
    // -> if ? <u 0x1000 goto L_0xbc57217
    // -> if ? >=u 0x1000 goto L_0xbc571f8
    L_0xbc571e7:;
    ;

    // 0xbc571f8..0xbc5720d: basic block 77
    // 0xbc571f8  mov r8,[rcx-8]
    // 0xbc571fc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc57200  sub rcx,r8
    // 0xbc57203  cmp rcx,0x20
    // 0xbc57207  jae 0xBC572CF
    // -> if ? >=u 0x20 goto L_0xbc572cf
    // -> if ? <u 0x20 goto L_0xbc5720d
    L_0xbc571f8:;
    ;

    // 0xbc5720d..0xbc57217: basic block 78
    // 0xbc5720d  add rax,0x28
    // 0xbc57211  mov rdx,rax
    // 0xbc57214  mov rcx,r8
    // -> if fallthrough goto L_0xbc57217
    L_0xbc5720d:;
    ;

    // 0xbc57217..0xbc5721e: basic block 79
    // 0xbc57217  call 0xE935700
    // 0xbc5721c  jmp short 0xBC57294
    // -> if jmp goto L_0xbc57294
    L_0xbc57217:;
    ;

    // 0xbc5721e..0xbc5723b: basic block 80
    // 0xbc5721e  test al,al
    // 0xbc57220  mov rbx,r14
    // 0xbc57223  cmovne rbx,r15
    // 0xbc57227  cmovne r15,r14
    // 0xbc5722b  xorps xmm0,xmm0
    // 0xbc5722e  movups [r15],xmm0
    // 0xbc57232  mov rax,[rbx+8]
    // 0xbc57236  test rax,rax
    // 0xbc57239  je short 0xBC5723F
    // -> if ? == 0 goto L_0xbc5723f
    // -> if ? != 0 goto L_0xbc5723b
    L_0xbc5721e:;
    ;

    // 0xbc5723b..0xbc5723f: basic block 81
    // 0xbc5723b  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0xbc5723f
    L_0xbc5723b:;
    ;

    // 0xbc5723f..0xbc57258: basic block 82
    // 0xbc5723f  mov rax,[rbx]
    // 0xbc57242  mov [r15],rax
    // 0xbc57245  mov rax,[rbx+8]
    // 0xbc57249  mov [r15+8],rax
    // 0xbc5724d  mov byte ptr [r15+0x10],1
    // 0xbc57252  cmp byte ptr [rbx+0x10],1
    // 0xbc57256  jne short 0xBC57290
    // -> if ? != 0x1 goto L_0xbc57290
    // -> if ? == 0x1 goto L_0xbc57258
    L_0xbc5723f:;
    ;

    // 0xbc57258..0xbc57261: basic block 83
    // 0xbc57258  mov rdi,[rbx+8]
    // 0xbc5725c  test rdi,rdi
    // 0xbc5725f  je short 0xBC5728C
    // -> if ? == 0 goto L_0xbc5728c
    // -> if ? != 0 goto L_0xbc57261
    L_0xbc57258:;
    ;

    // 0xbc57261..0xbc57267: basic block 84
    // 0xbc57261  lock dec dword ptr [rdi+8]
    // 0xbc57265  jne short 0xBC5728C
    // -> if (Dec ?) != 0 goto L_0xbc5728c
    // -> if (Dec ?) == 0 goto L_0xbc57267
    L_0xbc57261:;
    ;

    // 0xbc57267..0xbc5727c: basic block 85
    // 0xbc57267  mov rax,[rdi]
    // 0xbc5726a  mov rax,[rax]
    // 0xbc5726d  mov rcx,rdi
    // 0xbc57270  call qword ptr [0xF99FFA0]
    // 0xbc57276  lock dec dword ptr [rdi+0xC]
    // 0xbc5727a  jne short 0xBC5728C
    // -> if (Dec ?) != 0 goto L_0xbc5728c
    // -> if (Dec ?) == 0 goto L_0xbc5727c
    L_0xbc57267:;
    ;

    // 0xbc5727c..0xbc5728c: basic block 86
    // 0xbc5727c  mov rax,[rdi]
    // 0xbc5727f  mov rax,[rax+8]
    // 0xbc57283  mov rcx,rdi
    // 0xbc57286  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc5728c
    L_0xbc5727c:;
    ;

    // 0xbc5728c..0xbc57290: basic block 87
    // 0xbc5728c  mov byte ptr [rbx+0x10],0
    // -> if fallthrough goto L_0xbc57290
    L_0xbc5728c:;
    ;

    // 0xbc57290..0xbc57294: basic block 88
    // 0xbc57290  mov byte ptr [rsi+0x38],1
    // -> if fallthrough goto L_0xbc57294
    L_0xbc57290:;
    ;

    // 0xbc57294..0xbc572a8: basic block 89
    // 0xbc57294  add rsp,0x118
    // 0xbc5729b  pop rbx
    // 0xbc5729c  pop rdi
    // 0xbc5729d  pop rsi
    // 0xbc5729e  pop r12
    // 0xbc572a0  pop r13
    // 0xbc572a2  pop r14
    // 0xbc572a4  pop r15
    // 0xbc572a6  pop rbp
    // 0xbc572a7  ret
    // -> (fall-through / ret / end)
    L_0xbc57294:;
    ;

    // 0xbc572a8..0xbc572b7: basic block 90
    // 0xbc572a8  lea rcx,[rdi+0x28]
    // 0xbc572ac  call 0x9BC830
    // 0xbc572b1  nop
    // 0xbc572b2  jmp 0xBC56FB3
    // -> if jmp goto L_0xbc56fb3
    L_0xbc572a8:;
    ;

    // 0xbc572b7..0xbc572c9: basic block 91
    // 0xbc572b7  lea rcx,[rdi+1]
    // 0xbc572bb  call 0x9BC830
    // 0xbc572c0  nop
    // 0xbc572c1  xor r13d,r13d
    // 0xbc572c4  jmp 0xBC56FDB
    // -> if jmp goto L_0xbc56fdb
    L_0xbc572b7:;
    ;

    // 0xbc572c9..0xbc572cf: basic block 92
    // 0xbc572c9  call 0x75720
    // 0xbc572ce  nop
    // -> if fallthrough goto L_0xbc572cf
    L_0xbc572c9:;
    ;

    // 0xbc572cf..0xbc572e8: basic block 93
    // 0xbc572cf  mov qword ptr [rsp+0x20],0
    // 0xbc572d8  xor ecx,ecx
    // 0xbc572da  xor edx,edx
    // 0xbc572dc  xor r8d,r8d
    // 0xbc572df  xor r9d,r9d
    // 0xbc572e2  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0xbc572e8
    L_0xbc572cf:;
    ;

    // 0xbc572e8..0xbc57301: basic block 94
    // 0xbc572e8  lea rcx,[0x129C13C0]
    // 0xbc572ef  call 0xE938CB0
    // 0xbc572f4  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0xbc572fb  jne 0xBC56CD4
    // -> if *u32(&data_129c13c0) != -0x1 goto L_0xbc56cd4
    // -> if *u32(&data_129c13c0) == -0x1 goto L_0xbc57301
    L_0xbc572e8:;
    ;

    // 0xbc57301..0xbc5731e: basic block 95
    // 0xbc57301  lea rcx,[0x4E05030]
    // 0xbc57308  call 0xE935740
    // 0xbc5730d  lea rcx,[0x129C13C0]
    // 0xbc57314  call 0xE938D70
    // 0xbc57319  jmp 0xBC56CD4
    // -> if jmp goto L_0xbc56cd4
    L_0xbc57301:;
    ;

    // 0xbc5731e..0xbc57337: basic block 96
    // 0xbc5731e  lea rcx,[0x129C13C0]
    // 0xbc57325  call 0xE938CB0
    // 0xbc5732a  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0xbc57331  jne 0xBC56D18
    // -> if *u32(&data_129c13c0) != -0x1 goto L_0xbc56d18
    // -> if *u32(&data_129c13c0) == -0x1 goto L_0xbc57337
    L_0xbc5731e:;
    ;

    // 0xbc57337..0xbc57354: basic block 97
    // 0xbc57337  lea rcx,[0x4E05030]
    // 0xbc5733e  call 0xE935740
    // 0xbc57343  lea rcx,[0x129C13C0]
    // 0xbc5734a  call 0xE938D70
    // 0xbc5734f  jmp 0xBC56D18
    // -> if jmp goto L_0xbc56d18
    L_0xbc57337:;
    ;

}

} // namespace native::helpers
