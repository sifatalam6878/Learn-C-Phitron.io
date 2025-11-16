#include<stdio.h>
int main(){
    int N,maximum_amount,i;
    scanf("%d",&N);
    int salami[N];
    for(i=0;i<N;i++){
        scanf("%d",&salami[i]);
    }
     maximum_amount = salami[0];
    for(i=1;i<N;i++){
        if(salami[i]>maximum_amount)
        {
            maximum_amount=salami[i];
        }
    }
    for(i=0;i<N;i++)
    {
        printf("%d ",maximum_amount-salami[i]);
    }


    return 0;
}