// Even number 
#include <stdio.h>
int main() {
    int N,i,sum = 0; 
    scanf("%d", &N);
    for (i = 2; i <= N; i=i+2){
        printf("%d\n", i);
        sum = 1; 
    }
    if (!sum){
        printf("-1\n");
    }

    return 0;
}
