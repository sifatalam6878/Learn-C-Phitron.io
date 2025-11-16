#include<stdio.h>
int main(){
    int N,sum=0,count=0,num,i;
    scanf("%d",&N);
    for(i=0;i<N;i++)
    {
    scanf("%d",&num);
    if(num==0)
    {
        sum++;
    }
    else if(num==1)
    {
        count++;
    }
    }
    printf("%d %d\n",sum,count);
    
    return 0;
}