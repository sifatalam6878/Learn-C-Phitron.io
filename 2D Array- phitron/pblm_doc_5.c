#include <stdio.h>
#include <string.h>

void sort_and_unique(char *str) {
    int len = strlen(str);
    int freq[26] = {0};

    // প্রতিটি ক্যারেক্টারের ফ্রিকোয়েন্সি গণনা
    for (int i = 0; i < len; i++) {
        freq[str[i] - 'a']++;
    }

    // ইউনিক ক্যারেক্টারগুলি সর্টেড অর্ডারে প্রিন্ট
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            printf("%c", i + 'a');
        }
    }
    printf("\n");
}

int main() {
    int test_cases;
    scanf("%d", &test_cases);

    for (int i = 0; i < test_cases; i++) {
        char str[100];
        scanf("%s", str);
        sort_and_unique(str);
    }

    return 0;
}
