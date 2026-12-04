#include <stdio.h>
#include <stdlib.h>
typedef struct {int weight,value,id; double ratio;} Item;
int cmp(const void *x,const void *y){const Item*a=x,*b=y;return (a->ratio<b->ratio)-(a->ratio>b->ratio);}
int main(void){
    int n,cap,i,w=0,val=0,j; Item a[100];
    printf("Enter number of items (max 100): ");if(scanf("%d",&n)!=1||n<1||n>100)return 1;
    printf("Enter weight and value of each item:\n");
    for(i=0;i<n;i++){scanf("%d%d",&a[i].weight,&a[i].value);if(a[i].weight<=0||a[i].value<0)return 1;a[i].id=i+1;a[i].ratio=(double)a[i].value/a[i].weight;}
    printf("Enter knapsack capacity: ");scanf("%d",&cap);if(cap<0||cap>10000)return 1;
    Item sorted[100];for(i=0;i<n;i++)sorted[i]=a[i];qsort(sorted,n,sizeof(Item),cmp);
    printf("Greedy 0/1 selection (whole items by value/weight ratio): ");
    for(i=0;i<n;i++)if(w+sorted[i].weight<=cap){w+=sorted[i].weight;val+=sorted[i].value;printf("%d ",sorted[i].id);} 
    printf("\nGreedy total weight = %d, value = %d\n",w,val);
    int *dp=calloc((size_t)cap+1,sizeof(int));if(!dp)return 1;
    for(i=0;i<n;i++)for(j=cap;j>=a[i].weight;j--)if(dp[j-a[i].weight]+a[i].value>dp[j])dp[j]=dp[j-a[i].weight]+a[i].value;
    printf("DP optimal maximum value = %d\n",dp[cap]);free(dp);
    printf("Note: Greedy ratio selection is a heuristic for 0/1 Knapsack and is not always optimal.\n");return 0;
}
