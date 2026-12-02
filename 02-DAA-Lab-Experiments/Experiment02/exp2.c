#include <stdio.h>

void merge(int a[], int l, int m, int r) {
    int temp[100], i = l, j = m + 1, k = l;

    while (i <= m && j <= r) {
        if (a[i] < a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= m)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l; i <= r; i++)
        a[i] = temp[i];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void quickSort(int a[], int l, int r) {
    if (l < r) {
        int pivot = a[r], i = l - 1;

        for (int j = l; j < r; j++) {
            if (a[j] < pivot) {
                i++;
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }

        int t = a[i + 1];
        a[i + 1] = a[r];
        a[r] = t;

        int p = i + 1;

        quickSort(a, l, p - 1);
        quickSort(a, p + 1, r);
    }
}

int main() {
    int n, a[100], b[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    mergeSort(a, 0, n - 1);
    quickSort(b, 0, n - 1);

    printf("Merge Sort: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nQuick Sort: ");
    for (int i = 0; i < n; i++)
        printf("%d ", b[i]);

    return 0;
}