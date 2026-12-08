// LIFT 0xbc76380 size 0x107 1.26.62.01 D3D12 submit RTX override
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc76380.h"


namespace native {
namespace boundary {
    // 0xE951550 stack-cookie failure (crt boundary, docs/data/native_boundary.tsv row 0xe951550 = crt).
    // Noreturn on failure; called with rcx = the guarded cookie value. [V]
    native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");
} // namespace boundary
} // namespace native

namespace native::bgfx {

namespace {

// sub_ebce760 (0xebce760): not a lift-set row and not a boundary row, so its behavior is inlined
// here and verified instruction for instruction against the exe disassembly.
// rcx = &record { char* ptr @ +0x0, int32_t len @ +0x8 }, dl = ch (zero-extended), return eax.
//   0xebce76b  test r9,r9 ; je short 0xEBCE774  /  0xebce770  xor eax,eax          -> ptr == 0 returns 0
//   0xebce774..0xebce78e  scan [ptr, ptr+len) while *p != 0 and remaining len > 0 -> n bytes scanned
//   0xebce790  sub eax,r9d  /  0xebce798  test eax,eax ; je short 0xEBCE7B0        -> n == 0 returns 0
//   0xebce7a0  cmp [r9+rax],r10b ; je short 0xEBCE7B3   /  0xebce7b3  add rax,r9 ; ret   -> ptr + index
//   0xebce7b0  xor eax,eax ; ret                                                       -> not found returns 0
const char* find_char_bounded(const char* ptr, std::uint32_t len, std::uint8_t ch) {
    if (ptr == nullptr) {
        return nullptr;                                         // 0xebce770 xor eax,eax ; ret
    }
    const char* p = ptr;
    std::uint32_t n = 0;
    while (n < len && static_cast<std::uint8_t>(*p) != 0) {    // 0xebce780 cmp byte ptr [rax],0 ; je 0xEBCE790 ; inc rax ; dec r8d ; jg 0xEBCE780
        ++p;
        ++n;
    }
    if (n == 0) {
        return nullptr;                                         // 0xebce7b0 xor eax,eax ; ret
    }
    for (std::uint32_t idx = 0; idx < n; ++idx) {               // 0xebce7a0 cmp [r9+rax],r10b ; je 0xEBCE7B3 ; inc ecx ; inc rax ; cmp rax,rdx ; jl 0xEBCE7A0
        if (static_cast<std::uint8_t>(ptr[idx]) == ch) {
            return ptr + idx;                                   // 0xebce7b3 movsxd rax,ecx ; add rax,r9 ; ret
        }
    }
    return nullptr;                                             // 0xebce7b0 xor eax,eax ; ret
}

} // namespace

uint32_t sub_bc76380(uint64_t* slot, uint32_t ch, uint32_t flags, uint32_t /*unused*/) {
    // 0xbc76380..0xbc7639f: prologue (push r14/rsi/rdi/rbp/rbx + sub rsp,0x40), /GS cookie stash,
    // cursor = *slot.
    //   0xbc76390  mov rax,[0x1230A0C0] ; 0xbc76397  xor rax,rsp ; 0xbc7639a  mov [rsp+0x38],rax
    //   0xbc7639f  mov rbx,[rcx]
    // rsp is unchanged between the store (0xbc7639a) and the verify (0xbc7645d), so the xor with rsp
    // cancels: the stash holds the cookie and the verify compares cookie with cookie. Stack slot
    // rsp+0x38 is unobservable, only the two reads of data_1230a0c0 matter (in this order).
    const std::uintptr_t cookie_guard = native::gameData<std::uintptr_t>(0x1230A0C0);
    const std::uintptr_t cookie_slot = cookie_guard;            // stash at rsp+0x38 (unobservable)
    const uint64_t cursor = *slot;                              // 0xbc7639f  mov rbx,[rcx]   (R slot+0x0)

    // 0xbc763a2..0xbc763d4: record = {imageBase()+0xF847A07, 0}; if cursor: len1 = sub_ebce5e0(cursor, 0x7FFFFFFF); if len1 != 0: record = {cursor, len1}
    //   0xbc763a2  lea r14,[0xF847A07]        address only: the original takes the address (lea) and never dereferences it
    //   0xbc763bb  mov rcx,rbx ; 0xbc763c0  mov edx,0x7FFFFFFF ; 0xbc763c5  call 0xEBCE5E0
    //   0xbc763cc  test eax,eax ; je short 0xBC763D9
    // The lift stores nullptr for the default record: its length is 0 on that path so the pointer
    // is never dereferenced, and no lifted path may load bytes from imageBase()+0xF847A07.
    Bc76380Record record{nullptr, 0};
    if (cursor != 0) {                                           // 0xbc763b6  test rbx,rbx ; je short 0xBC763D9
        const std::uint32_t len1 = static_cast<std::uint32_t>(
            native::sub_ebce5e0(reinterpret_cast<const char*>(cursor), kBc76380StrlenMax)); // 0xbc763c5  call 0xEBCE5E0
        if (len1 != 0) {                                         // 0xbc763cc  test eax,eax ; je short 0xBC763D9
            record.ptr = reinterpret_cast<char*>(cursor);        // 0xbc763d0  mov [rsp+0x28],eax ; 0xbc763d4  mov [rsp+0x20],rbx
            record.len = len1;
        }
    }

    // 0xbc763d9..0xbc763f2: found = sub_ebce760(&record, ch); accept iff found && (found - *slot) <= 2
    //   0xbc763d9  lea rcx,[rsp+0x20] ; 0xbc763de  call 0xEBCE760   (rcx=&record, dl=ch)
    //   0xbc763e3  test rax,rax ; je short 0xBC76458
    //   0xbc763e8  mov rbx,[rsi]             (R slot+0x0, second read)
    //   0xbc763eb  sub rax,rbx ; 0xbc763ee  cmp rax,2 ; 0xbc763f2  jg short 0xBC76458
    const char* const found = find_char_bounded(record.ptr, record.len, static_cast<std::uint8_t>(ch));
    const uint64_t cursor_again = *slot;                        // 0xbc763e8  mov rbx,[rsi]
    std::int64_t diff = 0;
    bool accepted = false;
    if (found != nullptr) {                                     // 0xbc763e3  test rax,rax ; je short 0xBC76458
        diff = static_cast<std::int64_t>(                       // 0xbc763eb  sub rax,rbx
            found - reinterpret_cast<const char*>(cursor_again));
        if (diff <= static_cast<std::int64_t>(kBc76380MaxDiff)) {  // 0xbc763ee  cmp rax,2 ; 0xbc763f2  jg short 0xBC76458
            accepted = true;
        }
    }

    if (accepted) {                                             // fall-through from 0xbc763f2 not taken
        // 0xbc763f4..0xbc76428: record = {imageBase()+0xF847A07, 0}; if cursor: len2 = sub_ebce5e0(cursor, 0x7FFFFFFF); if len2 != 0: record = {cursor, len2}
        //   0xbc763f4  mov [rsp+0x20],r14 ; 0xbc763f9  mov dword ptr [rsp+0x28],0
        //   0xbc76401  test rbx,rbx ; je short 0xBC76428
        //   0xbc76411  call 0xEBCE5E0 ; 0xbc7641b  test ecx,ecx ; je short 0xBC76428
        record = Bc76380Record{nullptr, 0};                      // 0xbc763f4  mov [rsp+0x20],r14 ; 0xbc763f9  mov dword ptr [rsp+0x28],0  (address never dereferenced)
        if (cursor != 0) {                                      // 0xbc76401  test rbx,rbx ; je short 0xBC76428
            const std::uint32_t len2 = static_cast<std::uint32_t>(
                native::sub_ebce5e0(reinterpret_cast<const char*>(cursor), kBc76380StrlenMax)); // 0xbc76411  call 0xEBCE5E0
            if (len2 != 0) {                                    // 0xbc7641b  test ecx,ecx ; je short 0xBC76428
                record.ptr = reinterpret_cast<char*>(cursor);   // 0xbc7641f  mov [rsp+0x28],ecx ; 0xbc76423  mov [rsp+0x20],rbx
                record.len = len2;
            }
        }

        // 0xbc76428..0xbc76455: dest[4] = sub_ebce650(dest, 4, &record, diff);
        //                      flags = *slot_at(imageBase()+0xF9A90C8)(dest);  *slot += diff + 1
        //   0xbc76428  lea rdi,[rsp+0x34] ; 0xbc76440  call 0xEBCE650   (rcx=dest, rdx=4, r8=&record, r9=diff)
        //   0xbc76448  call qword ptr [0xF9A90C8]   (rcx=dest; pointer read from data slot 0xF9A90C8 at call time)
        //   0xbc7644e  mov edi,eax ; 0xbc76450  inc ebx ; 0xbc76452  movsxd rax,ebx ; 0xbc76455  add [rsi],rax  (W slot+0x0)
        char dest[4];                                            // 0xbc76428  lea rdi,[rsp+0x34]   (4-byte scratch at rsp+0x34)
        native::sub_ebce650(dest, 4, reinterpret_cast<native::SrcDesc*>(&record),
                            static_cast<int>(diff));             // 0xbc76440  call 0xEBCE650
        using IndirectFn = uint32_t (*)(char*);
        const IndirectFn indirect = reinterpret_cast<IndirectFn>(
            *reinterpret_cast<std::uintptr_t*>(
                native::imageBase() + kBc76380IndirectSlotRva)); // 0xbc76448  call qword ptr [0xF9A90C8]  (read slot at call time)
        flags = static_cast<uint32_t>(indirect(dest));           // 0xbc7644e  mov edi,eax
        *slot += static_cast<std::int64_t>(diff + 1);            // 0xbc76455  add [rsi],rax   (W slot+0x0, diff+1 with ebx inc + movsxd)
    }

    // 0xbc76458..0xbc76486: /GS verify (data_1230a0c0 read again at 0xbc76460) then return flags.
    // Failure path: 0xbc76479  mov rcx,[rsp+0x38] ; xor rcx,rsp ; 0xbc76481  call 0xE951550 ; 0xbc76486  int3
    //   0xbc76458  mov rax,[rsp+0x38] ; 0xbc7645d  xor rax,rsp
    //   0xbc76460  mov rcx,[0x1230A0C0] ; 0xbc76467  cmp rcx,rax ; 0xbc7646a  jne short 0xBC76479
    //   0xbc7646c  mov eax,edi ; 0xbc76478  ret
    if (native::gameData<std::uintptr_t>(0x1230A0C0) != cookie_slot) {  // 0xbc76467  cmp rcx,rax ; jne short 0xBC76479
        native::boundary::sub_e951550(cookie_slot);               // 0xbc76481  call 0xE951550  (noreturn)
        __assume(false);
    }
    return flags;                                               // 0xbc7646c  mov eax,edi ; 0xbc76478  ret
}

// Verbatim log of every call instruction in [0xbc76380, 0xbc76487) (rdis dis output):
#if 0
0xbc763c5  call 0xEBCE5E0
0xbc763de  call 0xEBCE760
0xbc76411  call 0xEBCE5E0
0xbc76440  call 0xEBCE650
0xbc76448  call qword ptr [0xF9A90C8]
0xbc76481  call 0xE951550
#endif

static_assert(offsetof(Bc76380Record, ptr) == 0x00, "bc76380: record pointer at +0x0");
static_assert(offsetof(Bc76380Record, len) == 0x08, "bc76380: record length at +0x8");
static_assert(sizeof(Bc76380Record) == sizeof(native::SrcDesc), "bc76380: record layout matches sub_ebce650 SrcDesc");
static_assert(offsetof(Bc76380Record, len) == offsetof(native::SrcDesc, maxlen),
              "bc76380: record len matches SrcDesc::maxlen offset");

LIFT_FN(sub_bc76380, "sub_bc76380", 0xbc76380, sub_bc76380, nullptr);

} // namespace native::bgfx
