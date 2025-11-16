#include <stdio.h>
#include <stdbool.h>
bool isLucky(int num) {
    while (num > 0) {
        int digit = num % 10;
        if (digit != 4 && digit != 7) {
            return false;
        }
        num /= 10;
    }
    return true; 
}

int main() {
    int A, B;
    bool found = false;
    scanf("%d %d", &A, &B);
    for (int i = A; i <= B; i++) {
        if (isLucky(i)) {
            printf("%d ", i);
            found = true;
        }
    }
    if (!found) {
        printf("-1");
    }

    return 0;
}
