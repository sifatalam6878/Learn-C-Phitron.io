#include<stdio.h>
int main(){
    for(int i=1;i<=7;i++){
       // printf("%d\n",i);
        for(int j=1;j<=i;j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
/*
* 
* * 
* * * 
* * * * 
* * * * * 
* * * * * * 
* * * * * * * 
*/