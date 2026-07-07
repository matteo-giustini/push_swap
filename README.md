*This project has been created as part of the 42 curriculum by <login1>, <login2>.*

# Push_swap

## Description

Push_swap is a sorting algorithm project from the 42 curriculum.

The objective is to sort a stack of integers using only a restricted set of stack
operations while generating the smallest possible number of instructions.

This implementation includes four different sorting strategies, each with a different
theoretical complexity, and an adaptive algorithm that automatically selects the
most appropriate strategy according to the initial disorder of the input.

The project focuses on:

- algorithmic complexity
- data structures
- optimization
- parser design
- memory management
- operation minimization

---

# Features

- Complete input validation
- Integer overflow detection
- Duplicate detection
- Support for quoted arguments
- Stack implemented as a linked list
- Operation counter
- Benchmark mode
- Automatic adaptive strategy
- No memory leaks
- Fully compliant with the 42 Norm

---

# Project Structure

```
include/
│
├── push_swap.h

src/
│
├── parsing/
├── stack/
├── operations/
├── sorting/
│   ├── simple/
│   ├── medium/
│   ├── complex/
│   └── adaptive/
├── benchmark/
└── utils/
```

---

# Compilation

Compile the project with

```bash
make
```
Compile the checker with

```bash
make bonus
```
Remove object files

```bash
make clean
```

Remove everything

```bash
make fclean
```

Recompile

```bash
make re
```

---

# Usage

Default (Adaptive)

```bash
./push_swap 4 2 8 1 5
```

Force Simple algorithm

```bash
./push_swap --simple 4 2 8 1 5
```

Force Medium algorithm

```bash
./push_swap --medium 4 2 8 1 5
```

Force Complex algorithm

```bash
./push_swap --complex 4 2 8 1 5
```

Benchmark mode

```bash
./push_swap --bench 4 2 8 1 5
```

Verify with checker

```bash
ARG="4 2 8 1 5"

./push_swap $ARG | ./checker_linux $ARG
```

---

# Allowed Operations

| Operation | Description |
|------------|-------------|
| sa | swap first two elements of stack A |
| sb | swap first two elements of stack B |
| ss | sa and sb |
| pa | push top of B into A |
| pb | push top of A into B |
| ra | rotate A |
| rb | rotate B |
| rr | ra and rb |
| rra | reverse rotate A |
| rrb | reverse rotate B |
| rrr | rra and rrb |

---

# Algorithms

## 1. Simple Strategy (O(n²))

This strategy is intended for nearly sorted inputs.

It repeatedly moves the minimum element into stack B and pushes everything back into
stack A once the remaining elements are ordered.

Advantages:

- very simple
- few instructions on almost sorted inputs
- predictable behavior

---

## 2. Medium Strategy (O(n√n))

The medium strategy is based on chunk sorting.

The stack is divided into √n ranges.

Each chunk is pushed into stack B while preserving relative order as much as possible.
Elements are then moved back into stack A in descending order.

Advantages:

- efficient on medium-sized datasets
- significantly fewer operations than quadratic methods

---

## 3. Complex Strategy (O(n log n))

The complex strategy is an optimized implementation of **Turk Sort**.

Each element receives:

- current position
- target node
- push cost
- cheapest flag

At every iteration the algorithm:

1. computes every possible move
2. evaluates rotation costs
3. selects the cheapest element
4. performs combined rotations whenever possible
5. pushes the element
6. repeats until completion

Finally stack A is rotated so that the minimum value becomes the first element.

Advantages:

- excellent performance on large random inputs
- minimizes total operations
- takes advantage of simultaneous rotations (`rr` and `rrr`)

---

# Adaptive Strategy

The adaptive strategy computes the initial disorder before performing any operation.

The disorder is defined as

```
mistakes / total_pairs
```

where a mistake is an inversion (a larger number appearing before a smaller one).

Depending on the measured disorder:

| Disorder | Strategy |
|-----------|----------|
| < 0.20 | Simple |
| 0.20 – 0.49 | Medium |
| ≥ 0.50 | Complex |

These thresholds follow the requirements described in the project subject.

The goal is to always choose the most efficient algorithm according to the structure
of the input rather than its size alone.

---

# Disorder Metric

The disorder value is computed before sorting.

Pseudo-code:

```text
mistakes = 0

for every pair (i,j):
    if a[i] > a[j]:
        mistakes++

disorder = mistakes / total_pairs
```

Examples

```
1 2 3 4
disorder = 0
```

```
4 3 2 1
disorder = 1
```

```
1 3 2 4
disorder ≈ 0.17
```

---

# Benchmark Mode

When the `--bench` option is enabled, the program prints to **stderr**:

- measured disorder
- selected algorithm
- theoretical complexity
- total number of operations
- count of every Push_swap instruction

The sorting instructions continue to be written to **stdout**, allowing direct piping
into the checker.

---

# Complexity

| Strategy | Complexity |
|-----------|------------|
| Simple | O(n²) |
| Medium | O(n√n) |
| Complex (Turk Sort) | O(n log n) |
| Adaptive | Depends on disorder |

---

# Error Handling

The parser rejects:

- duplicated values
- integer overflow
- invalid integers
- empty arguments
- malformed input

complexity flags works with the rule last one win

the parser accept every type of valid imput and string, mixed type as well

On error the program prints

```
Error
```

to stderr and exits without memory leaks.

---

# Performance

The implementation is designed to satisfy the official benchmark requirements:

### 100 numbers

- ✔ under 2000 operations
- ✔ target under 1500
- ✔ excellent under 700

### 500 numbers

- ✔ under 12000 operations
- ✔ target under 8000
- ✔ excellent under 5500

---

# Resources

Documentation

- The Push_swap subject
- 42 intra documentation

AI Usage

Artificial Intelligence was used only as a learning and documentation assistant.

It helped with:

- algorithm comparison
- documentation writing
- benchmarking ideas
- complexity analysis
- suggestions

All final algorithms, implementation choices, testing, and validation were reviewed,
understood, and integrated by the project authors.

---

# Authors

- <login1>
- <login2>