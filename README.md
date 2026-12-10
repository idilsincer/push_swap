*This project has been created as part of the 42 curriculum by idsincer, otasar.*

# push_swap

## Description

### Goal

The goal of the push_swap project is to sort a given set of unique integers in ascending order using two stacks and a limited set of operations, while minimizing the total number of operations.

The project focuses on algorithm design, time complexity, data structures, memory management, and optimization in C.

### Brief

The program uses two stacks, A and B, implemented using doubly linked lists. Initially, stack A contains the integers provided as arguments, while stack B is empty.

The program sorts stack A using the following permitted operations:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of stack A. |
| `sb` | Swap the first two elements of stack B. |
| `ss` | Perform `sa` and `sb` simultaneously. |
| `pa` | Push the top element of B onto A. |
| `pb` | Push the top element of A onto B. |
| `ra` | Rotate stack A. |
| `rb` | Rotate stack B. |
| `rr` | Perform `ra` and `rb` simultaneously. |
| `rra` | Reverse rotate stack A. |
| `rrb` | Reverse rotate stack B. |
| `rrr` | Perform `rra` and `rrb` simultaneously. |

## Algorithm Choices

### Simple Algorithm — Selection Sort

**Complexity: O(n²)**

Selection Sort repeatedly finds the smallest element in stack A, moves it to the top using the shortest rotation direction, and pushes it onto stack B.

Once the required elements have been transferred, they are pushed back to stack A in ascending order.

This algorithm was selected because of its simplicity and compatibility with the permitted stack operations.

### Medium Algorithm — K-sort

**Target complexity: O(n√n)**

K-sort uses rank normalization and a dynamic range based on the square root of the input size.

Elements are transferred from stack A to stack B according to their ranks and the current range. Stack B is organized during this process to reduce the number of operations required when transferring elements back to stack A.

Rotation costs are considered when selecting between forward and reverse rotations. Combined rotations can also be used when applicable to reduce the total operation count.

### Complex Algorithm — Binary Radix Sort

**Complexity: O(n log n)**

Binary Radix Sort sorts elements according to the binary representation of their normalized ranks.

For each bit position, elements are either rotated within stack A or pushed onto stack B. After each iteration, the elements in stack B are transferred back to stack A.

Since the normalized ranks require approximately log₂(n) bits, the algorithm achieves O(n log n) complexity in the push_swap operation model.

### Adaptive Algorithm

The adaptive strategy selects a sorting algorithm according to the initial disorder of stack A.

Disorder is calculated by dividing the number of inverted pairs by the total number of possible pairs.

| Disorder | Selected Algorithm | Target Complexity |
|---|---|---|
| 0 ≤ D < 0.2 | Selection Sort | O(n²) |
| 0.2 ≤ D < 0.5 | K-sort | O(n√n) |
| 0.5 ≤ D ≤ 1 | Binary Radix Sort | O(n log n) |

For 5 or fewer numbers, a small sort is used instead: the smallest values are pushed to stack B, the last three are sorted with at most 2 operations, and B is pushed back. This keeps 3 numbers within 2 operations and 5 numbers within 11.

The purpose of this strategy is to select an appropriate sorting method based on the characteristics of the input rather than relying on a single algorithm for every case.

## Instructions

### Installation

Clone the repository and navigate to the project directory.

### Compilation

Compile the project using:

```bash
make
```

Remove object files:

```bash
make clean
```

Remove object files and the executable:

```bash
make fclean
```

Recompile the project:

```bash
make re
```

### Execution

Run the program with a set of unique integers:

```bash
./push_swap 4 2 8 1 5
```

Select a specific sorting strategy:

```bash
./push_swap --simple 4 2 8 1 5
./push_swap --medium 4 2 8 1 5
./push_swap --complex 4 2 8 1 5
./push_swap --adaptive 4 2 8 1 5
```

The adaptive strategy is used by default when no strategy is specified.

### Benchmark Mode

The benchmark mode provides information about the initial disorder, selected strategy, total operation count, and individual operation counts.

```bash
./push_swap --bench --adaptive 4 2 8 1 5
```

Sorting operations are printed to standard output, while benchmark information is printed to standard error.

### Error Handling

The program validates its input and detects invalid arguments, duplicate integers, and values outside the integer range.

In case of invalid input, the program prints `Error` to standard error.

## Team Contributions

### otasar

- Implementation of push and rotation operations.
- Implementation of the Simple sorting algorithm (Selection Sort).

### idsincer

- Implementation of the remaining stack operations.
- Implementation of disorder calculation.
- Implementation of the Medium sorting algorithm (K-sort).
- Implementation of the Complex sorting algorithm (Binary Radix Sort).
- Implementation of the Adaptive sorting strategy.
- Implementation of the remaining project components.

## Resources

- [METU — Sorting Algorithms and Algorithm Complexity](https://user.ceng.metu.edu.tr/~tcan/ceng301_s1516/Schedule/week4.pdf)
- [Reddit — Big O Notation Comparison of O(n²) Algorithms](https://www.reddit.com/r/learnprogramming/comments/3gxjs8/big_o_notation_comparison_of_on2_algorithms/)
- [Stack Overflow — Algorithm to Generate a Nearly Sorted or K-sorted List](https://stackoverflow.com/questions/19825758/algorithm-to-generate-a-nearly-sorted-or-k-sorted-list)
- [GitHub — K-sort Implementation for push_swap](https://github.com/AzerSD/ksort-push_swap/blob/master/src/sort.c)
- [Princeton University Binary Quick Sort](https://www.cs.princeton.edu/courses/archive/spr09/cos226/handouts/Algs3Ch10.pdf#page=7)

### How AI Was Used

AI was used to discuss and compare sorting algorithms, evaluate their suitability for the push_swap operation model, understand algorithmic complexity, assist with debugging, and explore possible implementation and optimization strategies.
