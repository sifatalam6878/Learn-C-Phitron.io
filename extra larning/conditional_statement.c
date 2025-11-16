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
    int num;
    printf("Enter any number : ");
    scanf("%d",&num);
    if(num%2==0){
        printf("Even number\n");
    }else{
        printf("Odd number\n");
    }
    return 0;
}
