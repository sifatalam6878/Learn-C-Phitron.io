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

    while(t--){
        char s[10001];
        
        scanf("%s",s);

        int capital=0,small=0,digit =0;

        for(int i=0;s[i] != '\0';i++){
            if(isupper(s[i])){
                capital++;

            }else if(islower(s[i])){
                small++;

            }else if(isdigit(s[i])){
                digit++;
            }           
        }
        printf("%d %d %d\n",capital,small,digit);
    }

    return 0;
}
