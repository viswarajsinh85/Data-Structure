#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key) {
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = { 10, 20, 30, 40, 50 };
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 30;
    int index = binarySearch(arr, 0, n - 1, key);
    if (index != -1)
        printf("%d found at position %d\n", key, index + 1);
    else
        printf("%d not found in the array\n", key);
    return 0;
}
