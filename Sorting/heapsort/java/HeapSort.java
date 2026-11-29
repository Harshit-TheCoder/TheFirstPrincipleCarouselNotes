import java.util.Arrays;

public class HeapSort {
    void sort(int[] numbers) {
        int size = numbers.length;
        for (int i = size / 2 - 1; i >= 0; i--) heapify(numbers, size, i);
        for (int end = size - 1; end > 0; end--) {
            int temp = numbers[0];
            numbers[0] = numbers[end];
            numbers[end] = temp;
            heapify(numbers, end, 0);
        }
    }

    private void heapify(int[] numbers, int size, int root) {
        int largest = root;
        int left = 2 * root + 1;
        int right = 2 * root + 2;
        if (left < size && numbers[left] > numbers[largest]) largest = left;
        if (right < size && numbers[right] > numbers[largest]) largest = right;
        if (largest != root) {
            int temp = numbers[root];
            numbers[root] = numbers[largest];
            numbers[largest] = temp;
            heapify(numbers, size, largest);
        }
    }

    public static void main(String[] args) {
        int[] numbers = {5, 1, 4, 2, 8};
        HeapSort sorter = new HeapSort();
        sorter.sort(numbers);
        System.out.println(Arrays.toString(numbers));
    }
}
