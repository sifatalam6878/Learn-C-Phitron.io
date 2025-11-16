#include<stdio.h>

int main(){
    int day = 1 ,hour = 10;

    printf("Before switch case\n");

    switch(day)
    {
        case 1:
        switch (hour){
           case 10:  
            printf("10 hour\n");
                            
        }
        break;
        case 2:
            printf("sunday\n");
            break;

        case 3:
            printf("monday\n");
            break;

        case 4:
            printf("tuesday\n");
             break;

        case 5:
            printf("wednesday\n");
            break;
        
         case 6:
             printf("Thusday\n");
             break;
         
         case 7:
             printf("friday\n");
             break; 

        default :
             printf("worng day\n");

        
    }
    printf("out of switch case\n");
}