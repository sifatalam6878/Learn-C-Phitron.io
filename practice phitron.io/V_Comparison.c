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
    int a,b;
    char s;
    scanf("%d %c %d",&a,&s,&b);
    if(s=='>'){
        //Grater
        if(a>b){
            printf("Right\n");
        }else{
            printf("Wrong\n");
        }
    }
    else if (s=='<'){
      // lesser
      if(a<b){
        printf("Right\n");
      }else{
        printf("Wrong\n");
      }
    }
    else{
        if(a==b){
         printf("Right\n");
      }else{
        printf("Wrong\n");
      }      
    }
    return 0;
}
