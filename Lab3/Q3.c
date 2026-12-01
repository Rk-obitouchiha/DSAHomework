#include <stdio.h>

int main() {
    int n, key;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    int linear = 0;
    int binary = 0;

    // Linear Search
    for (int i = 0; i < n; i++) {
        linear++;

        if (a[i] == key) {
            break;
        }
    }

    // Binary Search
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        binary++;

        if (a[mid] == key) {
            break;
        }
        else if (a[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    printf("Linear = %d, Binary = %d", linear, binary);

    return 0;
}
