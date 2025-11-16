// write a program to find the sum of the first N natural numbers using a for loop
#include<stdio.h>
int main(){
    int i, n,sum = 0;
    printf("Enter a positive number :");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        
        sum += i;
    }
    printf("sum of the first %d natural number  : %d\n",n,sum);


    return 0;
}