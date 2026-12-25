# BLOCKED: Insufficient disk — Section 0 gate failed, run stopped before acquisition

**Date:** 2026-12-18 · **Verdict: STOP, per task Section 0.1 / lesson-learned #10** (do not attempt the squeeze that failed the prior session)

## What the Section 0 gate found

| Check | Required | This sandbox | Pass? |
|---|---|---|---|
| Disk free | ≥ 20 GB (40 GB comfortable); **hard stop < 15 GB** | **8.0 GB free** of a 9.9 GB rootfs (`/home/z` and `/tmp` share it; no other mount) | ✗ **FAIL** |
| RAM | ≥ 8 GB ideal; 4 GB workable via proven no-analysis path | 4.1 GB total / ~3.3 GB available | ✓ (no-analysis path) |
| CPU | — | 2 cores, x86_64 | ✓ (slow but OK) |
| Network | github.com, release hosts, APKPure | github.com 200, api.adoptium.net 200; anonymous api.github.com 403 but **git smart-HTTP auth works** (clone/push path is fine) | ✓ |
| Credential | valid PAT scoped to `SpiderFighter3ReverseEng` | **Token verified** via read-only `git ls-remote` (first PAT works; second unused, untested) | ✓ |
| Repo state | HEAD `4fd2b1db` (14 commits), no failed-attempt residue | **`4fd2b1dbcad081d8a70caaaf08eb9c564c7a0b2d` = `4fd2b1db`, `refs/heads/main`, in sync** — exactly the last-known-good state | ✓ |

## Why 8.0 GB is not squeezable

Realistic peak budget for the pipeline, even with aggressive cleanup (blobless clone to skip the ~750 MB asset blobs; delete Ghidra zip and APK splits immediately after extraction):

- Ghidra 12.2 + Temurin JDK 25 installed: ~1.6–2.0 GB
- Repo clone (blobless, but checkout still pulls `dump.cs`, `script.json.gz`, DummyDlls, 60 `.c` files, docs): ~0.5–1.5 GB
- APK splits download + merged tree + `libil2cpp.so`/`global-metadata.dat`: ~2–3 GB transient
- Ghidra project rebuilt with 370,958 imported labels: ~1 GB+ and **growing during import**
- Working headroom for the export itself: the task's own floor

That puts the floor at roughly 5–6 GB **steady-state plus transient peaks above it** — against 8.0 GB total. Disk exhaustion mid-label-import is precisely the failure mode that cost the prior session its ~535 MB project, and the task instruction is explicit: `<15 GB → stop and report, do not squeeze`. So I stopped here.

## What was done (Section 0 only)

- Environment checks: `df -h`, `free -h`, `nproc`, tool versions, network probes.
- GitHub PAT #1 verified **read-only** (`ls-remote`); repo HEAD confirmed at `4fd2b1db` on `main`, clean, nothing from the failed attempt was ever pushed.
- **Nothing was cloned, downloaded, installed, or written to the repo.** Remote state is untouched (zero bytes changed).
- Token handling: PAT #1 stored at `/home/z/my-project/.secrets/gh_token` (mode 600, outside any git worktree), used via a credential helper (`scripts/git-credential-gh.sh`) so it never appears in command lines, logs, or remote URLs. It was never printed or committed.

## Tool inventory for the next attempt

Present: git 2.47.3, Python 3.12.16 + pip 26.3, curl, unzip/zip/tar/xz, LibreOffice. Java is 21 (Temurin 25 still required — trivial install). Missing: `capstone` Python module (one `pip install`), dotnet 8 (**not needed** — DummyDlls are committed and the dumper will not be re-run).

## What is needed to proceed

A sandbox/volume with **≥ 20 GB free** (40 GB+ recommended) on the same filesystem as `/home/z` and `/tmp`. Nothing else is blocking: credential ✓, remote state ✓, network ✓. The saved plan and todos carry straight over — on a bigger box the next run starts at Section 1.1 (APK re-acquisition + hash pinning).

## Security note

Both PATs were shared in plaintext in the task brief and neither has been rotated. Recommend rotating both at the end of the successful run (and preferably before it), especially since they now exist in conversation plaintext on two sessions.
