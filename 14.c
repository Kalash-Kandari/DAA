//Given two array arr1 and arr2 your task is to find out the smallest difference between two array elements.
#include <stdio.h>
#include <stdlib.h>

int smallestDifference(int arr1[], int n1, int arr2[], int n2) {
    int minDiff = __INT_MAX__;
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            int diff = abs(arr1[i] - arr2[j]);
            if (diff < minDiff) {
                minDiff = diff;
            }
        }
    }
    return minDiff;
}

int main() {
    int arr1[] = {1, 3, 15, 11, 2};
    int arr2[] = {23, 127, 235, 19, 8};
    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    int n2 = sizeof(arr2)/sizeof(arr2[0]);

    printf("%d\n", smallestDifference(arr1, n1, arr2, n2));
    return 0;
}
