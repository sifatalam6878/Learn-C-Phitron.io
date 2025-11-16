#include <stdio.h>

int main() {
    int n;
    
    // প্রথম সংখ্যা (n) ইনপুট নিন
    printf("নম্বর সংখ্যা প্রবেশ করুন: ");
    scanf("%d", &n);
    
    int count_array[n]; // সংখ্যা রাখার জন্য অ্যারে তৈরি করুন
    
    // সংখ্যাগুলো ইনপুট নিন
    printf("সংখ্যাগুলো প্রবেশ করুন:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &count_array[i]);
    }
    
    // ইনপুটকৃত সংখ্যা প্রিন্ট করুন
    printf("প্রবেশ করা সংখ্যা:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", count_array[i]);
    }
    
    printf("\n");
    return 0;
}
