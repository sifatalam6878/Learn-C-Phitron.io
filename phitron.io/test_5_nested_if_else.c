//nested if else
#include<stdio.h>
#include<stdbool.h>

int main(){
    int tourdays = 5;
    if(tourdays == 2)
    {
        bool isBoatAvailable = false;
    
    if(isBoatAvailable)
      {
        printf("Going to tangawar hawer\n");
      }
      else{
        printf("going to srimangle\n");
      }

    }

    else if(tourdays == 4){
        bool isShipAvailable = false;

        if(isShipAvailable){
            printf("Going to saint martin\n");
        }
        else{
            printf("Going to cox's Bazer");
        }
    }

    else{
        printf("Gore bose takbo");
    }
   return 0;
}