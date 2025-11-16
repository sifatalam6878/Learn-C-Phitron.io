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
    
    int t;
    scanf("%d",&t);

    while(t--){

        int m1,m2,d;
        scanf("%d %d %d",&m1,&m2,&d);

        int total_work = m1*d;
        
        int total_farmer = m1 + m2;

        double newdays = (double)total_work/total_farmer;

        int result = d - (int)newdays;

        printf("%d\n",result);
        
    }
    return 0;
}
