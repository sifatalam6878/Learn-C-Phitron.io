//1<N even number print
    #include <stdio.h>
    int main() {
        int N;
        scanf("%d", &N);

        int Even = 0;
        for (int i=2;i<=N;i=i+2){ 
            printf("%d\n",i);
            Even = 1;
        }
        if (!Even) {
            printf("-1\n");
        }

        return 0;
    }
