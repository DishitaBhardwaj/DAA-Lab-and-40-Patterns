/* Pattern 38: Spiral-like concentric square numbers */
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter size: ");
    scanf("%d", &n);
    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i, left = j, bottom = size - 1 - i, right = size - 1 - j;
            int min = top;
            if (left < min) min = left;
            if (bottom < min) min = bottom;
            if (right < min) min = right;
            printf("%d ", n - min);
        }
        printf("\n");
    }
    return 0;
}
