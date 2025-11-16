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
    
    int t,n;
    scanf("%d",&t);
    
   while(t--){scanf("%d",&n);


        for(int i=1;i<=n;i++){
            printf("%d ",i);
        }

        for(int i=n-1;i>=1;i--){
            printf("%d ",i);
        }

        printf("\n");
    }

    return 0;
}
