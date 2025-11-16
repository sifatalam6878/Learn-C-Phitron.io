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
    char s[1005];
    scanf("%s",s);
    int len =  strlen(s);
    int palindrome = 1;
    for(int i =0; i < len / 2; i++){
        if(s[i] !=s[len - i -1]){
            palindrome = 0;
            break;
        }
    }

    if(palindrome){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}
