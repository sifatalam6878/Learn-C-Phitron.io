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
    printf("%d",n);
    
    if(n>1){
    printf(" ");
    }

    fun(n-1);
 
}
int main(){

    int n;
    scanf("%d",&n);
    fun(n); 

    return 0;
}
