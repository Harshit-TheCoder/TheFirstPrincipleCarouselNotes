# C++ STL examples

Each `.cpp` file is a standalone example. Compile and run one file at a time; each has its own `main()` function. Demonstrations are kept in separate functions, each function has a nearby `Output` comment, and each output is printed as a single line.

## Build and run

Linux and macOS:

```sh
g++ -std=c++17 -Wall -Wextra -pedantic vector.cpp -o vector
./vector
```

Replace `vector.cpp` and `vector` with the file and output name you want. For example, to build the algorithms sample:

```sh
g++ -std=c++17 -Wall -Wextra -pedantic algorithms.cpp -o algorithms
./algorithms
```

On macOS, you can use `clang++` instead of `g++`. On Windows PowerShell with MinGW-w64 or MSYS2 installed:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic .\vector.cpp -o .\vector.exe
.\vector.exe
```

## Files

| File | Topic | Useful functions or ideas |
| --- | --- | --- |
| `vector.cpp` | Dynamic array | `push_back`, `pop_back`, `size`, `sort`, `count` |
| `array.cpp` | Fixed-size array | `fill`, `front`, `back`, `size` |
| `string.cpp` | Text | `find`, `replace`, `substr`, `append` |
| `set_multiset.cpp` | Ordered keys | `insert`, `lower_bound`, `count`; unique keys vs duplicates |
| `map_unordered_map.cpp` | Key-value lookup | `operator[]`, `find`; ordered map vs hash map |
| `stack_queue.cpp` | LIFO and FIFO | `push`, `top`/`front`, `back`, `pop` |
| `priority_queue.cpp` | Heaps | max-heap default and min-heap with `greater<int>` |
| `deque_list.cpp` | Double-ended and linked sequences | `push_front`, `push_back`, iterator insertion, `remove` |
| `pair_tuple.cpp` | Grouped values | `.first`, `.second`, `make_tuple`, `get` |
| `algorithms.cpp` | Common algorithms | `accumulate`, `min_element`, `max_element`, `binary_search`, `equal_range`, `reverse` |

`binary_search` and `equal_range` need sorted input. `unordered_map` does not keep keys in sorted order.
