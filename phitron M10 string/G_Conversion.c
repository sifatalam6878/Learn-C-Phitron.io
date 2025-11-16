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
     char s[100005];
     scanf("%s",s);
     for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == ','){
            printf(" ");
        }
        else if(islower(s[i])){
            printf("%c",toupper(s[i]));
        }
        else if(isupper(s[i])){
            printf("%c",tolower(s[i]));
        }
        else{
            printf("%c",(s[i]));
        }
     }
    return 0;
}
