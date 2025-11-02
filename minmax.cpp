#include <iostream>
#include <vector>
using namespace std;

// Structure to store min and max
struct Pair {
    int min;
    int max;
};

// Function to find min and max using Divide & Conquer
Pair findMinMax(vector<int>& arr, int low, int high) {
    Pair result, left, right;

    // Base case: only one element
    if (low == high) {
        result.min = arr[low];
        result.max = arr[low];
        return result;
    }

    // Base case: two elements
    if (high == low + 1) {
        if (arr[low] < arr[high]) {
            result.min = arr[low];
            result.max = arr[high];
        } else {
            result.min = arr[high];
            result.max = arr[low];
        }
        return result;
    }

    // Divide array into two halves
    int mid = (low + high) / 2;
    left = findMinMax(arr, low, mid);
    right = findMinMax(arr, mid + 1, high);

    // Conquer step: compare results of two halves
    result.min = (left.min < right.min) ? left.min : right.min;
    result.max = (left.max > right.max) ? left.max : right.max;

    return result;
}

int main() {
    vector<int> arr = {100, 11, 445, 1, 330, 3000};

    Pair result = findMinMax(arr, 0, arr.size() - 1);

    cout << "Minimum element: " << result.min << endl;
    cout << "Maximum element: " << result.max << endl;

    return 0;
}
