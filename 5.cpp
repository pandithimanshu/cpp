#include <iostream>
using namespace std;

void mergeArrays(int arr1[], int size1, int arr2[], int size2, int mergedArr[]) {
    int i = 0, j = 0, k = 0;

    while (i < size1 && j < size2) {
        if (arr1[i] <= arr2[j]) {
            mergedArr[k] = arr1[i];
            i++;
        } else {
            mergedArr[k] = arr2[j];
            j++;
        }
        k++;
    }

    while (i < size1) {
        mergedArr[k] = arr1[i];
        i++;
        k++;
    }

    while (j < size2) {
        mergedArr[k] = arr2[j];
        j++;
        k++;
    }
}

int main() {
    int size1, size2;

    cout << "Enter the size of arr1: ";
    cin >> size1;

    int arr1[size1];
    cout << "Enter the elements of arr1: ";
    for (int i = 0; i < size1; i++) {
        cin >> arr1[i];
    }

    cout << "Enter the size of arr2: ";
    cin >> size2;

    int arr2[size2];
    cout << "Enter the elements of arr2: ";
    for (int i = 0; i < size2; i++) {
        cin >> arr2[i];
    }

    int mergedArr[size1 + size2];

    mergeArrays(arr1, size1, arr2, size2, mergedArr);

    cout << "Merged Array: ";
    for (int i = 0; i < size1 + size2; i++) {
        cout << mergedArr[i] << " ";
    }

    return 0;
}