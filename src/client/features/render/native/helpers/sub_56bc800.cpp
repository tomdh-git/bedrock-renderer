// LIFT 0x56bc800 size 0x1c4 1.26.62.01 sub_56bc800
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bc800.h"


namespace native::helpers {

// Layout assertions for the lifted state (mirror sub_56bc800.h).
static_assert(offsetof(sub_56bc800_state, m_assoc0) == 0x00, "sub_56bc800 state+0x00 field");
static_assert(offsetof(sub_56bc800_state, m_ref0) == 0x08, "sub_56bc800 state+0x08 field");
static_assert(offsetof(sub_56bc800_state, m_payload0) == 0x10, "sub_56bc800 state+0x10 field");
static_assert(offsetof(sub_56bc800_state, m_assoc1) == 0x20, "sub_56bc800 state+0x20 field");
static_assert(offsetof(sub_56bc800_state, m_ref1) == 0x28, "sub_56bc800 state+0x28 field");
static_assert(offsetof(sub_56bc800_state, m_payload1) == 0x30, "sub_56bc800 state+0x30 field");
static_assert(offsetof(sub_56bc800_state, m_assoc2) == 0x40, "sub_56bc800 state+0x40 field");
static_assert(offsetof(sub_56bc800_state, m_ref2) == 0x48, "sub_56bc800 state+0x48 field");
static_assert(offsetof(sub_56bc800_state, m_payload2) == 0x50, "sub_56bc800 state+0x50 field");
static_assert(offsetof(sub_56bc800_state, m_assoc3) == 0x60, "sub_56bc800 state+0x60 field");
static_assert(offsetof(sub_56bc800_state, m_ref3) == 0x68, "sub_56bc800 state+0x68 field");
static_assert(offsetof(sub_56bc800_state, m_payload3) == 0x70, "sub_56bc800 state+0x70 field");
static_assert(offsetof(sub_56bc800_state, m_assoc4) == 0x80, "sub_56bc800 state+0x80 field");
static_assert(offsetof(sub_56bc800_state, m_ref4) == 0x88, "sub_56bc800 state+0x88 field");
static_assert(offsetof(sub_56bc800_state, m_payload4) == 0x90, "sub_56bc800 state+0x90 field");
static_assert(offsetof(sub_56bc800_state, m_assoc5) == 0xa0, "sub_56bc800 state+0xa0 field");
static_assert(offsetof(sub_56bc800_state, m_ref5) == 0xa8, "sub_56bc800 state+0xa8 field");
static_assert(offsetof(sub_56bc800_state, m_payload5) == 0xb0, "sub_56bc800 state+0xb0 field");
static_assert(sizeof(sub_56bc800_state) >= 0xc0, "sub_56bc800 state sizeof lower bound");
static_assert(offsetof(sub_56bc800_refobject, m_vtable) == 0x00, "sub_56bc800 refobject+0x00 field");
static_assert(offsetof(sub_56bc800_refobject, m_refcount) == 0x0c, "sub_56bc800 refobject+0x0c field");

namespace {

// The strong-ref object layout observed in the listing:
//   object+0x00  vtable pointer                  (R: mov rax,[rcx])
//   object+0x0C  std::uint32_t refcount          (RW: lock inc dword / lock dec dword)
//   vtable+0x08    slot 1: destructor            (R: mov rax,[rax+8])
// The destructor is invoked through the value loaded into RAX, i.e. the
// guarded indirect call, never as sub_eea6040 itself.
sub_56bc800_refobject* ref_object(void* ref) {
    return reinterpret_cast<sub_56bc800_refobject*>(ref);
}

void (*destructor_of(void* ref))(void*) {
    void* vtable = ref_object(ref)->m_vtable;
    return reinterpret_cast<void(*)(void*)>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x8));
}

} // namespace

LIFT_FN(sub_56bc800, "sub_56bc800", 0x56bc800, sub_56bc800, nullptr);

// Verbatim call instructions from the disassembly of [0x56bc800, 0x56bc9c4).
// Each one is an indirect call through RAX (a vtable destructor slot loaded
// just before the call). None of them is sub_eea6040 itself.
#if 0
0x56bc83d  call qword ptr [0xF99FFA0]
0x56bc87e  call qword ptr [0xF99FFA0]
0x56bc8bf  call qword ptr [0xF99FFA0]
0x56bc900  call qword ptr [0xF99FFA0]
0x56bc950  call qword ptr [0xF99FFA0]
0x56bc9a6  call qword ptr [0xF99FFA0]
#endif

sub_56bc800_state* sub_56bc800(sub_56bc800_state* dest, sub_56bc800_state* src) {
    void* assoc = nullptr;   // rcx: associated pointer stored beside the new ref
    void* ref = nullptr;     // rax: new strong ref, refcount at ref+0x0C
    void* old = nullptr;     // rcx: old strong ref being released

    // 0x56bc800..0x56bc815
    // 0x56bc800  push rsi
    // 0x56bc801  push rdi
    // 0x56bc802  sub rsp,0x28
    // 0x56bc806  mov rdi,rdx
    // 0x56bc809  mov rsi,rcx
    // 0x56bc80c  mov rax,[rdx+8]          ; R a1+0x8
    // 0x56bc810  test rax,rax
    // 0x56bc813  je short 0x56BC81E       ; -> if rax == 0 goto L_0x56bc81e
    ref = src->m_ref0;
    if (ref == nullptr) {
        // 0x56bc81e..0x56bc820
        // 0x56bc81e  xor ecx,ecx
        assoc = nullptr;
    } else {
        // 0x56bc815..0x56bc81e
        // 0x56bc815  mov rcx,[rdi]        ; R a1+0x0
        // 0x56bc818  lock inc dword ptr [rax+0xC]  ; W *(a1+0x8)+0xC
        // 0x56bc81c  jmp short 0x56BC820
        assoc = src->m_assoc0;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref_object(ref)->m_refcount));
    }

    // 0x56bc820..0x56bc830
    // 0x56bc820  mov [rsi],rcx            ; W a0+0x0
    // 0x56bc823  mov rcx,[rsi+8]          ; R a0+0x8
    // 0x56bc827  mov [rsi+8],rax          ; W a0+0x8
    // 0x56bc82b  test rcx,rcx
    // 0x56bc82e  je short 0x56BC843       ; -> if old == 0 goto L_0x56bc843
    dest->m_assoc0 = assoc;
    old = dest->m_ref0;
    dest->m_ref0 = ref;
    if (old != nullptr) {
        // 0x56bc830..0x56bc843
        // 0x56bc830  lock dec dword ptr [rcx+0xC]
        // 0x56bc834  jne short 0x56BC843  ; -> if dec result != 0 goto L_0x56bc843
        // 0x56bc836  mov rax,[rcx]        ; R old+0x0
        // 0x56bc839  mov rax,[rax+8]      ; R vtable+0x8
        // 0x56bc83d  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_object(old)->m_refcount)) == 0) {
            destructor_of(old)(old);
        }
    }

    // 0x56bc843..0x56bc854
    // 0x56bc843  movups xmm0,[rdi+0x10]
    // 0x56bc847  movups [rsi+0x10],xmm0   ; W a0+0x10
    // 0x56bc84b  mov rax,[rdi+0x28]       ; R a1+0x28
    // 0x56bc84f  test rax,rax
    // 0x56bc852  je short 0x56BC85E       ; -> if rax == 0 goto L_0x56bc85e
    dest->m_payload0 = src->m_payload0;
    ref = src->m_ref1;
    if (ref == nullptr) {
        // 0x56bc85e..0x56bc860
        // 0x56bc85e  xor ecx,ecx
        assoc = nullptr;
    } else {
        // 0x56bc854..0x56bc85e
        // 0x56bc854  mov rcx,[rdi+0x20]   ; R a1+0x20
        // 0x56bc858  lock inc dword ptr [rax+0xC]
        // 0x56bc85c  jmp short 0x56BC860
        assoc = src->m_assoc1;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref_object(ref)->m_refcount));
    }

    // 0x56bc860..0x56bc871
    // 0x56bc860  mov [rsi+0x20],rcx       ; W a0+0x20
    // 0x56bc864  mov rcx,[rsi+0x28]       ; R a0+0x28
    // 0x56bc868  mov [rsi+0x28],rax       ; W a0+0x28
    // 0x56bc86c  test rcx,rcx
    // 0x56bc86f  je short 0x56BC884       ; -> if old == 0 goto L_0x56bc884
    dest->m_assoc1 = assoc;
    old = dest->m_ref1;
    dest->m_ref1 = ref;
    if (old != nullptr) {
        // 0x56bc871..0x56bc884
        // 0x56bc871  lock dec dword ptr [rcx+0xC]
        // 0x56bc875  jne short 0x56BC884  ; -> if dec result != 0 goto L_0x56bc884
        // 0x56bc877  mov rax,[rcx]        ; R old+0x0
        // 0x56bc87a  mov rax,[rax+8]      ; R vtable+0x8
        // 0x56bc87e  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_object(old)->m_refcount)) == 0) {
            destructor_of(old)(old);
        }
    }

    // 0x56bc884..0x56bc895
    // 0x56bc884  movups xmm0,[rdi+0x30]
    // 0x56bc888  movups [rsi+0x30],xmm0   ; W a0+0x30
    // 0x56bc88c  mov rax,[rdi+0x48]       ; R a1+0x48
    // 0x56bc890  test rax,rax
    // 0x56bc893  je short 0x56BC89F       ; -> if rax == 0 goto L_0x56bc89f
    dest->m_payload1 = src->m_payload1;
    ref = src->m_ref2;
    if (ref == nullptr) {
        // 0x56bc89f..0x56bc8a1
        // 0x56bc89f  xor ecx,ecx
        assoc = nullptr;
    } else {
        // 0x56bc895..0x56bc89f
        // 0x56bc895  mov rcx,[rdi+0x40]   ; R a1+0x40
        // 0x56bc899  lock inc dword ptr [rax+0xC]
        // 0x56bc89d  jmp short 0x56BC8A1
        assoc = src->m_assoc2;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref_object(ref)->m_refcount));
    }

    // 0x56bc8a1..0x56bc8b2
    // 0x56bc8a1  mov [rsi+0x40],rcx       ; W a0+0x40
    // 0x56bc8a5  mov rcx,[rsi+0x48]       ; R a0+0x48
    // 0x56bc8a9  mov [rsi+0x48],rax       ; W a0+0x48
    // 0x56bc8ad  test rcx,rcx
    // 0x56bc8b0  je short 0x56BC8C5       ; -> if old == 0 goto L_0x56bc8c5
    dest->m_assoc2 = assoc;
    old = dest->m_ref2;
    dest->m_ref2 = ref;
    if (old != nullptr) {
        // 0x56bc8b2..0x56bc8c5
        // 0x56bc8b2  lock dec dword ptr [rcx+0xC]
        // 0x56bc8b6  jne short 0x56BC8C5  ; -> if dec result != 0 goto L_0x56bc8c5
        // 0x56bc8b8  mov rax,[rcx]        ; R old+0x0
        // 0x56bc8bb  mov rax,[rax+8]      ; R vtable+0x8
        // 0x56bc8bf  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_object(old)->m_refcount)) == 0) {
            destructor_of(old)(old);
        }
    }

    // 0x56bc8c5..0x56bc8d6
    // 0x56bc8c5  movups xmm0,[rdi+0x50]
    // 0x56bc8c9  movups [rsi+0x50],xmm0   ; W a0+0x50
    // 0x56bc8cd  mov rax,[rdi+0x68]       ; R a1+0x68
    // 0x56bc8d1  test rax,rax
    // 0x56bc8d4  je short 0x56BC8E0       ; -> if rax == 0 goto L_0x56bc8e0
    dest->m_payload2 = src->m_payload2;
    ref = src->m_ref3;
    if (ref == nullptr) {
        // 0x56bc8e0..0x56bc8e2
        // 0x56bc8e0  xor ecx,ecx
        assoc = nullptr;
    } else {
        // 0x56bc8d6..0x56bc8e0
        // 0x56bc8d6  mov rcx,[rdi+0x60]   ; R a1+0x60
        // 0x56bc8da  lock inc dword ptr [rax+0xC]
        // 0x56bc8de  jmp short 0x56BC8E2
        assoc = src->m_assoc3;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref_object(ref)->m_refcount));
    }

    // 0x56bc8e2..0x56bc8f3
    // 0x56bc8e2  mov [rsi+0x60],rcx       ; W a0+0x60
    // 0x56bc8e6  mov rcx,[rsi+0x68]       ; R a0+0x68
    // 0x56bc8ea  mov [rsi+0x68],rax       ; W a0+0x68
    // 0x56bc8ee  test rcx,rcx
    // 0x56bc8f1  je short 0x56BC906       ; -> if old == 0 goto L_0x56bc906
    dest->m_assoc3 = assoc;
    old = dest->m_ref3;
    dest->m_ref3 = ref;
    if (old != nullptr) {
        // 0x56bc8f3..0x56bc906
        // 0x56bc8f3  lock dec dword ptr [rcx+0xC]
        // 0x56bc8f7  jne short 0x56BC906  ; -> if dec result != 0 goto L_0x56bc906
        // 0x56bc8f9  mov rax,[rcx]        ; R old+0x0
        // 0x56bc8fc  mov rax,[rax+8]      ; R vtable+0x8
        // 0x56bc900  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_object(old)->m_refcount)) == 0) {
            destructor_of(old)(old);
        }
    }

    // 0x56bc906..0x56bc91a
    // 0x56bc906  movups xmm0,[rdi+0x70]
    // 0x56bc90a  movups [rsi+0x70],xmm0   ; W a0+0x70
    // 0x56bc90e  mov rax,[rdi+0x88]       ; R a1+0x88
    // 0x56bc915  test rax,rax
    // 0x56bc918  je short 0x56BC927       ; -> if rax == 0 goto L_0x56bc927
    dest->m_payload3 = src->m_payload3;
    ref = src->m_ref4;
    if (ref == nullptr) {
        // 0x56bc927..0x56bc929
        // 0x56bc927  xor ecx,ecx
        assoc = nullptr;
    } else {
        // 0x56bc91a..0x56bc927
        // 0x56bc91a  mov rcx,[rdi+0x80]   ; R a1+0x80
        // 0x56bc921  lock inc dword ptr [rax+0xC]
        // 0x56bc925  jmp short 0x56BC929
        assoc = src->m_assoc4;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref_object(ref)->m_refcount));
    }

    // 0x56bc929..0x56bc943
    // 0x56bc929  mov [rsi+0x80],rcx       ; W a0+0x80
    // 0x56bc930  mov rcx,[rsi+0x88]       ; R a0+0x88
    // 0x56bc937  mov [rsi+0x88],rax       ; W a0+0x88
    // 0x56bc93e  test rcx,rcx
    // 0x56bc941  je short 0x56BC956       ; -> if old == 0 goto L_0x56bc956
    dest->m_assoc4 = assoc;
    old = dest->m_ref4;
    dest->m_ref4 = ref;
    if (old != nullptr) {
        // 0x56bc943..0x56bc956
        // 0x56bc943  lock dec dword ptr [rcx+0xC]
        // 0x56bc947  jne short 0x56BC956  ; -> if dec result != 0 goto L_0x56bc956
        // 0x56bc949  mov rax,[rcx]        ; R old+0x0
        // 0x56bc94c  mov rax,[rax+8]      ; R vtable+0x8
        // 0x56bc950  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_object(old)->m_refcount)) == 0) {
            destructor_of(old)(old);
        }
    }

    // 0x56bc956..0x56bc970
    // 0x56bc956  movups xmm0,[rdi+0x90]
    // 0x56bc95d  movups [rsi+0x90],xmm0   ; W a0+0x90
    // 0x56bc964  mov rax,[rdi+0xA8]       ; R a1+0xA8
    // 0x56bc96b  test rax,rax
    // 0x56bc96e  je short 0x56BC97D       ; -> if rax == 0 goto L_0x56bc97d
    dest->m_payload4 = src->m_payload4;
    ref = src->m_ref5;
    if (ref == nullptr) {
        // 0x56bc97d..0x56bc97f
        // 0x56bc97d  xor ecx,ecx
        assoc = nullptr;
    } else {
        // 0x56bc970..0x56bc97d
        // 0x56bc970  mov rcx,[rdi+0xA0]   ; R a1+0xA0
        // 0x56bc977  lock inc dword ptr [rax+0xC]
        // 0x56bc97b  jmp short 0x56BC97F
        assoc = src->m_assoc5;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref_object(ref)->m_refcount));
    }

    // 0x56bc97f..0x56bc999
    // 0x56bc97f  mov [rsi+0xA0],rcx       ; W a0+0xA0
    // 0x56bc986  mov rcx,[rsi+0xA8]       ; R a0+0xA8
    // 0x56bc98d  mov [rsi+0xA8],rax       ; W a0+0xA8
    // 0x56bc994  test rcx,rcx
    // 0x56bc997  je short 0x56BC9AC       ; -> if old == 0 goto L_0x56bc9ac
    dest->m_assoc5 = assoc;
    old = dest->m_ref5;
    dest->m_ref5 = ref;
    if (old != nullptr) {
        // 0x56bc999..0x56bc9ac
        // 0x56bc999  lock dec dword ptr [rcx+0xC]
        // 0x56bc99d  jne short 0x56BC9AC  ; -> if dec result != 0 goto L_0x56bc9ac
        // 0x56bc99f  mov rax,[rcx]        ; R old+0x0
        // 0x56bc9a2  mov rax,[rax+8]      ; R vtable+0x8
        // 0x56bc9a6  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_object(old)->m_refcount)) == 0) {
            destructor_of(old)(old);
        }
    }

    // 0x56bc9ac..0x56bc9c4
    // 0x56bc9ac  movups xmm0,[rdi+0xB0]
    // 0x56bc9b3  movups [rsi+0xB0],xmm0   ; W a0+0xB0
    // 0x56bc9ba  mov rax,rsi              ; return dest
    // 0x56bc9bd  add rsp,0x28
    // 0x56bc9c1  pop rdi
    // 0x56bc9c2  pop rsi
    // 0x56bc9c3  ret
    dest->m_payload5 = src->m_payload5;
    return dest;
}

} // namespace native::helpers
