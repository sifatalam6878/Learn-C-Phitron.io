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
    long long t,m,a,b,c,result;
    scanf("%lld",&t);

    while(t--){
        scanf("%lld %lld %lld %lld",&m,&a,&b,&c);

        result = a*b*c;

        if(result== 0){
            if(m==0){
                printf("0\n");
            }
            else {
                printf("-1\n");
            }
        }
        else if(m%result==0){
            printf("%lld\n",m/result);
        }
        else{
            printf("-1\n");
        }
    }
    return 0;
}
