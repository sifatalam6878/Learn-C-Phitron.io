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
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        char S[150];
        scanf("%s",&S);

        int len = strlen(S);


        if(len>10){
            printf("%c%d%c\n",S[0],len-2,S[len-1]);
        }
        else{
            printf("%s\n",S);
        }
    }
    return 0;
}
