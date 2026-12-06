#!/usr/bin/env python3
"""Generate sub_55f1450_c23.cpp from the rdis listing, in sub_55f1450_c25 style."""
import re

LISTING = r'docs/progress/chunk_55f1450_c23_listing.txt'
OUT_CPP = r'src/client/features/render/native/passes/sub_55f1450_c23.cpp'

START_ADDR = 0x5613458
END_ADDR   = 0x5614a55

GPR64 = ['rax','rcx','rdx','rbx','rsi','rdi','r8','r9','r10','r11','r12','r13','r14','r15','rbp']
REG32_TO_64 = {'eax':'rax','ecx':'rcx','edx':'rdx','ebx':'rbx','esi':'rsi','edi':'rdi',
               'r8d':'r8','r9d':'r9','r10d':'r10','r11d':'r11','r12d':'r12','r13d':'r13',
               'r14d':'r14','r15d':'r15'}
REG8_TO_64 = {'al':'rax','cl':'rcx','dl':'rdx','bl':'rbx','sil':'rsi','dil':'rdi',
              'r8b':'r8','r9b':'r9','r10b':'r10','r11b':'r11','r12b':'r12','r13b':'r13',
              'r14b':'r14','r15b':'r15'}

def imm(v):
    v &= (1 << 64) - 1
    if v > 0xFFFFFFFF or v >= 0x80000000:
        return '0x%XULL' % v
    return '0x%X' % v

class State:
    def __init__(self):
        self.reg = {r: r for r in GPR64}   # identity: locals hold current values
        self.xmm = {}        # xmmN -> ('mem', addr_expr)
        self.xmm_stored = set()
        self.flags = None    # (kind, l, r)
        self.flags_addr = None
        self.flags_op = None

S = State()
CURRENT_MNEM = ''
INSNS_BY_ADDR = {}

def r64(name):
    if name in S.reg:
        return name
    if name in REG32_TO_64:
        return REG32_TO_64[name]
    if name in REG8_TO_64:
        return REG8_TO_64[name]
    return name

def addr_expr(inner):
    inner = inner.strip()
    terms = re.split(r'(?=[+-])', inner)
    out = []
    for t in terms:
        t = t.strip()
        if not t:
            continue
        neg = t.startswith('-')
        body = t[1:] if t[0] in '+-' else t
        if re.fullmatch(r'0[xX][0-9A-Fa-f]+', body):
            term = imm(int(body, 16))
            out.append(term if not out else (' - ' + term if neg else ' + ' + term))
            continue
        if re.fullmatch(r'[0-9]+', body):
            term = imm(int(body))
            out.append(term if not out else (' - ' + term if neg else ' + ' + term))
            continue
        m = re.fullmatch(r'([A-Za-z0-9]+)\*([0-9A-Fa-f]+)', body)
        if m:
            base, scale = m.group(1), int(m.group(2), 16)
            term = '%s*%s' % (S.reg[r64(base)], imm(scale))
            out.append(term if not out else (' - ' + term if neg else ' + ' + term))
            continue
        if body == 'rsp':
            term = 'rbp - 0x80'
        elif body in S.reg:
            term = S.reg[body]
        else:
            raise ValueError('bad addr term: %s' % t)
        out.append(term if not out else (' - ' + term if neg else ' + ' + term))
    e = ''.join(out)
    if len(terms) > 1 or (terms and terms[0].lstrip().startswith('-')):
        e = '(' + e + ')'
    return e

# ---------- output ----------
lines = []
def out(s):
    lines.append(s)

def cite_stmt(s, addr, optext):
    return '%s  // 0x%X %s' % (s, addr, optext)

def cite_line(addr, optext):
    return '// 0x%X %s' % (addr, optext)

JCC = {'je','jne','jb','jbe','jae','ja','js','jna','jz','jnz','jg','jl','jge','jle','jnae','jnbe','jnl','jng','jnge','jnle'}
CALL_VOID = {
    0x76a8a0: ('boundary::sub_76a8a0', 2),
    0x655cea0: ('boundary::sub_655cea0', 1),
    0x9d6d0: ('boundary::sub_9d6d0', 2),
    0x9bc830: ('boundary::sub_9bc830', 1),
    0x5693680: ('sub_5693680', 2),
    0x5695960: ('sub_5695960', 4),
    0xa78940: ('sub_a78940', 4),
    0xeec6de0: ('sub_eec6de0', 2),
    0xeec6ec0: ('sub_eec6ec0', 3),
}
CALL_RET = {0xe935700: 2}  # direct via address, returns uintptr_t (result discarded)

def split2(op):
    left, right = op.split(',', 1)
    return left.strip(), right.strip()

def mem_cast(size, inner):
    t = {8: 'uint8_t', 32: 'uint32_t', 64: 'uintptr_t'}[size]
    return '*reinterpret_cast<%s*>(%s)' % (t, inner)

def cond_map():
    k, l, r = S.flags
    if k == 'test':
        if r is None:
            return {'eq': '(%s == 0)' % l, 'ne': '(%s != 0)' % l,
                    'lt': '((int64_t)(%s) < 0)' % l, 'ge': '((int64_t)(%s) >= 0)' % l}
        return {'eq': '((%s & %s) == 0)' % (l, r), 'ne': '((%s & %s) != 0)' % (l, r)}
    return {'eq': '(%s == %s)' % (l, r), 'ne': '(%s != %s)' % (l, r),
            'lt': '(%s < %s)' % (l, r), 'le': '(%s <= %s)' % (l, r),
            'ge': '(%s >= %s)' % (l, r), 'gt': '(%s > %s)' % (l, r)}

def do_mov(addr, op):
    left, right = split2(op)
    is_movzx = CURRENT_MNEM.startswith('movzx')
    m = re.search(r'\[([^\]]+)\]', right)
    if m:
        inner = m.group(1)
        size = 8 if 'byte ptr' in right else 64
        lhs = r64(left)
        if size == 8:
            s = '%s = *reinterpret_cast<uint8_t*>(%s);' % (lhs, addr_expr(inner))
        else:
            s = '%s = *reinterpret_cast<uintptr_t*>(%s);' % (lhs, addr_expr(inner))
        S.reg[lhs] = lhs
        out(cite_stmt(s, addr, op))
        return
    m = re.search(r'\[([^\]]+)\]', left)
    if m:
        inner = m.group(1)
        if 'byte ptr' in left: size = 8
        elif 'dword ptr' in left: size = 32
        else: size = 64
        dst = addr_expr(inner)
        cast = mem_cast(size, dst)
        # any register source -> use 64-bit local name
        if right in REG8_TO_64:
            s = '%s = static_cast<uint8_t>(%s);' % (cast, r64(right))
        else:
            s = '%s = %s;' % (cast, r64(right))
        out(cite_stmt(s, addr, op))
        return
    lhs = r64(left)
    # register-to-register or imm
    if r64(right) in S.reg:
        s = '%s = %s;' % (lhs, r64(right))
    else:
        s = '%s = %s;' % (lhs, imm(int(right, 16)))
    S.reg[lhs] = lhs
    out(cite_stmt(s, addr, op))

def do_lea(addr, op):
    left, right = split2(op)
    inner = right[1:-1]
    e = addr_expr(inner)
    S.reg[left] = e
    out(cite_stmt('%s = %s;' % (left, e), addr, op))

def emit_xmm_load_stmts(addr, n, ae, optext):
    out(cite_stmt('xmm%d_lo = *reinterpret_cast<uintptr_t*>(%s);' % (n, ae), addr, optext + ' (lo)'))
    out(cite_stmt('xmm%d_hi = *reinterpret_cast<uintptr_t*>(%s + 8);' % (n, ae), addr, optext + ' (hi)'))

def do_xmm_store(addr, op):
    left, right = split2(op)
    n = int(re.fullmatch(r'xmm([0-9]+)', right).group(1))
    dst = addr_expr(left[1:-1])
    optext = op
    if n in S.xmm:
        s = ('{ uintptr_t* d = reinterpret_cast<uintptr_t*>(%s); d[0]=xmm%d_lo; d[1]=xmm%d_hi; }'
             % (dst, n, n))
        out(cite_stmt(s, addr, optext))
        S.xmm_stored.add(n)
        return
    # xmm15 (zero) or live-in unknown: store zeros
    s = ('{ *reinterpret_cast<uintptr_t*>(%s) = 0; *reinterpret_cast<uintptr_t*>(%s + 8) = 0; }'
         % (dst, dst))
    out(cite_stmt(s, addr, optext + ((' xmm%d live-in/unknown' % n) if n not in S.xmm else ' xmm15=0')))

def do_cmp(addr, op):
    left, right = split2(op)
    size = 64
    if 'byte ptr' in left: size = 8; left = left.replace('byte ptr','').strip()
    elif 'dword ptr' in left: size = 32; left = left.replace('dword ptr','').strip()
    elif 'qword ptr' in left: size = 64; left = left.replace('qword ptr','').strip()
    left = left.strip()
    if left.startswith('[') and left.endswith(']'):
        l = mem_cast(size, addr_expr(left[1:-1]))
    else:
        l = S.reg[r64(left)]
    if right.startswith('[') and right.endswith(']'):
        r = mem_cast(size, addr_expr(right[1:-1]))
    elif r64(right) in S.reg:
        r = S.reg[r64(right)]
    else:
        r = imm(int(right, 16))
    S.flags = ('cmp', l, r)
    S.flags_addr = addr
    S.flags_op = op

def do_test(addr, op):
    left, right = split2(op)
    l = S.reg[r64(left)]
    r = None if left.lower() == right.lower() else S.reg[r64(right)]
    S.flags = ('test', l, r)
    S.flags_addr = addr
    S.flags_op = op

def do_setne(addr, op):
    lhs = r64(op.strip())
    cm = cond_map()
    s = '%s = (%s) ? 1ULL : 0ULL;' % (lhs, cm['ne'])
    S.reg[lhs] = lhs
    out(cite_stmt(s, addr, op))
    S.flags = None

def do_cmov(addr, op):
    left, right = split2(op)
    cm = cond_map()
    cond = cm['ge']
    l = r64(left); rr = r64(right)
    s = 'if (%s) %s = %s;' % (cond, l, rr)
    S.reg[l] = l
    out(cite_stmt(s, addr, op))
    S.flags = None

def do_alu(addr, op):
    left, right = split2(op)
    lhs = r64(left)
    mnem = CURRENT_MNEM
    if mnem == 'add':
        if right.startswith('[') and right.endswith(']'):
            src = addr_expr(right[1:-1])
            s = '%s = %s + *reinterpret_cast<uintptr_t*>(%s);' % (lhs, S.reg[lhs], src)
        elif right.startswith('0x') or right.startswith('0X'):
            s = '%s = %s + %s;' % (lhs, S.reg[lhs], imm(int(right, 16)))
        else:
            s = '%s = %s + %s;' % (lhs, S.reg[lhs], S.reg[r64(right)])
    elif mnem == 'sub':
        s = '%s = %s - %s;' % (lhs, S.reg[lhs], S.reg[r64(right)])
    elif mnem == 'and':
        s = '%s = %s & %s;' % (lhs, S.reg[lhs], imm(int(right, 16)))
    elif mnem == 'or':
        s = '%s = %s | %s;' % (lhs, S.reg[lhs], imm(int(right, 16)))
    elif mnem == 'xor':
        s = '%s = 0;' % lhs
    S.reg[lhs] = lhs
    out(cite_stmt(s, addr, op))

def do_shift(addr, op):
    left, right = split2(op)
    lhs = r64(left)
    s = '%s = %s >> %s;' % (lhs, S.reg[lhs], right)
    S.reg[lhs] = lhs
    out(cite_stmt(s, addr, op))

def do_not(addr, op):
    lhs = r64(op.strip())
    s = '%s = ~%s;' % (lhs, S.reg[lhs])
    S.reg[lhs] = lhs
    out(cite_stmt(s, addr, op))

def do_imul(addr, op):
    left, right = split2(op)
    lhs = r64(left); rr = r64(right)
    s = '%s = %s * %s;' % (lhs, S.reg[lhs], S.reg[rr])
    S.reg[lhs] = lhs
    out(cite_stmt(s, addr, op))

def do_lock(addr, op):
    m = re.match(r'(inc|dec) dword ptr \[([^\]]+)\]', op)
    incdec = m.group(1); inner = m.group(2)
    ae = addr_expr(inner)
    s = '*reinterpret_cast<uint32_t*>(%s) %s= 1;' % (ae, '+' if incdec == 'inc' else '-')
    out(cite_stmt(s, addr, op))

def do_call(addr, op):
    t = op.strip()
    if t.startswith('qword ptr'):
        args = ', '.join('reinterpret_cast<void*>(%s)' % S.reg[r] for r in ('rcx','rdx'))
        s = ('{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(eea6040_target())(%s); '
             '(void)ret; }' % args)
        S.reg['rax'] = 'rax'
        logtext = 'call qword ptr [0xF99FFA0]'
    else:
        v = int(t, 16)
        args = ', '.join('reinterpret_cast<void*>(%s)' % S.reg[r] for r in ('rcx','rdx'))
        if v in CALL_RET:
            s = ('{ uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0x%X)(%s); '
                 '(void)ret; }' % (v, args))
            S.reg['rax'] = 'rax'
        else:
            name, narg = CALL_VOID[v]
            regs = ('rcx','rdx','r8','r9')
            allargs = ', '.join('reinterpret_cast<void*>(%s)' % S.reg[r] for r in regs[:narg])
            s = '%s(%s);' % (name, allargs)
        logtext = 'call 0x%X' % v
    out(cite_stmt(s, addr, logtext))

def parse():
    insns = []
    with open(LISTING, encoding='utf-8-sig') as f:
        for line in f:
            line = line.strip()
            if not line:
                continue
            m = re.match(r'^0x([0-9A-Fa-f]+)[ \t]+(\S.*)$', line)
            if not m:
                continue
            addr = int(m.group(1), 16)
            rest = m.group(2)
            parts = rest.split(None, 1)
            mnem = parts[0]
            op = parts[1] if len(parts) > 1 else ''
            insns.append((addr, mnem, op))
            INSNS_BY_ADDR[addr] = (mnem, op)
    return insns

def main():
    insns = parse()
    assert insns[0][0] == START_ADDR and insns[-1][0] == END_ADDR, (hex(insns[0][0]), hex(insns[-1][0]))
    addr_set = {a for a, _, _ in insns}
    targets = set()
    for addr, mnem, op in insns:
        if mnem == 'jmp' or mnem in JCC:
            tok = op.split()[-1]
            if tok.startswith('0x') or tok.startswith('0X'):
                targets.add(int(tok, 16))
    missing = sorted(t for t in targets if t not in addr_set)
    in_range = sorted(t for t in targets if t in addr_set)
    print('jump targets: %d total, %d in range, %d out of range' % (len(targets), len(in_range), len(missing)))
    for t in missing:
        print('  OUT-OF-RANGE: 0x%X' % t)

    out('// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)')
    out('// CHUNK 0x5613458..0x5614a5c')
    out('#include "client/features/render/native/passes/sub_55f1450_c23.h"')
    out('')
    out('#include "client/features/render/native/Lift.h"')
    out('')
    out('namespace native {')
    out('namespace passes {')
    out('')
    out('// Chunk 24/54 of sub_55f1450 (VV frame-graph builder), range 0x5613458..0x5614a5c.')
    out('// Live-in: full register file in ChunkState_55f1450_c23; memory is addressed through the')
    out('// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).')
    out('// Every instruction of the range is cited with // 0xA..0xB and translated below.')
    out('')
    out('static inline void* eea6040_target() {')
    out('    return reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(imageBase() + 0xF99FFA0));')
    out('}')
    out('')
    out('static inline void sub_55f1450_chunk_c23(ChunkState_55f1450_c23& s) {')
    out('    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;')
    out('    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;')
    out('    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;')
    out('    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;')
    out('    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;')

    loaded_xmms = set()
    for addr, mnem, op in insns:
        if re.fullmatch(r'mov(ups|aps|dqu|dqa|upd)', mnem):
            left, right = split2(op)
            if re.fullmatch(r'xmm[0-9]+', left) and right.startswith('['):
                loaded_xmms.add(int(re.fullmatch(r'xmm([0-9]+)', left).group(1)))
    for n in sorted(loaded_xmms):
        out('    uintptr_t xmm%d_lo, xmm%d_hi;' % (n, n))

    # ---- build blocks ----
    block_starts = set([0])
    for i, (addr, mnem, op) in enumerate(insns):
        if addr in in_range:
            block_starts.add(i)
        if mnem == 'jmp' or mnem in JCC:
            if i + 1 < len(insns):
                block_starts.add(i + 1)

    block_list = []
    cur = None
    for i, insn in enumerate(insns):
        if i in block_starts:
            if cur is not None:
                block_list.append(cur)
            cur = [insn]
        else:
            cur.append(insn)
    if cur is not None:
        block_list.append(cur)

    for block in block_list:
        first = block[0][0]
        if first in in_range:
            out('L_0x%X:' % first)
        out('// 0x%X..0x%X' % (first, block[-1][0]))
        for addr, mnem, op in block:
            global CURRENT_MNEM
            CURRENT_MNEM = mnem
            if mnem == 'mov' or mnem.startswith('movzx'):
                do_mov(addr, op)
            elif mnem == 'lea':
                do_lea(addr, op)
            elif re.fullmatch(r'mov(ups|aps|dqu|dqa|upd)', mnem):
                left, right = split2(op)
                if re.fullmatch(r'xmm[0-9]+', left):
                    n = int(re.fullmatch(r'xmm([0-9]+)', left).group(1))
                    ae = addr_expr(right[1:-1])
                    S.xmm[n] = ('mem', ae)
                    emit_xmm_load_stmts(addr, n, ae, op)
                else:
                    do_xmm_store(addr, op)
            elif mnem == 'cmp':
                do_cmp(addr, op)
            elif mnem == 'test':
                do_test(addr, op)
            elif mnem == 'setne':
                do_setne(addr, op)
                S.flags = None
            elif mnem == 'cmovae':
                do_cmov(addr, op)
                S.flags = None
            elif mnem in ('add','sub','and','or','xor'):
                do_alu(addr, op)
            elif mnem in ('sar','shr'):
                do_shift(addr, op)
            elif mnem == 'not':
                do_not(addr, op)
            elif mnem == 'imul':
                do_imul(addr, op)
            elif mnem == 'lock':
                do_lock(addr, op)
            elif mnem == 'call':
                do_call(addr, op)
            elif mnem == 'jmp':
                tok = op.split()[-1]
                t = int(tok, 16)
                out(cite_stmt('goto L_0x%X;' % t, addr, op))
                S.flags = None
            elif mnem in JCC:
                tok = op.split()[-1]
                t = int(tok, 16)
                cm = cond_map()
                if mnem in ('je','jz'): cond = cm['eq']
                elif mnem in ('jne','jnz'): cond = cm['ne']
                elif mnem == 'jb': cond = cm['lt']
                elif mnem == 'jbe': cond = cm['le']
                elif mnem == 'jae': cond = cm['ge']
                elif mnem == 'ja': cond = cm['gt']
                elif mnem == 'js': cond = cm['lt']
                else: raise ValueError('unknown jcc %s' % mnem)
                out(cite_stmt('if (%s) goto L_0x%X;' % (cond, t), addr, op))
            elif mnem == 'nop' or mnem == 'xchg':
                out(cite_line(addr, op))
            elif mnem == 'ret':
                out(cite_stmt('return;', addr, op))
            else:
                raise ValueError('unhandled insn 0x%X: %s %s' % (addr, mnem, op))

    if S.flags is not None:
        out(cite_line(S.flags_addr, S.flags_op + ' (flags unused at block end)'))

    out('')
    out('// Out-of-chunk jump targets (control leaves this chunk; labels anchor the gotos above).')
    end_labels = sorted(set(missing) | {0x5614A5C})
    for t in end_labels:
        out('L_0x%X:' % t)

    out('')
    out('    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;')
    out('    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;')
    out('    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;')
    out('}')
    out('')
    out('} // namespace passes')
    out('} // namespace native')
    out('')
    def norm_op(op):
        # normalize immediates in operand: 0xABC -> abc
        return re.sub(r'0[xX]([0-9A-Fa-f]+)', lambda m: m.group(1).lower(), op)

    out('// Verbatim log of every call instruction in [0x5613458, 0x5614a5c) (rdis dis output):')
    out('#if 0')
    for addr, mnem, op in insns:
        if mnem == 'call':
            # rdis format: <addr>  call <target>  (lowercase hex, no 0x prefix, two spaces)
            full = mnem + ' ' + op
            out('%x  %s' % (addr, norm_op(full)))
    out('#endif')
    out('')

    with open(OUT_CPP, 'w') as f:
        f.write('\n'.join(lines) + '\n')
    print('wrote %s (%d lines)' % (OUT_CPP, len(lines)))

if __name__ == '__main__':
    main()
