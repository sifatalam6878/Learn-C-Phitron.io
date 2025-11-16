#include<stdio.h>
#include<limits.h>
int main(){

    int n;
    printf("Enter N = ");
    scanf("%d",&n);

    int a[n];

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    //int min = INT_MAX, max = INT_MIN;
    int max = a[0], min = a[0];

    for(int i=0;i<n;i++){
      if(a[i] < min){
        min = a[i];
      }
      if(a[i] > max){
        max = a[i];
      }
      printf("min = %d, max = %d\n",min,max);
    }
    printf("Minimum = %d, Maximum = %d\n",min,max);
    

    return 0;
}