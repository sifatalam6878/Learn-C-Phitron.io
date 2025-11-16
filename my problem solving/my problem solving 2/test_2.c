//Problem 2: Sum and Average of a Floating-Point Array
#include<stdio.h>
int main(){
    int n;
    printf("Enter N = ");
    scanf("%d",&n);

    float arr[n];
    float sum=0,avg;
    for(int i=0;i<n;i++){
        scanf("%f",&arr[i]);
    }
    for(int i=0;i<n;i++){
        sum = sum + arr[i];
    }
      avg = sum/n;
    printf("sum is : %.2f\n",sum);
    printf("Average is : %.2lf\n",sum/n);

    return 0;
}