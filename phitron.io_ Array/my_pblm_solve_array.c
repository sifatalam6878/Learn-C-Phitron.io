//maximum and minimum
#include<stdio.h>
int main(){
    
    int n,i;
    printf("Enter the number of elemens : ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the elements of array :\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max = arr[0], min = arr[0];

    for(i=1;i<n;i++){
        if(arr[i] > max){
            max = arr[i];
        }
        if(arr[i] < min){
            min = arr[i];
        }    
    }

     printf("Maximum = %d\n",max);
     printf("Minimum = %d\n",min);

     
    return 0;
}