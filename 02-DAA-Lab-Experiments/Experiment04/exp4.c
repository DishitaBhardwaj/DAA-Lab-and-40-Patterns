#include <stdio.h>

int main() {
    int n, s[100], f[100];

    printf("Enter number of activities: ");
    scanf("%d", &n);

    printf("Enter start times: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &s[i]);

    printf("Enter finish times: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &f[i]);

    // Sort according to finish time
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (f[j] > f[j + 1]) {
                int t = f[j];
                f[j] = f[j + 1];
                f[j + 1] = t;

                t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
        }
    }

    int last = -1;

    printf("Selected Activities:\n");

    for (int i = 0; i < n; i++) {
        if (s[i] >= last) {
            printf("%d - %d\n", s[i], f[i]);
            last = f[i];
        }
    }

    return 0;
}