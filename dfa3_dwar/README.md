*This project has been created as part of the 42 curriculum by zanakhli, mohachad.*

# push_swap

## Description

push_swap is a C program that sorts unique signed integers using two stacks, A and B, and a restricted instruction set. Its goal is to produce a correct sequence of stack operations while minimizing the number of moves. The first input number is the top of A, and B starts empty.

The program supports four strategies, validates integer arguments, measures input disorder before performing operations, and optionally reports benchmark results.

## Instructions

### Compilation

Requires a C compiler (cc) and Make. From the Git repository root, enter the source directory:

```sh
cd dfa3_dwar
make
```

If you are already in the directory containing the Makefile, simply run `make`. This builds `push_swap` using `-Wall -Wextra -Werror`.

```sh
make clean   # remove object files
make fclean  # remove object files and executable
make re      # rebuild
```

### Execution

```sh
./push_swap 4 2 5 1 3
./push_swap "4 2 5 1 3"
./push_swap --simple 4 2 5 1 3
./push_swap --medium 4 2 5 1 3
./push_swap --complex 4 2 5 1 3
./push_swap --adaptive 4 2 5 1 3
./push_swap --bench --adaptive 4 2 5 1 3
```

Adaptive mode is the default. The operation stream is printed to standard output, one instruction per line. Benchmark information is printed to standard error: disorder percentage, strategy and complexity class, total moves, and counts for each operation. Duplicate values, non-integer input, and out-of-range integers are rejected with an error on standard error. Already sorted input needs no stack operations.

To verify the output with the official Mac checker supplied by 42, place it alongside the executable:

```sh
chmod +x checker_Mac
./push_swap 4 2 5 1 3 | ./checker_Mac 4 2 5 1 3
./push_swap --bench 4 2 5 1 3 | ./checker_Mac 4 2 5 1 3
```

A correctly sorted stack returns `OK`. Count operations separately with `./push_swap 4 2 5 1 3 | wc -l`.

## Algorithms and technical choices

### Stack representation and preprocessing

Stacks are represented by linked lists. Before sorting, coordinate compression assigns each unique value its rank from 0 to n-1, preserving the original relative order of all values. This makes the same algorithms usable for negative values and large signed integers. Computing ranks currently uses pairwise comparisons; this preprocessing cost is separate from the number of emitted stack moves.

Disorder is the ratio of inverted pairs to all possible pairs, n(n-1)/2. It ranges from zero for sorted input to one for reverse order; a stack with fewer than two values has zero disorder. It is measured on the original values before the first move.

### Simple — O(n²) stack operations

The selection-based strategy repeatedly finds the minimum remaining value in A, rotates in the shorter direction to bring it to the top, and pushes it to B. When A is empty, it returns the values from B to A. Each extraction may require a number of rotations proportional to the remaining stack length, so the total move count is quadratic. It is straightforward and useful for small or low-disorder inputs.

### Medium — O(n√n) stack operations

The chunk strategy partitions compressed ranks into ranges of approximately √n elements. Each range is transferred to B by scanning A using rotations and pushes. The ranges are processed in increasing order, so high-rank groups are near the top of B. The recovery phase brings the current maximum to the top using the cheaper rotation direction and pushes it back to A. There are roughly √n passes over A, each costing at most O(n) moves; the recovery works through contiguous groups of roughly √n elements. This reduces the expected moves relative to extracting one minimum at a time.

### Complex — O(n log n) stack operations

Binary least-significant-bit radix sort processes the compressed ranks one bit at a time. Values with a zero bit are pushed to B; values with a one bit are rotated within A. After each pass, all values in B return to A, preserving the partition order. Each pass costs O(n) moves and compressed ranks require O(log n) bits. Radix provides a predictable operation count for larger, highly disordered inputs.

### Adaptive

The program selects the simple strategy for disorder below 0.20, medium for disorder from 0.20 to below 0.50, and complex for disorder of 0.50 or higher. This combines the three strategies according to the measured input configuration. Sorted inputs bypass sorting. The complexity labels above describe emitted push_swap operations rather than the full C runtime of preprocessing or linked-list traversal.

## Team contributions

- **mohachad:** stack operations and initialization, disorder calculation, coordinate compression, simple and chunk sorting, adaptive strategy, benchmark integration, build and testing.
- **zanakhli:** argument parsing and validation, stack initialization and memory cleanup, radix sorting, and integration of the main program.
- Both contributors share responsibility for understanding the entire implementation and reviewing the complete sorting flow. These summaries reflect the recorded Git contributions.
, test generation, The contributors must review the implementation and be able to explain and defend the code and algorithmic choices themselves.
## Resources

- [Official 42 push_swap subject (v1.3)](https://cdn.intra.42.fr/pdf/pdf/235091/en.subject.pdf) — requirements and permitted operations.
- [Analysis of algorithms](https://en.wikipedia.org/wiki/Analysis_of_algorithms) — complexity and asymptotic analysis.
- [NIST Dictionary of Algorithms and Data Structures](https://xlinux.nist.gov/dads/) — sorting algorithms and data structures.
- C library documentation and manual pages for memory allocation, pointers, and low-level I/O.

### Use of AI

AI was used as a learning and development assistant for explanations  benchmarking. It also assisted with debugging, code review
