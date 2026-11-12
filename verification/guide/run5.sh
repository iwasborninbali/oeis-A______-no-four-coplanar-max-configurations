#!/bin/sh
# n = 5, 13-point sets, sharded by smallest point index 0..124; one process
cd "$(dirname "$0")" && cc -O2 -o no4count no4count.c
: > n5.log
for p in $(seq 0 124); do LAYERBOUND=1 ./no4count 5 13 $p >> n5.log; done
LAYERBOUND=1 ./no4count 5 14 > n5_14.log
echo done >> n5.log
