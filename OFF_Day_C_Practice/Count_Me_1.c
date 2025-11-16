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

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int divided_2 = 0, divided_3 = 0;

    for(int i=0;i<n;i++){
        if(a[i] % 6 == 0){
            divided_2++;

        }else if(a[i] % 2 == 0){
            divided_2++;

        }else if(a[i] % 3 == 0){
           divided_3++;
        }
    }

    printf("%d %d\n",divided_2,divided_3);


    return 0;
}
