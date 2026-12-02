/* Pattern 25: Consecutive number triangle */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter rows: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        int value = i * (i - 1) / 2 + 1;
        for (int j = 1; j <= i; j++) printf("%d ", value++);
        printf("\n");
    }
    return 0;
}
