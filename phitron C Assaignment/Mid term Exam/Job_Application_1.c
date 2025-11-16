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
    int n,experience,i;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&experience);

        if(experience<1){
            printf("Entry-level candidate\n");
        }
        else if(experience>=1 && experience <=3){
             printf("Junior candidate\n");
        }
        else if(experience >= 4 && experience <= 7){
            printf("Mid-level candidate\n");
        }
        else{
            printf("Senior candidate\n");
        }
    }

    return 0;
}
