// c program to determine whether a number is even or odd?
//# solve
#include<stdio.h>
int main(){
    int n,i;
    printf("Enter any integer : ");
    scanf("%d",&n);
    while(i=n){
    if(n%2==0){
        printf("Even\n");
    }
    else{
        printf("Odd\n");
    }
    }
  return 0;
}
