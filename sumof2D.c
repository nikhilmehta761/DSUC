//Write a program to find the sum of two multiplication of two matrix//
#include <stdio.h>

int main(){
    int n,i,j,k;
    scanf("%d",&n);

    int A[n][n],B[n][n],C[n][n],D[n][n],R[n][n];

    for(i=0;i<n;i++)
      for(j=0;j<n;j++) scanf("%d",&A[i][j]);
    for(i=0;i<n;i++)
      for(j=0;j<n;j++) scanf("%d",&B[i][j]);
    for(i=0;i<n;i++)
      for(j=0;j<n;j++) scanf("%d",&C[i][j]);
    for(i=0;i<n;i++)
      for(j=0;j<n;j++) scanf("%d",&D[i][j]);

    for(i=0;i<n;i++)
      for(j=0;j<n;j++){
        R[i][j]=0;
        for(k=0;k<n;k++)
          R[i][j]+=A[i][k]*B[k][j]+C[i][k]*D[k][j];
      }

    for(i=0;i<n;i++){
      for(j=0;j<n;j++) printf("%d ",R[i][j]);
      printf("\n");
    }

    return 0;
}
