#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


void max_in_array(int a[], int n, int *max){
    if(n==1){
        *max = a[0];
        return;
    }

    max_in_array(a,n-1,max);

    if(a[n-1] > *max){
        *max = a[n-1];
    }
}


int main(){
    int n;
    scanf("%d",&n);
    
    int a[n];

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    
    int max = a[0];

    max_in_array(a,n,&max);

    printf("%d\n",max);

    return 0;
}
