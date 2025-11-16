#include<stdio.h>
int main(){
    int N,i;
    scanf("%d",&N);
    int array_size[N];
    for(i=0;i<N;i++){
    scanf("%d",&array_size[i]);
    }
    int X;
    scanf("%d",&X);
    array_size[X-1]=1-array_size[X-1];
    for(i=0;i<N;i++){
    printf("%d ",array_size[i]);
    }
    return 0;
}
