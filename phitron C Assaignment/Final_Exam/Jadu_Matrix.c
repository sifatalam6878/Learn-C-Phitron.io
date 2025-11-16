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


    if(n!=m){
        printf("NO\n");
        return;
    }

    int matrix[n][m];

    for(int row=0;row<n;row++){
        for(int col=0;col<m;col++){
            scanf("%d",&matrix[row][col]);
        }
    }

    for(int row=0;row<n;row++){
        for(int col=0;col<m;col++){
            if(row==col || row+col == n-1){
                if(matrix[row][col] != 1){

                    printf("NO\n");
                    return;
                }
            }


            else{
                if(matrix[row][col] != 0){
                    printf("NO\n");
                    return;
                }
            }
        }
    }


    printf("YES\n");


    return 0;
}
