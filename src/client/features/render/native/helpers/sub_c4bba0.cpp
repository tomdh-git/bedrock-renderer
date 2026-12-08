// LIFT 0xc4bba0 size 0x2ca 1.26.62.01 sub_c4bba0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c4bba0.h"
#include "client/features/render/native/helpers/sub_eec6eb0.h"

namespace native::helpers {

static_assert(offsetof(sub_c4bba0_keyobj, key) == 0x0, "sub_0xc4bba0 keyobj+0x0 field");
static_assert(offsetof(sub_c4bba0_rec, key) == 0x0, "sub_0xc4bba0 rec+0x0 field");

LIFT_FN(sub_c4bba0, "sub_c4bba0", 0xc4bba0, sub_c4bba0, nullptr);

// Returns the active buffer pointer of a keyobj/rec: heap pointer when
// cap >= 0x10, otherwise the address of the inline buf field.
static inline uintptr_t active_buf_rec(const sub_c4bba0_rec* rec) {
    return (rec->cap >= 0x10ULL) ? rec->buf : (uintptr_t)&rec->buf;
}
static inline uintptr_t active_buf_keyobj(const sub_c4bba0_keyobj* keyobj) {
    return (keyobj->cap >= 0x10ULL) ? keyobj->buf : (uintptr_t)&keyobj->buf;
}

uintptr_t sub_c4bba0(void* out, void* array_base, void* array_end, void* keyobj_ptr) {
    // Register mirrors (x64: rcx=out, rdx=array_base, r8=array_end, r9=keyobj).
    const sub_c4bba0_keyobj* keyobj = (const sub_c4bba0_keyobj*)keyobj_ptr;
    const sub_c4bba0_rec* array = (const sub_c4bba0_rec*)array_base;
    const sub_c4bba0_rec* array_end_rec = (const sub_c4bba0_rec*)array_end;

    uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, rbp = 0;
    uint64_t r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // Stack slots [rsp+0x28]..[rsp+0x40].
    uint64_t stk28 = 0, stk30 = 0, stk38 = 0, stk40 = 0;

    // 0xc4bba0..0xc4bbcb: basic block 0
    // 0xc4bbb0  mov rdi,r8
    // 0xc4bbb3  mov r14,rdx
    // 0xc4bbb6  mov [rsp+0x40],rcx
    // 0xc4bbbb  sub rdi,rdx
    // 0xc4bbbe  mov r15,rdx
    // 0xc4bbc1  cmp rdi,0x30
    // 0xc4bbc5  jl 0xC4BE4D
    rdi = (uintptr_t)array_end_rec;
    r14 = (uintptr_t)array;
    stk40 = (uintptr_t)out;
    rdi = rdi - r14;         // count = array_end - array_base (bytes)
    r15 = r14;               // = array_base
    if ((int64_t)rdi < 0x30) goto L_0xc4be4d;

    // 0xc4bbcb..0xc4bbe0: basic block 1
    // 0xc4bbcb  shr rdi,4
    // 0xc4bbcf  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xc4bbd9  cmp qword ptr [r9+0x20],0x10
    // 0xc4bbde  jb short 0xC4BBE6
    rdi = rdi >> 4;          // element count (each element 0x30 bytes, /16*10 via magic)
    rcx = 0xAAAAAAAAAAAAAAABULL;
    if (keyobj->cap < 0x10ULL) goto L_0xc4bbe6;
    goto L_0xc4bbe0;

    // 0xc4bbe0: mov rax,[r9+8]  (keyobj->buf, cap >= 0x10 path)
L_0xc4bbe0:
    rax = keyobj->buf;
    goto L_0xc4bbea;

    // 0xc4bbe6: lea rax,[r9+8]  (cap < 0x10 path, inline buffer)
L_0xc4bbe6:
    rax = (uintptr_t)&keyobj->buf;

    // 0xc4bbea..0xc4bbef
L_0xc4bbea:
    stk28 = rax;                               // search buffer pointer (keyobj active buf)
    rdi = rdi * rcx;                           // imul rdi,rcx  (low 64) -> element count * magic / 2^64 approx
    rax = keyobj->key;                         // 0xc4bbf3  mov rax,[r9]
    stk38 = rax;                               // 0xc4bbf6  mov [rsp+0x38],rax  (search key)
    r9 = keyobj->len;                          // 0xc4bbfb  mov r9,[r9+0x18]
    rbx = rdi;                                 // 0xc4bbff  mov rbx,rdi
    stk30 = r9;                                // 0xc4bc02  mov [rsp+0x30],r9  (saved len)
    goto L_0xc4bc2c;

    // 0xc4bc2c..0xc4bc42: loop top (phase 1, lower-bound search on key)
L_0xc4bc2c:
    rbx = rbx >> 1;                            // 0xc4bc2c  shr rbx,1
    rax = rbx;                                 // 0xc4bc2f  mov rax,rbx
    rax = rax << 4;                            // 0xc4bc32  shl rax,4
    r13 = rax + rax * 2;                       // 0xc4bc36  lea r13,[rax+rax*2]  (= rbx*0x30)
    rsi = r14 + r13;                           // 0xc4bc3a  lea rsi,[r14+r13]
    rax = ((const sub_c4bba0_rec*)(r14 + r13))->key;  // 0xc4bc3e  mov rax,[r14+r13]  (rec->key)
    if (rax != stk38) goto L_0xc4bc60;         // 0xc4bc42  cmp rax,[rsp+0x38] ; 0xc4bc47  jne

    // equal-key path: 0xc4bc49..0xc4bc74
    {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(r14 + r13);
        if (rec->cap < 0x10ULL) goto L_0xc4bc70;   // 0xc4bc49  cmp [rsi+0x20],0x10 ; jb
        r15 = rec->buf;                            // 0xc4bc50  mov r15,[rsi+8]
        goto L_0xc4bc74;
    }

    // 0xc4bc70: lea r15,[rsi+8]  (inline buffer)
L_0xc4bc70:
    r15 = (uintptr_t)&((const sub_c4bba0_rec*)(rsi))->buf;

    // 0xc4bc74..0xc4bc83
L_0xc4bc74: {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(rsi);
        r12 = rec->len;                            // 0xc4bc74  mov r12,[rsi+0x18]
        rbp = r9;                                  // 0xc4bc78  mov rbp,r9
        if (r9 < r12) goto L_0xc4bc83;             // 0xc4bc7b  cmp r9,r12 ; jb
        rbp = r12;                                 // 0xc4bc80  mov rbp,r12
    }
    goto L_0xc4bc83;

L_0xc4bc83: {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(rsi);
        uintptr_t recbuf = active_buf_rec(rec);
        // 0xc4bc83  mov rcx,r15 ; 0xc4bc86  mov rdx,[rsp+0x28] ; 0xc4bc8b  mov r8,rbp
        // 0xc4bc8e  call 0xEEC6EB0   -> memcmp(recbuf, stk28, rbp)
        rax = (uint64_t)(int)native::sub_eec6eb0((const void*)recbuf, (const void*)stk28, (size_t)rbp);

        // 0xc4bc93  xor ecx,ecx
        // 0xc4bc95  mov r9,[rsp+0x30]
        // 0xc4bc9a  cmp r12,r9 ; 0xc4bc9d  setb cl   -> cl = (r12 < stk30)
        // 0xc4bca0  xor edx,edx ; 0xc4bca2  test eax,eax ; 0xc4bca4  sets dl   -> dl = (eax < 0)
        // 0xc4bca7  cmovne ecx,edx   -> if (eax != 0) ecx = edx
        uint64_t cl = (r12 < stk30) ? 1ULL : 0ULL;
        uint64_t dl = ((int)rax < 0) ? 1ULL : 0ULL;
        uint64_t ecx = (rax != 0) ? dl : cl;
        r9 = stk30;  // 0xc4bc95  mov r9,[rsp+0x30]
        // 0xc4bcaa  test cl,cl ; 0xc4bcac  jne 0xC4BC10
        if (ecx != 0) goto L_0xc4bc10;

        // 0xc4bcb2..0xc4bcbd: second memcmp (searchbuf vs recbuf)
        // 0xc4bcb2  mov rcx,[rsp+0x28] ; 0xc4bcb7  mov rdx,r15 ; 0xc4bcba  mov r8,rbp
        // 0xc4bcbd  call 0xEEC6EB0   -> memcmp(stk28, recbuf, rbp)
        rax = (uint64_t)(int)native::sub_eec6eb0((const void*)stk28, (const void*)recbuf, (size_t)rbp);

        // 0xc4bcc2  mov r9,[rsp+0x30]
        // 0xc4bcc7  xor ecx,ecx ; 0xc4bcc9  cmp r9,r12 ; 0xc4bccc  setb cl   -> cl = (stk30 < r12)
        // 0xc4bccf  xor edx,edx ; 0xc4bcd1  test eax,eax ; 0xc4bcd3  sets dl   -> dl = (eax < 0)
        // 0xc4bcd6  cmovne ecx,edx   -> if (eax != 0) ecx = edx
        cl = (stk30 < r12) ? 1ULL : 0ULL;
        dl = ((int)rax < 0) ? 1ULL : 0ULL;
        ecx = (rax != 0) ? dl : cl;
        r9 = stk30;  // 0xc4bcc2  mov r9,[rsp+0x30]
        // 0xc4bcd9  test cl,cl ; 0xc4bcdb  jne 0xC4BC1D
        if (ecx != 0) goto L_0xc4bc1d;
        // equal: fall through to L_0xc4bce1
        goto L_0xc4bce1;
    }

    // 0xc4bc60: key != stk38, flags from cmp rax,stk38 (rec->key vs search key)
L_0xc4bc60: {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(r14 + r13);
        uint64_t rec_key = rec->key;
        if (rec_key < stk38) goto L_0xc4bc10;      // 0xc4bc60  jb  (rec->key < key)
        else goto L_0xc4bc1d;                      // 0xc4bc62  ja  (rec->key > key)
    }

    // 0xc4bc10: move right (lo = mid + 1)
L_0xc4bc10:
    rsi = rsi + 0x30;                              // 0xc4bc10  add rsi,0x30
    rbx = ~rbx;                                    // 0xc4bc14  not rbx
    rbx = rbx + rdi;                               // 0xc4bc17  add rbx,rdi  (= rdi - step - 1)
    r14 = rsi;                                     // 0xc4bc1a  mov r14,rsi
    goto L_0xc4bc1d;

    // 0xc4bc1d: loop continuation
L_0xc4bc1d:
    rdi = rbx;                                     // 0xc4bc1d  mov rdi,rbx
    r15 = r14;                                     // 0xc4bc20  mov r15,r14
    if ((int64_t)rbx <= 0) goto L_0xc4be4d;        // 0xc4bc23  test rbx,rbx ; jle
    goto L_0xc4bc2c;

    // 0xc4bce1: equal pair found; phase 1 done, r15 = lower bound candidate
L_0xc4bce1:
    r15 = r14;                                     // 0xc4bce1  mov r15,r14
    if (rbx == 0) goto L_0xc4bd8c;                 // 0xc4bce4  test rbx,rbx ; je
    r14 = rbx;                                     // 0xc4bced  mov r14,rbx
    goto L_0xc4bd0c;

    // 0xc4bd00: phase 2 loop entry
L_0xc4bd00:
    rbx = r14;                                     // 0xc4bd00  mov rbx,r14
    if ((int64_t)r14 <= 0) goto L_0xc4bd8c;        // 0xc4bd03  test r14,r14 ; jle
    goto L_0xc4bd0c;

    // 0xc4bd0c: phase 2 loop top (upper-bound search on key)
L_0xc4bd0c:
    r14 = r14 >> 1;                                // 0xc4bd0c  shr r14,1
    rax = r14 + r14 * 2;                           // 0xc4bd0f  lea rax,[r14+r14*2]
    rax = rax << 4;                                // 0xc4bd13  shl rax,4
    r12 = r15 + rax;                               // 0xc4bd17  lea r12,[r15+rax]
    {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(r15 + rax);
        uint64_t rec_key = rec->key;               // 0xc4bd1b  mov rcx,[rsp+0x38] ; 0xc4bd20  cmp [r15+rax],rcx
        // 0xc4bd24  setb cl   -> cl = (rec->key < stk38)
        // 0xc4bd27  jne 0xC4BD76
        if (rec_key != stk38) goto L_0xc4bd76;
        // equal-key path (phase 2)
        if (rec->cap < 0x10ULL) goto L_0xc4bd40;   // 0xc4bd29  cmp [r12+0x20],0x10 ; jb
        rcx = rec->buf;                            // 0xc4bd31  mov rcx,[r12+8]
        goto L_0xc4bd45;
    }
    goto L_0xc4bd76;   // unreachable (keeps label reachable)

    // 0xc4bd40: lea rcx,[r12+8]  (inline buffer)
L_0xc4bd40:
    rcx = (uintptr_t)&((const sub_c4bba0_rec*)(r12))->buf;

    // 0xc4bd45..0xc4bd55
L_0xc4bd45: {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(r12);
        rbp = rec->len;                            // 0xc4bd45  mov rbp,[r12+0x18]
        r8 = r9;                                   // 0xc4bd4a  mov r8,r9   (r9 == stk30)
        if (r9 < rbp) goto L_0xc4bd55;             // 0xc4bd4d  cmp r9,rbp ; jb
        r8 = rbp;                                  // 0xc4bd52  mov r8,rbp
    }
    goto L_0xc4bd55;

L_0xc4bd55: {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(r12);
        uintptr_t recbuf = active_buf_rec(rec);
        // 0xc4bd55  mov rdx,[rsp+0x28] ; 0xc4bd5a  call 0xEEC6EB0   -> memcmp(recbuf, stk28, r8)
        rax = (uint64_t)(int)native::sub_eec6eb0((const void*)recbuf, (const void*)stk28, (size_t)r8);

        // 0xc4bd5f  xor ecx,ecx
        // 0xc4bd61  mov r9,[rsp+0x30]
        // 0xc4bd66  cmp rbp,r9 ; 0xc4bd69  setb cl   -> cl = (rbp < stk30)
        // 0xc4bd6c  xor edx,edx ; 0xc4bd6e  test eax,eax ; 0xc4bd70  sets dl   -> dl = (eax < 0)
        // 0xc4bd73  cmovne ecx,edx   -> if (eax != 0) ecx = edx
        uint64_t cl = (rbp < stk30) ? 1ULL : 0ULL;
        uint64_t dl = ((int)rax < 0) ? 1ULL : 0ULL;
        uint64_t ecx = (rax != 0) ? dl : cl;
        r9 = stk30;  // 0xc4bd61  mov r9,[rsp+0x30]
        // 0xc4bd76  test cl,cl ; 0xc4bd78  je 0xC4BD00
        if (ecx == 0) goto L_0xc4bd00;
        // fall to L_0xc4bd76
        goto L_0xc4bd76;
    }

    // 0xc4bd76: move r15 right in phase 2
L_0xc4bd76:
    r12 = r12 + 0x30;                              // 0xc4bd7a  add r12,0x30
    r14 = ~r14;                                    // 0xc4bd7e  not r14
    r14 = r14 + rbx;                               // 0xc4bd81  add r14,rbx  (= rbx - step - 1)
    r15 = r12;                                     // 0xc4bd84  mov r15,r12
    goto L_0xc4bd00;

    // 0xc4bd8c: phase 2 count setup
L_0xc4bd8c:
    rdi = rdi << 4;                                // 0xc4bd8c  shl rdi,4
    rdi = rdi + rdi * 2;                           // 0xc4bd90  lea rdi,[rdi+rdi*2]  (= rdi*3)
    rsi = rsi + 0x30;                              // 0xc4bd94  add rsi,0x30
    rdi = rdi - r13;                               // 0xc4bd98  sub rdi,r13
    rdi = rdi + 0xFFFFFFFFFFFFFFD0ULL;             // 0xc4bd9b  add rdi,0xFFFFFFFFFFFFFFD0  (= rdi - 0x30)
    if ((int64_t)rdi <= 0) goto L_0xc4be4a;        // 0xc4bd9f  test rdi,rdi ; jle
    rdi = rdi >> 4;                                // 0xc4bda8  shr rdi,4
    rax = 0xAAAAAAAAAAAAAAABULL;                   // 0xc4bdac  mov rax,0xAAAAAAAAAAAAAAAB
    rdi = rdi * rax;                               // 0xc4bdb6  imul rdi,rax
    rbx = rdi;                                     // 0xc4bdba  mov rbx,rdi
    goto L_0xc4bdcc;

    // 0xc4bdc0: phase 2 loop re-entry
L_0xc4bdc0:
    rdi = rbx;                                     // 0xc4bdc0  mov rdi,rbx
    if ((int64_t)rbx <= 0) goto L_0xc4be4a;        // 0xc4bdc3  test rbx,rbx ; jle
    goto L_0xc4bdcc;

    // 0xc4bdcc: phase 2 compare key
L_0xc4bdcc:
    rbx = rbx >> 1;                                // 0xc4bdcc  shr rbx,1
    rax = rbx + rbx * 2;                           // 0xc4bdcf  lea rax,[rbx+rbx*2]
    rax = rax << 4;                                // 0xc4bdd3  shl rax,4
    r14 = rsi + rax;                               // 0xc4bdd7  lea r14,[rsi+rax]
    {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(rsi + rax);
        uint64_t rec_key = rec->key;               // 0xc4bddb  mov rcx,[rsp+0x38] ; 0xc4bde0  cmp rcx,[rsi+rax]
        // 0xc4bde4  setb cl   -> cl = (stk38 < rec->key)
        // 0xc4bde7  jne 0xC4BE34
        if (stk38 != rec_key) goto L_0xc4be34;
        // equal-key path (phase 2)
        if (rec->cap < 0x10ULL) goto L_0xc4be00;   // 0xc4bde9  cmp [r14+0x20],0x10 ; jb
        rdx = rec->buf;                            // 0xc4bdf0  mov rdx,[r14+8]
        goto L_0xc4be04;
    }
    goto L_0xc4be34;   // unreachable

    // 0xc4be00: lea rdx,[r14+8]  (inline buffer)
L_0xc4be00:
    rdx = (uintptr_t)&((const sub_c4bba0_rec*)(r14))->buf;

    // 0xc4be04..0xc4be13
L_0xc4be04: {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(r14);
        r12 = rec->len;                            // 0xc4be04  mov r12,[r14+0x18]
        r8 = r12;                                  // 0xc4be08  mov r8,r12
        if (r12 < r9) goto L_0xc4be13;             // 0xc4be0b  cmp r12,r9 ; jb  (r9==stk30)
        r8 = r9;                                   // 0xc4be10  mov r8,r9
    }
    goto L_0xc4be13;

L_0xc4be13: {
        const sub_c4bba0_rec* rec = (const sub_c4bba0_rec*)(r14);
        uintptr_t recbuf = active_buf_rec(rec);
        // 0xc4be13  mov rcx,[rsp+0x28] ; 0xc4be18  call 0xEEC6EB0   -> memcmp(stk28, recbuf, r8)
        rax = (uint64_t)(int)native::sub_eec6eb0((const void*)stk28, (const void*)recbuf, (size_t)r8);

        // 0xc4be1d  mov r9,[rsp+0x30]
        // 0xc4be22  xor ecx,ecx ; 0xc4be24  cmp r9,r12 ; 0xc4be27  setb cl   -> cl = (stk30 < r12)
        // 0xc4be2a  xor edx,edx ; 0xc4be2c  test eax,eax ; 0xc4be2e  sets dl   -> dl = (eax < 0)
        // 0xc4be31  cmovne ecx,edx   -> if (eax != 0) ecx = edx
        uint64_t cl = (stk30 < r12) ? 1ULL : 0ULL;
        uint64_t dl = ((int)rax < 0) ? 1ULL : 0ULL;
        uint64_t ecx = (rax != 0) ? dl : cl;
        r9 = stk30;  // 0xc4be1d  mov r9,[rsp+0x30]
        // 0xc4be34  test cl,cl ; 0xc4be36  jne 0xC4BDC0
        if (ecx != 0) goto L_0xc4bdc0;
        // fall to L_0xc4be34
        goto L_0xc4be34;
    }

    // 0xc4be34: move r14 right in phase 2
L_0xc4be34:
    r14 = r14 + 0x30;                              // 0xc4be38  add r14,0x30
    rbx = ~rbx;                                    // 0xc4be3c  not rbx
    rbx = rbx + rdi;                               // 0xc4be3f  add rbx,rdi
    rsi = r14;                                     // 0xc4be42  mov rsi,r14
    goto L_0xc4bdc0;

    // 0xc4be4a: phase 2 done
L_0xc4be4a:
    r14 = rsi;                                     // 0xc4be4a  mov r14,rsi
    goto L_0xc4be4d;

    // 0xc4be4d: write output pair and return
L_0xc4be4d:
    rax = stk40;                                   // 0xc4be4d  mov rax,[rsp+0x40]
    ((sub_c4bba0_out*)rax)->first = r15;           // 0xc4be52  mov [rax],r15
    ((sub_c4bba0_out*)rax)->second = r14;          // 0xc4be55  mov [rax+8],r14
    return (uintptr_t)rax;                         // 0xc4be59..ret  (returns out pointer)
}

} // namespace native::helpers
