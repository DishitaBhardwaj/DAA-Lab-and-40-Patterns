/* Pattern 18: Sandglass star pattern */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows in half: ");
    scanf("%d", &n);
    for (int i = n; i >= 1; i--) {
        for (int s = 0; s < n - i; s++) printf(" ");
        for (int j = 0; j < i; j++) printf("* ");
        printf("\n");
    }
    for (int i = 2; i <= n; i++) {
        for (int s = 0; s < n - i; s++) printf(" ");
        for (int j = 0; j < i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
