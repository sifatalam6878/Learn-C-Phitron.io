#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long num;
    long long denom;
} Ratio;

// Function to compute the greatest common divisor
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to normalize the ratio
Ratio normalize(long long a, long long b) {
    long long divisor = gcd(a, b);
    Ratio ratio;
    ratio.num = a / divisor;
    ratio.denom = b / divisor;
    return ratio;
}

// Hash function for the ratio
unsigned long long hash(Ratio r) {
    return (unsigned long long)(r.num * 1000000007 + r.denom);
}

int nearlySimilarRectangles(int sides[][2], int n) {
    // To hold the counts of each normalized ratio
    long long counts[1000000] = {0};
    int totalPairs = 0;

    for (int i = 0; i < n; i++) {
        Ratio ratio = normalize(sides[i][0], sides[i][1]);
        unsigned long long hashValue = hash(ratio);
        totalPairs += counts[hashValue];
        counts[hashValue]++;
    }

    return totalPairs;
}

int main() {
    int n;
    scanf("%d", &n);
    int sides[n][2];

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &sides[i][0], &sides[i][1]);
    }

    int result = nearlySimilarRectangles(sides, n);
    printf("%d\n", result);
     return 0;
}