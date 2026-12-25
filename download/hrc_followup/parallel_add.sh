#!/usr/bin/env bash
# Parallel-chunked `git add` for the 76k-file LFS-tracked assets tree.
# Single `git add assets/` was too slow on PolarFS (~9 files/min); this runs
# 16 parallel workers, each adding one assets/<subdir> chunk, then one commit.
set -uo pipefail
export PATH="/home/z/my-project/work/tools:$PATH"
R=/tmp/my-project/work/heroes/HeroesRiseChampionsReverseEng
cd "$R"

# first: the small non-asset files (docs, log, scripts, ASSETS.md, anim maps)
git add docs logs scripts README.md 2>/dev/null
git commit -qm 'animations: map 24 controllers + state machines; ASSETS.md + healed inventory' 2>/dev/null && echo "docs+anim committed"

# chunk list: every assets/ subdir plus nested big ones
CHUNKS=$(ls assets/)
run_chunk() {
  local c="$1"
  git add "assets/$c" 2>>gitadd.err && echo "OK $c" || echo "FAIL $c"
}
export -f run_chunk

for c in $CHUNKS; do
  run_chunk "$c" &
done
wait
echo "--- all chunks staged ---"
git add assets/inventory.jsonl assets/summary.json assets/extraction_errors.log 2>/dev/null
git status --short | head -3
git status --short | wc -l
