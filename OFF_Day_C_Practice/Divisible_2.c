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
    int n;
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        if(i%21==0){
            printf("%d\n",i);
        }
    }
    return 0;
}
