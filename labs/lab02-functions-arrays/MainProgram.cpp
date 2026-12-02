#include "functions.hpp"
#include <stdexcept>

// Do not add main(); Catch2 supplies it.

// Q1: sum of all elements (0 for an empty array)
int sumArray(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

// Q2: largest element (an empty array has no maximum, so it throws)
int findMax(const int arr[], int n) {
    if (n <= 0) throw std::invalid_argument("findMax: empty array");
    int best = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > best) best = arr[i];
    }
    return best;
}

// Q3: reverse the array in place
void reverseArray(int arr[], int n) {
    for (int i = 0, j = n - 1; i < j; i++, j--) {
        int tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }
}

// Q4: true if the array is in non-decreasing order
bool isSorted(const int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) return false;
    }
    return true;
}

// Q5: how many elements are strictly greater than the average
int countGreaterThanAverage(const int arr[], int n) {
    if (n <= 0) return 0;
    long long sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (static_cast<long long>(arr[i]) * n > sum) count++;
    }
    return count;
}
