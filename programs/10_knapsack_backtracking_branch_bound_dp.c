#include <stdio.h>
#include <stdlib.h>
typedef struct {int weight,value,id;double ratio;} Item;
Item items[30]; int n,capacity,bestBT=0,bestBB=0;
int cmp(const void*x,const void*y){const Item*a=x,*b=y;return (a->ratio<b->ratio)-(a->ratio>b->ratio);}
void backtrack(int i,int weight,int value){if(weight>capacity)return;if(value>bestBT)bestBT=value;if(i==n)return;backtrack(i+1,weight+items[i].weight,value+items[i].value);backtrack(i+1,weight,value);}
double bound(int i,int weight,int value){int j;double result=value;if(weight>=capacity)return result;for(j=i;j<n&&weight+items[j].weight<=capacity;j++){weight+=items[j].weight;result+=items[j].value;}if(j<n)result+=(capacity-weight)*items[j].ratio;return result;}
void branchBound(int i,int weight,int value){if(weight>capacity)return;if(value>bestBB)bestBB=value;if(i==n||bound(i,weight,value)<=bestBB)return;branchBound(i+1,weight+items[i].weight,value+items[i].value);branchBound(i+1,weight,value);}
int main(void){int i,j,dp[10001]={0};
    printf("Enter number of items (1-25): ");if(scanf("%d",&n)!=1||n<1||n>25)return 1;
    printf("Enter weight and value of each item:\n");for(i=0;i<n;i++){scanf("%d%d",&items[i].weight,&items[i].value);if(items[i].weight<=0||items[i].value<0)return 1;items[i].id=i+1;items[i].ratio=(double)items[i].value/items[i].weight;}
    printf("Enter capacity (max 10000): ");if(scanf("%d",&capacity)!=1||capacity<0||capacity>10000)return 1;
    backtrack(0,0,0);printf("Backtracking maximum value = %d\n",bestBT);
    qsort(items,n,sizeof(Item),cmp);branchBound(0,0,0);printf("Branch and Bound maximum value = %d\n",bestBB);
    for(i=0;i<n;i++)for(j=capacity;j>=items[i].weight;j--)if(dp[j-items[i].weight]+items[i].value>dp[j])dp[j]=dp[j-items[i].weight]+items[i].value;
    printf("Dynamic Programming maximum value = %d\n",dp[capacity]);
    printf("All three methods find the optimal 0/1 Knapsack value; their running times differ.\n");return 0;
}
