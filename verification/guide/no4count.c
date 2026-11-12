// Guide's independent count of point sets with no four coplanar points in the n x n x n grid (13 Nov 2026).
// usage: no4count n size  -> number of sets of exactly `size` points with no four coplanar (labelled).
// Method: depth-first search over points in increasing index; a 128-bit mask of points forbidden by the planes
// through every chosen triple is maintained (three collinear points forbid everything: any fourth point is coplanar).
// Optional third argument p: count only the sets whose smallest point index is p (for sharding).
// With LAYERBOUND=1 in the environment the bound also uses: at most 3 chosen points per plane z = const.
// Bound: chosen + remaining allowed points >= size.
#include <stdio.h>
#include <stdlib.h>
typedef unsigned __int128 u128;
static int n, P, target, X[125], Y[125], Z[125];
static u128 *pm;                       // plane mask for a<b<c at index tri(a,b,c)
static unsigned long long count, nodes;
static int ch[32], used[8], layerbound;
static u128 lmask[8];
static inline int pc(u128 v) { return __builtin_popcountll((unsigned long long)v) + __builtin_popcountll((unsigned long long)(v >> 64)); }
static inline long tri(int a, int b, int c) { return ((long)a * P + b) * P + c; }
static void dfs(int k, int next, u128 forb) {
  nodes++;
  if (k == target) { count++; return; }
  u128 all = (P == 128) ? ~(u128)0 : (((u128)1 << P) - 1);
  u128 avail = all & ~forb & ~(((u128)1 << next) - 1);
  if (k + pc(avail) < target) return;
  if (layerbound) {                    // at most 3 points in each plane z = const (four points in a plane are coplanar)
    int b = k; for (int z = next / (n * n); z < n; z++) { int a = pc(avail & lmask[z]), r = 3 - used[z]; b += a < r ? a : r; }
    if (b < target) return;
  }
  for (int p = next; p < P; p++) {
    if (!(avail >> p & 1)) continue;
    u128 f = forb;
    for (int i = 0; i < k; i++) for (int j = i + 1; j < k; j++) f |= pm[tri(ch[i], ch[j], p)];
    ch[k] = p; used[p / (n * n)]++;
    dfs(k + 1, p + 1, f);
    used[p / (n * n)]--;
  }
}
int main(int argc, char **argv) {
  n = atoi(argv[1]); target = atoi(argv[2]); P = n * n * n;
  for (int i = 0; i < P; i++) { X[i] = i % n; Y[i] = i / n % n; Z[i] = i / n / n; }
  pm = calloc((size_t)P * P * P, sizeof(u128));
  for (int a = 0; a < P; a++) for (int b = a + 1; b < P; b++) for (int c = b + 1; c < P; c++) {
    long ux = X[b]-X[a], uy = Y[b]-Y[a], uz = Z[b]-Z[a], vx = X[c]-X[a], vy = Y[c]-Y[a], vz = Z[c]-Z[a];
    long nx = uy*vz-uz*vy, ny = uz*vx-ux*vz, nz = ux*vy-uy*vx; u128 m = 0;
    if (!nx && !ny && !nz) m = ~(u128)0;
    else for (int d = 0; d < P; d++) if (nx*(X[d]-X[a]) + ny*(Y[d]-Y[a]) + nz*(Z[d]-Z[a]) == 0) m |= (u128)1 << d;
    pm[tri(a, b, c)] = m;
  }
  layerbound = getenv("LAYERBOUND") != NULL;
  for (int i = 0; i < P; i++) lmask[i / (n * n)] |= (u128)1 << i;
  if (argc > 3) { int p = atoi(argv[3]); ch[0] = p; used[p / (n * n)]++; dfs(1, p + 1, 0); printf("first=%d ", p); } else dfs(0, 0, 0);
  printf("n=%d size=%d sets=%llu nodes=%llu\n", n, target, count, nodes);
  return 0;
}
