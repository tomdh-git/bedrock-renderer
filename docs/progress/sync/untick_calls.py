"""Reopen every ticked lift whose indirect call leaves out the object the game passes (pathcheck.py results, 2026-12-01)."""
import json, os, re, subprocess, sys

results = json.load(open("docs/progress/paths/results.json"))
bad = {}
for item, value in results.items():
    calls = [c for c in value.get("calls", []) if not re.match(r"\[G [0-9a-f]+\]\+[0-9a-f]+$", c["path"])]
    if calls:
        bad[item] = (value["source"], calls)
path = "docs/RENDER_CHECKLIST.md"
text = open(path, encoding="utf-8", newline="").read()
ids = [i for i in bad if re.search(r"(?m)^- \[x\] %s " % re.escape(i), text)]
for i in ids:
    text = re.sub(r"(?m)^- \[x\] (%s [^\r\n]*?)(?= \| DONE|\r?$)[^\r\n]*" % re.escape(i), lambda m: "- [ ] " + m.group(1), text)
open(path, "w", encoding="utf-8", newline="").write(text)
cache = "docs/progress/gate/tickcache.json"
data = json.load(open(cache))
for i in ids:
    data.pop(i, None)
    report = "docs/progress/oc_U-E%s.md" % i
    if os.path.exists(report):
        os.replace(report, report[:-3] + "_r9calls.md")
    source, calls = bad[i]
    sites = "; ".join(sorted({"call through %s" % c["path"] for c in calls}))
    open("docs/progress/hints/%s.txt" % i, "w", encoding="utf-8").write(
        "The source %s is on disk and compiles, but it is WRONG in how it makes an indirect call; do not rewrite the file. Affected: %s (written as: [[X]+0]+8 = load the object X, load its vtable, call the entry at +8). "
        "The game passes the object itself in RCX as the first argument, and the remaining arguments after it; the lift passes something else first, usually only the size or the pointer. "
        "Correct form for the allocator: void* obj = native::gameData<void*>(0x1233E1A8); void** vt = *reinterpret_cast<void***>(obj); using Fn = void*(*)(void*, size_t); void* p = reinterpret_cast<Fn>(vt[1])(obj, size); "
        "(free/release entries take (obj, pointer, ...)). Check every register argument of these calls against the listing. Then run python tools/ctx/pathcheck.py %s : no 'call through ... without the object' line may remain, and explain or fix each other suspect path "
        "(it often shows further real mistakes: wrong offsets, a register variable re-declared in an inner block, one stack slot split into two variables). Run the gate until GATE OK and start the report with the two lines '## NEXT' and 'DONE'.\n" % (source, sites, i))
json.dump(data, open(cache, "w"))
print("reopened %d: %s" % (len(ids), " ".join(ids)))
if ids:
    subprocess.run([sys.executable, "tools/checklist_status.py", "reopened: indirect call without the object"] + ["U-E" + i for i in ids])
