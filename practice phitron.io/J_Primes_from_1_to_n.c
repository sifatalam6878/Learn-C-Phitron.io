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
        int i, j, N,Prime;
    scanf("%d",&N);
    for (i=2;i<=N;i++){
     Prime = 1;
     for (j=2;j<=i/2;j++){
         if (i%j==0){
              Prime=0;
              break;
            }
        }
        if(Prime==1){
          printf("%d ",i);
        }
    }
    printf("\n");

    return 0;
}
