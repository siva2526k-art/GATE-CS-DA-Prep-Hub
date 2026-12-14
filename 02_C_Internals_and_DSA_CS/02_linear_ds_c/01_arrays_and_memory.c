#include <stdio.h>

/* Reverse an array in-place using two pointers: O(n) time, O(1) space */
void reverse_array(int *arr, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int tmp = arr[left];
        arr[left] = arr[right];
        arr[right] = tmp;
        left++;
        right--;
    }
}

/* Standard iterative binary search on sorted array: O(log n) time, O(1) space */
int binary_search(const int *arr, int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2; /* avoids integer overflow */
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main(void) {
    /* 1. Contiguous memory addresses: proof of O(1) random access */
    int a[4] = {10, 20, 30, 40};
    printf("1D Contiguous Addresses (each +4 bytes for int):\n");
    for (int i = 0; i < 4; i++) {
        printf("  a[%d] = %d at %p (a+%d = %p)\n",
               i, a[i], (void *)&a[i], i, (void *)(a + i));
    }

    /* 2. GATE CS Formula: Row-Major 2D Array Address Verification */
    int mat[2][3] = {{1, 2, 3}, {4, 5, 6}};
    size_t offset_bytes = (size_t)((1 * 3 + 2) * sizeof(int)); /* row=1, col=2, C=3 */
    size_t actual_diff = (size_t)((char *)&mat[1][2] - (char *)&mat[0][0]);
    printf("\n2D Row-Major Formula Byte Offset for mat[1][2]: formula=%zu, actual=%zu\n",
           offset_bytes, actual_diff);

    /* 3. Two-pointer reverse */
    reverse_array(a, 4);
    printf("\nReversed array: ");
    for (int i = 0; i < 4; i++) printf("%d ", a[i]);
    printf("\n");

    /* 4. Binary search */
    int sorted[] = {5, 12, 18, 25, 31, 40};
    int idx = binary_search(sorted, 6, 25);
    printf("Binary search index of 25: %d\n", idx);
    return 0;
}
