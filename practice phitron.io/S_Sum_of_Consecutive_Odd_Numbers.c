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
    int t;
    scanf("%d", &t);
    for(int cs = 0; cs < t; cs++) {
        int x, y;
        scanf("%d %d", &x, &y);
        if(x > y) {
            int temp = x;
            x = y;
            y = temp;
        }
        int sum = 0;
        for(int i = x + 1; i < y; i++) {
            if(i % 2 != 0) {
                sum += i;
            }
        }

        printf("%d\n", sum);
    }

    return 0;
}
