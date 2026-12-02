/* Pattern 24: Palindromic number pyramid */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf("  ");
        for (int j = i; j >= 1; j--) printf("%d ", j);
        for (int j = 2; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
    return 0;
}
