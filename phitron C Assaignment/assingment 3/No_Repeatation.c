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

    int a[n];
    int value = 0;
    int f[100005] = {0};

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(a[i]>value){
            value = a[i];
        }
        f[a[i]]++;
    }

    int count = 0;

    for(int i=1;i<=value;i++){
        if(f[i] == 1){
            count++;
        }
    }

    printf("%d\n",count);

    return 0;
}
