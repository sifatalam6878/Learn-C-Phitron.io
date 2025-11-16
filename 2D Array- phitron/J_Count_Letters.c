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
    char s[1000000];

    int count[26] = {0},n;

    scanf("%s",s);

    n =  strlen(s);

    for(int i=0;i<n;i++){

      if(s[i]>='a' && s[i]<='z'){

        int index = s[i]-'a';

          count [index] ++;
      }
    }

    for(int i=0;i<26;i++){

        if(count [i]>0){

          printf("%c : %d\n",'a'+ i, count[i]);
        }
    }


    return 0;
}
