#include <stdio.h>
#include <stdlib.h>
int n,board[20],solutions=0;
int safe(int row,int col){int i;for(i=0;i<row;i++)if(board[i]==col||abs(board[i]-col)==abs(i-row))return 0;return 1;}
void solve(int row){int col,i;if(row==n){solutions++;printf("Solution %d:\n",solutions);for(i=0;i<n;i++){for(col=0;col<n;col++)printf(board[i]==col?"Q ":". ");printf("\n");}printf("\n");return;}for(col=0;col<n;col++)if(safe(row,col)){board[row]=col;solve(row+1);}}
int main(void){printf("Enter N (1-15): ");if(scanf("%d",&n)!=1||n<1||n>15)return 1;solve(0);if(!solutions)printf("No solution exists for N = %d.\n",n);else printf("Total solutions = %d\n",solutions);return 0;}
