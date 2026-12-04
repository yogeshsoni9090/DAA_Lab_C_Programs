#include <stdio.h>
#define MAX 50
#define INF 1000000000
int main(void){
    int n,m,i,j,u,v,w,src,distD[MAX],distB[MAX],used[MAX]={0},edgesU[2500],edgesV[2500],edgesW[2500];
    int graph[MAX][MAX], hasNegative=0;
    printf("Enter number of vertices and edges: "); if(scanf("%d%d",&n,&m)!=2||n<1||n>MAX||m<0||m>2500)return 1;
    for(i=0;i<n;i++)for(j=0;j<n;j++)graph[i][j]=(i==j)?0:INF;
    printf("Enter each directed edge as: source destination weight (vertices 0 to %d)\n",n-1);
    for(i=0;i<m;i++){scanf("%d%d%d",&u,&v,&w);if(u<0||u>=n||v<0||v>=n){printf("Invalid vertex.\n");return 1;} graph[u][v]=w;if(w<0)hasNegative=1;edgesU[i]=u;edgesV[i]=v;edgesW[i]=w;}
    printf("Enter source vertex: ");scanf("%d",&src);if(src<0||src>=n)return 1;
    for(i=0;i<n;i++) { distD[i]=distB[i]=INF; }
    distD[src]=distB[src]=0;
    for(i=0;i<n-1;i++){
        int x=-1; for(j=0;j<n;j++)if(!used[j]&&(x==-1||distD[j]<distD[x]))x=j;
        if(x==-1||distD[x]==INF) break;
        used[x]=1;
        for(j=0;j<n;j++)if(graph[x][j]!=INF&&distD[x]+graph[x][j]<distD[j])distD[j]=distD[x]+graph[x][j];
    }
    for(i=0;i<n-1;i++){int changed=0;for(j=0;j<m;j++)if(distB[edgesU[j]]!=INF&&distB[edgesU[j]]+edgesW[j]<distB[edgesV[j]]){distB[edgesV[j]]=distB[edgesU[j]]+edgesW[j];changed=1;}if(!changed)break;}
    int neg=0;for(i=0;i<m;i++)if(distB[edgesU[i]]!=INF&&distB[edgesU[i]]+edgesW[i]<distB[edgesV[i]])neg=1;
    printf("\nVertex  Dijkstra  Bellman-Ford\n");
    for(i=0;i<n;i++){printf("%d       ",i);if(distD[i]==INF)printf("%-10s", "INF");else printf("%-10d",distD[i]);if(neg)printf("negative cycle detected\n");else if(distB[i]==INF)printf("INF\n");else printf("%d\n",distB[i]);}
    if(hasNegative) printf("WARNING: Negative edge detected; Dijkstra results are not valid for this graph. Use Bellman-Ford results.\n");
    else printf("Dijkstra requires non-negative edge weights; this graph satisfies that condition.\n");
    return 0;
}
