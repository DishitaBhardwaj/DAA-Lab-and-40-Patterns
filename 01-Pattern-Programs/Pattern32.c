/* Pattern 32: Repeated alphabet rows */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows (1-26): ");
    scanf("%d", &n);
    for (int i = 0; i < n && i < 26; i++) {
        for (int j = 0; j <= i; j++) printf("%c ", 'A' + i);
        printf("\n");
    }
    return 0;
}
