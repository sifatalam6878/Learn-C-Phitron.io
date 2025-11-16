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
    
    int n;
    scanf("%d",&n);

    if(n>1000){
        printf("I will buy Punjabi\n");

        n -= 1000;

        if(n>=500){

            printf("I will buy new shoes\n");
            printf("Alisa will buy new shoes\n");
        }
    }else{
        printf("Bad luck!\n");
    }

    return 0;
}
