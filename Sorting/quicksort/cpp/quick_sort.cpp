#include <iostream>

class QuickSort {
public:
    void sort(int numbers[], int low, int high) {
        if (low >= high) return;
        int pivot = numbers[(low + high) / 2];
        int i = low, j = high;
        while (i <= j) {
            while (numbers[i] < pivot) i++;
            while (numbers[j] > pivot) j--;
            if (i <= j) {
                int temp = numbers[i];
                numbers[i] = numbers[j];
                numbers[j] = temp;
                i++;
                j--;
            }
        }
        if (low < j) sort(numbers, low, j);
        if (i < high) sort(numbers, i, high);
    }
};

int main() {
    int numbers[] = {5, 1, 4, 2, 8};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    QuickSort sorter;
    sorter.sort(numbers, 0, size - 1);
    for (int i = 0; i < size; i++) std::cout << numbers[i] << ' ';
    std::cout << '\n';
}
