#include <stdio.h>
#include <limits.h>
#define MAX 20
long long dp[MAX][MAX]; int split[MAX][MAX];
void printOrder(int i,int j){ if(i==j) printf("A%d",i); else { printf("("); printOrder(i,split[i][j]); printf(" x "); printOrder(split[i][j]+1,j); printf(")"); } }
int main(void){
    int n,i,j,k,len; long long cost;
    printf("Enter number of matrices (1-%d): ",MAX-1); if(scanf("%d",&n)!=1||n<1||n>=MAX)return 1;
    int p[MAX]; printf("Enter %d dimensions (for A1...An): ",n+1); for(i=0;i<=n;i++) if(scanf("%d",&p[i])!=1||p[i]<=0)return 1;
    for(i=1;i<=n;i++)dp[i][i]=0;
    for(len=2;len<=n;len++) for(i=1;i<=n-len+1;i++){
        j=i+len-1; dp[i][j]=LLONG_MAX;
        for(k=i;k<j;k++){ cost=dp[i][k]+dp[k+1][j]+(long long)p[i-1]*p[k]*p[j]; if(cost<dp[i][j]){dp[i][j]=cost;split[i][j]=k;} }
    }
    printf("Minimum number of scalar multiplications = %lld\n",dp[1][n]);
    printf("Optimal parenthesization = "); printOrder(1,n); printf("\n"); return 0;
}
