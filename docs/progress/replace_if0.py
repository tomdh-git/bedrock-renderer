#!/usr/bin/env python3
"""Replace the #if 0 block in sub_bb4c2e0_chunk_c21.cpp with the full
verbatim 1116-instruction listing from docs/progress/bb4c2e0_c21_listing.txt."""
import re, sys

CPP = r"src\client\features\render\native\helpers\sub_bb4c2e0_chunk_c21.cpp"
LISTING = r"docs\progress\bb4c2e0_c21_listing.txt"

src = open(CPP, encoding="utf-8").read()
listing_lines = [ln.rstrip("\n") for ln in open(LISTING, encoding="utf-8") if ln.strip()]

# Validate every listing line matches the plain "0xRVA  instr" claim form
claim = re.compile(r"^\s*(?:0x)?([0-9a-fA-F]{5,8})\s{2,}([a-zA-Z]\S*(?: .*)?)$")
bad = [ln for ln in listing_lines if not claim.match(ln)]
if bad:
    print("ERROR: listing has non-claim lines:", bad[:5]); sys.exit(1)
print("listing claim-valid lines:", len(listing_lines))

# Replace content between #if 0 and #endif (exclusive of the directives)
new_if0 = "#if 0\n// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb529e2 0xbb541dd\n"
new_if0 += "\n".join(listing_lines) + "\n#endif"

pattern = re.compile(r"#if 0.*?#endif", re.S)
m = pattern.search(src)
if not m:
    print("ERROR: no #if 0 ... #endif block found"); sys.exit(1)
src2 = src[:m.start()] + new_if0 + src[m.end():]

open(CPP, "w", encoding="utf-8").write(src2)
print("wrote", CPP, "new length", len(src2), "chars")
