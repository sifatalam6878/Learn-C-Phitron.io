#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


void min_max(int n,int a[],int *min, int *max){
    *min = a[0];
    *max = a[0];

    for(int i=0;i<n;i++){
        if(a[i] > *max){
            *max = a[i];
        }
         if(a[i] < *min){
            *min = a[i];
         }
    }
    
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int min, max;

    min_max(n,a,&min,&max);

    printf("%d %d\n",min,max);

    return 0;
}
