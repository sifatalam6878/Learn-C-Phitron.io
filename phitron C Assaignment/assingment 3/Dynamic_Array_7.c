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
        printf("memory allocation failed!\n");

        return 0;
    }

    for(int i =0;i<n;i++){
        scanf("%d",&a[i]);
    }

    for(int i=0;i<n;i++){
        printf("%d",a[i]);

        if(i<n-1){
            printf(" ");
        }
    }

    printf("\n");
    free(a);
    return 0;
}
