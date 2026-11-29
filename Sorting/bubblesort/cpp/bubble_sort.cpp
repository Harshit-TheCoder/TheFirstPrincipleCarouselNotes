#include <iostream>

class BubbleSort {
public:
    void sort(int numbers[], int size) {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - 1 - i; j++) {
                if (numbers[j] > numbers[j + 1]) {
                    int temp = numbers[j];
                    numbers[j] = numbers[j + 1];
                    numbers[j + 1] = temp;
                }
            }
        }
    }
};

int main() {
    int numbers[] = {5, 1, 4, 2, 8};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    BubbleSort sorter;
    sorter.sort(numbers, size);
    for (int i = 0; i < size; i++) std::cout << numbers[i] << ' ';
    std::cout << '\n';
}
