#include <stdlib.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void solve(int *nums, int n, int index, int **ans,
           int *returnSize, int *returnColumnSizes) {
    
    // Base case
    if (index == n) {
        ans[*returnSize] = malloc(n * sizeof(int));

        for (int i = 0; i < n; i++) {
            ans[*returnSize][i] = nums[i];
        }

        returnColumnSizes[*returnSize] = n;
        (*returnSize)++;
        return;
    }

    for (int i = index; i < n; i++) {
        swap(&nums[index], &nums[i]);

        solve(nums, n, index + 1, ans,
              returnSize, returnColumnSizes);

        // Backtracking
        swap(&nums[index], &nums[i]);
    }
}

int** permute(int* nums, int numsSize, int* returnSize,
              int** returnColumnSizes) {
    
    int fact = 1;

    for (int i = 1; i <= numsSize; i++) {
        fact *= i;
    }

    int **ans = malloc(fact * sizeof(int*));

    *returnColumnSizes = malloc(fact * sizeof(int));
    *returnSize = 0;

    solve(nums, numsSize, 0, ans,
          returnSize, *returnColumnSizes);

    return ans;
}