#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<stdbool.h>
#include<limits.h>
#include<float.h>
#include<time.h>
   
   int a[100000] , b[100000];
int main(){
        
      int length1 = 0, length2 =0;

      scanf("%d",&length1);
    
     for(int i = 0; i < length1; i++){
        scanf("%d",&a[i]);
     }

      printf("Before copy\n");

      for(int i = 0; i < length1; i++){
        printf("%d ",a[i]);
      }
      printf("\n");

      for(int i = 0; i < length1; i++){
        printf("%d ",b[i]);
      }
      printf("\n");

       a[2] = 100;

       for(int i = 0; i  < length1; i++){
        b[i] = a[i];
       }

       length2 = length1;

       printf("After copy\n");

       for(int i = 0; i < length1; i++){
        printf("%d ",a[i]);
       }

       printf("\n");

       for(int i = 0; i < length2; i++){
        printf("%d ",b[i]);
       }

    return 0;
}
