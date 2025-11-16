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

    int min = a[0];
    for(int i=0;i<n;i++){
        if(a[i]<min){
            min = a[i];
        }
    }

    int count=0;
    for(int i=0;i<n;i++){
        if(a[i]== min){
            count++;
        }
    }

    if(count%2==0){
         printf("Unlucky\n");
    }else{
        printf("Lucky\n");
    }
    return 0;
}
