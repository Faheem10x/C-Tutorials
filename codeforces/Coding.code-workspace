#!/usr/bin/env python3
"""
Rename Codeforces .c solution files to their problem code (e.g. 4A.c, 158A.c)
by matching the file's name against your accepted submissions.

Usage:
    python rename_cf_solutions.py --handle faheemmalik --dir "/path/to/codeforces folder"

By default it does a DRY RUN (just prints what it would do). Add --apply to
actually rename the files.
"""

import argparse
import json
import re
import sys
import urllib.request
from pathlib import Path


def normalize(name: str) -> str:
    """Lowercase and strip everything except letters/digits, so
    'Beautiful Year' and 'beautifulyear.c' compare equal."""
    return re.sub(r'[^a-z0-9]', '', name.lower())


def fetch_accepted_problems(handle: str):
    url = f"https://codeforces.com/api/user.status?handle={handle}&from=1&count=10000"
    with urllib.request.urlopen(url, timeout=30) as resp:
        data = json.load(resp)

    if data.get("status") != "OK":
        print(f"CF API error: {data.get('comment')}", file=sys.stderr)
        sys.exit(1)

    # Map normalized problem name -> problem code (e.g. "beautifulyear" -> "271A")
    solved = {}
    for sub in data["result"]:
        if sub.get("verdict") != "OK":
            continue
        prob = sub["problem"]
        code = f"{prob.get('contestId', '')}{prob.get('index', '')}"
        key = normalize(prob["name"])
        # keep the first (usually chronologically last returned; CF returns
        # newest first, so this naturally prefers your most recent AC)
        solved.setdefault(key, code)
    return solved


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--handle", required=True, help="Your Codeforces handle")
    ap.add_argument("--dir", required=True, help="Folder containing your .c files")
    ap.add_argument("--apply", action="store_true",
                     help="Actually rename files (default is dry-run/preview only)")
    args = ap.parse_args()

    folder = Path(args.dir)
    if not folder.is_dir():
        print(f"Not a directory: {folder}", file=sys.stderr)
        sys.exit(1)

    print(f"Fetching accepted submissions for '{args.handle}'...")
    solved = fetch_accepted_problems(args.handle)
    print(f"Found {len(solved)} distinct solved problems on Codeforces.\n")

    c_files = sorted(folder.glob("*.c"))
    matched, unmatched = [], []

    for f in c_files:
        key = normalize(f.stem)
        if key in solved:
            code = solved[key]
            new_name = f"{code}.c"
            matched.append((f, new_name))
        else:
            unmatched.append(f)

    print("Matches found:")
    for f, new_name in matched:
        print(f"  {f.name:35s} -> {new_name}")

    if unmatched:
        print("\nNo match found (left as-is, check manually):")
        for f in unmatched:
            print(f"  {f.name}")

    if not args.apply:
        print("\nDry run only — nothing was renamed. Re-run with --apply to rename the matched files.")
        return

    print("\nApplying renames...")
    for f, new_name in matched:
        target = f.with_name(new_name)
        if target.exists() and target != f:
            print(f"  SKIP {f.name}: {new_name} already exists")
            continue
        f.rename(target)
        print(f"  renamed {f.name} -> {new_name}")

    print("\nDone.")


if __name__ == "__main__":
    main()
