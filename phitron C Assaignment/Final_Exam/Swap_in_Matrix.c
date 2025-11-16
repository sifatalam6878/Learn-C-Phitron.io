#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>

int main(){
    int n,m;
    scanf("%d %d",&n,&m);

    int matrix[n][m];

    for(int row=0;row<n;row++){
        for(int col=0;col<m;col++){
            scanf("%d",&matrix[row][col]);
        }
    }


    for(int row=0;row<n;row++){
        int temp = matrix[row][0];
        matrix[row][0] = matrix[row][m-1];
        matrix[row][m-1] = temp;
    }


    for(int col=0;col<m;col++){
        int temp = matrix[0][col];
        matrix [0][col] = matrix[n-1][col];
        matrix[n-1][col] = temp;

    }


    for(int row=0;row<n;row++){
        for(int col=0;col<m;col++){
            printf("%d ",matrix[row][col]);
        }

        printf("\n");
    }
    
    return 0;
}
