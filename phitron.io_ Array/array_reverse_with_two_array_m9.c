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
    int b[100000];
    int len;
    scanf("%d", &len);

    for(int i = 0; i < len; i++){
        scanf("%d",&a[i]);
    }
    
    for(int i = 0, j = len - 1; i < len; i++,j--){
        b[j] = a[i];
    }
    for(int i = 0; i < len; i++){
        a[i] = b[i];
    }
    
    for(int i = 0; i < len; i++){
        printf("%d ",a[i]);
    }

    printf("\n");

    return 0;
}
