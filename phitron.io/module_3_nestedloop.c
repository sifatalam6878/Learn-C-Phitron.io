#include<stdio.h>
int main(){
    int row,col;
    
    for(int row=1;row<=3;row++){
        for(int col=1;col<=5;col++)
        {
            printf("%d hour,%d minute\n",row,col);
        }
        printf("\n");
    }
    return 0;
}