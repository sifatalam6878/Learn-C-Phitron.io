    #include <stdio.h>
    int main() {
        int N, max = 0;
        scanf("%d", &N);
        int numbers[N];
        for (int i = 0; i < N; i++) {
            scanf("%d", &numbers[i]);
            if (numbers[i] > max) {
                max = numbers[i];
            }
        }
        printf("%d\n", max);

        return 0;
    }
