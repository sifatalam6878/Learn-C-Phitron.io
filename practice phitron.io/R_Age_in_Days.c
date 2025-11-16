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
    int years = n /365 ;
    int remainder = n % 365;
    int months = remainder / 30;
    int days = remainder % 30;

    printf("%d years\n",years);
    printf("%d months\n",months);
    printf("%d days\n",days);
    
    return 0;
}
