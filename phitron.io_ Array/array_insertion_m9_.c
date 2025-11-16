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
    int a[100000];
    int len;
    scanf("%d",&len);
    for(int i=0;i<len;i++){
        scanf("%d",&a[i]);
    }

    int index ,value;

    scanf("%d %d",&index,&value);
    for(int i = len-1; i>= index;i--){
        a[i + 1] = a[i];
    }

     a[index] = value;

    for(int i=0; i<=len;i++){
         printf("%d ",a[i]);
    }

    return 0;
}
