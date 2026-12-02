/* Pattern 33: Continuous alphabet triangle */
#include <stdio.h>
int main(void) {
    int n;
    char ch = 'A';
    printf("Enter rows (1-26): ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (ch > 'Z') break;
            printf("%c ", ch++);
        }
        printf("\n");
    }
    return 0;
}
