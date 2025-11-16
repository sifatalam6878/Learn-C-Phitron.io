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
    char s[3][2000];
    int min_index=0,max_index=0;
    for(int i=0;i<3;i++){
        scanf("%s",s[i]);
    }
    for(int i=1;i<3;i++){
        if(strcmp(s[i],s[min_index])<0){

            min_index=i;
        }
         if(strcmp(s[i],s[max_index])>0){

            max_index=i;
    }
    }
    printf("%s\n",s[min_index]);
    printf("%s\n",s[max_index]);
 
    return 0;
}
