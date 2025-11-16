#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


void printdigits(int n){
    if(n==0){
        return;
    }

    int digit = n%10;
    printdigits(n/10);

    printf("%d ",digit);
}


int main(){
    int t;
    scanf("%d",&t);
    for(int cs=0;cs<t;cs++){
         
         int n;
         scanf("%d",&n);

         if(n==0) printf("0");

         printdigits(n);

         printf("\n");

    }
    return 0;
}
