import subprocess, sys, os
RDIS = r"tools\rdis\target\release\rdis.exe"
EXE = r"C:\Users\Atomi\AppData\Local\LeviLauncher\Instances\1.26.62.01\Minecraft.Windows.exe"
start = int(sys.argv[1], 16)
size = int(sys.argv[2], 16)
out = sys.argv[3]
lines = []
step = 600
a = start
end = start + size
while a < end:
    n = min(step, end - a)
    p = subprocess.run([RDIS, EXE, "dis", hex(a), str(n)], capture_output=True, text=True)
    for l in p.stdout.splitlines():
        lines.append(l)
    a += n
with open(out, "w", encoding="utf-8") as f:
    f.write("\n".join(lines) + "\n")
print("lines", len(lines))