#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


void fun(int x, int *y){
    x *= 10;
    (*y) *= 10;

    printf("%d %d\n",x,*y);

}


int main(){
    
    int a = 10, b = 20;

    fun(a,&b);

    printf("%d %d\n",a,b);

    return 0;
}
