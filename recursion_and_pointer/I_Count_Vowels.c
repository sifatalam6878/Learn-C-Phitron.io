#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


int countvowels(char *s){
    if(*s == '\0'){
        return 0;
    }

    char c = tolower(*s);

    int isvowel = (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');

    return isvowel + countvowels(s+1);
}


int main(){
    char s[201];
    fgets(s, sizeof(s), stdin);
    printf("%d\n",countvowels(s));

    return 0;
}
