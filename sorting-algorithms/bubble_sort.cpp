#include <iostream>

/*
 * Bubble Sort:
 * This sorting algorithm repeatedly steps through the array,
 * compares adjacent elements, and swaps them if they are in the wrong order.
 *
 * Best case: n
 * Average/Worst case: n^2
 *
 * Bubble Sort is simple but inefficient for large datasets.
 * However, it's helpful for educational purposes and small arrays.
 */

// arr = the array that is being sorted
// size = the length of the array
void bubbleSort(int arr[], int size) {

    // outer loop: controls the number of passes through the array
    for (int i = 0; i < size - 1; i++) {

        // inner loop: compares each pair of adjacent elements
        for (int j = 0; j < size - i - 1; j++) {

            // if the element on the left is greater than the one on the right, swap them
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    // a main function that can be used to test our code

    int arr[] = {7, 2, 9, 4, 3, 1};
    int arr_size = sizeof(arr) / sizeof(arr[0]);

    // direct call to the bubble sort function
    bubbleSort(arr, arr_size);

    for (int i = 0; i < arr_size; i++)
        std::cout << arr[i] << " ";
}
