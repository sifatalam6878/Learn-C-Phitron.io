#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


long long log2_floor(long long n){
    if(n==1){
        return 0;
    }

    return log2_floor(n/2)+1;
}


int main(){
    

    long long n;
    scanf("%lld",&n);
    printf("%lld\n",log2_floor(n));
    
    return 0;
}
