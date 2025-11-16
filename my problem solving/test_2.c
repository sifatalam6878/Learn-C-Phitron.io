 // C program to determine whether a number is positive or negative ?
 //#solve
 #include<stdio.h>
 int main(){
    int number;
    printf("Enter any  integer : ");
    scanf("%d",&number);

    if(number>0){
        printf("its positive number ");
    }
    else if(number<0){
        printf("its negative number ");
    }
    else{
        printf("its zero ");
    }
    return 0;
 }