import java.util.Arrays;

public class QuickSort {
    void sort(int[] numbers, int low, int high) {
        if (low >= high) return;
        int pivot = numbers[(low + high) / 2];
        int i = low;
        int j = high;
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

    public static void main(String[] args) {
        int[] numbers = {5, 1, 4, 2, 8};
        QuickSort sorter = new QuickSort();
        sorter.sort(numbers, 0, numbers.length - 1);
        System.out.println(Arrays.toString(numbers));
    }
}
