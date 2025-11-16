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

    int *a = (int *)malloc(n * sizeof(int));

    if(a == NULL){
        printf("Memory allocation failled\n");
        return 1;
    }

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    for(int i=0;i<n;i++){
        if(a[i] > 0){
            a[i] = 1;
        }else if(a[i] < 0){
            a[i] = 2;
        }
    }

    for(int *p=a;p<a+n;p++){
        printf("%d ",*p);
    }

    printf("\n");


    free(a);


    return 0;
}
