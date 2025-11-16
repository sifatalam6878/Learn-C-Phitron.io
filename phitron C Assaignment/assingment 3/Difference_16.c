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
    int a,b,diff;
    int *p_a = &a;
    int *p_b = &b;
    int *p_diff = &diff;

    scanf("%d %d",p_a,p_b);

    if(*p_a > *p_b){
        *p_diff = *p_a - *p_b;
    }
    else{
        *p_diff = *p_b - *p_a;
    }

    printf("%d\n",*p_diff);
    
    return 0;
}
