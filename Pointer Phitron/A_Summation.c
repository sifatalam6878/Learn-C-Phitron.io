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
    long long int sum = 0;

    scanf("%d",&n);

    int *arr = (int *)malloc(n * sizeof(int));

    if(arr == NULL){
        printf("Memory allocation failed\n");

        return 1;
    }

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(int *p = arr; p<arr+n;p++){
        sum += *p;
    }

    printf("%lld\n",llabs(sum));

    free(arr);


    return 0;
}
