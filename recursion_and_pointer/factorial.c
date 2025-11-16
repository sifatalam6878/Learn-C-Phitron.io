#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>

long long factorial(int n){
    if(n==0){
        return 1;
    }

    return n * factorial(n - 1);
}

int main(){
    int n;
    scanf("%d",&n);

    printf("%lld\n",factorial(n));

    return 0;
}
