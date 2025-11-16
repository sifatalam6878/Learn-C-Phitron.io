  // Lucky numbers      
 #include <stdio.h>
 int main(){
     int N;
     scanf("%d", &N);
        int i = N % 10;      
        int j = N / 10;  
            j = j % 10;   
        if (i%j == 0 || j%i == 0)
        {
            printf("YES\n");
        }
        else 
        {
            printf("NO\n");
        }

        return 0;
    }