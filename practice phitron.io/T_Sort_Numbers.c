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
    int a,b,c;
    scanf("%d %d %d",&a ,&b, &c);
    if(a<=b && a<=c){
        // a is minimum
        if(b<=c){
            //c maximum
           printf("%d\n%d\n%d\n",a,b,c); 
        }else{
            //b maximum
            printf("%d\n%d\n%d\n",a,c,b);
        }
    }
    else if(b<=a && b<=c){
        //b is minimum
        if(a<=c){
            //c maximum
            printf("%d\n%d\n%d\n",b,a,c);
        }else{// a maximum
        printf("%d\n%d\n%d\n",b,c,a);

        }
    }
    else{
        //c is minimum
        if(a<=b){
            //b maximum
            printf("%d\n%d\n%d\n",c,a,b);
        }else{
            //a maximum
            printf("%d\n%d\n%d\n",c,b,a);
        }
    }
    printf("\n");
    printf("%d\n%d\n%d\n",a, b, c);
    return 0;
}
