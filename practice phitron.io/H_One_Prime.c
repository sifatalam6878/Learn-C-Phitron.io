#include <stdio.h>
#include <stdbool.h>
#include <math.h>
bool isPrime(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int X;
    scanf("%d", &X);
    if (isPrime(X)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
