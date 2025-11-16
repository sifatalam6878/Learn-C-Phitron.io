#include <stdio.h>
#include <stdlib.h>
int main(){
    int N;
    scanf("%d", &N);
    long long sum = 0;
    int num;
    for (int i = 0; i < N; i++) {
        scanf("%d",&num);
        sum += num;
    }
    printf("%lld\n",llabs(sum));

    return 0;
}
