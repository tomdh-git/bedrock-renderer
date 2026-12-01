#!/usr/bin/env python3
"""For every function alloc_scan.py flagged: does the exe really dereference the object before taking slot +8?"""
import collections, re, sys

import capstone

sys.path.insert(0, "tools/lifts")
import pickup

SLOT = 0x1233E1A8
exe = pickup.Exe(pickup.EXE)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
checklist = open("docs/RENDER_CHECKLIST.md", encoding="utf-8").read()
funcs = sorted({m.group(1) for m in re.finditer(r"(?m)^\S+/sub_(\w+)\.cpp:", open("docs/progress/sync/alloc_scan.txt").read())})
for f in funcs:
    rva = int(f, 16)
    items = re.findall(r"(?m)^- \[(.)\] (X\d+\.%s(?:\.c\d+)?) (.*)$" % f, checklist)
    m = re.search(r"(0x[0-9a-f]+) bytes", items[0][2]) if items else None
    size = int(m.group(1), 16) if m else (exe.covering(rva) or (rva, rva + 0x2000))[1] - rva
    ins = list(md.disasm(exe.bytes_at(rva, size), rva))
    kinds = collections.Counter()
    for i, x in enumerate(ins):
        mm = re.match(r"(\w+), qword ptr \[rip ([+-]) (0x[0-9a-f]+)\]", x.op_str)
        if x.mnemonic == "mov" and mm and x.address + x.size + (1 if mm.group(2) == "+" else -1) * int(mm.group(3), 16) == SLOT:
            reg = mm.group(1)
            nxt = ["%s %s" % (y.mnemonic, y.op_str) for y in ins[i + 1 : i + 5]]
            ok = any(re.match(r"mov \w+, qword ptr \[%s\]$" % reg, n) for n in nxt)
            kinds["via-vtable" if ok else "other: " + " ; ".join(nxt)] += 1
    print(f, [(s, i) for s, i, _ in items], dict(kinds))
