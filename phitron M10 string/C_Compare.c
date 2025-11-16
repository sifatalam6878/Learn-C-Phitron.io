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
    char x[50],y[50];
    scanf("%s %s", x,y);
    if(strcmp(x,y)<0){
        printf("%s\n",x);
    }else{
        printf("%s\n",y);

    }

    return 0;
}
