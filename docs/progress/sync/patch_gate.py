p='tools/ctx/gate.py'
t=open(p,encoding='utf-8',newline='').read()
a='''    reads = r"(?i)(?:gameData'''
b='''    reads = r"(?i)(?:\w+\s*(?:<[^;]*?>)?\(\s*" + token + r"\s*\)|\*\s*\)\s*\)?\s*" + slot + r")|(?:gameData'''
assert t.count(a)==1
t=t.replace(a,b)
open(p,'w',encoding='utf-8',newline='').write(t)
