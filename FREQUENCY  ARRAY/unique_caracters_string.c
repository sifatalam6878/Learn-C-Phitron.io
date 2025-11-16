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
    char str[100] = "aaabbbcccjjkk";
    int f[26] = {0};
    int len = strlen(str);
    for(int i=0; i<len;i++){
        char ch = str[i];
        int index = ch - 'a';
       f[index] = 1;

    }  
     
     int count = 0;
    for(int i=0;i<26;i++){
        count += f[i];
        if(f[i]==1){
       printf("%c %d\n",i+'a',f[i]);
        }
    }

    printf("%d\n",count);
    return 0;
}
