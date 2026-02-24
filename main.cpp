#include <iostream>
#include <Windows.h> 

using namespace std;


int* filterEven(const int* arr, int size, int& newSize) {
    newSize = 0;
    for (int i = 0; i < size; i++) {
        if (isEven(arr[i])) {
            newSize++;
        }
    }

    int* result = new int[newSize];
    int index = 0;
    for (int i = 0; i < size; i++) {
        if (isEven(arr[i])) {
            result[index++] = arr[i];
        }
    }
    return result;
}

int* mergeArrays(const int* arr1, int size1, const int* arr2, int size2, int& mergedSize) {
    mergedSize = size1 + size2;
    int* merged = new int[mergedSize];

    for (int i = 0; i < size1; i++) {
        merged[i] = arr1[i];
    }
    for (int j = 0; j < size2; j++) {
        merged[size1 + j] = arr2[j];
    }
    return merged;
}

void printArray(const int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
bool isEven(int x) {
    return x % 2 == 0;
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5, 6};
    int arr2[] = {7, 8, 9, 10, 11, 12};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    int newSize1, newSize2;
    int* evens1 = filterEven(arr1, size1, newSize1);
    int* evens2 = filterEven(arr2, size2, newSize2);

    int mergedSize;
    int* merged = mergeArrays(evens1, newSize1, evens2, newSize2, mergedSize);

    cout << "Парні елементи обох масивів: ";
    printArray(merged, mergedSize);

    delete[] evens1;
    delete[] evens2;
    delete[] merged;

    return 0;
}
