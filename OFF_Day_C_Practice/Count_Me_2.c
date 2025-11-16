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
    char s[100001];
    scanf("%s",s);

    int consonant=0;
    int i = 0;
    while(s[i] != '\0'){
        char c = s[i];

        if(c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u'){
            consonant++;
        }
        i++;
    }

    printf("%d\n",consonant);


    return 0;
}
