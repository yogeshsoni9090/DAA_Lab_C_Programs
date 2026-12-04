#include <stdio.h>

int iterativeSearch(int a[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int recursiveSearch(int a[], int low, int high, int key) {
    if (low > high) return -1;
    int mid = low + (high - low) / 2;
    if (a[mid] == key) return mid;
    if (a[mid] < key) return recursiveSearch(a, mid + 1, high, key);
    return recursiveSearch(a, low, mid - 1, key);
}

int main(void) {
    int n, key, i, p;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    int a[1000];
    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: "); scanf("%d", &key);
    p = iterativeSearch(a, n, key);
    if (p == -1) printf("Iterative: Element not found\n");
    else printf("Iterative: Element found at index %d (position %d)\n", p, p + 1);
    p = recursiveSearch(a, 0, n - 1, key);
    if (p == -1) printf("Recursive: Element not found\n");
    else printf("Recursive: Element found at index %d (position %d)\n", p, p + 1);
    return 0;
}
