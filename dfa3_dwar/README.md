*This project has been created as part of the 42 curriculum by zanakhli.*

# push_swap

## Description

`push_swap` sorts a stack of unique integers using two stacks (`A` and `B`) and a restricted set of stack operations. The program prints the operations needed to sort stack A in ascending order. It accepts both separate arguments and space-separated values inside one argument.

The implementation includes three sorting strategies and an adaptive mode:

- **Simple — O(n²):** repeatedly finds the minimum value, moves it to the top of A using the cheaper rotation direction, and pushes it to B. It then moves the values back to A.
- **Medium — O(n√n):** divides compressed ranks into chunks, moves each chunk from A to B, then repeatedly brings the maximum of B to the top and pushes it back to A.
- **Complex — O(n log n):** binary radix sort. Each input value is first replaced with its rank in sorted order, then the algorithm processes the rank bits using `pb`, `pa`, and `ra`.
- **Adaptive:** calculates disorder as the inversion count divided by the total number of possible pairs. It selects Simple below 20%, Medium from 20% to below 50%, and Complex at 50% or above.

Coordinate compression preserves the relative order of all values while mapping them to ranks from `0` to `n - 1`. This makes radix sorting work with negative and large input integers without changing their ordering.

## Build

```sh
make
```

Clean object files:

```sh
make clean
```

Remove object files and the executable:

```sh
make fclean
```

Rebuild:

```sh
make re
```

## Usage

Adaptive mode is the default:

```sh
./push_swap 4 2 5 1 3
./push_swap "4 2 5 1 3"
```

Choose a strategy explicitly:

```sh
./push_swap --simple 4 2 5 1 3
./push_swap --medium 4 2 5 1 3
./push_swap --complex 4 2 5 1 3
./push_swap --adaptive 4 2 5 1 3
```

Add `--bench` to print the disorder, selected strategy, complexity class, total operation count, and per-operation counts to standard error. The operation sequence remains on standard output:

```sh
./push_swap --bench 4 2 5 1 3
```

Invalid integers, integer overflow, and duplicate values produce `Error` on standard error.

## Resources

- 42 push_swap subject and evaluation materials.
- C reference material for pointers, linked lists, bitwise operations, and memory management.
- The project was developed with help from ChatGPT for explanations, debugging, code review, and test design. The final implementation and verification should be reviewed and understood by the student.
