"""Records the checklist counts over time and draws them as progress/graph.svg.

    python tools/progress_graph.py [checklist.md]     add a row if the counts changed, then redraw
    python tools/progress_graph.py --backfill         rebuild progress/history.csv from the git history first
    python tools/progress_graph.py --publish          also send the two files to the gist

A row is added only when the number of closed or open items changes. Publishing replaces the gist's contents with the two
files. Nothing in this repository is committed or pushed.
"""
import csv, datetime, os, re, subprocess, sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HISTORY = os.path.join(REPO, "progress", "history.csv")
GRAPH = os.path.join(REPO, "progress", "graph.svg")
FIRST_LIST = "docs/RENDER_CHECKLIST.md"           # the only list at first, and the live one now
LIFT_LIST = "docs/RENDER_NATIVE_CHECKLIST.md"     # from the day this appears, progress is counted on the lift list
# the "github.com-tomdh-git" part picks the SSH key from ~/.ssh/config; HostName below sends the connection to the gist server
GIST = "git@github.com-tomdh-git:b82483ce6b00a12f92e70c3f52d0be4a.git"
SSH = "ssh -o BatchMode=yes -o HostName=gist.github.com -o HostKeyAlias=github.com"
FIELDS = ["time", "closed", "open", "list", "source"]


def counts(text):
    return len(re.findall(r"^\s*- \[[xX]\]", text, re.M)), len(re.findall(r"^\s*- \[ \]", text, re.M))


def git(*args, data=None):
    env = dict(os.environ, GIT_SSH_COMMAND=SSH)     # BatchMode: never stop to ask for a passphrase
    r = subprocess.run(["git", "-C", REPO] + list(args), input=data, capture_output=True, env=env, timeout=45,
                       creationflags=0x08000000 if os.name == "nt" else 0)
    return r.stdout.decode("utf-8", "replace") if r.returncode == 0 else None


def from_commits():
    rows = []
    for line in git("log", "--reverse", "--pretty=%h %aI", "--", FIRST_LIST, LIFT_LIST).split("\n"):
        if not line:
            continue
        commit, when = line.split()
        text, name = git("show", "%s:%s" % (commit, LIFT_LIST)), "lift"
        if text is None:
            text, name = git("show", "%s:%s" % (commit, FIRST_LIST)), "first"
        closed, left = counts(text or "")
        if closed + left:                                      # some commits only moved the file
            add(rows, when, closed, left, name, commit)
    return rows


def add(rows, when, closed, left, name, source):
    last = rows[-1] if rows else None
    if last and (int(last["closed"]), int(last["open"]), last["list"]) == (closed, left, name):
        return False
    rows.append(dict(zip(FIELDS, [when, closed, left, name, source])))
    return True


def load():
    with open(HISTORY, newline="", encoding="utf-8") as f:
        return list(csv.DictReader(f))


def save(rows):
    os.makedirs(os.path.dirname(HISTORY), exist_ok=True)
    with open(HISTORY, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, FIELDS, lineterminator="\n")
        w.writeheader()
        w.writerows(rows)


def nice_step(top):
    for step in (100, 200, 500, 1000, 2000, 5000, 10000):
        if top / step <= 6:
            return step
    return 20000


def zoom(out, text, rows, times, W, top_of_panel, L, R, PANEL):
    """The items left over the last day, on its own scale: next to the whole history a change of a few dozen is invisible."""
    end = times[-1]
    start = max(times[0], end - 86400)
    pts = [(max(t, start), int(r["open"])) for i, (t, r) in enumerate(zip(times, rows))
           if t >= start or (i + 1 < len(times) and times[i + 1] > start)]       # and the value in force when the window opens
    low, high = min(v for _, v in pts), max(v for _, v in pts)
    step = next((s for s in (1, 2, 5, 10, 20, 25, 50, 100, 200, 500) if (high - low) / s <= 4), 1000)
    low, high = max(0, (low // step) * step - (step if low % step == 0 else 0)), (high // step + 1) * step
    y0, y1 = top_of_panel + 40, top_of_panel + PANEL - 40
    span = max(end - start, 3600)
    X = lambda t: L + (t - start) / span * (W - L - R)
    Y = lambda v: y1 - (v - low) / (high - low) * (y1 - y0)

    text(24, top_of_panel + 16, "Left to go, last %d hours" % max(1, round(span / 3600)), "head")
    text(W - R, top_of_panel + 16, "closer view: the scale does not start at zero", "note", "end")
    for v in range(low, high + 1, step):
        out.append('<line x1="%d" y1="%.1f" x2="%d" y2="%.1f" class="grid"/>' % (L, Y(v), W - R, Y(v)))
        text(L - 8, Y(v) + 4, "{:,}".format(v), "tick", "end")
    every = 3600 * next((h for h in (1, 2, 3, 4, 6) if span / 3600 / h <= 8), 6)
    hour = datetime.datetime.fromisoformat(rows[-1]["time"]).replace(minute=0, second=0)
    while hour.timestamp() >= start:
        if hour.hour % (every // 3600) == 0:
            text(X(hour.timestamp()), y1 + 20, hour.strftime("%H:%M"), "tick", "middle")
        hour -= datetime.timedelta(hours=1)

    line = ["%.1f,%.1f" % (X(pts[0][0]), Y(pts[0][1]))]
    for (_, was), (t, v) in zip(pts, pts[1:]):                  # a count holds until it changes: steps, not slopes
        line += ["%.1f,%.1f" % (X(t), Y(was)), "%.1f,%.1f" % (X(t), Y(v))]
    out.append('<polyline class="open" points="%s"/>' % " ".join(line))
    last = pts[-1][1]
    out.append('<circle cx="%.1f" cy="%.1f" r="4" class="dot-open"/>' % (X(end), Y(last)))
    text(X(end) + 10, Y(last) + 4, "{:,}".format(last), "value")
    text(X(end) + 10, Y(last) + 18, "left", "tick")


def draw(rows):
    W, H, L, R, T, B = 900, 420, 56, 110, 96, 44
    PANEL = 240                                              # height of the close-up under the main chart
    times = [datetime.datetime.fromisoformat(r["time"]).timestamp() for r in rows]
    t0, t1 = times[0], max(times[-1], times[0] + 3600)
    step = nice_step(max(int(r["closed"]) + int(r["open"]) for r in rows))
    top = (max(int(r["closed"]) + int(r["open"]) for r in rows) // step + 1) * step
    X = lambda t: L + (t - t0) / (t1 - t0) * (W - L - R)
    Y = lambda v: H - B - v / top * (H - T - B)
    out = []

    def text(x, y, s, cls, anchor="start"):
        out.append('<text x="%.1f" y="%.1f" class="%s" text-anchor="%s">%s</text>' % (x, y, cls, anchor, s))

    for v in range(0, top + 1, step):
        out.append('<line x1="%d" y1="%.1f" x2="%d" y2="%.1f" class="%s"/>' % (L, Y(v), W - R, Y(v), "base" if v == 0 else "grid"))
        text(L - 8, Y(v) + 4, "{:,}".format(v), "tick", "end")

    day = datetime.datetime.fromisoformat(rows[0]["time"]).replace(hour=0, minute=0, second=0, microsecond=0)
    days = max(1, int((t1 - t0) // 86400))
    every = max(1, -(-days // 8))
    while day.timestamp() <= t1:
        if day.timestamp() >= t0:
            text(X(day.timestamp()), H - B + 20, "%s %d" % (day.strftime("%b"), day.day), "tick", "middle")
        day += datetime.timedelta(days=every)

    # one segment per checklist: the two lists hold different items, so their lines are not joined
    segments = []
    for t, r in zip(times, rows):
        if not segments or segments[-1][0] != r["list"]:
            segments.append((r["list"], []))
        segments[-1][1].append((t, int(r["closed"]), int(r["closed"]) + int(r["open"])))
    for i, (name, pts) in enumerate(segments):
        line = lambda k: " ".join("%.1f,%.1f" % (X(p[0]), Y(p[k])) for p in pts)
        out.append('<polygon class="fill" points="%.1f,%.1f %s %.1f,%.1f"/>' % (X(pts[0][0]), Y(0), line(1), X(pts[-1][0]), Y(0)))
        out.append('<polyline class="listed" points="%s"/>' % line(2))
        out.append('<polyline class="closed" points="%s"/>' % line(1))
        if i:
            x = X(pts[0][0])
            out.append('<line x1="%.1f" y1="%d" x2="%.1f" y2="%.1f" class="mark"/>' % (x, T - 4, x, Y(0)))
            text(x + 6, T + 6, "new checklist: lift every function", "note")

    closed, left = int(rows[-1]["closed"]), int(rows[-1]["open"])
    x = X(times[-1])
    y_closed, y_listed = Y(closed), Y(closed + left)
    out.append('<circle cx="%.1f" cy="%.1f" r="4" class="dot-listed"/>' % (x, y_listed))
    out.append('<circle cx="%.1f" cy="%.1f" r="4" class="dot-closed"/>' % (x, y_closed))
    apart = max(0, 30 - (y_closed - y_listed)) / 2                # keep the two end labels from overlapping
    text(x + 10, y_listed - apart, "{:,}".format(closed + left), "value")
    text(x + 10, y_listed - apart + 13, "listed", "tick")
    text(x + 10, y_closed + apart + 8, "{:,}".format(closed), "value")
    text(x + 10, y_closed + apart + 21, "closed", "tick")

    share = 100.0 * closed / (closed + left)
    updated = datetime.datetime.fromisoformat(rows[-1]["time"])
    text(24, 38, "%.1f%% of the checklist closed" % share, "title")
    text(24, 60, "{:,} of {:,} items &#183; {:,} to go &#183; last change {} {}, {}".format(
        closed, closed + left, left, updated.strftime("%b"), updated.day, updated.strftime("%H:%M")), "sub")
    out.append('<line x1="%d" y1="36" x2="%d" y2="36" class="closed"/>' % (W - 250, W - 230))
    text(W - 224, 40, "closed", "sub")
    out.append('<line x1="%d" y1="36" x2="%d" y2="36" class="listed"/>' % (W - 150, W - 130))
    text(W - 124, 40, "listed", "sub")

    zoom(out, text, rows, times, W, H, L, R, PANEL)

    style = """
  .bg{fill:#fcfcfb} text{font-family:system-ui,-apple-system,"Segoe UI",sans-serif;font-variant-numeric:tabular-nums}
  .title{font-size:22px;font-weight:600;fill:#0b0b0b} .sub{font-size:13px;fill:#52514e} .value{font-size:13px;font-weight:600;fill:#0b0b0b}
  .tick,.note{font-size:11px;fill:#6f6d68} .grid{stroke:#e1e0d9} .base{stroke:#c3c2b7} .mark{stroke:#c3c2b7;stroke-dasharray:3 3}
  .open{fill:none;stroke:#eb6834;stroke-width:2;stroke-linejoin:round} .dot-open{fill:#eb6834;stroke:#fcfcfb;stroke-width:2} .head{font-size:14px;font-weight:600;fill:#0b0b0b}
  .closed,.listed{fill:none;stroke-width:2;stroke-linejoin:round;stroke-linecap:round} .closed{stroke:#2a78d6} .listed{stroke:#898781}
  .fill{fill:#2a78d6;opacity:.10} .dot-closed{fill:#2a78d6;stroke:#fcfcfb;stroke-width:2} .dot-listed{fill:#898781;stroke:#fcfcfb;stroke-width:2}
  @media (prefers-color-scheme:dark){
    .bg{fill:#1a1a19} .title,.value{fill:#fff} .sub{fill:#c3c2b7} .tick,.note{fill:#a3a19b} .grid{stroke:#2c2c2a} .base,.mark{stroke:#383835}
    .head{fill:#fff} .open{stroke:#d95926} .dot-open{fill:#d95926;stroke:#1a1a19}
    .closed{stroke:#3987e5} .fill{fill:#3987e5} .dot-closed{fill:#3987e5;stroke:#1a1a19} .dot-listed{stroke:#1a1a19}
  }"""
    os.makedirs(os.path.dirname(GRAPH), exist_ok=True)
    with open(GRAPH, "w", encoding="utf-8", newline="\n") as f:
        f.write('<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 %d %d" width="%d" height="%d" role="img" aria-label="%.1f%% of the checklist closed">\n'
                % (W, H + PANEL, W, H + PANEL, share))
        f.write("<style>%s\n</style>\n<rect class=\"bg\" width=\"%d\" height=\"%d\" rx=\"8\"/>\n" % (style, W, H + PANEL))
        f.write("\n".join(out) + "\n</svg>\n")


def publish(closed, left):
    entries = ""
    for path in (GRAPH, HISTORY):
        blob = git("hash-object", "-w", "--no-filters", path)
        entries += "100644 blob %s\t%s\n" % (blob.strip(), os.path.basename(path))
    tree = git("mktree", data=entries.encode()).strip()
    commit = git("commit-tree", tree, "-m", "progress: %d closed, %d open" % (closed, left)).strip()
    if git("push", "--force", "--quiet", GIST, commit + ":refs/heads/main") is None:
        sys.exit("sending to the gist failed")


def main(args):
    backfill = "--backfill" in args or not os.path.exists(HISTORY)
    paths = [a for a in args if not a.startswith("--")]
    rows = from_commits() if backfill else load()
    with open(paths[0] if paths else os.path.join(REPO, FIRST_LIST), encoding="utf-8", errors="replace") as f:
        closed, left = counts(f.read())
    if not closed + left:
        return                                                   # caught the file half written
    now = datetime.datetime.now().astimezone().replace(microsecond=0).isoformat()
    changed = add(rows, now, closed, left, "lift", "live")
    if changed or backfill:
        save(rows)
    draw(rows)
    if "--publish" in args:
        publish(closed, left)
    print("%d rows, %d closed, %d open%s" % (len(rows), closed, left, "" if changed else " (unchanged)"))


if __name__ == "__main__":
    main(sys.argv[1:])
