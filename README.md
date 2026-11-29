<div align="center">

# Sorting Algorithms in C++

Small, self-contained C++ implementations of classic comparison sorts, written as a study reference for their mechanics and complexity.

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![License](https://img.shields.io/badge/license-MIT-blue?style=flat-square)

</div>

## Overview

A personal learning project that implements fundamental sorting algorithms from scratch, without the STL's `std::sort`. Each algorithm lives in its own standalone `.cpp` file that sorts a sample array (`{1, 6, 2, 4, 3}`) and prints the result, with header comments noting worst-case complexity and properties such as stability.

## Features

- **Bubble Sort (for-loop variant)**: nested `for` loops with adjacent swaps; O(n^2), stable
- **Bubble Sort (while-loop variant)**: `do ... while` passes with a `swapped` flag for early exit and a shrinking range; O(n^2), stable
- **Insertion Sort**: shifts larger elements right to insert each key; O(n^2), stable and online
- **Merge Sort**: recursive divide-and-conquer with a separate `merge` step using temporary arrays; O(n log n)
- Each file is independent and compiles to its own executable

## Tech Stack

| Layer | Technology |
|-------|------------|
| Language | C++ (C++11 or later; uses `auto` and range-based `for`) |
| Build | g++ / clang++, one file at a time |

## Getting Started

### Prerequisites
- A C++11 (or later) compiler such as g++ or clang++

### Installation & Run
```bash
git clone https://github.com/patricnilackshan/Sorting-Algorithms-CPP.git
cd Sorting-Algorithms-CPP
g++ -std=c++11 -o merge_sort C++/Merge_Sort.cpp
./merge_sort
```

Replace `Merge_Sort.cpp` with any other file in `C++/` to run a different algorithm.

## Usage

```
$ ./merge_sort
Given array is
1 6 2 4 3
Sorted array is
1 2 3 4 6
```

The other programs print only the sorted array (`1 2 3 4 6`). To sort different data, edit the `num[]` / `arr[]` array in `main()`.

## Project Structure

```
Sorting-Algorithms-CPP/
├── C++/
│   ├── Bubble_Sort_using_for_loop.cpp     # Bubble sort with nested for loops
│   ├── Bubble_Sort_using_while_loop.cpp   # Bubble sort with do-while and swapped flag
│   ├── Insertion_Sort.cpp                 # Insertion sort
│   └── Merge_Sort.cpp                     # Recursive merge sort
├── README.md
└── LICENSE
```

## License

Distributed under the MIT License. See [`LICENSE`](LICENSE) for details.

## Author

**Patric Nilackshan** — [GitHub](https://github.com/patricnilackshan) · [LinkedIn](https://linkedin.com/in/patricnilackshan)
