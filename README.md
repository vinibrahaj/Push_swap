## NAME : PUSH_SWAP

Push_swap is a program that sorts data using algorithmic instructions focused on efficiency sorting, adaptive strategy selection and benchmark analyzation.

## DESCRIPTION

Push_swap sorts a stack of integers using a limited set of operations and prints the operations to standard output. The goal is to sort with the fewest possible operations, while respecting strict constraints.

This implementation additionally provides a benchmarking mode that measures input disorder, selects an appropriate algorithm, and reports detailed operation statistics on stderr.

## Features: 

Full compliance with the push_swap operation set

Multiple sorting strategies:

# Simple Algo (ideally for small inputs: 2-7 numbers) :

Simple algorithm is done by simple min/max extraction methods. 

# Medium (intermediate inputs: below 100 numbers)

1. Divides the input into value-based chunks depending on stack size
2. Progressively pushes each chunk from stack A to stack B
3. Always selects the closest eligible element to minimize rotations
4. Rebuilds stack A by pushing back maximum values from stack B
5. Provides a balance between simplicity and operational efficiency

# Complex (radix-based)

1. Uses a binary radix sort adapted to stack operations
2. Processes elements bit by bit from least to most significant
3. Pushes elements to stack B based on the current bit value
4. Restores elements to stack A after each bit pass
5. Efficient for large inputs with linear-time behavior

# Adaptive (automatic selection)

1. Evaluates input size and disorder to choose a sorting approach
2. Uses a simple strategy for small or nearly sorted inputs
3. Selects the chunk-based strategy for moderately disordered inputs
4. Falls back to a radix-based strategy for large or highly disordered inputs
5. Assigns a complexity label based on the chosen strategy

# Benchmark mode with:

Disorder percentage

Strategy selection

Time-complexity label

Detailed operation counters

Robust argument parsing and validation

No support for quoted or space-separated number strings (intentional)

## INSTRUCTIONS

### Compilation
To compile the project, run the following command at the root of the repository:
```bash
make

This will generate the executable `push_swap`.

### Execution

Run the program with a list of integers as arguments:

```bash
./push_swap 4 67 3 87 23
```

### Options & Flags

You can force a specific strategy or enable benchmark mode:

  * `--simple`: Force `O(n^2)` Simple Sort using min/max extraction methods.
  * `--medium`: Force `O(n√n)` Chunk Sort.
  * `--complex`: Force `O(n log n)` Radix Sort.
  * `--adaptive`: (Default) Automatically select best strategy.
  * `--bench`: Output metrics (disorder, op count, strategy name) to `stderr`.

**Example:**

```bash
./push_swap --bench --complex 4 67 3 87 23
```

## RESOURCES

## Resources & AI Usage

### Resources

  * **42 Curriculum:** Project subject PDF.
  * **Algorithms:** *Introduction to Algorithms* (CLRS) - Chapter on Radix Sort.
  * **Visualization:** [Push Swap Visualizer](https://github.com/o-reo/push_swap_visualizer) (Used for debugging).

### AI Usage

Artificial Intelligence (LLMs) was used in this project for the following specific tasks:

1.  **Project Planning:** AI assisted in breaking down the project into a parallel roadmap ("Shell" vs "Engine") to allow two peers to work simultaneously without conflicts.
2.  **Concept Explanation:** Used to clarify the mathematical concept of "Disorder" and how to normalize data indices for Radix sort.
3.  **Documentation:** Helped structure and format this README file to ensure compliance with the assignment instructions.

*Note: All logic implementation and coding was performed and understood by the student*