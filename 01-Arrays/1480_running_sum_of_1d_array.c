#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    if (returnSize == NULL) {
        return NULL;
    }

    *returnSize = 0;
    if (nums == NULL || numsSize <= 0) {
        return NULL;
    }

    int* result = malloc((size_t)numsSize * sizeof(*result));
    if (result == NULL) {
        return NULL;
    }

    result[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        result[i] = result[i - 1] + nums[i];
    }

    *returnSize = numsSize;
    return result;
}
