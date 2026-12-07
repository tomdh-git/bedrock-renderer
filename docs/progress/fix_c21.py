import io, sys

p = r"src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c21.cpp"
s = open(p, encoding="utf-8").read()

def rep(old, new, count=1):
    global s
    n = s.count(old)
    assert n == count, f"expected {count} got {n} for: {old!r}"
    s = s.replace(old, new)

# 0) function-scope extra locals (rcx_int for inner loop, rdx_addr_340 hoist)
rep(
"""    std::uint8_t dl = 0;
    std::uint64_t r8 = 0;
    auto rbp = reinterpret_cast<std::uint8_t*>(state.rbp);""",
"""    std::uint8_t dl = 0;
    std::uint64_t r8 = 0;
    std::uint64_t rcx_int = 0;
    void* rdx_addr_340 = nullptr;
    auto rbp = reinterpret_cast<std::uint8_t*>(state.rbp);""")

# 1) sub_e935700(r8,...) -> cast
rep("    sub_e935700(r8, static_cast<std::size_t>(rdx));",
    "    sub_e935700(reinterpret_cast<void*>(r8), static_cast<std::size_t>(rdx));")

# 2) inner-loop rcx -> rcx_int, add missing label L_0xbb52c80:
rep("    // 0xbb52c80  mov rcx,[rax+0x18]\n    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x18);",
    "L_0xbb52c80:\n    // 0xbb52c80  mov rcx,[rax+0x18]\n    rcx_int = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x18);")
rep("    rcx -= *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10);",
    "    rcx_int -= *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10);")
rep("    rcx >>= 3;", "    rcx_int >>= 3;")
rep("    rcx *= rdx_mul;", "    rcx_int *= rdx_mul;")
rep("    r14d += static_cast<std::uint32_t>(rcx);",
    "    r14d += static_cast<std::uint32_t>(rcx_int);")

# 3) void* r8 = rcx redefinition -> assign to uint64 r8
rep("    void* r8 = rcx;", "    r8 = reinterpret_cast<std::uintptr_t>(rcx);")

# 4) rcx = r8 (uint64->void*)
rep("    rcx = r8;", "    rcx = reinterpret_cast<void*>(r8);")

# 5) rdx = void* -> wrap
rep("    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x248);",
    "    rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x248));")

# 6) if (rcx == rdx)
rep("    if (rcx == rdx) {", "    if (rcx == reinterpret_cast<void*>(rdx)) {")

# 7) r8 = void* (rax*3)
rep("    r8 = reinterpret_cast<void*>(rax * 3);", "    r8 = rax * 3;")

# 8) sub_a78940(rcx, rdx_addr_340, r8, reinterpret_cast<std::uintptr_t>(r9d)); x3
rep("    sub_a78940(rcx, rdx_addr_340, r8, reinterpret_cast<std::uintptr_t>(r9d));",
    "    sub_a78940(rcx, rdx_addr_340, reinterpret_cast<void*>(r8), static_cast<std::uintptr_t>(r9d));", 3)

# 9) rdx = *void** (D20)
rep("    rdx = *reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset);",
    "    rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset));")

# 10) r8 = *void** (D20) x2
rep("    r8 = *reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset);",
    "    r8 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + kChunkC21SlotD20Offset));", 2)

# 11) r8 = rsi / rdx = rsi / r8 = rbx / rdx = r12 / rdx = r15 / rdx = rdi / r8 = rdi / rdx = r13
rep("    r8 = rsi;", "    r8 = reinterpret_cast<std::uintptr_t>(rsi);")
rep("    rdx = rsi;", "    rdx = reinterpret_cast<std::uintptr_t>(rsi);")
rep("    r8 = rbx;", "    r8 = reinterpret_cast<std::uintptr_t>(rbx);")
rep("    r8 = r13;", "    r8 = reinterpret_cast<std::uintptr_t>(r13);", 3)
rep("    rdx = r12;", "    rdx = reinterpret_cast<std::uintptr_t>(r12);")
rep("    rdx = r15;", "    rdx = reinterpret_cast<std::uintptr_t>(r15);")
rep("    rdx = rdi;", "    rdx = reinterpret_cast<std::uintptr_t>(rdi);")
rep("    r8 = rdi;", "    r8 = reinterpret_cast<std::uintptr_t>(rdi);")
rep("    rdx = r13;", "    rdx = reinterpret_cast<std::uintptr_t>(r13);")

# 12) boundary_sub_9d6d0 arg2 rdx
rep("    boundary_sub_9d6d0(rcx_addr_b50, rdx, r9_addr_b88);",
    "    boundary_sub_9d6d0(rcx_addr_b50, reinterpret_cast<void*>(rdx), r9_addr_b88);")

# 13) rdx = r9_addr_b88
rep("    rdx = r9_addr_b88;", "    rdx = reinterpret_cast<std::uintptr_t>(r9_addr_b88);")

# 14) r15d redefinition -> assignment
rep("    std::uint32_t r15d = kChunkC21SsoCapacity;",
    "    r15d = kChunkC21SsoCapacity;")

# 15) global reinterpret_cast<uintptr_t>(integer) -> static_cast
for v in ["rax", "rdx", "r9d", "r12d", "r13d", "r15d", "r8d", "r8d_word"]:
    s = s.replace(f"reinterpret_cast<std::uintptr_t>({v})",
                  f"static_cast<std::uintptr_t>({v})")

open(p, "w", encoding="utf-8").write(s)
print("OK")