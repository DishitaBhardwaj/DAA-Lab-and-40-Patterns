/* Pattern 31: Alphabet triangle */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows (1-26): ");
    scanf("%d", &n);
    for (int i = 1; i <= n && i <= 26; i++) {
        for (int j = 0; j < i; j++) printf("%c ", 'A' + j);
        printf("\n");
    }
    return 0;
}
