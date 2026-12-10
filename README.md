*This project has been created as part of the 42 curriculum by mpankrat, kagoncal.*

# push_swap

## Description

**push_swap** is a sorting algorithm project developed as part of the 42 curriculum. Its objective is to sort a stack of integers using a restricted set of operations while minimizing the total number of operations performed.

The program operates using two stacks:

- **Stack A:** Contains the initial sequence of integers and must eventually contain the sorted sequence.
- **Stack B:** An auxiliary stack used to temporarily store and reorganize elements during sorting.

Unlike traditional sorting algorithms, push_swap requires generating a sequence of instructions that manipulate the two stacks until Stack A is sorted in ascending order.

This implementation features three sorting algorithms, an adaptive algorithm-selection system, a dedicated small-stack sorting routine and a benchmarking mode.

## Features

- Three sorting strategies: Bubble Sort, Chunk Sort and Radix Sort.
- Adaptive algorithm selection based on input disorder.
- Dedicated sorting routine for inputs containing five or fewer elements.
- Manual algorithm selection through command-line flags.
- Input validation and duplicate detection.
- Integer overflow protection.
- Doubly linked list implementation.
- Benchmark mode with detailed operation statistics.
- Centralized operation counting.

## Instructions

### Requirements

- Unix-based operating system.
- C compiler (`cc`).
- GNU Make.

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

The Makefile automatically compiles the `ft_printf` dependency before linking the final executable.

The project is compiled using:

```bash
-Wall -Wextra -Werror
```

### Execution

Run the executable by providing a sequence of integers:

```bash
./push_swap 4 67 3 87 23
```

The program outputs the instructions required to sort Stack A.

Invalid input, duplicate integers, malformed arguments and values outside the range of an `int` result in an error.

### Algorithm Selection

Four execution modes are available:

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

Adaptive mode is enabled by default when no algorithm flag is provided.

**Small input optimization**

Regardless of the selected strategy, inputs containing five or fewer elements are handled by a dedicated small-stack sorting routine.

### Benchmark Mode

Benchmark mode provides information about the sorting process without changing the selected algorithm.

Enable it using `--bench`:

```bash
./push_swap --bench 4 67 3 87 23
```

It can also be combined with any algorithm selection flag:

```bash
./push_swap --simple --bench 4 67 3 87 23

./push_swap --medium --bench 4 67 3 87 23

./push_swap --complex --bench 4 67 3 87 23

./push_swap --adaptive --bench 4 67 3 87 23
```

Benchmark output includes:

- Initial disorder percentage.
- Selected strategy.
- Algorithmic complexity classification.
- Total number of operations.
- Individual counts for all eleven operations.

Benchmark information is printed to standard error, keeping the generated sorting instructions on standard output.

### Cleaning

The Makefile provides the following commands:

| Command | Description |
|---|---|
| `make` | Compiles the project. |
| `make clean` | Removes object files. |
| `make fclean` | Removes object files and the executable. |
| `make re` | Performs a complete recompilation. |

## Algorithms

The project implements three main sorting algorithms, each targeting different input characteristics and operation-count trade-offs.

### 1. Small Stack Sorting

Inputs containing five or fewer elements are handled by a dedicated sorting routine instead of the three general-purpose algorithms.

This avoids the overhead of Bubble Sort, Chunk Sort or Radix Sort when dealing with very small stacks.

#### Sorting 3 Elements

**Maximum complexity: 3 operations**

Sorting three elements is handled using a set of conditional checks based on the relative positions of the values.

There are six possible permutations of three distinct elements:

| Initial order | Operations |
|---|---|
| `1 2 3` | Already sorted |
| `1 3 2` | `rra`, `sa` |
| `2 1 3` | `sa` |
| `2 3 1` | `rra` |
| `3 1 2` | `ra` |
| `3 2 1` | `sa`, `rra` |

The algorithm identifies the current arrangement and applies the necessary operations to produce an ascending sequence.

Because there are only six possible arrangements, this approach guarantees a minimal or near-minimal operation sequence for every permutation.

#### Sorting 5 Elements

**Approach: Reduction to 3 Elements**

Sorting five elements is achieved by temporarily moving the smallest elements to Stack B, sorting the remaining three elements, and then restoring the removed elements.

The algorithm follows these steps:

1. Find the smallest element in Stack A.
2. Rotate A or reverse rotate A to bring that element to the top, choosing the direction requiring fewer operations.
3. Push the smallest element to B using `pb`.
4. Repeat until only three elements remain in A.
5. Sort the remaining three elements using the dedicated three-element sorting routine.
6. Restore the elements from B using `pa`.

This reduces the problem of sorting five elements to sorting three elements, while preserving the relative ordering required for the final result.

**Advantages:**
- Avoids unnecessary complexity for small inputs.
- Uses specialized logic for a limited number of permutations.
- Reduces operation counts compared with general-purpose sorting strategies.
- Guarantees that small inputs are handled independently of the selected sorting mode.

### 2. Bubble Sort (Simple)

**Complexity classification: O(n²)**

Bubble Sort repeatedly compares adjacent elements and swaps them whenever they are in the wrong order.

In this implementation, the traditional algorithm is adapted to work with the restricted stack operations.

The algorithm follows these steps:

1. Compare the first two elements of Stack A.
2. If they are out of order, swap them using `sa`.
3. Push the top element of A to B using `pb`.
4. Repeat until Stack A becomes sorted.
5. Once A is sorted, restore all elements from B using `pa`.

This approach uses Stack B as temporary storage while progressively organizing Stack A.

**Advantages:**
- Relatively simple implementation.
- Easy to understand and maintain.
- Suitable for smaller inputs.

**Disadvantages:**
- Quadratic complexity.
- Becomes inefficient for larger inputs.
- Can generate considerably more operations than the other strategies.

### 3. Chunk Sort (Medium)

**Complexity classification: O(n√n)**

Chunk Sort divides the input into smaller groups called chunks. Instead of attempting to sort the entire stack at once, it distributes elements into Stack B according to their normalized indices.

The chunk size is calculated using the integer square root of the number of elements:

```c
chunk_size = ft_isqrt(size);
```

This allows the chunk size to scale with the input.

**Index assignment**

Before sorting, every element receives an index corresponding to its position in the final sorted order.

For example:

```text
Original:  [40, 10, 30, 20]
Indices:   [3,  0,  2,  1]
```

These indices allow the algorithm to operate on relative positions rather than the original integer values.

**Phase 1: Distributing elements**

1. Calculate the chunk size.
2. Determine the maximum index belonging to the current chunk.
3. Search Stack A for elements within the current chunk.
4. Push matching elements to B using `pb`.
5. If the pushed element is sufficiently far below the current chunk limit, rotate B using `rb`.
6. Rotate A using `ra` when the top element does not belong to the current chunk.
7. Repeat until all chunks have been distributed.

The additional rotation in B helps organize smaller indices towards the bottom of the stack, making the reconstruction phase more efficient.

**Phase 2: Reconstructing Stack A**

Once all elements have been transferred to B:

1. Find the element with the largest index in B.
2. Determine its current position.
3. Calculate whether rotating upwards or reverse rotating requires fewer operations.
4. Use `rb` or `rrb` to bring the largest element to the top.
5. Push it back to A using `pa`.
6. Repeat until B is empty.

Since the largest remaining element is repeatedly transferred to A, the resulting stack is reconstructed in ascending order.

**Advantages:**
- More scalable than Bubble Sort.
- Uses chunking to organize elements before reconstruction.
- Minimizes rotations when bringing elements back from B.
- Adapts the chunk size to the input length.

**Disadvantages:**
- Requires an indexing step.
- More complex than Bubble Sort.
- Performance depends on chunk size and input distribution.

### 4. Radix Sort (Complex)

**Complexity classification: O(n log n)**

Radix Sort is a non-comparative sorting algorithm that processes numbers one bit at a time.

This implementation uses **Binary Least Significant Digit (LSD) Radix Sort**.

As with Chunk Sort, the original integers are first assigned normalized indices. These indices are then processed through their binary representations.

**Phase 1: Index assignment**

Each element receives an index based on how many elements have a smaller value.

For example:

```text
Original:  [40, 10, 30, 20]
Indices:   [3,  0,  2,  1]
```

This normalization allows the algorithm to handle negative numbers and large integer values without requiring direct binary sorting of their original representations.

**Phase 2: Binary sorting**

The algorithm determines how many bits are required to represent the largest index.

It then processes each bit, starting with the least significant bit.

For every bit position:

1. Examine the current element's index.
2. If the current bit is `0`, push the element from A to B using `pb`.
3. If the current bit is `1`, rotate A using `ra`.
4. Continue until every element has been processed for that bit.
5. Push all elements from B back to A using `pa`.
6. Move to the next bit position.

This process continues until every relevant bit has been processed.

Once all passes are complete, Stack A contains the elements in ascending order.

**Advantages:**
- Predictable sorting passes.
- Efficient for larger inputs.
- Does not require comparisons between elements during the radix passes.
- Scales well with the number of bits required to represent the normalized indices.

**Disadvantages:**
- Requires an initial indexing step.
- Processes every element during each bit pass.
- Can perform unnecessary operations on small or nearly sorted inputs.

### 5. Adaptive Strategy

In addition to the four individual sorting strategies, the project implements an adaptive selection system.

Rather than always using the same algorithm, adaptive mode calculates the initial disorder of Stack A and selects a strategy based on the result.

**Disorder calculation**

Disorder is calculated by comparing every element with the elements that follow it.

For every pair of elements:

- If the earlier element is greater than the later element, the pair contributes one mistake.
- Otherwise, the pair is considered correctly ordered.

The final disorder percentage is calculated using:

```text
disorder = mistakes / total_pairs
```

This produces a value between 0 and 1, representing the proportion of incorrectly ordered pairs.

**Algorithm selection**

The adaptive strategy uses the following thresholds:

| Disorder percentage | Selected strategy |
|---|---|
| Below 20% | Bubble Sort |
| 20% to below 50% | Chunk Sort |
| 50% or above | Radix Sort |

The selection is performed automatically before sorting begins.

This approach aims to avoid using unnecessarily complex algorithms on relatively ordered inputs while providing more scalable sorting methods for highly disordered inputs.

**Small input exception**

Inputs containing five or fewer elements bypass the adaptive algorithm selection and use the dedicated small-stack sorting routine.

## Technical Choices

### Doubly Linked Lists

Both stacks are implemented using linked lists.

Each node contains:

- `data`: The integer stored in the node.
- `next`: Pointer to the next element.
- `prev`: Pointer to the previous element.
- `index`: Normalized sorting index.

This structure allows the stacks to grow dynamically without requiring contiguous memory allocation.

### Normalized Indices

Chunk Sort and Radix Sort use normalized indices instead of operating directly on the original integer values.

This simplifies sorting and makes both algorithms independent of the magnitude and sign of the original values.

### Centralized Operations

All eleven push_swap operations are implemented separately from the sorting algorithms.

This separates stack manipulation from sorting logic and allows operation counting to be handled centrally.

Every executed operation updates its corresponding counter and the overall operation total.

### Benchmark Configuration

A shared configuration structure stores:

- Selected strategy.
- Benchmark state.
- Disorder percentage.
- Individual operation counters.
- Total operation count.
- Chunk size.
- Resolved algorithm.

This allows the sorting algorithms and operation implementations to share information without requiring separate tracking mechanisms.

## Team Contributions

This project was developed collaboratively by two students.

### mpankrat

- Implementation of the eleven stack operations.
- Implementation of Bubble Sort.
- Implementation of Radix Sort.

### kagoncal

- Implementation of Chunk Sort.
- Implementation of argument parsing.
- Input validation and duplicate detection.
- Implementation of benchmark mode.
- Integration of algorithm selection and adaptive strategy.

Both contributors collaborated on the development and integration of the project.

## Resources

The following resources were useful throughout the development of this project.

### Documentation and References

- [42 School](https://42.fr/) — Project curriculum and educational resources.
- [GeeksforGeeks – Bubble Sort](https://www.geeksforgeeks.org/dsa/bubble-sort-algorithm/) — Bubble Sort fundamentals and complexity.
- [GeeksforGeeks – Radix Sort](https://www.geeksforgeeks.org/dsa/radix-sort/) — Radix Sort fundamentals and implementation.
- [GeeksforGeeks – Linked Lists](https://www.geeksforgeeks.org/data-structures/linked-list/) — Linked list data structures.
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/) — Algorithmic complexity reference.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/) — Build system documentation.
- [C Reference](https://en.cppreference.com/w/c.html) — C language documentation.

### AI Usage

AI tools were used as supplementary resources during the development of this project.

Their usage included:

- Explaining sorting algorithms and their underlying concepts.
- Clarifying algorithmic complexity and performance trade-offs.
- Assisting with debugging and understanding implementation issues.
- Discussing possible approaches to stack manipulation and sorting.
- Assisting with project documentation and README organization.

AI-generated explanations and suggestions were used as learning resources. The implementation and development responsibilities were divided between the two contributors as described in the Team Contributions section.

## License

This project was developed for educational purposes as part of the 42 curriculum.
