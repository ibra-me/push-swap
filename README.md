*This project has been created as part of the 42 curriculum by ilachgar, zbijigun.*

# push_swap

## Description

**push_swap** is a sorting project written in C. the goal is to sort a list of integers in ascending order using two stacks, `a` and `b`, and a limited set of operations while producing as few operations as possible.

At the start, `a` holds all the numbers (the first argument is on top) and `b` is empty. The program prints the list of operations that sorts `a`.

The project implements several sorting strategies with different complexities, so that we can compare how they behave on inputs of diferent sizes and levels of disorder.

```bash 
#operation  | Effect
`sa` , `sb` :   Swap the two top elements of `a` or `b`.
`ss`        :   `sa` and `sb` at the same time.
`pa` , `pb` :   Push the top of element of the other stack onto `a` or `b`
`ra` , `rb` :   Rotate up : the top element goes to bottom.
`rr`        :   `ra` and `rb` at the same time.
`rra`, `rrb`:   Reverse rotate: the bottom element goes to the top.
`rrr`       :   `rra` and `rrb` at the same time.
```

## Instructions

### Compilation

The program is compiled with `cc` and the flags `-Wall -Wextra -Werror`.

```bash
make        #build the push_swap executable
make clean  #remove object files
make fclean #remove object files and the executable 
make re     #rebuild from scratch
```

### Execution

```bash
./push_swap [flags] <integers...>   #the only right terminal command to use program 
```

```bash
#flag       | Effect
`--bench`   | Print benchmark information to `stderr`.
`--simple`  | Force the O(n^2) selection sort adaption.
`--medium`  | Force the O(n√n) chunk-based sort.
`--complex` | Force the O(n log n) LSD radix sort.
`--adaptive`| Choose the strategy from the disorder of the input (default).
```

### Usage examples

```bash
./push_swap "2 1 3 6 4 8"
./push_swap --simple "5 1 3 2 4"
./push_swap --bench --complex "4 3 1 2"

# count the operation for 500 random numbers
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap $ARG | wc -l

```

### Error handling

The program prints `Error` to `stderr` if an argument is not an integer, is outside the `int` range, or is duplicated or the flags is not suppose to be there or you put wrong flags.

## Algorithms: explanation and justification

Complexity here is measured as the **number of push_swap operations** printed, not the number of comparisons made in C.

Each value is replaced by its rank (from `0` to `n-1`). This keeps the order of the numbers and makes negative widely spaced values easy to handle.

### Disorder metric

Disorder is a value between `0` and  `1`: the fraction of pairs that are in the wrong order.

```
disorder = number of pairs (i<j) where a[i] > a[j] / total number of pairs
```

`0` means the stack is already sorted and `1` means it is in reverse order. It is computed before any operation is performed.

### simple: selection sort adaptation, O(n^2)

**How it works**

1. Find the smallest  element in  `a`.
2. Bring it to the top using `ra` or `rra`, whichever is shorter.
3. Push it to `b` with `pb`.
4. Repeat until `a` is sorted or small enough to sort directly, then push everything back with `pa`.

**Complexity:** each of the `n` elements needs at most about `n / 2` rotations, so the total i **O(n^2)** operations.

**Why we chose it:** it is easy to implement and debug, and it performs reasonably on small or nearly sorted inputs.

### medium: chunk-based sorting, O(n√n)
**How it works**

1. Divide the ranks into about √n chunks, each holding about √n values.
2. Go through `a` and push elements to `b` one chunk at a time ,from the lowest chunk to the highest.
3. Repeatedly bring the largest element of `b` to the top, using the shorte rotation direction and reverse rotation if it are pass size/2 then back with `pa`.

**complexity:** pushing to `b` takes at most about one pass over `a` per chunk, which is O(n√n). Because the chunks are stacked in order, the next largest element stays close to one end of `b`, so each retrieval costs O(√n). the total is **O(n√n)** operations.

**Why we chose it:** it needs far fewer operations than the simple strategy on larger inputs. while staying easy to understand. A chunk size near √n balances the cost of the two phases.

### Complex: LSD radix sort adaptation, O(n log n)

**How it works**

1. Look at the ranks in binary, starting from the least significant bit.
2. For each element in `a` : if the current bit is `0`, push it to `b` (`pb`); otherwise rotate it (`ra`).
3. Push everthing back to `a` with `pa`.
4. Move to the next bit and repeat until all bits are processed.

**Complexity:** there are [log₂ n] passes, each using at most `2n` operations, so the total is **O(n log n)**

**Why we chose it:** its cost is predictable and depends almost only on 'n', not on the initial order, which makes it reliable for lare and highly disordered inputs. its weakness is that it uses more operations than necessary on small or nearly sorted inputs.

### Adaptive strategy

The adaptive mode measures the disorder and the picks one of the three strategies.

``` bash
#Disorder       |  strategy     | Complexity
below 0.2       | simple        | O(n^2)
0.2 to below 0.5| medium        | O(n√n)
0.5 and above   | Complex       | O(n log n)

```
### Performance 

| Input size   |  simple   |   Medium  |   Complex   |
|--------------|-----------|-----------|-------------|
|      100     |    1476   |    849    |     1084    |
|      500     |    30552  |    8417   |     6784    |

## Project structure

```bench
|-`main.c`                                                              #Program entry point
|-`pars_flag.c`, `pars_number.c`                                        #Parsing of flags  and numbers
|-`op_swap.c`, `op_push.c`, `op_rotate.c`, `op_reverse_rotate.c`        #stack operations
|-`simple_sort.c`, `medium_sort.c`, `complex_sort.c`                    #the three sorting strategies
|-`three_five.c`                                                        #sorting of very small inputs
|-`set_strat.c` , `dis_calcul.c`                                        #strategy selection and disorder calculation
|-`list_manip.c`,`ps_utils1.c`,`ps_utils2.c`,`sort_utils.c`             #List and sorting helpers
|-`print_bench.c`                                                       #Benchmark output
|- `ft_printf.c`                                                        #output functions
|-`push_swap.h`                                                         #header file .
```
## How Managed the Project

We worked individually on the project. after completing each one of us the task on this project, we reviewed and compared our implementations to select the most efficient.

### ilachgar:

- parsing
- complex_algorithm
- three_five
- push and swap operations.
- strategy
- ps_utils
- ps_utils2
- sort_utils

### zbijigun:

- benchmark
- medium_algorithm
- simple_algorithm
- reverse rotate opertations and reverse opertations
- disorder
- ft_printf
- list_manip

## Resources

### References
- [Sorting algorithm (Wikipedia)](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Selection sort (Wikipedia)](https://en.wikipedia.org/wiki/Selection_sort)
- [Radix sort (Wikipedia)](https://en.wikipedia.org/wiki/Radix_sort)
- [Big O notation (Wikipedia)](https://en.wikipedia.org/wiki/Big_O_notation)
- [push_swap visualizer](https://github.com/o-reo/push_swap_visualizer)

### Use of AI

- **Documentation:** An AI assistant was used to help us with testing and visualization in order to better understand how sorting algorithms work. It also helped us correct the vocabulary and grammar in this README file, suggest test cases to verify that the program runs correctly, and provide a Q&A section.