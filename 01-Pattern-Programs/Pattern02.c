/* Pattern 02: Hollow square */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            printf((i == 1 || i == n || j == 1 || j == n) ? "* " : "  ");
        printf("\n");
    }
    return 0;
}
