*This project has been created as part of the 42 curriculum by mpankrat, kagoncal.*

# push_swap

## Description

**push_swap** is a sorting algorithm project developed as part of the 42 curriculum. The objective is to sort a stack of integers using a restricted set of operations while minimizing the total number of operations performed.

The project works with two stacks:

- **Stack A:** Contains the initial list of integers and is where the final sorted sequence must be placed.
- **Stack B:** An auxiliary stack used to temporarily store and reorganize elements during sorting.

Instead of using traditional sorting operations, the program generates a sequence of instructions that manipulate the two stacks.

The available operations include:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of A. |
| `sb` | Swap the first two elements of B. |
| `ss` | Swap the first two elements of both stacks. |
| `pa` | Push the top element of B onto A. |
| `pb` | Push the top element of A onto B. |
| `ra` | Rotate A upwards. |
| `rb` | Rotate B upwards. |
| `rr` | Rotate both stacks upwards. |
| `rra` | Reverse rotate A. |
| `rrb` | Reverse rotate B. |
| `rrr` | Reverse rotate both stacks. |

The project implements three different sorting algorithms, alongside an adaptive strategy that selects an algorithm based on the initial disorder of the input.

## Features

- Three sorting algorithms: Bubble Sort, Chunk Sort and Radix Sort.
- Adaptive algorithm selection based on input disorder.
- Manual algorithm selection through command-line flags.
- Input validation, including duplicate detection and integer overflow protection.
- Doubly linked list implementation for stack management.
- Benchmark mode with operation statistics.
- Individual operation counters and total operation tracking.

## Instructions

### Requirements

- A Unix-based operating system.
- `cc` (or another compatible C compiler).
- `make`.

### Compilation

Clone the repository:

```bash
git clone https://github.com/nietreanimeren/push_swap.git
cd push_swap
```

Compile the project:

```bash
make
```

This generates the `push_swap` executable.

The project uses the following compiler flags:

```bash
-Wall -Wextra -Werror
```

### Execution

Run the program by providing a sequence of integers:

```bash
./push_swap 4 67 3 87 23
```

You can also provide the numbers as a single quoted argument:

```bash
./push_swap "4 67 3 87 23"
```

The program outputs the sequence of operations required to sort Stack A.

### Algorithm Selection

The program supports four strategies:

| Flag | Strategy | Algorithm |
|---|---|---|
| `--simple` | Simple | Bubble Sort |
| `--medium` | Medium | Chunk Sort |
| `--complex` | Complex | Radix Sort |
| `--adaptive` | Adaptive | Automatic selection |

Examples:

```bash
./push_swap --simple 4 67 3 87 23

./push_swap --medium 4 67 3 87 23

./push_swap --complex 4 67 3 87 23

./push_swap --adaptive 4 67 3 87 23
```

If no strategy is specified, adaptive mode is used by default.

### Benchmark Mode

The benchmark mode provides information about the sorting process, including:

- Initial disorder percentage.
- Selected sorting strategy.
- Algorithmic complexity.
- Total number of operations.
- Individual counts for all eleven operations.

Enable it using `--bench`:

```bash
./push_swap --bench 4 67 3 87 23
```

You can combine it with a specific sorting strategy:

```bash
./push_swap --simple --bench 4 67 3 87 23

./push_swap --medium --bench 4 67 3 87 23

./push_swap --complex --bench 4 67 3 87 23
```

### Cleaning

The Makefile provides the following commands:

| Command | Description |
|---|---|
| `make` | Compiles the project. |
| `make clean` | Removes object files. |
| `make fclean` | Removes object files and the executable. |
| `make re` | Recompiles the entire project. |

## Algorithms

This project implements three sorting algorithms, each with different characteristics and performance trade-offs.

### 1. Bubble Sort (Simple)

**Time complexity:** O(n²)

Bubble Sort is a simple sorting algorithm that repeatedly compares adjacent elements and swaps them when they are in the wrong order.

In this implementation, the restricted stack operations require adapting the traditional algorithm to work with two stacks.

The algorithm works by:

1. Comparing the first two elements of Stack A.
2. Swapping them using `sa` if they are in the wrong order.
3. Moving the top element of A to B using `pb`.
4. Repeating the process until the remaining elements in A are sorted.
5. Moving the elements back from B to A using `pa`.

This approach allows the algorithm to sort the elements while respecting the limitations of the push_swap instruction set.

**Advantages:**
- Simple implementation.
- Easy to understand and debug.
- Suitable for relatively small inputs.

**Disadvantages:**
- Quadratic time complexity.
- Becomes inefficient as the input size increases.
- Generates significantly more operations than the other algorithms for larger inputs.

### 2. Chunk Sort (Medium)

**Time complexity:** O(n√n)

Chunk Sort divides the input into smaller groups, or chunks, based on the relative ranks of the elements.

Before sorting, every element receives an index representing its position in the sorted order. This allows the algorithm to work with normalized values instead of the original integers.

The algorithm works in two main phases.

**Phase 1: Distributing elements into chunks**

1. Assign an index to every element according to its sorted position.
2. Calculate the chunk size using the integer square root of the total number of elements.
3. Identify elements belonging to the current chunk.
4. Push those elements from A to B using `pb`.
5. Continue until all elements have been distributed.

**Phase 2: Reconstructing the sorted stack**

1. Find the largest indexed element in Stack B.
2. Calculate its position within the stack.
3. Rotate B using either `rb` or `rrb`, choosing the direction requiring fewer rotations.
4. Move the largest element back to A using `pa`.
5. Repeat until Stack B is empty.

Since the largest element is repeatedly moved back to A, the final stack is reconstructed in ascending order.

**Advantages:**
- More efficient than Bubble Sort for larger inputs.
- Reduces unnecessary rotations by choosing the shortest direction.
- Uses chunking to organize elements before reconstructing the sorted stack.

**Disadvantages:**
- Requires additional indexing logic.
- Performance depends on chunk size and element distribution.
- More complex to implement than Bubble Sort.

### 3. Radix Sort (Complex)

**Time complexity:** O(n log n)

Radix Sort is a non-comparative sorting algorithm that processes numbers digit by digit. This implementation uses **Binary Least Significant Digit (LSD) Radix Sort**.

Rather than sorting the original integers directly, the algorithm first assigns each element a normalized index representing its position in the sorted order.

This is important because Radix Sort works particularly well with non-negative integer representations.

The algorithm works as follows:

**Phase 1: Index assignment**

1. Iterate through every element in Stack A.
2. Count how many elements have a smaller value.
3. Assign that count as the element's index.

For example, the values:

```text
[40, 10, 30, 20]
```

Receive the following normalized indices:

```text
[3, 0, 2, 1]
```

**Phase 2: Binary sorting**

The algorithm processes each bit of the normalized indices, starting with the least significant bit.

For each bit position:

1. Examine the binary representation of the top element's index.
2. If the current bit is `0`, push the element to B using `pb`.
3. If the current bit is `1`, rotate A using `ra`.
4. Repeat until every element has been processed for that bit.
5. Push all elements from B back to A using `pa`.
6. Move to the next bit position.

This process continues until every bit has been processed.

Once all passes are completed, Stack A is sorted in ascending order.

**Advantages:**
- Predictable performance.
- Efficient for larger inputs.
- Does not rely on comparisons between elements during the sorting passes.
- Has a time complexity of O(n log n) for this integer-based implementation.

**Disadvantages:**
- Requires an indexing step.
- Performs multiple passes over the entire stack.
- May generate unnecessary operations for small or nearly sorted inputs.

### 4. Adaptive Strategy

In addition to the three individual algorithms, the project implements an adaptive strategy.

Rather than always using the same algorithm, adaptive mode evaluates the initial disorder of Stack A and selects the most appropriate sorting strategy.

The selection is based on the following thresholds:

| Initial disorder | Selected algorithm |
|---|---|
| Below 20% | Bubble Sort |
| 20% to below 50% | Chunk Sort |
| 50% or above | Radix Sort |

The disorder percentage represents how far the initial stack is from being sorted.

This approach allows the program to select a simpler algorithm for inputs that are already relatively ordered, while using more scalable algorithms for increasingly disordered inputs.

The adaptive strategy aims to balance the number of operations performed with the characteristics of the input.

## Technical Choices

### Doubly Linked Lists

Both stacks are implemented using doubly linked lists.

Each node contains:

- `data`: The integer stored in the node.
- `next`: A pointer to the next node.
- `prev`: A pointer to the previous node.
- `index`: The normalized rank assigned to the element.

This structure allows elements to be manipulated efficiently without requiring contiguous memory allocation.

### Normalized Indices

Radix Sort and Chunk Sort use normalized indices rather than sorting the original integer values directly.

This simplifies comparisons and makes the algorithms independent of the magnitude or sign of the original input values.

### Centralized Operations

All stack operations are implemented separately from the sorting algorithms.

This keeps the sorting logic independent of the underlying stack manipulation and allows operation counting to be handled centrally.

## Team Contributions

This project was developed collaboratively by two students.

### mpankrat

- Implementation of the stack operations.
- Implementation of Bubble Sort.
- Implementation of Radix Sort.

### kagoncal

- Implementation of Chunk Sort.
- Implementation of argument parsing and input validation.
- Implementation of benchmark mode.
- Integration of the sorting strategies and adaptive selection.

Both contributors collaborated on the development and integration of the project.

## Resources

The following resources were useful for understanding the algorithms, data structures and concepts used throughout the project.

### Documentation and References

- [42 School](https://42.fr/) — Project curriculum and educational resources.
- [GeeksforGeeks – Bubble Sort](https://www.geeksforgeeks.org/dsa/bubble-sort-algorithm/) — Explanation of Bubble Sort and its complexity.
- [GeeksforGeeks – Radix Sort](https://www.geeksforgeeks.org/dsa/radix-sort/) — Explanation of Radix Sort and its variations.
- [GeeksforGeeks – Linked Lists](https://www.geeksforgeeks.org/data-structures/linked-list/) — Reference for linked list data structures.
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/) — Reference for algorithmic complexity and performance analysis.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/) — Documentation for the build system.

### AI Usage

AI tools were used as supplementary resources during the development of this project.

Their usage included:

- Helping explain sorting algorithms and their underlying concepts.
- Clarifying algorithmic complexity and the trade-offs between different approaches.
- Assisting with debugging and understanding potential implementation issues.
- Helping organize and document the project, including the creation of this README.

The actual implementation of the project was divided between the two contributors as described in the Team Contributions section.

AI-generated explanations and suggestions were used as learning resources rather than substitutes for understanding the underlying implementations.

## License

This project was developed for educational purposes as part of the 42 curriculum.
