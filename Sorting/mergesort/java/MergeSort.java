import java.util.Arrays;

public class MergeSort {
    void sort(int[] numbers, int left, int right) {
        if (left >= right) return;
        int middle = (left + right) / 2;
        sort(numbers, left, middle);
        sort(numbers, middle + 1, right);
        merge(numbers, left, middle, right);
    }

    private void merge(int[] numbers, int left, int middle, int right) {
        int[] result = new int[right - left + 1];
        int i = left;
        int j = middle + 1;
        int k = 0;
        while (i <= middle && j <= right) {
            if (numbers[i] <= numbers[j]) result[k++] = numbers[i++];
            else result[k++] = numbers[j++];
        }
        while (i <= middle) result[k++] = numbers[i++];
        while (j <= right) result[k++] = numbers[j++];
        for (int index = 0; index < result.length; index++) numbers[left + index] = result[index];
    }

    public static void main(String[] args) {
        int[] numbers = {5, 1, 4, 2, 8};
        MergeSort sorter = new MergeSort();
        sorter.sort(numbers, 0, numbers.length - 1);
        System.out.println(Arrays.toString(numbers));
    }
}
