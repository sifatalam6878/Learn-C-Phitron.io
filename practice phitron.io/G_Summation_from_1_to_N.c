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
    long long int N;
    scanf("%lld", &N);
    long long int sum = N * (N + 1) / 2;

    printf("%lld\n", sum);
    return 0;
}