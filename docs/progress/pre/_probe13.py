import subprocess
RDIS = r"tools\rdis\target\release\rdis.exe"
EXE = r"C:\Users\Atomi\AppData\Local\LeviLauncher\Instances\1.26.62.01\Minecraft.Windows.exe"
for start, n in [(0x5604ef0, 0x20), (0x56053a4, 0x10), (0x56058d0, 0x10), (0x5605f60, 0x10), (0x5605d08, 0x10), (0x5605150, 0x20)]:
    p = subprocess.run([RDIS, EXE, "dis", hex(start), str(n)], capture_output=True, text=True)
    print("=== %#x" % start)
    print(p.stdout)