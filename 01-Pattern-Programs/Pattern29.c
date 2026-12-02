/* Pattern 29: Hollow number square */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            if (i == 1 || i == n || j == 1 || j == n) printf("%d ", j);
            else printf("  ");
        printf("\n");
    }
    return 0;
}
