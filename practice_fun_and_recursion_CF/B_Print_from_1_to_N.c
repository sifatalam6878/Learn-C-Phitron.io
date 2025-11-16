#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>

void fun(int n){
    if(n==0){
        return;
    }
    fun(n-1);
    printf("%d\n",n);
}
int main(){

    int n;
    scanf("%d",&n);
    fun(n); 

    return 0;
}
