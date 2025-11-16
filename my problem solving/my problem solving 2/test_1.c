//Problem 1: Sum and Average of an Integer Array
#include<stdio.h>
int main(){
    int n ,sum=0;
    printf("Enter N = ");
    scanf("%d",&n);
     
    int arr[n];

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(int i=0; i<n;i++){

       sum  = sum + arr[i];
    }

    printf("sum is : %d\n",sum);
    printf("avarege is : %.2f\n",(float)sum/n);
    return 0;
}