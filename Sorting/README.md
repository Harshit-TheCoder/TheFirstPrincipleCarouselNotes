# Sorting algorithms

Simple sorting examples in Java and C++. Each algorithm has its own folder, and each folder has `java` and `cpp` subfolders. Every program sorts the same small integer array: `{5, 1, 4, 2, 8}`.

The code uses a class, a sort method, and an object in `main`. Helper methods are private where useful. The array is changed in place except for the temporary storage used by merge sort.

## Algorithms and analysis

| Algorithm | Best time | Average time | Worst time | Extra space | Stable | Adaptive |
| --- | --- | --- | --- | --- | --- | --- |
| Bubble sort | O(n) with early exit; O(n²) in this simple version | O(n²) | O(n²) | O(1) | Yes | No |
| Selection sort | O(n²) | O(n²) | O(n²) | O(1) | No | No |
| Insertion sort | O(n) | O(n²) | O(n²) | O(1) | Yes | Yes |
| Merge sort | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes | No |
| Quick sort | O(n log n) | O(n log n) | O(n²) | O(log n) average stack; O(n) worst | No | No |
| Heap sort | O(n log n) | O(n log n) | O(n log n) | O(1) | No | No |

A stable sort keeps equal values in their original order. An adaptive sort takes advantage of data that is already sorted or nearly sorted. This bubble sort does not stop early, so its best time is O(n²); insertion sort is adaptive.

## Folders

```text
Sorting/
  bubblesort/java/ and cpp/
  selectionsort/java/ and cpp/
  insertionsort/java/ and cpp/
  mergesort/java/ and cpp/
  quicksort/java/ and cpp/
  heapsort/java/ and cpp/
```

## Run an example

From the algorithm's Java folder:

```sh
javac BubbleSort.java
java BubbleSort
```

From the algorithm's C++ folder:

```sh
g++ -std=c++17 bubble_sort.cpp -o sort
./sort
```

Use the matching file name for the other algorithms, such as `MergeSort.java` or `merge_sort.cpp`.
