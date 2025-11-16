// #include <stdio.h>

// int main() {
//     char c;
    
//     // Input a single character
//     scanf("%c", &c);
    
//     // Calculate the next character
//     char next = (c == 'z') ?'a' : c + 1;
    
//     // Output the next character
//     printf("%c\n", next);
    
//     return 0;
    // }
    #include <stdio.h>
    int main() {
        char c;
        
        scanf("%c", &c);
        if (c == 'z') {
            printf("a\n");
        } else {
            printf("%c\n", c + 1);
        }
        
        return 0;
    }
