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
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);

    // int *p_a = &a;
    // int *p_b = &b;
    // int *p_c = &c;

      
      int  *p_min =  &a;
       int  *p_max = &a;

       if(b < *p_min){
        p_min=&b;
       }
       if(c < *p_min){
        p_min=&c;
       }

    
      if(b > *p_max){
        p_max=&b;
      }
      if(c > *p_max){
        p_max=&c;
      }

      printf("%d %d\n",*p_min,*p_max);


    return 0;
}
