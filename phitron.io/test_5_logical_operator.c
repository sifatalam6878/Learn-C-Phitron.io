#include<stdio.h>
#include<stdbool.h>
int main(){
    bool result = (2<5) && !(4>5) && (5<6);
//                  true      true   true
    printf("%d",result);

    return 0;
}