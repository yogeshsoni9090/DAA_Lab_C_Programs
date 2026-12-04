#include <stdio.h>
#include <stdlib.h>
typedef struct { int start, finish, id; } Activity;
int compare(const void *x, const void *y) { const Activity *a=x,*b=y; return (a->finish>b->finish)-(a->finish<b->finish); }
int main(void) {
    Activity a[100]; int n,i,last=-1,count=0;
    printf("Enter number of activities: "); if(scanf("%d",&n)!=1||n<1||n>100) return 1;
    printf("Enter start and finish time of each activity:\n");
    for(i=0;i<n;i++){scanf("%d%d",&a[i].start,&a[i].finish); if(a[i].finish<a[i].start){printf("Invalid interval.\n");return 1;} a[i].id=i+1;}
    qsort(a,n,sizeof(Activity),compare);
    printf("Selected activities (activity number: start-finish):\n");
    for(i=0;i<n;i++) if(a[i].start>=last){printf("A%d: %d-%d\n",a[i].id,a[i].start,a[i].finish);last=a[i].finish;count++;}
    printf("Maximum number of non-overlapping activities = %d\n",count);
    return 0;
}
