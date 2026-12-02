"""Reopen ticked lifts with a certain mistake found by tools/ctx/pathcheck.py.
python docs/progress/sync/reopen_certain.py [item ...]   named items are checked now; without names, docs/progress/paths/results.json is used."""
import json, os, re, subprocess, sys, tempfile

sys.path.insert(0, "tools/ctx")
import pathcheck

if sys.argv[1:]:
    env = pathcheck.msvc_environment()
    with tempfile.TemporaryDirectory() as folder:
        results = {i: pathcheck.check(i, env, folder) for i in sys.argv[1:]}
else:
    results = json.load(open("docs/progress/paths/results.json"))
bad = {}
for item, value in results.items():
    why = ["reads %s: %s" % (f["path"], f["certain"]) for f in value.get("findings", []) if f.get("certain")]
    why += ["call through %s without the allocator object as first argument (fn(obj, size) / fn(obj, pointer))" % c["path"]
            for c in value.get("calls", []) if re.match(r"\[\[G 1233e1[ab][0-9a-f]\]", c["path"])]
    if why:
        bad[item] = (value["source"], why)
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
        os.replace(report, report[:-3] + "_r10paths.md")
    source, why = bad[i]
    open("docs/progress/hints/%s.txt" % i, "w", encoding="utf-8").write(
        "The source %s is on disk and compiles, but it is WRONG; do not rewrite the file, fix these: %s. Then run python tools/ctx/pathcheck.py %s : no line marked CERTAIN and no 'without the object' line may remain, "
        "and explain or fix each other suspect path against the listing (it often shows further real mistakes). Run the gate until GATE OK and start the report with the two lines '## NEXT' and 'DONE'.\n" % (source, "; ".join(why), i))
json.dump(data, open(cache, "w"))
print("reopened %d: %s" % (len(ids), " ".join(ids)))
if ids:
    subprocess.run([sys.executable, "tools/checklist_status.py", "reopened: certain mistakes found in the machine code"] + ["U-E" + i for i in ids])
