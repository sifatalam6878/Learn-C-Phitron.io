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
    int x,y;
    int *p_x, *p_y;

    scanf("%d %d",&x,&y);

    p_x = &x;
    p_y =&y;

    int sum = *p_x + *p_y;

    printf("%d\n",sum);
    
    return 0;
}
