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
    int n,m,x,num;

    scanf("%d %d %d",&n,&m,&x);

    int matrix[n][m];
    for(int row=0;row<n;row++){
        for(int col=0;col<m;col++){
            scanf("%d",&matrix[row][col]);
        }
    }

    
    for(int s=0;s<x;s++){
        scanf("%d",&num);
        

        int count = 0;
        
        for(int row=0;row<n;row++){
            for(int col=0;col<m;col++){
                if(matrix[row][col] == num){
                    count++;
                }
            }
        }
        printf("%d\n",count);

    }
    return 0;
}
