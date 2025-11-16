// #include<stdio.h>
// int main(){
//     char str[5] ="5";
//     printf("%d",str[0]-'0');

//     return 0;
// }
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
    char str[20];

    int n;
    scanf("%d",&n);
    scanf("%s",str);

    int num = 0;
    for(int i = 0; i<n; i++){
        int digit = str[i] - '0';
        num =  num * 10 + digit;
    }

    printf("%d\n",num);
    return 0;
}
