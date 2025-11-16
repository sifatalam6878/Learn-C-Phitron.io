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
    long long a, b, k;
    scanf("%lld %lld %lld",&a,&b,&k);
    if(a%k==0 && b%k==0){
        printf("Both\n");
    }else if(a%k==0){
        printf("Memo\n");
    }else if(b%k==0){
        printf("Momo\n");
    }else{
        printf("No One\n");
    }
    return 0;
}
