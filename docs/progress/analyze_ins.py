import re
ins = []
for name in ("clean_listing_c02_1", "clean_listing_c02_2"):
    for ln in open("docs/progress/%s.txt" % name, encoding="utf-8"):
        m = re.match(r"([0-9a-fA-F]{7,8})\s+(.*)", ln)
        if not m:
            continue
        a = int(m.group(1), 16)
        t = m.group(2).strip()
        if 0xbb99201 <= a < 0xbb9a8ca:
            ins.append((a, t))
ins.sort()
print("total instructions in chunk:", len(ins))
calls = [(a, t) for a, t in ins if t.startswith("call")]
print("calls:", len(calls))
for a, t in calls:
    print("  ", hex(a), t)
