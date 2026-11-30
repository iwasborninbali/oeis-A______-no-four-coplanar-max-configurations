# OEIS candidate (no A-number yet): maximum no-four-coplanar configurations

<!-- oeis-status:begin -->
**OEIS status: not submitted; no A-number yet** (lab registry, 30 Nov 2026).

- A______, number of maximum no-four-coplanar point sets in the n X n X n grid: **not-for-oeis** (2026-11-29: 29 Nov 2026: literature search, verdict follows: the labelled counts are the published classification up to symmetry (A280538; Mathematics Stack Exchange 553431, 2013) read with orbit sizes; five terms. The guide's decision: not submitted as a new sequence). Certificate: complete.

Rules and the full registry: [athanor-oeis](https://github.com/iwasborninbali/athanor-oeis/blob/main/REGISTRY.md).
<!-- oeis-status:end -->

## Definition

For n >= 1, let a(n) be the number of subsets of {0,...,n-1}^3 of maximum cardinality such that no four distinct points lie in one affine plane in R^3. The offset is 1; points are labelled by their coordinates, and symmetries do not identify sets. The n=1 set is the unique one-point set.

## Terms / result

| n | a(n) | maximum size |
|---|---:|---:|
| 1 | 1 | 1 |
| 2 | 8 | 5 |
| 3 | 16 | 8 |
| 4 | 10960 | 10 |
| 5 | 1768 | 13 |

## How it was obtained

The producer recursively constructs subsets in coordinate order and rejects extensions with collinear triples or coplanar quadruples. For target size at least four, rejecting a collinear triple is sound because every fourth point is coplanar with that triple. A layer contains at most three points. The source's n=5 result uses a decomposition by layer profiles with symmetry-weighted counts; its contemporaneous log reports 1768. A later source note says the n=5 full-material count had only one independently unchecked implementation. We have not re-established its independence or reproduced its full run.

## Verification

A separately written checker precomputes forbidden quadruples from determinants and enumerates all target-size subsets, without layer or triple pruning. It checks n=1..4 and excludes the next size for n=2..4. Its result and actual commands are in [CERTIFICATE.md](CERTIFICATE.md). The n=5 count and the n=5 maximum were confirmed by the guide's own program (`verification/guide/`), see the certificate.

## Prior art and credit

Ed Pegg Jr and Oleg567 reported related counts and maxima before this work; see [PRIOR-ART.md](PRIOR-ART.md). The labelled counts (in particular 1768 at n=5) are not in the OEIS; the class counts are A280538.

## Reproduce

Requires a C99 compiler. On an Apple Silicon laptop the two n=4 checks together take roughly one minute per program; times vary.

```sh
cc -O3 -std=c99 verification/check.c -o /tmp/no4-check
sh verification/run.sh /tmp/no4-check
cc -O3 programs/no4_count.c -o /tmp/no4-count
sh verification/run.sh /tmp/no4-count
```

Counts respectively are 1, 8, 0, 16, 0, 10960, 0 for both programs; exact node counts and output are in the logs. Each program run is a separate process and fits the ten-minute limit on the test machine.

## Provenance

Producer adapted from `projects/science/saturation`, commit `63ab35c93c6151c81ce0d1e78bb00992e33606c6`, `slack/targets/no4_count.c`; comments removed and its output translated to English, with its computation unchanged. The n=5 report is from the same repository, commit `69246a269cb187ce261af47f8cbc71856dd166b2`, `slack/verification/verdict_classes_n5.txt` and `slack/verification/n5_orbit_run.txt`, and commit `63ab35c93c6151c81ce0d1e78bb00992e33606c6`, `docs/research/a280537_full_material.md`. No archive DOI has been established for these specific artifacts.

## Author, licence

Aleksei Kudriashov (ORCID 0009-0006-8885-5338), Athanor lab, with AI assistance (OpenAI Codex cores; Claude Code as the lab's guide). Code: MIT; data and text: CC BY 4.0 (see LICENSE.md).
