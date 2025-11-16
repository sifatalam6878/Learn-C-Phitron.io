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
    int t;
    scanf("%d",&t);
    for(int cs=0;cs<t;cs++){
        int n;
        scanf("%d",&n);
        long long fact = 1;
        for(int i=1;i<=n;i++){
            fact *= i;
        }
        printf("%lld\n",fact);
    }
    return 0;
}
