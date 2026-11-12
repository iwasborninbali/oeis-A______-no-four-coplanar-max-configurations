/* Independent exhaustive checker, Codex, 2026-11-13. No producer code or data. */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <inttypes.h>
static int n, target, N, x[64], y[64], z[64], s[64];
static uint64_t bad[64][64][64], count, nodes;
static int det(int a,int b,int c,int d) {
 int ux=x[b]-x[a],uy=y[b]-y[a],uz=z[b]-z[a];
 int vx=x[c]-x[a],vy=y[c]-y[a],vz=z[c]-z[a];
 int wx=x[d]-x[a],wy=y[d]-y[a],wz=z[d]-z[a];
 return ux*(vy*wz-vz*wy)-uy*(vx*wz-vz*wx)+uz*(vx*wy-vy*wx);
}
static void dfs(int depth,int start,uint64_t blocked) {
 nodes++;
 if(depth==target){count++;return;}
 for(int q=start;q<=N-(target-depth);q++) {
  if(blocked & (UINT64_C(1)<<q)) continue;
  uint64_t b=blocked;
  for(int i=0;i<depth;i++) for(int j=i+1;j<depth;j++) b |= bad[s[i]][s[j]][q];
  s[depth]=q; dfs(depth+1,q+1,b);
 }
}
int main(int argc,char **argv) {
 if(argc!=3 || (n=atoi(argv[1]))<1 || n>4 || (target=atoi(argv[2]))<0 || target>n*n*n) return 2;
 N=n*n*n;
 for(int i=0;i<N;i++) { x[i]=i/(n*n);y[i]=(i/n)%n;z[i]=i%n; }
 for(int a=0;a<N;a++) for(int b=a+1;b<N;b++) for(int c=b+1;c<N;c++) for(int d=c+1;d<N;d++) if(!det(a,b,c,d)) bad[a][b][c] |= UINT64_C(1)<<d;
 dfs(0,0,0);printf("n=%d k=%d count=%" PRIu64 " nodes=%" PRIu64 "\n",n,target,count,nodes);return 0;
}
