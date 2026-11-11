#pragma once

template<typename Data>
void ElementarySort::selection_sort(Data *arr, const int len) {
    // your code
    for (int i = 0; i < len - 1; i++) {
        int min = i;
        for (int j = i + 1; j < len; j++) {
            if (arr[j] < arr[min]) min = j;
        }
        swap(arr, i, min);
    }
}

template<typename Data>
void ElementarySort::insertion_sort(Data *arr, const int len) {
    // your code
    for (int i = 1; i < len - 1; i++) {
        for (int j = i; j > 0 && arr[j - 1] > arr[j]; j--) {
            swap(arr, j, j - 1);
        }
    }
}

template<typename Data>
void ElementarySort::shell_sort(Data *arr, const int len) {
    // your code
    int h = 1;
    while (h < len / 3) h = 3 * h + 1;
    while (h >= 1) {
        for (int i = h; i < len; i++) {
            for (int j = i; j >= h && arr[j - h] > arr[j]; j-= h) {
                swap(arr, j, h);
            }
        }
        h /= 3;
    }
}

template<typename Data>
void ElementarySort::swap(Data* arr, int a, int b) {
    // your code
    Data temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}