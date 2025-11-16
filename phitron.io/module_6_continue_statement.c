 #include<stdio.h>
 int main(){

    for(int i=0;i<10;i++){
        printf("%d\n",i);

        printf("line 1\n");
        printf("line 2\n");
        if(i==5){
            continue;
        }
        printf("line 3\n");
        printf("line 4\n");
    }
    printf("outside loop\n");

    return 0;
 }