#include <iostream>

class SelectionSort {
public:
    void sort(int numbers[], int size) {
        for (int i = 0; i < size - 1; i++) {
            int smallest = i;
            for (int j = i + 1; j < size; j++) {
                if (numbers[j] < numbers[smallest]) smallest = j;
            }
            int temp = numbers[i];
            numbers[i] = numbers[smallest];
            numbers[smallest] = temp;
        }
    }
};

int main() {
    int numbers[] = {5, 1, 4, 2, 8};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    SelectionSort sorter;
    sorter.sort(numbers, size);
    for (int i = 0; i < size; i++) std::cout << numbers[i] << ' ';
    std::cout << '\n';
}
