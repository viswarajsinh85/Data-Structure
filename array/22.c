#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int i, address, base_address, storage_size, lower_bound;

    base_address = (int) &arr[0];
    storage_size = sizeof(int);
    lower_bound = 0;

    printf("Enter the index of the element whose address you want to find: ");
    scanf("%d", &i);

    address = base_address + storage_size * (i - lower_bound);

    printf("The address of arr[%d] is %d\n", i, address);

    return 0;
}
