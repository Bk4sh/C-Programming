#include <stdio.h>
#include <stdbool.h>
#include <limits.h>

int main() {
    int arr[] = {5, 4, 3, 2, 1, 40, 0};
    int n = 7;

    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }

    for (int i=0; i<n-1; i++) {
        int min = INT_MAX;
        int minIdx = -1;
        for (int j=i; j<=n-1; j++) {
            if (arr[j] < min) {
                min = arr[j];
                minIdx = j;
            }
        }

        int temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;
    }

    printf("\n");
    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}