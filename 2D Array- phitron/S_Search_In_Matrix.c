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
    int n,m,found=0;
    scanf("%d %d",&n,&m);

      int a[n][m];

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }

    int x;
    scanf("%d",&x);

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j] == x){
            found=1;
            break;
            }
        }

        if(found){
            break;
        }
    }

    if(found){
        printf("will not take number\n");
    }else{
        printf("will take number\n");
    }
    return 0;
}
