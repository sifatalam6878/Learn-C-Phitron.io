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
    int n, temp = 1;
    scanf("%d",&n);
    int a[n];
    for(int i = 0; i<n; i++){
        scanf("%d",&a[i]);
    }

     for(int i = 0; i<n/2;i++){
        if(a[i] != a[n-i-1]){
            temp = 0;
            break;
        }
     }
     if(temp==1){
        printf("YES\n");
     }else{
        printf("NO\n");
     }
    return 0;
}
