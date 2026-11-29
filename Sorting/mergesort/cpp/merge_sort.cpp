#include <iostream>

class MergeSort {
public:
    void sort(int numbers[], int left, int right) {
        if (left >= right) return;
        int middle = (left + right) / 2;
        sort(numbers, left, middle);
        sort(numbers, middle + 1, right);
        merge(numbers, left, middle, right);
    }

private:
    void merge(int numbers[], int left, int middle, int right) {
        int size = right - left + 1;
        int* result = new int[size];
        int i = left, j = middle + 1, k = 0;
        while (i <= middle && j <= right) {
            if (numbers[i] <= numbers[j]) result[k++] = numbers[i++];
            else result[k++] = numbers[j++];
        }
        while (i <= middle) result[k++] = numbers[i++];
        while (j <= right) result[k++] = numbers[j++];
        for (int index = 0; index < size; index++) numbers[left + index] = result[index];
        delete[] result;
    }
};

int main() {
    int numbers[] = {5, 1, 4, 2, 8};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    MergeSort sorter;
    sorter.sort(numbers, 0, size - 1);
    for (int i = 0; i < size; i++) std::cout << numbers[i] << ' ';
    std::cout << '\n';
}
