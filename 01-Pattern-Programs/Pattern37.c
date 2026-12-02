/* Pattern 37: Pascal triangle */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int value = 1;
        for (int s = 0; s < n - i - 1; s++) printf(" ");
        for (int j = 0; j <= i; j++) {
            printf("%d ", value);
            value = value * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}
