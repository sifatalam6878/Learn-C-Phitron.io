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
    
    if(num>0){
        printf("The number is positive\n");
    }else if(num<0){
        printf("The number is negative\n");
    }else{
        printf("The number is Zero\n");
    }
    return 0;
}
