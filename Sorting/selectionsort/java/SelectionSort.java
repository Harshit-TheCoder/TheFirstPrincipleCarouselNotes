import java.util.Arrays;

public class SelectionSort {
    void sort(int[] numbers) {
        for (int i = 0; i < numbers.length - 1; i++) {
            int smallest = i;
            for (int j = i + 1; j < numbers.length; j++) {
                if (numbers[j] < numbers[smallest]) smallest = j;
            }
            int temp = numbers[i];
            numbers[i] = numbers[smallest];
            numbers[smallest] = temp;
        }
    }

    public static void main(String[] args) {
        int[] numbers = {5, 1, 4, 2, 8};
        SelectionSort sorter = new SelectionSort();
        sorter.sort(numbers);
        System.out.println(Arrays.toString(numbers));
    }
}
