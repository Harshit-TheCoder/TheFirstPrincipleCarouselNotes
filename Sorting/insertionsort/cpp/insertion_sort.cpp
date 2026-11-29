#include <iostream>

class InsertionSort {
public:
    void sort(int numbers[], int size) {
        for (int i = 1; i < size; i++) {
            int current = numbers[i];
            int j = i - 1;
            while (j >= 0 && numbers[j] > current) {
                numbers[j + 1] = numbers[j];
                j--;
            }
            numbers[j + 1] = current;
        }
    }
};

int main() {
    int numbers[] = {5, 1, 4, 2, 8};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    InsertionSort sorter;
    sorter.sort(numbers, size);
    for (int i = 0; i < size; i++) std::cout << numbers[i] << ' ';
    std::cout << '\n';
}
