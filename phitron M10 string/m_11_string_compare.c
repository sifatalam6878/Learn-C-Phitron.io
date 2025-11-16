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

//with strcmp
//    char a[100] = "air";
//    char b[100] = "bird";

//     int cmp = strcmp(a,b);
//     printf("%d",cmp);
// with loop ,, without strcmp 
 char  a[100] = "air";
 char  b[100] = "airplane";

 int i = 0;
 int cmp = 0;
 while(a[i] != '\0' || b[i] != '\0'){
    if(a[i] != b[i]){
        if(a[i] > b[i]){
            cmp = 1;
        }else{
            cmp =-1;
        }
        break;
    }
    i++;
 } 

   printf("%d\n",cmp);

    return 0;
}
