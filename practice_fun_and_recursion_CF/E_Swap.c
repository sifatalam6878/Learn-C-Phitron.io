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

void swap(){
   int temp = x;
   x=y;
   y=temp;

   printf("%d %d\n",x,y);
}
int main(){
    
    scanf("%d %d",&x,&y);

    swap();
    
    return 0;
}
