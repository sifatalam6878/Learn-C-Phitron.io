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
    int a[n+5];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int min = a[0] , max = a[0];
    int min_pos = 0 , max_pos =0;
    for(int i=0;i<n;i++){
        if(a[i]<min){
            min = a[i];
            min_pos = i;
        }
        if(a[i]>max){
            max = a[i];
            max_pos= i;
        }
    }
    
      int temp = a[min_pos];
          a[min_pos] = a[max_pos];
          a[max_pos] = temp;

          
          for(int i=0;i<n;i++){
            printf("%d ",a[i]);
          }
          printf("\n");


    return 0;
}
