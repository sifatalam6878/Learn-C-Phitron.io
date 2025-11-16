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
    int n,x,y,count=0,price,i;
    scanf("%d %d %d",&n,&x,&y);
    for(i=0;i<n;i++){
        // user ar kas take price ta input nibo
        scanf("%d",&price);
        if(price>=x && price<=y){
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}
