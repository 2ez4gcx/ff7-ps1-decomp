#!/usr/bin/env python3
"""Draw the progress bars of the README: functions and code bytes in C, overall and per group.

    python tools/progress_svg.py [OUTPUT.svg]

Counts exactly as tools/progress.py does (build first: the code bytes come from the
built ELFs) and writes a self-contained SVG (default docs/progress.svg) that the
README embeds. The card has its own background, so it reads the same in GitHub's
light and dark themes, and nothing is loaded from outside the repository.
"""
import sys
from pathlib import Path
from xml.sax.saxutils import escape

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(Path(__file__).resolve().parent))
import progress  # noqa: E402
import targets  # noqa: E402

WIDTH = 840
LEFT = 24
BAR_X = 214
BAR_W = 360
GREEN = '#2da44e'
TRACK = '#d8dee4'
TEXT = '#1f2328'
MUTED = '#59636e'

ORDER = ['main executable', 'field', 'world', 'battle', 'minigames', 'menus', 'spell effects (MAGIC)',
         'ending', 'dschange']


def collect():
    rows = {}
    for name, target in targets.all_targets().items():
        row = rows.setdefault(progress.group(name), [0, 0, 0, 0])
        for i, v in enumerate(progress.count(target)):
            row[i] += v
    return rows


def pct(done, left):
    total = done + left
    return 100.0 * done / total if total else 0.0


def bar(x, y, w, h, fraction, fill):
    out = [f'<rect x="{x}" y="{y}" width="{w}" height="{h}" rx="{h / 2:g}" fill="{TRACK}"/>']
    if fraction > 0:
        done = max(h, w * fraction)
        out.append(f'<rect x="{x}" y="{y}" width="{done:.1f}" height="{h}" rx="{h / 2:g}" fill="{fill}"/>')
    return out


def text(x, y, s, size=14, fill=TEXT, weight='normal', anchor='start'):
    return (f'<text x="{x}" y="{y}" font-family="-apple-system,Segoe UI,Helvetica,Arial,sans-serif" '
            f'font-size="{size}" font-weight="{weight}" fill="{fill}" text-anchor="{anchor}">{escape(s)}</text>')


def build():
    rows = collect()
    total = [sum(r[i] for r in rows.values()) for i in range(4)]
    parts = []
    y = 34
    parts.append(text(LEFT, y, 'Final Fantasy VII (PS1): matching decompilation progress', 18, weight='bold'))
    y += 12
    overall = [('Functions in C', total[0], total[1]), ('Code in C (bytes)', total[2], total[3])]
    for label, done, left in overall:
        y += 34
        fraction = done / (done + left) if done + left else 0
        parts.append(text(LEFT, y + 6, label, 15, weight='bold'))
        parts += bar(BAR_X, y - 8, BAR_W, 20, fraction, GREEN)
        parts.append(text(BAR_X + BAR_W + 14, y + 7, f'{100 * fraction:.1f}%', 16, weight='bold'))
        parts.append(text(BAR_X + BAR_W + 76, y + 7, f'{done:,} of {done + left:,}', 13, MUTED))
    y += 30
    parts.append(f'<line x1="{LEFT}" y1="{y}" x2="{WIDTH - LEFT}" y2="{y}" stroke="{TRACK}"/>')
    y += 8
    parts.append(text(BAR_X, y + 12, 'functions (upper bar), code bytes (lower bar)', 12, MUTED))
    keys = [k for k in ORDER if k in rows] + [k for k in rows if k not in ORDER]
    for key in keys:
        c, a, cb, ab = rows[key]
        y += 38
        parts.append(text(LEFT, y + 9, key, 14))
        parts += bar(BAR_X, y - 2, BAR_W, 9, pct(c, a) / 100, GREEN)
        parts += bar(BAR_X, y + 12, BAR_W, 9, pct(cb, ab) / 100, '#54aeff')
        parts.append(text(BAR_X + BAR_W + 14, y + 8, f'{pct(c, a):.1f}%  {c:,} of {c + a:,}', 12, MUTED))
        parts.append(text(BAR_X + BAR_W + 14, y + 22, f'{pct(cb, ab):.1f}%  of the code bytes', 12, MUTED))
    y += 40
    height = y
    head = (f'<svg xmlns="http://www.w3.org/2000/svg" width="{WIDTH}" height="{height}" '
            f'viewBox="0 0 {WIDTH} {height}" role="img" aria-label="Decompilation progress: '
            f'{pct(total[0], total[1]):.1f}% of the functions and {pct(total[2], total[3]):.1f}% of the code in C">')
    background = (f'<rect x="0.5" y="0.5" width="{WIDTH - 1}" height="{height - 1}" rx="8" fill="#ffffff" '
                  f'stroke="#d0d7de"/>')
    return '\n'.join([head, background] + parts + ['</svg>', ''])


def main():
    out = Path(sys.argv[1]) if len(sys.argv) > 1 else ROOT / 'docs' / 'progress.svg'
    out.write_text(build(), encoding='utf-8', newline='\n')
    print('wrote', out)


if __name__ == '__main__':
    main()
