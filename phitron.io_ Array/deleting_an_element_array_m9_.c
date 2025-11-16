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

    for(int i = 0; i < len; i++){
        scanf("%d",&a[i]);
    }
    int index;
    scanf("%d",&index);

    if(index < 0 || index >= len){
        printf("wrong index\n");
    }
    for(int i = index+1; i < len; i++){
        a[i-1] = a[i];
    }
        
      len--;
    
    for(int i = 0; i < len; i++){
        printf("%d ",a[i]);
    }

    return 0;
}
