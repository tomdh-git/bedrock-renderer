import re
raw = open("docs/progress/listing_c02_1.txt","rb").read().decode("utf-8","replace")
wants = ["bb992f2","bb99303","bb99337","bb99348","bb9941c","bb99419","bb993d0","bb99450","bb994df","bb994e9"]
for ln in raw.splitlines():
    if any(w in ln for w in wants):
        print(repr(ln))
