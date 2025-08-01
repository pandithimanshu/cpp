#include <iostream>

int main() {
    int N;
    std::cout << "Enter the total number of elements in your array: ";
    std::cin >> N;

    int myNum[N];

    std::cout << "Enter the elements of your array: ";
    for (int i = 0; i < N; i++) {
        std::cin >> myNum[i];
    }

    int element;
    std::cout << "Enter the element to search: ";
    std::cin >> element;

    bool found = false;

    for (int i = 0; i < N; i++) {
        if (myNum[i] == element) {
            found = true;
            break;
        }
    }

    if (found) {
        std::cout << "Element found in the set." << std::endl;
    } else {
        std::cout << "Element not found in the set." << std::endl;
    }

    return 0;
}