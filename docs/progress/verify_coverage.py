import re, subprocess
txt = open("src/client/features/render/native/helpers/sub_bb96320_c02.cpp", encoding="utf-8").read()
rngs = [(int(a,16), int(b,16)) for a,b in re.findall(r"//\s*(0x[0-9a-fA-F]{5,8})\.\.\s*(0x[0-9a-fA-F]{5,8})", txt)]
quoted = set(int(a,16) for a in re.findall(r"^(0x[0-9a-fA-F]{5,8})\s+call", txt, re.M))
lo, hi = 0xbb99201, 0xbb9a8ca
out = subprocess.run(["tools/rdis/target/release/rdis.exe","C:/Users/Atomi/AppData/Local/LeviLauncher/Instances/1.26.62.01/Minecraft.Windows.exe","dis",hex(lo),str(hi-lo)], capture_output=True, text=True).stdout.splitlines()
ins = []
for l in out:
    m = re.match(r"\s+([0-9a-f]{7,8})\s+(.*)", l)
    if m:
        a = int(m.group(1),16)
        if lo <= a < hi:
            ins.append((a, m.group(2).strip()))
uncov = []
for a,t in ins:
    if a in quoted: continue
    if any(lo2 <= a <= hi2 for lo2,hi2 in rngs): continue
    uncov.append((a,t))
print("instructions:", len(ins), "calls:", sum(1 for _,t in ins if t.startswith("call")))
print("uncovered:", len(uncov))
for a,t in uncov[:40]:
    print(hex(a), t)
print("max cited hi:", hex(max(hi2 for _,hi2 in rngs)), "num ranges:", len(rngs))
