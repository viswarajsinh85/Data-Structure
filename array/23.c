#include <stdio.h>

int main() {
    int arr[3][4] = {{10, 20, 30, 40}, {50, 60, 70, 80}, {90, 100, 110, 120}};
    int i, j, address, base_address, storage_size, lower_bound_row, lower_bound_col, num_cols;

    base_address = (int) &arr[0][0];
    storage_size = sizeof(int);
    lower_bound_row = 0;
    lower_bound_col = 0;
    num_cols = 4;

    printf("Enter the row and column indices of the element whose address you want to find: ");
    scanf("%d %d", &i, &j);

    address = base_address + storage_size * ((i - lower_bound_row) * num_cols + (j - lower_bound_col));

    printf("The address of arr[%d][%d] is %d\n", i, j, address);

    return 0;
}
