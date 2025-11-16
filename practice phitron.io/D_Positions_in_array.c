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
    int a[n+5];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(a[i]<=10){
            printf("A[%d] = %d\n",i,a[i]);
        }
    }
    return 0;
}
