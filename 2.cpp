#include <iostream>
#include <unordered_set>
#include <vector>

int main() {
    std::vector<int> arr;
    int n;

    std::cout << "Enter the size of the array: ";
    std::cin >> n;

    std::cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        int num;
        std::cin >> num;
        arr.push_back(num);
    }

    std::unordered_set<int> uniqueElements;
    std::vector<int> result;

    for (int i = 0; i < n; i++) {
        if (uniqueElements.find(arr[i]) == uniqueElements.end()) {
            uniqueElements.insert(arr[i]);
            result.push_back(arr[i]);
        }
    }

    std::cout << "Array after removing duplicates: ";
    for (int i = 0; i < result.size(); i++) {
        std::cout << result[i] << " ";
    }

    return 0;
}