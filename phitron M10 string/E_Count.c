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
    char s[1000001];
    int sum = 0;
    scanf("%s",s);
    int len = strlen(s);
    for(int i =0; i < len; i++){
        sum += s[i]-'0';
    }

    printf("%d\n",sum);

    return 0;
}
