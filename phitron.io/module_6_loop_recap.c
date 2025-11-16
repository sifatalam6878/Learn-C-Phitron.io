    #include<stdio.h>
    int main(){
        int count=0;
    // loop 1
        for(int i=0;i<3;i++){
        //loop 2
        for(int j=0;j<6;j++){
        // loop 3
            for(int k=0;k<10;k++){
                //loop 4
            for(int m=0;m<3;m++){
                count++;
            }
            }
        }
    }
        printf("%d\n",count);

        return 0;
    }