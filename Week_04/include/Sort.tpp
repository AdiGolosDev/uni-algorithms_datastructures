#pragma once

template<typename Data>
void Sort::bubble_sort(Data *arr, const int len) {
    // your code
    for (int i = 0; i < len - 1; i++) {
        bool swapped = false;
        for ( int j = 0; j < len - 1 - i; j++) {
            if ( arr[j] > arr[j + 1]) {
                swap(arr, j, j +1);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

template<typename Data>
void Sort::swap(Data* arr, int a, int b) {
    // your code
    Data temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}