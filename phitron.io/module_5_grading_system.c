        #include<stdio.h>
        int main(){
            int marks;
            printf("Enter any number : ");
            scanf("%d",&marks);

            if(marks >=33 && marks <= 100){
            
            
            if(marks >= 80 && marks <= 100){
                printf("you have got A+ Grade\n");
                if(marks >= 90){
                    printf("Congratulations, You have got Scholarship");
                }
            }
            else if(marks >= 70 && marks <= 79){
                printf("you have got A Grade\n");
            }
            else if(marks >= 60 && marks <= 69){
                printf("you have got A- Grade\n");
            }
            else if (marks >= 50 && marks <= 59){
                printf("you have got B Grade\n");
            }
            else if (marks >= 40 && marks <= 49){
                printf("you have got C Grade\n");
            }
            else if(marks >= 33 && marks <= 39){
                printf("you have got D Grade\n");
            }

              printf("you have passed.\n");

        }
        else if(marks >= 0 && marks <= 32){
            printf("you have got F grade\n");
            printf("you have failed. try again.\n");
        }

                
            else{
                printf("Invalid number");
            }
        
        return 0;
        }