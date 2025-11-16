// searching B
#include <stdio.h>
int main(){
    int N, X;
    scanf("%d",&N);
    int A[N];
    for (int i=0;i<N;i++){
        scanf("%d",&A[i]);
    }
    scanf("%d",&X);
    for (int i=0;i<N;i++){
        if (A[i] == X) {
            printf("%d\n",i);
            return 0;
        }
    }

    printf("-1\n");

    return 0;
}
