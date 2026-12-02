/* Pattern 23: Zero-one triangle */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", (i + j) % 2 == 0);
        printf("\n");
    }
    return 0;
}
