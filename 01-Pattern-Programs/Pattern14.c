/* Pattern 14: X pattern */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter an odd size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf((i == j || i + j == n - 1) ? "*" : " ");
        printf("\n");
    }
    return 0;
}
