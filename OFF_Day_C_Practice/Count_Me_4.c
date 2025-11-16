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
    char s[10001];
    int frequency[26] = {0};

    scanf("%s",s);

    for(int i=0;s[i] != '\0';i++){
        frequency[s[i] - 'a']
        ++;
    }

    for(int i=0;i<26;i++){
        if(frequency[i]){
            printf("%c - %d\n",i+'a',frequency[i]);
        }
    }
    return 0;
}
