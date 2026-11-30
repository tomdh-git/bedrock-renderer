## Reversed source (complete)
sub_aa7fe0(void* self) -> uintptr_t boolean: whether the given string maps to a live hashed entry in object rdi's lookup table. First fetches str/objRsi/objRcx from vtable slot 0xA4(self, &out1). Empty str dereferences address 0 (0xDEADC0DE probe). Otherwise calls objRcx->vfptr[1](objRcx, &out2) then clears out1; rsi = objRsi is released via refcount (vfptr[0] dtor at +0, vfptr[1] dealloc at +8 when refcount+0xC hits 0). rdi = out2->rdi; if null -> false. Loop: reloads gameData(0x128D7B30) generation vs TLS slot 0x128767C8 gs[0x58] slot +4; if generation > slot+4 goes to reload block (sub_e938cb0(sub_9b1ee0(sub_e938d70))). Else walks rdi->f30/f38 hash bucket masked by gameData(0x128D7B1C), finds entry with tag == eax and low byte == rdi->f58, tag 0xEE050B4A, f10 non-null; calls sub_2b96970(&out1, entry->f10); if stk.valid != 1 -> false. Else walks obj2->f48/f50 second hash table masked 0x21A688A4 with key obj2->f10, finds entry, checks obj2->f70 == low byte of entry, entry->f10 non-null; computes idx = eax & 0x3FFFF, outer = idx >> 0xB into entry->f10->f8/f10 array; bounds; reads entry2[eax & 0x7FF]; result = (eax & 0xFFFC0000) ^ entry2[inner] < 0x3FFFF (setb bl). Returns (rdi != nullptr) && result. All `call qword ptr [0xF99FFA0]` are CFG-guarded indirect calls through the vtable slot already in RAX (reinterpret_cast<Fn>(rax)(args)); never sub_eea6040. gameData reads at 0x128D7B30, 0x128767C8, 0x128D7B1C, 0x128D7B18. os boundary calls sub_e938cb0(0x128D7B30), sub_9b1ee0(0x128D7B18), sub_e938d70(0x128D7B30). No extern globals; game addresses via native::imageBase() + RVA through native::gameData<T>(rva).

Layout assertions (static_assert, offsetof on packed structs):
- sub_aa7fe0_rcx: vfptr @0x0, f520 @0x520, sizeof>=0x528
- sub_aa7fe0_rdx: f0 @0x0, f8 @0x8, sizeof>=0x10
- sub_aa7fe0_r8: f0 @0x0 (int64, -1 end marker), sizeof>=0x8
- sub_aa7fe0_r9: f0 @0x0, f8 @0x8, sizeof>=0x10
- sub_aa7fe0_rax: vfptr @0x0, f8 @0x8, f520 @0x520, sizeof>=0x528
- sub_aa7fe0_stack: rdi @0x0, unk28 @0x8, str @0x10, objRsi @0x18, objRcx @0x20, valid @0x28, sizeof>=0x29
- sub_aa7fe0_out1: str @0x0, objRsi @0x8, objRcx @0x10
- sub_aa7fe0_out2: rdi @0x0, unk28 @0x8
- sub_aa7fe0_rsi: vfptr @0x0, refcount8 @0x8, refcount0xC @0xC, f10 @0x10, f28 @0x28, f48 @0x48, f50 @0x50, f68 @0x68, f70 @0x70, sizeof>=0x71
- sub_aa7fe0_rdi: f30 @0x30, f38 @0x38, f50 @0x50, f58 @0x58, sizeof>=0x59

UNRESOLVED CALL: none.
