#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


int x,y;

void add(){
    int result = x+y;

    printf("%d\n",result);
}
int main(){
    
    scanf("%d %d",&x,&y);
    
    add();
    
    return 0;
}
