#include <stdio.h>

void merge(int a[], int l, int m, int r) {
    int temp[1000], i = l, j = m + 1, k = 0;
    while (i <= m && j <= r) temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= m) temp[k++] = a[i++];
    while (j <= r) temp[k++] = a[j++];
    for (i = 0; i < k; i++) a[l + i] = temp[i];
}
void mergeSort(int a[], int l, int r) {
    if (l < r) { int m = l + (r - l) / 2; mergeSort(a, l, m); mergeSort(a, m + 1, r); merge(a, l, m, r); }
}
int partition(int a[], int low, int high) {
    int pivot = a[high], i = low - 1, j, t;
    for (j = low; j < high; j++) if (a[j] <= pivot) { i++; t = a[i]; a[i] = a[j]; a[j] = t; }
    t = a[i + 1]; a[i + 1] = a[high]; a[high] = t;
    return i + 1;
}
void quickSort(int a[], int low, int high) {
    if (low < high) { int p = partition(a, low, high); quickSort(a, low, p - 1); quickSort(a, p + 1, high); }
}
void printArray(int a[], int n) { int i; for (i = 0; i < n; i++) printf("%d ", a[i]); printf("\n"); }
int main(void) {
    int n, i, a[1000], b[1000];
    printf("Enter number of elements (max 1000): "); if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    printf("Enter elements: ");
    for (i = 0; i < n; i++) { scanf("%d", &a[i]); b[i] = a[i]; }
    mergeSort(a, 0, n - 1); quickSort(b, 0, n - 1);
    printf("Merge Sort: "); printArray(a, n);
    printf("Quick Sort: "); printArray(b, n);
    return 0;
}
