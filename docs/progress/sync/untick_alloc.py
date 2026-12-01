"""Reopen every ticked lift tools/ctx/alloccheck.py flags, with a fix hint (2026-12-01)."""
import json, os, re, subprocess, sys

sys.path.insert(0, "tools/ctx")
import alloccheck

flagged = set()
for folder, _, names in os.walk(alloccheck.NATIVE):
    for name in names:
        if name.endswith(".cpp"):
            code = alloccheck.strip(open(os.path.join(folder, name), encoding="utf-8", errors="replace").read())
            if alloccheck.wrong_uses(code):
                flagged.add(re.match(r"sub_(\w+)\.cpp", name).group(1))

path = "docs/RENDER_CHECKLIST.md"
text = open(path, encoding="utf-8", newline="").read()
ids = [i for i in re.findall(r"(?m)^- \[x\] (X\d+\.[0-9a-f]+(?:\.c\d+)?) ", text) if i.split(".")[1] in flagged]
for i in ids:
    text = re.sub(r"(?m)^- \[x\] (%s [^\r\n]*?)(?= \| DONE|\r?$)[^\r\n]*" % re.escape(i), lambda m: "- [ ] " + m.group(1), text)
open(path, "w", encoding="utf-8", newline="").write(text)

cache = "docs/progress/gate/tickcache.json"
data = json.load(open(cache))
for i in ids:
    data.pop(i, None)
    report = "docs/progress/oc_U-E%s.md" % i
    if os.path.exists(report):
        os.replace(report, report[:-3] + "_r8alloc.md")
    open("docs/progress/hints/%s.txt" % i, "w", encoding="utf-8").write(
        "The source for this item is already on disk and one kind of mistake remains (run the gate: it lists every line). The slot 0x1233E1A8 holds a pointer to the allocator OBJECT. "
        "The exe does: mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8] ; call rax. The lift skips the vtable dereference and reads offset +8 of the object. "
        "Correct form: void* obj = native::gameData<void*>(0x1233E1A8); void** vtable = *reinterpret_cast<void***>(obj); auto fn = reinterpret_cast<Fn>(vtable[1]); result = fn(obj, size); "
        "(use vtable[N/8] where the listing has [rax+N]; the first argument is obj itself, never a value read from it). Fix every such site, change nothing else, then run the gate until GATE OK.\n")
json.dump(data, open(cache, "w"))
print("reopened %d: %s" % (len(ids), " ".join(ids)))
subprocess.run([sys.executable, "tools/checklist_status.py", "reopened: allocator call skips the vtable"] + ["U-E" + i for i in ids])
