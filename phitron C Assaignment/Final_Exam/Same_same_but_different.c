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
    char s1[102],s2[102],s3[102];

    int len,operations = 0;

    scanf("%s %s %s",s1,s2,s3);
    len = strlen(s1);

    for(int i=0;i<len;i++){
        char a = s1[i], b = s2[i], c = s3[i];

        if(a==b && b==c){
            continue;
        }else if( a==b || b==c || c==a){
            operations++;
        }else{
            operations += 2;
        }
    }

    printf("%d\n",operations);


    return 0;
}
