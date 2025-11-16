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

    int unitmatrix = 1;
    for(int row=0;row<n;row++){
        for(int col=0;col<n;col++){
            int value;
            scanf("%d",&value);

            if(row==col && value!= 1){
                unitmatrix = 0;
            }else if(row!=col && value != 0){
                unitmatrix = 0;
            }

            if(unitmatrix == 0){
                break;
            }
        } 
    }

    if(unitmatrix){
        printf("YES\n");
    }else{
        printf("NO\n");
    }

    
    return 0;
}
