#include <iostream>
#include <vector>
#include <climits> // for INT_MIN

// Recursive function to find the largest even element
int findMaxEvenRecursive(const std::vector<int>& arr, size_t index = 0) {
    if (index >= arr.size()) {
        return INT_MIN; // base case: no elements left
    }

    int maxInRest = findMaxEvenRecursive(arr, index + 1);

    if (arr[index] % 2 == 0) {
        return (arr[index] > maxInRest) ? arr[index] : maxInRest;
    }
    else {
        return maxInRest;
    }
}

// Helper function to print a vector
void printVector(const std::vector<int>& arr) {
    std::cout << "[ ";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i];
        if (i < arr.size() - 1) std::cout << ", ";
    }
    std::cout << " ]\n";
}

int main() {
    std::vector<int> myArray = { 3, 7, 2, 8, 5, 10 };

    std::cout << "Original array: ";
    printVector(myArray);

    int maxEven = findMaxEvenRecursive(myArray);

    if (maxEven != INT_MIN)
        std::cout << "The largest even element (recursive): " << maxEven << std::endl;
    else
        std::cout << "There are no even elements in the array.\n";

    return 0;
}