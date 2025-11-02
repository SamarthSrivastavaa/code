#include <iostream>
#include <vector>
using namespace std;

int binarySearchIterative(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int binarySearchRecursive(vector<int>& arr, int low, int high, int target) {
    if (low > high) return -1;
    int mid = low + (high - low) / 2;
    if (arr[mid] == target) return mid;
    else if (arr[mid] < target) return binarySearchRecursive(arr, mid + 1, high, target);
    else return binarySearchRecursive(arr, low, mid - 1, target);
}

int main() {
    vector<int> arr = {2, 3, 4, 10, 40};
    int target = 10;

    int iterativeResult = binarySearchIterative(arr, target);
    int recursiveResult = binarySearchRecursive(arr, 0, arr.size() - 1, target);

    cout << "Iterative result index: " << iterativeResult << endl;
    cout << "Recursive result index: " << recursiveResult << endl;

    return 0;
}
