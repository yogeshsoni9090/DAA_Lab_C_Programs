#include <stdio.h>
int a[30],chosen[30],n,target,found=0;
void subset(int index,int sum){
    int i;if(sum==target){printf("Subset: ");for(i=0;i<n;i++)if(chosen[i])printf("%d ",a[i]);printf("\n");found=1;return;}
    if(index==n||sum>target)return;
    chosen[index]=1;subset(index+1,sum+a[index]);
    chosen[index]=0;subset(index+1,sum);
}
int main(void){int i;printf("Enter number of positive elements (max 30): ");if(scanf("%d",&n)!=1||n<1||n>30)return 1;printf("Enter elements: ");for(i=0;i<n;i++){scanf("%d",&a[i]);if(a[i]<=0)return 1;}printf("Enter target sum: ");scanf("%d",&target);if(target<0)return 1;subset(0,0);if(!found)printf("No subset found.\n");return 0;}
