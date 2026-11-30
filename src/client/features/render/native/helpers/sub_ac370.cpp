// LIFT 0xac370 size 0x179 1.26.62.01 sub_ac370
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ac370.h"


// Layout assertions repeated in the source file (offsets/widths proven from the listing).
static_assert(offsetof(native::helpers::sub_ac370_tls, seq) == 0x4, "sub_ac370 tls+0x4 field");
static_assert(offsetof(native::helpers::sub_ac370_tls, head) == 0x160, "sub_ac370 tls+0x160 field");
static_assert(offsetof(native::helpers::sub_ac370_tls, flags) == 0x168, "sub_ac370 tls+0x168 field");
static_assert(sizeof(native::helpers::sub_ac370_tls) >= 0x16c, "sub_ac370 tls sizeof lower bound");
static_assert(offsetof(native::helpers::sub_ac370_self, next) == 0x10, "sub_ac370 self+0x10 field");
static_assert(offsetof(native::helpers::sub_ac370_self, headRef) == 0x18, "sub_ac370 self+0x18 field");
static_assert(sizeof(native::helpers::sub_ac370_self) >= 0x20, "sub_ac370 self sizeof lower bound");

namespace native {

// sub_eec59f0 (lift set): mutex trylock reached through data slot 0xF9A75A8.
// RCX = mutex pointer, EAX = result (0 = acquired, nonzero = busy). The existing
// sub_eec59f0.h declares it void (_Mtx_lock) but sub_ac370 tests EAX after the
// call, which the listing proves requires an int return (_Mtx_trylock shape).
int sub_eec59f0(void* mutex);

// sub_eec5a00 (lift set): RCX = error code; noreturn on failure path.
void sub_eec5a00(int errorCode);

// sub_eec5870 (outside lift set, unresolved): RCX = mutex, EDX = 2.
void sub_eec5870(void* mutex, int edx);

// sub_eec5a10 (tail-jump target at end of block 4, reached via data slot 0xF9A75B8,
// i.e. the mutex unlock paired with sub_eec59f0): RCX = mutex, RAX = return value.
uintptr_t sub_eec5a10(void* mutex);

} // namespace native

namespace native::boundary {

// sub_e938cb0, sub_e938d70, sub_e9432f8 are os boundary functions.
// Signatures follow the convention used by other lifts of these callees
// (only the first argument is meaningful at these call sites).
void sub_e938cb0(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
void sub_e938d70(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
void sub_e9432f8(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);

} // namespace native::boundary

namespace native::helpers {

uintptr_t sub_ac370(void* self) {
    sub_ac370_self* const a0 = static_cast<sub_ac370_self*>(self);

    // Read-only pointers into game data (addresses are imageBase() + RVA).
    std::uint32_t* const g_tlsIndex = &native::gameData<std::uint32_t>(0x128767C8);
    std::uint32_t* const g_128c1248 = &native::gameData<std::uint32_t>(0x128C1248);
    std::uint32_t* const g_128c1244 = &native::gameData<std::uint32_t>(0x128C1244);
    std::uint32_t* const g_128c11f8 = &native::gameData<std::uint32_t>(0x128C11F8);

    // Scratch registers (declared up front so no goto crosses an initialization).
    std::uint32_t eax = 0;
    std::uint32_t tlsIndex = 0;
    std::uintptr_t teb = 0;
    sub_ac370_tls* tls = nullptr;
    std::uintptr_t rax = 0;

    // Reload the TLS slot: tls = *(gs:[0x58] + tlsIndex*8).
    auto loadTls = [&]() {
        tlsIndex = *g_tlsIndex;
        teb = __readgsqword(0x58);
        tls = reinterpret_cast<sub_ac370_tls*>(*reinterpret_cast<std::uintptr_t*>(teb + tlsIndex * 8));
    };

    // 0xac370..0xac399: basic block 0 (prologue + flag test)
    // 0xac370  push rsi
    // 0xac371  sub rsp,0x20
    // 0xac375  mov rsi,rcx
    // 0xac378  mov eax,[0x128767C8]
    // 0xac37e  mov rcx,gs:[0x58]
    // 0xac387  mov rax,[rcx+rax*8]
    // 0xac38b  mov eax,[rax+0x168]
    // 0xac391  test al,1
    // 0xac393  je 0xAC423
    loadTls();
    if ((tls->flags & 1u) == 0u) goto L_0xac423;
    goto L_0xac399;

L_0xac399:;
    // 0xac399..0xac3be: basic block 1 (sequence vs TLS slot +4)
    // 0xac399  mov eax,[0x128C1248]
    // 0xac39f  mov ecx,[0x128767C8]
    // 0xac3a5  mov rdx,gs:[0x58]
    // 0xac3ae  mov rcx,[rdx+rcx*8]
    // 0xac3b2  cmp eax,[rcx+4]
    // 0xac3b8  jg 0xAC45B
    eax = *g_128c1248;
    loadTls();
    if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(tls->seq)) goto L_0xac45b;
    goto L_0xac3be;

L_0xac3be:;
    // 0xac3be..0xac3d2: basic block 2 (mutex trylock)
    // 0xac3be  lea rcx,[0x128C11F8]
    // 0xac3c5  call 0xEEC59F0
    // 0xac3ca  test eax,eax
    // 0xac3cc  jne 0xAC4CA
    eax = native::sub_eec59f0(reinterpret_cast<void*>(g_128c11f8));
    if (eax != 0) goto L_0xac4ca;
    goto L_0xac3d2;

L_0xac3d2:;
    // 0xac3d2..0xac3e2: basic block 3 (guard value check)
    // 0xac3d2  cmp dword ptr [0x128C1244],0x7FFFFFFF
    // 0xac3dc  je 0xAC4D4
    if (*g_128c1244 == 0x7FFFFFFFu) goto L_0xac4d4;
    goto L_0xac3e2;

L_0xac3e2:;
    // 0xac3e2..0xac423: basic block 4 (list insertion + tail call to unlock)
    // 0xac3e2  mov eax,[0x128767C8]
    // 0xac3e8  mov rcx,gs:[0x58]
    // 0xac3f1  mov rax,[rcx+rax*8]
    // 0xac3f5  lea rcx,[rax+0x160]
    // 0xac3fc  mov rdx,[rax+0x160]
    // 0xac403  mov [rsi+0x10],rdx
    // 0xac407  mov [rsi+0x18],rcx
    // 0xac40b  mov [rax+0x160],rsi
    // 0xac412  lea rcx,[0x128C11F8]
    // 0xac419  add rsp,0x20
    // 0xac41d  pop rsi
    // 0xac41e  jmp 0xEEC5A10
    loadTls();
    rax = tls->head;
    a0->next = rax;
    a0->headRef = reinterpret_cast<std::uintptr_t>(&tls->head);
    tls->head = reinterpret_cast<std::uintptr_t>(self);
    return native::sub_eec5a10(reinterpret_cast<void*>(g_128c11f8));

L_0xac423:;
    // 0xac423..0xac45b: basic block 5 (set flag, clear head, call sub_acc30, loop)
    // 0xac423  or eax,1
    // 0xac426  mov ecx,[0x128767C8]
    // 0xac42c  mov rdx,gs:[0x58]
    // 0xac435  mov rcx,[rdx+rcx*8]
    // 0xac439  mov [rcx+0x168],eax
    // 0xac43f  mov qword ptr [rcx+0x160],0
    // 0xac44a  lea rcx,[0xACC30]
    // 0xac451  call 0xE9432F8
    // 0xac456  jmp 0xAC399
    loadTls();
    tls->flags = tls->flags | 1u;
    tls->head = 0;
    native::boundary::sub_e9432f8(native::imageBase() + 0xACC30, 0, 0, 0);
    goto L_0xac399;

L_0xac45b:;
    // 0xac45b..0xac474: basic block 6 (sub_e938cb0(&data_128c1248), check -1)
    // 0xac45b  lea rcx,[0x128C1248]
    // 0xac462  call 0xE938CB0
    // 0xac467  cmp dword ptr [0x128C1248],0xFFFFFFFF
    // 0xac46e  jne 0xAC3BE
    native::boundary::sub_e938cb0(reinterpret_cast<std::uintptr_t>(g_128c1248), 0, 0, 0);
    if (*g_128c1248 != 0xFFFFFFFFu) goto L_0xac3be;
    goto L_0xac474;

L_0xac474:;
    // 0xac474..0xac4ca: basic block 7 (reset globals, sub_eec5870, sub_e938d70, loop)
    // 0xac474  mov dword ptr [0x128C11F8],0
    // 0xac47e  lea rcx,[0x128C11F8]
    // 0xac485  xorps xmm0,xmm0
    // 0xac488  movups [0x128C1200],xmm0
    // 0xac48f  movups [0x128C1210],xmm0
    // 0xac496  movups [0x128C1220],xmm0
    // 0xac49d  movups [0x128C1230],xmm0
    // 0xac4a4  mov qword ptr [0x128C1240],0
    // 0xac4af  mov edx,2
    // 0xac4b4  call 0xEEC5870
    // 0xac4b9  lea rcx,[0x128C1248]
    // 0xac4c0  call 0xE938D70
    // 0xac4c5  jmp 0xAC3BE
    *g_128c11f8 = 0;
    native::gameData<std::uint64_t>(0x128C1200) = 0;
    native::gameData<std::uint64_t>(0x128C1208) = 0;
    native::gameData<std::uint64_t>(0x128C1210) = 0;
    native::gameData<std::uint64_t>(0x128C1218) = 0;
    native::gameData<std::uint64_t>(0x128C1220) = 0;
    native::gameData<std::uint64_t>(0x128C1228) = 0;
    native::gameData<std::uint64_t>(0x128C1230) = 0;
    native::gameData<std::uint64_t>(0x128C1238) = 0;
    native::gameData<std::uint64_t>(0x128C1240) = 0;
    native::sub_eec5870(reinterpret_cast<void*>(g_128c11f8), 2);
    native::boundary::sub_e938d70(reinterpret_cast<std::uintptr_t>(g_128c1248), 0, 0, 0);
    goto L_0xac3be;

L_0xac4ca:;
    // 0xac4ca..0xac4d4: basic block 8 (throw 5, fall through to block 9)
    // 0xac4ca  mov ecx,5
    // 0xac4cf  call 0xEEC5A00
    native::sub_eec5a00(5);
    goto L_0xac4d4;

L_0xac4d4:;
    // 0xac4d4..0xac4e9: basic block 9 (set guard, throw 6, int3 - noreturn)
    // 0xac4d4  mov dword ptr [0x128C1244],0x7FFFFFFE
    // 0xac4de  mov ecx,6
    // 0xac4e3  call 0xEEC5A00
    // 0xac4e8  int3
    *g_128c1244 = 0x7FFFFFFEu;
    native::sub_eec5a00(6);
    __debugbreak();
    return 0; // unreachable; block 9 is noreturn (int3)
}

LIFT_FN(sub_ac370, "sub_ac370", 0xac370, sub_ac370, nullptr);

} // namespace native::helpers
