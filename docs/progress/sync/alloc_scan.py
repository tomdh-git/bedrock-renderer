#!/usr/bin/env python3
"""Finds lifts that load the global allocator slot 0x1233E1A8 once and then index the OBJECT as if it were its vtable
(exe: mov rcx,[slot]; mov rax,[rcx]; mov rax,[rax+8]; call). Prints file:line of every such use."""
import os, re

NATIVE = "src/client/features/render/native"
SLOT = r"0x0*1233E1A8[uUlL]*"


def strip(text):
    blank = lambda m: re.sub(r"[^\n]", " ", m.group(0))
    text = re.sub(r"/\*.*?\*/", blank, text, flags=re.S)
    text = re.sub(r"(?ms)^\s*#if 0\b.*?^\s*#endif[^\n]*", blank, text)
    return re.sub(r"//[^\n]*", blank, text)


names = set()
files = {}
for d, _, fs in os.walk(NATIVE):
    for n in fs:
        if n.endswith((".cpp", ".h")):
            p = os.path.join(d, n).replace("\\", "/")
            files[p] = strip(open(p, encoding="utf-8", errors="replace").read())

hits = 0
seen = 0
for p, code in sorted(files.items()):
    local = set(re.findall(r"(?i)\b(\w+)\s*=\s*" + SLOT + r"\s*;", code))
    stem = p.rsplit(".", 1)[0] + ".h"
    local |= set(re.findall(r"(?i)\b(\w+)\s*=\s*" + SLOT + r"\s*;", files.get(stem, "")))
    token = "(?:" + "|".join([SLOT] + [r"\b(?:\w+::)*%s\b" % x for x in sorted(local)]) + ")"
    for m in re.finditer(r"(?i)\b(\w+)\s*=(?!=)\s*([^;{}=]*" + token + r"[^;{}]*);", code):
        var, rhs = m.group(1), m.group(2)
        if re.fullmatch(r"(?i)\s*" + SLOT + r"\s*", rhs):
            continue
        # exactly one load of the slot: gameData<T>(slot) or *cast(base + slot), with no second dereference in front
        single = (re.search(r"gameData\s*<", rhs) and not rhs.lstrip().startswith("*")) or re.match(r"\s*\*\s*(?!\*)\(?\s*(?:reinterpret_cast|\()", rhs)
        if not single:
            continue
        seen += 1
        tail = code[m.end():]
        stop = re.search(r"\b%s\s*=(?!=)" % re.escape(var), tail)
        tail = tail[: stop.start()] if stop else tail[:1500]
        v = re.escape(var)
        bad = re.search(r"(?<![\*\w>.])\b%s\s*\[\s*1\s*\]" % v, tail) or re.search(
            r"\*\s*(?:reinterpret_cast\s*<\s*void\s*\*\*\s*>|\(\s*void\s*\*\*\s*\))\s*\(\s*(?:reinterpret_cast\s*<[^<>]*>\s*\(\s*|\(\s*(?:std::)?[\w:]+\s*\*?\s*\)\s*)%s\s*\)?\s*\+\s*(?:8|0x8)\b" % v, tail)
        if bad:
            hits += 1
            line = code[: m.end() + bad.start()].count("\n") + 1
            print("%s:%d  %s indexes the object loaded from the slot" % (p, line, var))
print("single-load sites %d, wrong uses %d" % (seen, hits))
