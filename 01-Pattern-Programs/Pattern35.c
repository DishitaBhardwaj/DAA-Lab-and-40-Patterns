/* Pattern 35: Alphabet palindrome pyramid */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows (1-26): ");
    scanf("%d", &n);
    for (int i = 1; i <= n && i <= 26; i++) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 0; j < i; j++) printf("%c", 'A' + j);
        for (int j = i - 2; j >= 0; j--) printf("%c", 'A' + j);
        printf("\n");
    }
    return 0;
}
