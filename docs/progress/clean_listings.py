import re, codecs
for name in ("listing_c02_1", "listing_c02_2"):
    raw = open("docs/progress/%s.txt" % name, "rb").read()
    if raw[:2] == b"\xff\xfe":
        text = raw.decode("utf-16", errors="replace")
    else:
        text = raw.decode("utf-8", errors="replace")
    text = re.sub(r"[\x00-\x08\x0b\x0c\x0e-\x1f]", "", text)
    lines = []
    for ln in text.splitlines():
        m = re.match(r"\s*([0-9a-fA-F]{7,8})\s+([0-9a-fA-F ]+?)\s{2,}(.*)$", ln)
        if m:
            lines.append("%s  %s" % (m.group(1), m.group(3)))
        else:
            m2 = re.match(r"\s*([0-9a-fA-F]{7,8})\s+(.*)$", ln)
            if m2:
                lines.append("%s  %s" % (m2.group(1), m2.group(2)))
            elif ln.strip():
                lines.append(ln)
    open("docs/progress/clean_%s.txt" % name, "w", encoding="utf-8").write("\n".join(lines) + "\n")
    print(name, len(lines))
