#include <stdio.h>
#include <stdlib.h>
#define MAX 32

void traditional(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    int i, j, k;
    for (i=0;i<n;i++) for (j=0;j<n;j++) { C[i][j]=0; for(k=0;k<n;k++) C[i][j]+=A[i][k]*B[k][j]; }
}
void add(int n, int A[MAX][MAX], int B[MAX][MAX], int R[MAX][MAX], int sign) {
    int i,j; for(i=0;i<n;i++) for(j=0;j<n;j++) R[i][j]=A[i][j]+sign*B[i][j];
}
void strassen(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    int i,j,h;
    if(n==1) { C[0][0]=A[0][0]*B[0][0]; return; }
    h=n/2;
    int A11[MAX][MAX]={0},A12[MAX][MAX]={0},A21[MAX][MAX]={0},A22[MAX][MAX]={0};
    int B11[MAX][MAX]={0},B12[MAX][MAX]={0},B21[MAX][MAX]={0},B22[MAX][MAX]={0};
    int M1[MAX][MAX]={0},M2[MAX][MAX]={0},M3[MAX][MAX]={0},M4[MAX][MAX]={0},M5[MAX][MAX]={0},M6[MAX][MAX]={0},M7[MAX][MAX]={0};
    int X[MAX][MAX]={0},Y[MAX][MAX]={0};
    for(i=0;i<h;i++) for(j=0;j<h;j++){ A11[i][j]=A[i][j]; A12[i][j]=A[i][j+h]; A21[i][j]=A[i+h][j]; A22[i][j]=A[i+h][j+h]; B11[i][j]=B[i][j]; B12[i][j]=B[i][j+h]; B21[i][j]=B[i+h][j]; B22[i][j]=B[i+h][j+h]; }
    add(h,A11,A22,X,1); add(h,B11,B22,Y,1); strassen(h,X,Y,M1);
    add(h,A21,A22,X,1); strassen(h,X,B11,M2);
    add(h,B12,B22,Y,-1); strassen(h,A11,Y,M3);
    add(h,B21,B11,Y,-1); strassen(h,A22,Y,M4);
    add(h,A11,A12,X,1); strassen(h,X,B22,M5);
    add(h,A21,A11,X,-1); add(h,B11,B12,Y,1); strassen(h,X,Y,M6);
    add(h,A12,A22,X,-1); add(h,B21,B22,Y,1); strassen(h,X,Y,M7);
    for(i=0;i<h;i++) for(j=0;j<h;j++) {
        C[i][j]=M1[i][j]+M4[i][j]-M5[i][j]+M7[i][j];
        C[i][j+h]=M3[i][j]+M5[i][j];
        C[i+h][j]=M2[i][j]+M4[i][j];
        C[i+h][j+h]=M1[i][j]-M2[i][j]+M3[i][j]+M6[i][j];
    }
}
int main(void) {
    int n,p=1,i,j,A[MAX][MAX]={0},B[MAX][MAX]={0},C[MAX][MAX]={0},D[MAX][MAX]={0};
    printf("Enter order of square matrices (1-%d): ",MAX/2); if(scanf("%d",&n)!=1||n<1||n>MAX/2) return 1;
    printf("Enter matrix A:\n"); for(i=0;i<n;i++) for(j=0;j<n;j++) scanf("%d",&A[i][j]);
    printf("Enter matrix B:\n"); for(i=0;i<n;i++) for(j=0;j<n;j++) scanf("%d",&B[i][j]);
    while(p<n) p*=2;
    traditional(p,A,B,C); strassen(p,A,B,D);
    printf("Traditional multiplication result:\n");
    for(i=0;i<n;i++){for(j=0;j<n;j++) printf("%d ",C[i][j]); printf("\n");}
    printf("Strassen multiplication result:\n");
    for(i=0;i<n;i++){for(j=0;j<n;j++) printf("%d ",D[i][j]); printf("\n");}
    return 0;
}
