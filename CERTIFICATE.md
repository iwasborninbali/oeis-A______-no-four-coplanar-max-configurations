# Verification certificate

## Claim

- For n=1,2,3,4, the maximum sizes are 1,5,8,10 and the numbers of maximizing labelled sets are 1,8,16,10960, respectively.
- For n=5, the reported count is 1768; this is not certified here.

## Evidence

| What | Program | Author and date | Coverage | Result |
|---|---|---|---|---|
| Producer | `programs/no4_count.c` | saturation first solver, by 2026-08-22; adapted by OpenAI Codex, 2026-11-13 | n=1..4, sizes listed below | Counts agree |
| Independent check | `verification/check.c` | OpenAI Codex, 2026-11-13 | n=1..4, same sizes; determinant quadruple masks and ordered exhaustive search | Counts agree |

The checker was written separately and imports no producer code or data. Both implement the same mathematical determinant criterion, coordinate ordering and target sizes; the producer also prunes collinear triples and full axis layers. Each size-(m+1) zero count excludes every larger set by heredity. For n=1 the grid itself gives the upper bound. Integer arithmetic is safely within range for n <= 4.

## Replayed for this repository

2026-11-13, Apple Silicon MacBook Air, Darwin arm64. Commands below were run sequentially; outputs are `verification/logs/check.txt` and `verification/logs/producer.txt`.

```sh
cc -O3 -std=c99 verification/check.c -o /tmp/c3_no4_check
sh verification/run.sh /tmp/c3_no4_check
cc -O3 programs/no4_count.c -o /tmp/c3_no4_producer
sh verification/run.sh /tmp/c3_no4_producer
```

Both produced counts `1 8 0 16 0 10960 0` in the order shown. The script executes seven separate process invocations per checker; the original execution used these explicit invocations directly. The log records every output line.

## Not covered

The n=5 value 1768 and maximum 13 are not checked by this certificate. The source reports an exhaustive 45-profile-orbit enumeration and a separate full-material sharded run, but its later note explicitly says the n=5 full-material count remained checked by one implementation only. We have not audited the actual shard files, independence of implementations, completeness of profiles or the n=5 upper-bound proof. The cited previous class count 38 is not itself a verification of the labelled count.

## Guide's independent check

pending

## Verdict

partial — n=1..4 checked; n=5 remains reported only.
