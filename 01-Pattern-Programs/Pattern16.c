/* Pattern 16: Hollow diamond */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter half-height: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++)
            printf((j == 1 || j == 2 * i - 1) ? "*" : " ");
        printf("\n");
    }
    for (int i = n - 1; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++)
            printf((j == 1 || j == 2 * i - 1) ? "*" : " ");
        printf("\n");
    }
    return 0;
}
