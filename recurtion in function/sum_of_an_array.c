#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>


int a[100001];

int getsum(int i, int n){
    if(i == n){
        return 0;
    }

    return a[i] + getsum(i+1,n);


}

int main(){
    
    int n;
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int ret = getsum(0 , n);

    printf("%d\n",ret);
    
    return 0;
}
