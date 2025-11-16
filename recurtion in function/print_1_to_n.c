#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>

void fun(int x, int n){
    if(x>n){
        return;
    }

    printf("%d\n",x);

    //printf("Before function call , current x = %d\n",x);

    fun(x+1,n);

   // printf("After function call, Current x = %d\n",x);
}



int main(){
    
    //printf("Before function call in main\n");

    fun(1,6);

    //printf("After function call in main\n");

    return 0;
}
