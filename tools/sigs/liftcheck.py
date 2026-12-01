#!/usr/bin/env python3
"""liftcheck.py - decides whether a function counts as lifted (L1, statically complete). Spec: docs/RENDER_NATIVE_SPEC.md section 2.

    python tools/sigs/liftcheck.py <rva> [<rva> ...]      e.g. 0xbc60740 or bc60740
    python tools/sigs/liftcheck.py --explain <rva> [<rva> ...]  print fix data per failed check
    python tools/sigs/liftcheck.py --range <rva> <start> <end>  check one chunk of a big function
    python tools/sigs/liftcheck.py --boundary             no raw function pointers out of lifted source (X6b; full call-target audit once native_boundary.tsv exists)

Prints one line per failed check and finally `LIFTCHECK OK <rva>` or `LIFTCHECK FAIL <rva>`; exit code 1 on any failure.
Checks:
  - dossier docs/functions/<rva>.md with a 'Reversed source' section free of [?]/[I]/TODO/UNVERIFIED;
  - source file under src/client/features/render/native/ whose first line is `// LIFT 0x<rva> size 0x<size> ...` with the right size, no stub/TODO text, a registry entry (LIFT_FN or NativeEntry), a static_assert;
  - instruction coverage: every instruction of [rva, rva+size) lies inside an address range cited in the source or dossier (`// 0xA..0xB`) or is quoted verbatim;
  - every `call` instruction is quoted verbatim (`0xRVA  call ...`, two spaces) in the source or dossier;
  - verify_oc mismatch=0 on all quoted instruction lines.
Chunked functions (size > 0x1800) are checked as a whole (the .asm item).
--range mode: checks only instructions in [start,end) of a chunk source file.
"""
import os, re, subprocess, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(ROOT)
NATIVE = "src/client/features/render/native"
PY = sys.executable
RDIS = os.path.abspath("tools/rdis/target/release/rdis.exe")
EXE = "C:/Users/Atomi/AppData/Local/LeviLauncher/Instances/1.26.62.01/Minecraft.Windows.exe"
RANGE = re.compile(r"0x([0-9a-fA-F]{5,8})\s*\.\.\s*(?:0x)?([0-9a-fA-F]{5,8})")
QUOTE = re.compile(r"^\s*(?://\s*)?(?:0x)?([0-9a-fA-F]{5,8})  ([a-z]\S*)", re.M)
TRAIL = re.compile(r"//\s*(?:0x)?([0-9a-fA-F]{5,8})  ([a-z]\S*)")
STUB_RE = re.compile(r"\[\?\]|\[I\]|TODO|UNVERIFIED|UNRESOLVED CALL(?!\s*=\s*none)|incomplete|no C\+\+|CLOSES\? NO|not implemented|\bstub\b", re.I)


def sizes():
    t = {}
    for l in open("docs/data/native_functions.tsv", encoding="utf-8"):
        if l.startswith("#") or not l.strip():
            continue
        f = l.split("\t")
        t[int(f[0], 16)] = int(f[1], 16)
    return t


def find_source(rva):
    """Find the main source file for a function (not chunk files)."""
    pat = re.compile(r"^// LIFT 0x%x size 0x([0-9a-f]+)" % rva, re.I)
    for d, _, fs in os.walk(NATIVE):
        for n in fs:
            if n.endswith(".cpp") and "chunk" not in n.lower():
                p = os.path.join(d, n)
                try:
                    if pat.match(open(p, encoding="utf-8", errors="replace").readline()):
                        return p
                except OSError:
                    pass
    return None


def find_chunk_source(rva, chunk_start, chunk_end):
    """Find the chunk source file for a function range."""
    pat = re.compile(r"// CHUNK 0x%x\.\.0x%x" % (chunk_start, chunk_end), re.I)
    for d, _, fs in os.walk(NATIVE):
        for n in fs:
            if n.endswith(".cpp"):
                p = os.path.join(d, n)
                try:
                    content = open(p, encoding="utf-8", errors="replace").read()
                    if pat.search(content):
                        return p
                except OSError:
                    pass
    return None


def dossier(rva):
    for n in ("docs/functions/%x.md" % rva, "docs/functions/0x%x.md" % rva):
        if os.path.exists(n):
            return n
    return None


def instructions(rva, size):
    out = subprocess.run([RDIS, EXE, "dis", hex(rva), str(size)], capture_output=True, text=True).stdout.splitlines()
    r = []
    for l in out:
        m = re.match(r"\s+([0-9a-f]{5,8})\s+(.*)", l)
        if m and rva <= int(m.group(1), 16) < rva + size:
            r.append((int(m.group(1), 16), m.group(2).strip()))
    return r


def disassembly_lines(rva, size):
    """Return list of (addr, full rdis line) for the function, preserving exact rdis output."""
    out = subprocess.run([RDIS, EXE, "dis", hex(rva), str(size)], capture_output=True, text=True).stdout.splitlines()
    r = []
    for l in out:
        m = re.match(r"\s+([0-9a-f]{5,8})\s+(.*)", l)
        if m and rva <= int(m.group(1), 16) < rva + size:
            r.append((int(m.group(1), 16), l.rstrip()))
    return r


def instructions_in_range(rva, size, range_start, range_end):
    """Get instructions only within [range_start, range_end)."""
    out = subprocess.run([RDIS, EXE, "dis", hex(range_start), str(range_end - range_start)], capture_output=True, text=True).stdout.splitlines()
    r = []
    for l in out:
        m = re.match(r"\s+([0-9a-f]{7,8})\s+(.*)", l)
        if m:
            a = int(m.group(1), 16)
            if range_start <= a < range_end:
                r.append((a, m.group(2).strip()))
    return r


def disassembly_lines_in_range(rva, size, range_start, range_end):
    """Get disassembly lines only within [range_start, range_end)."""
    out = subprocess.run([RDIS, EXE, "dis", hex(range_start), str(range_end - range_start)], capture_output=True, text=True).stdout.splitlines()
    r = []
    for l in out:
        m = re.match(r"\s+([0-9a-f]{7,8})\s+(.*)", l)
        if m:
            a = int(m.group(1), 16)
            if range_start <= a < range_end:
                r.append((a, l.rstrip()))
    return r


def coverage(rva, size, text):
    ins = instructions(rva, size)
    if not ins:
        return ["rdis produced no instructions for %#x" % rva]
    rngs = [(int(a, 16), int(b, 16)) for a, b in RANGE.findall(text)]
    quoted = {int(a, 16) for a, _ in QUOTE.findall(text)} | {int(a, 16) for a, _ in TRAIL.findall(text)}
    unc = [a for a, _ in ins if a not in quoted and not any(lo <= a <= hi for lo, hi in rngs)]
    bad = []
    if unc:
        bad.append("instruction coverage incomplete: %d of %d instructions are in no cited range (first %s)" % (len(unc), len(ins), " ".join("%#x" % a for a in unc[:6])))
    calls = [a for a, t in ins if t.startswith("call")]
    nq = [a for a in calls if a not in quoted]
    if nq:
        bad.append("%d of %d call instructions not quoted verbatim (first %s)" % (len(nq), len(calls), " ".join("%#x" % a for a in nq[:6])))
    return bad


def coverage_in_range(rva, size, text, range_start, range_end):
    ins = instructions_in_range(rva, size, range_start, range_end)
    if not ins:
        return ["rdis produced no instructions in range [%#x, %#x)" % (range_start, range_end)]
    rngs = [(int(a, 16), int(b, 16)) for a, b in RANGE.findall(text)]
    quoted = {int(a, 16) for a, _ in QUOTE.findall(text)} | {int(a, 16) for a, _ in TRAIL.findall(text)}
    unc = [a for a, _ in ins if a not in quoted and not any(lo <= a <= hi for lo, hi in rngs)]
    bad = []
    if unc:
        bad.append("instruction coverage incomplete in chunk: %d of %d instructions are in no cited range (first %s)" % (len(unc), len(ins), " ".join("%#x" % a for a in unc[:6])))
    calls = [a for a, t in ins if t.startswith("call")]
    nq = [a for a in calls if a not in quoted]
    if nq:
        bad.append("%d of %d call instructions in chunk not quoted verbatim (first %s)" % (len(nq), len(calls), " ".join("%#x" % a for a in nq[:6])))
    return bad


def check_stub_todo(text, label):
    """Check for stub/TODO patterns, return list of (line_no, line_text, matched_word)."""
    results = []
    for m in STUB_RE.finditer(text):
        line_no = text[:m.start()].count('\n') + 1
        line = text.splitlines()[line_no - 1] if line_no <= len(text.splitlines()) else ""
        results.append((label, line_no, line.strip(), m.group(0)))
    return results


def check(rva, size):
    bad = []
    dn = dossier(rva)
    if not dn:
        return ["no dossier docs/functions/%x.md" % rva]
    txt = open(dn, encoding="utf-8").read()
    m = re.search(r"^#{2,4} Reversed source[^\n]*\n(.*?)(?=^#{2,4} (?!Reversed)|\Z)", txt, re.S | re.M)
    if not m:
        bad.append("dossier has no 'Reversed source' section")
    elif re.search(r"\[\?\]|\[I\]|TODO|UNVERIFIED", m.group(1)):
        bad.append("reversed-source block still has [?]/[I]/TODO/UNVERIFIED")
    sp = find_source(rva)
    if not sp:
        return bad + ["no source file under %s whose first line is '// LIFT 0x%x size 0x...'" % (NATIVE, rva)]
    src = open(sp, encoding="utf-8", errors="replace").read()
    ms = re.search(r"size 0x([0-9a-f]+)", src.split("\n", 1)[0])
    if ms and int(ms.group(1), 16) != size:
        bad.append("LIFT marker size 0x%s != function size 0x%x" % (ms.group(1), size))
    if STUB_RE.search(src):
        bad.append("source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub")
    if not re.search(r"\bLIFT_FN\b|\bNativeEntry\b", src):
        bad.append("no registry entry (LIFT_FN / NativeEntry) in %s" % sp)
    if "static_assert" not in src and "static_assert" not in txt:
        bad.append("no layout assertion (static_assert) in source or dossier")
    both = src + "\n" + txt
    bad += coverage(rva, size, both)
    tf = tempfile.NamedTemporaryFile("w", suffix=".md", delete=False, encoding="utf-8")
    tf.write(both)
    tf.close()
    v = subprocess.run([PY, "tools/sigs/verify_oc.py", tf.name], capture_output=True, text=True).stdout
    os.unlink(tf.name)
    mv = re.search(r"mismatch=(\d+) no-such-instr=(\d+)", v)
    if not mv:
        bad.append("verify_oc found no quoted instruction lines")
    elif mv.group(1) != "0" or mv.group(2) != "0":
        bad.append("verify_oc: " + v.strip().splitlines()[-1])
    return bad


def check_chunk(rva, size, chunk_start, chunk_end, chunk_src_path):
    """Check a single chunk of a function."""
    bad = []
    # Read chunk source
    src = open(chunk_src_path, encoding="utf-8", errors="replace").read()
    # Read dossier (for calls and ranges)
    dn = dossier(rva)
    txt = open(dn, encoding="utf-8").read() if dn else ""
    both = src + "\n" + txt

    # Stub/TODO check on chunk source only
    if STUB_RE.search(src):
        bad.append("chunk source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub")

    # Coverage and calls in range
    bad += coverage_in_range(rva, size, both, chunk_start, chunk_end)

    # verify_oc
    tf = tempfile.NamedTemporaryFile("w", suffix=".md", delete=False, encoding="utf-8")
    tf.write(both)
    tf.close()
    v = subprocess.run([PY, "tools/sigs/verify_oc.py", tf.name], capture_output=True, text=True).stdout
    os.unlink(tf.name)
    mv = re.search(r"mismatch=(\d+) no-such-instr=(\d+)", v)
    if not mv:
        bad.append("verify_oc found no quoted instruction lines")
    elif mv.group(1) != "0" or mv.group(2) != "0":
        bad.append("verify_oc: " + v.strip().splitlines()[-1])
    return bad


def explain(rva, size):
    """Print detailed fix data per failed check (does not change OK/FAIL logic)."""
    dn = dossier(rva)
    if not dn:
        print("  [EXPLAIN] no dossier docs/functions/%x.md" % rva)
        return
    txt = open(dn, encoding="utf-8").read()
    sp = find_source(rva)
    if not sp:
        print("  [EXPLAIN] no source file under %s whose first line is '// LIFT 0x%x size 0x...'" % (NATIVE, rva))
        return
    src = open(sp, encoding="utf-8", errors="replace").read()
    both = src + "\n" + txt

    # 1. Stub/TODO check with line numbers - report correct file
    # Check source file
    for label, line_no, line_text, matched in check_stub_todo(src, sp):
        print("  [EXPLAIN] stub/TODO match in %s:%d (matched '%s'): %s" % (os.path.basename(sp), line_no, matched, line_text))
    # Check dossier Reversed source section
    rs = re.search(r"^#{2,4} Reversed source[^\n]*\n(.*?)(?=^#{2,4} (?!Reversed)|\Z)", txt, re.S | re.M)
    if rs:
        rs_text = rs.group(1)
        rs_start = rs.start(1)
        for m in re.finditer(r"\[\?\]|\[I\]|TODO|UNVERIFIED", rs_text):
            line_no = txt[:rs_start + m.start()].count('\n') + 1
            line = txt.splitlines()[line_no - 1] if line_no <= len(txt.splitlines()) else ""
            print("  [EXPLAIN] dossier stub/TODO match in %s:%d (matched '%s'): %s" % (os.path.basename(dn), line_no, m.group(0), line.strip()))

    # Get all instructions and disassembly for this function
    ins = instructions(rva, size)
    dis = disassembly_lines(rva, size)
    dis_map = {addr: text for addr, text in dis}
    ins_addrs = [a for a, _ in ins]

    # 2. Instruction coverage detail
    if ins:
        rngs = [(int(a, 16), int(b, 16)) for a, b in RANGE.findall(both)]
        quoted = {int(a, 16) for a, _ in QUOTE.findall(both)} | {int(a, 16) for a, _ in TRAIL.findall(both)}
        unc = [a for a, _ in ins if a not in quoted and not any(lo <= a <= hi for lo, hi in rngs)]
        if unc:
            print("  [EXPLAIN] coverage: %d of %d instructions uncovered" % (len(unc), len(ins)))
            # Group contiguous uncovered INSTRUCTIONS (not addresses) into ranges
            unc_set = set(unc)
            ranges = []
            i = 0
            while i < len(ins_addrs):
                if ins_addrs[i] in unc_set:
                    start_idx = i
                    while i + 1 < len(ins_addrs) and ins_addrs[i + 1] in unc_set:
                        i += 1
                    end_idx = i
                    ranges.append((ins_addrs[start_idx], ins_addrs[end_idx]))
                i += 1
            # Print ready-to-paste range comments with disassembly
            for lo, hi in ranges:
                print("  // %#x..%#x" % (lo, hi))
                for addr in ins_addrs:
                    if lo <= addr <= hi and addr in dis_map:
                        print("    %s" % dis_map[addr])

    # 3. Call quote detail
    calls = [a for a, t in ins if t.startswith("call")]
    quoted = {int(a, 16) for a, _ in QUOTE.findall(both)} | {int(a, 16) for a, _ in TRAIL.findall(both)}
    nq = [a for a in calls if a not in quoted]
    if nq:
        print("  [EXPLAIN] %d of %d call instructions not quoted verbatim" % (len(nq), len(calls)))
        for a in nq:
            if a in dis_map:
                line = dis_map[a]
                m = re.match(r"\s+[0-9a-f]{7,8}\s+(.*)", line)
                if m:
                    print("  %#x  %s" % (a, m.group(1)))
                else:
                    print("  %#x  %s" % (a, line.strip()))
            else:
                print("  %#x  <call instruction not in disassembly>" % a)

    # 4. verify_oc detail
    tf = tempfile.NamedTemporaryFile("w", suffix=".md", delete=False, encoding="utf-8")
    tf.write(both)
    tf.close()
    v = subprocess.run([PY, "tools/sigs/verify_oc.py", tf.name], capture_output=True, text=True).stdout
    os.unlink(tf.name)
    mv = re.search(r"mismatch=(\d+) no-such-instr=(\d+)", v)
    if not mv:
        print("  [EXPLAIN] verify_oc: found no quoted instruction lines")
        # Check if quotes exist only as // comments
        quote_only_in_comments = False
        plain_quotes = QUOTE.findall(both)
        trail_quotes = TRAIL.findall(both)
        # QUOTE matches lines starting with optional //, TRAIL matches // ... anywhere
        # Check if all quotes are inside #if 0 or only as // comments
        if plain_quotes or trail_quotes:
            # Check if they're all in #if 0 blocks or only as comments
            in_if0 = False
            all_in_if0_or_comment = True
            for ln in both.splitlines():
                if "#if 0" in ln:
                    in_if0 = True
                elif "#endif" in ln:
                    in_if0 = False
                # Check for bare quote lines (not in #if 0 and not starting with //)
                m = re.match(r"^\s*(?:0x)?([0-9a-fA-F]{7,8})\s{2,}([a-zA-Z]\S*(?: .*)?)", ln)
                if m and not in_if0 and not ln.lstrip().startswith("//"):
                    all_in_if0_or_comment = False
            if all_in_if0_or_comment:
                print("  [EXPLAIN] HINT: all verbatim quotes are inside '#if 0' blocks or as '// ' comments.")
                print("    verify_oc only counts bare lines (no '// ' prefix) or backtick-quoted lines.")
                print("    Fix: put plain '0xRVA  call ...' lines inside an '#if 0' block, see sub_bc7a3d0.cpp near line 258.")
    elif mv.group(1) != "0" or mv.group(2) != "0":
        print("  [EXPLAIN] verify_oc mismatch detail:")
        for line in v.strip().splitlines():
            if line.startswith("  "):
                print("    %s" % line)


def explain_chunk(rva, size, chunk_start, chunk_end, chunk_src_path):
    """Print detailed fix data for a chunk."""
    dn = dossier(rva)
    if not dn:
        print("  [EXPLAIN] no dossier docs/functions/%x.md" % rva)
        return
    txt = open(dn, encoding="utf-8").read()
    src = open(chunk_src_path, encoding="utf-8", errors="replace").read()
    both = src + "\n" + txt

    # 1. Stub/TODO check with line numbers
    for label, line_no, line_text, matched in check_stub_todo(src, chunk_src_path):
        print("  [EXPLAIN] stub/TODO match in %s:%d (matched '%s'): %s" % (os.path.basename(chunk_src_path), line_no, matched, line_text))

    # Get instructions and disassembly in range
    ins = instructions_in_range(rva, size, chunk_start, chunk_end)
    dis = disassembly_lines_in_range(rva, size, chunk_start, chunk_end)
    dis_map = {addr: text for addr, text in dis}
    ins_addrs = [a for a, _ in ins]

    # 2. Instruction coverage detail
    if ins:
        rngs = [(int(a, 16), int(b, 16)) for a, b in RANGE.findall(both)]
        quoted = {int(a, 16) for a, _ in QUOTE.findall(both)} | {int(a, 16) for a, _ in TRAIL.findall(both)}
        unc = [a for a, _ in ins if a not in quoted and not any(lo <= a <= hi for lo, hi in rngs)]
        if unc:
            print("  [EXPLAIN] coverage: %d of %d instructions uncovered in chunk" % (len(unc), len(ins)))
            unc_set = set(unc)
            ranges = []
            i = 0
            while i < len(ins_addrs):
                if ins_addrs[i] in unc_set:
                    start_idx = i
                    while i + 1 < len(ins_addrs) and ins_addrs[i + 1] in unc_set:
                        i += 1
                    end_idx = i
                    ranges.append((ins_addrs[start_idx], ins_addrs[end_idx]))
                i += 1
            for lo, hi in ranges:
                print("  // %#x..%#x" % (lo, hi))
                for addr in ins_addrs:
                    if lo <= addr <= hi and addr in dis_map:
                        print("    %s" % dis_map[addr])

    # 3. Call quote detail
    calls = [a for a, t in ins if t.startswith("call")]
    quoted = {int(a, 16) for a, _ in QUOTE.findall(both)} | {int(a, 16) for a, _ in TRAIL.findall(both)}
    nq = [a for a in calls if a not in quoted]
    if nq:
        print("  [EXPLAIN] %d of %d call instructions in chunk not quoted verbatim" % (len(nq), len(calls)))
        for a in nq:
            if a in dis_map:
                line = dis_map[a]
                m = re.match(r"\s+[0-9a-f]{7,8}\s+(.*)", line)
                if m:
                    print("  %#x  %s" % (a, m.group(1)))
                else:
                    print("  %#x  %s" % (a, line.strip()))
            else:
                print("  %#x  <call instruction not in disassembly>" % a)

    # 4. verify_oc detail
    tf = tempfile.NamedTemporaryFile("w", suffix=".md", delete=False, encoding="utf-8")
    tf.write(both)
    tf.close()
    v = subprocess.run([PY, "tools/sigs/verify_oc.py", tf.name], capture_output=True, text=True).stdout
    os.unlink(tf.name)
    mv = re.search(r"mismatch=(\d+) no-such-instr=(\d+)", v)
    if not mv:
        print("  [EXPLAIN] verify_oc: found no quoted instruction lines")
        # Check if quotes exist only as // comments
        in_if0 = False
        all_in_if0_or_comment = True
        for ln in both.splitlines():
            if "#if 0" in ln:
                in_if0 = True
            elif "#endif" in ln:
                in_if0 = False
            m = re.match(r"^\s*(?:0x)?([0-9a-fA-F]{7,8})\s{2,}([a-zA-Z]\S*(?: .*)?)", ln)
            if m and not in_if0 and not ln.lstrip().startswith("//"):
                all_in_if0_or_comment = False
        if all_in_if0_or_comment:
            print("  [EXPLAIN] HINT: all verbatim quotes are inside '#if 0' blocks or as '// ' comments.")
            print("    verify_oc only counts bare lines (no '// ' prefix) or backtick-quoted lines.")
            print("    Fix: put plain '0xRVA  call ...' lines inside an '#if 0' block, see sub_bc7a3d0.cpp near line 258.")
    elif mv.group(1) != "0" or mv.group(2) != "0":
        print("  [EXPLAIN] verify_oc mismatch detail:")
        for line in v.strip().splitlines():
            if line.startswith("  "):
                print("    %s" % line)


def boundary_check():
    rc = 0
    for d, _, fs in os.walk(NATIVE):
        for n in fs:
            if not n.endswith(".cpp"):
                continue
            s = open(os.path.join(d, n), encoding="utf-8", errors="replace").read()
            for m in re.finditer(r"reinterpret_cast<[^>]*\(\*\)[^>]*>\s*\(\s*(?:imageBase\(\)\s*\+\s*)?(0x[0-9a-fA-F]+)", s):
                print("%s: raw function pointer to %s (use the native:: symbol or a boundary wrapper)" % (n, m.group(1)))
                rc = 1
    if not os.path.exists("docs/data/native_boundary.tsv"):
        print("docs/data/native_boundary.tsv missing (X0b5)")
        rc = 1
    print("BOUNDARY OK" if rc == 0 else "BOUNDARY FAIL")
    return rc


def main():
    a = sys.argv[1:]
    if not a:
        print(__doc__)
        return 2
    if a == ["--boundary"]:
        return boundary_check()
    explain_mode = False
    range_mode = False
    # Handle flags in any order
    while a and a[0].startswith("--"):
        if a[0] == "--explain":
            explain_mode = True
            a = a[1:]
        elif a[0] == "--range":
            range_mode = True
            a = a[1:]
        elif a[0] == "--boundary":
            return boundary_check()
        else:
            print("unknown flag: %s" % a[0])
            return 2
    if not a:
        print(__doc__)
        return 2
    sz = sizes()
    rc = 0
    if range_mode:
        if len(a) < 3:
            print("usage: python tools/sigs/liftcheck.py --range <rva> <start> <end>")
            return 2
        rva = int(a[0], 16)
        chunk_start = int(a[1], 16)
        chunk_end = int(a[2], 16)
        if rva not in sz:
            print("%#x is not in docs/data/native_functions.tsv" % rva)
            return 1
        if not (rva <= chunk_start < chunk_end <= rva + sz[rva]):
            print("chunk range [%#x, %#x) not within function [%#x, %#x)" % (chunk_start, chunk_end, rva, rva + sz[rva]))
            return 1
        chunk_src = find_chunk_source(rva, chunk_start, chunk_end)
        if not chunk_src:
            print("no chunk source file found with '// CHUNK %#x..%#x'" % (chunk_start, chunk_end))
            return 1
        bad = check_chunk(rva, sz[rva], chunk_start, chunk_end, chunk_src)
        for b in bad:
            print("  - " + b)
        print(("LIFTCHECK OK %#x %#x..%#x" if not bad else "LIFTCHECK FAIL %#x %#x..%#x") % (rva, chunk_start, chunk_end))
        if explain_mode and bad:
            print("  [EXPLAIN] detailed fix data for %#x %#x..%#x:" % (rva, chunk_start, chunk_end))
            explain_chunk(rva, sz[rva], chunk_start, chunk_end, chunk_src)
        rc |= 1 if bad else 0
    else:
        for x in a:
            rva = int(x, 16)
            if rva not in sz:
                print("%#x is not in docs/data/native_functions.tsv (add it with native_checklist_gen.py --add)" % rva)
                rc = 1
                continue
            bad = check(rva, sz[rva])
            for b in bad:
                print("  - " + b)
            print(("LIFTCHECK OK %#x" if not bad else "LIFTCHECK FAIL %#x") % rva)
            if explain_mode and bad:
                print("  [EXPLAIN] detailed fix data for %#x:" % rva)
                explain(rva, sz[rva])
            rc |= 1 if bad else 0
    return rc


sys.exit(main())