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
    int A, B, C;
    char S,Q;
    scanf("%d %c %d %c %d", &A, &S, &B, &Q, &C);
    int result;
    if (S=='+') {
     result = A + B;
    }else if (S=='-'){
        result = A - B;
    }else if (S=='*'){
        result = A * B;
    }

    if (result==C) {
        printf("Yes\n");
    } else {
        printf("%d\n", result);
    }
    return 0;
}
