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

    int m[n][n];
    for(int i=0;i<n;i++)
    {
      for(int j=0;j<n;j++){
        scanf("%d",&m[i][j]);
      }
    }

    int main_diogonal = 0, sec_diogonal = 0;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                main_diogonal += m[i][j];
                }
                if(i+j==n-1){
                    sec_diogonal += m[i][j];
            }
        }
    }

    int diff = abs (main_diogonal - sec_diogonal);

    printf("%d",diff);

    return 0;
}
