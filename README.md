_This project has been created as part of the 42 curriculum by atinoco-._

# Push_swap

## Description

**push_swap** is an algorithmic sorting challenge that requires sorting a stack of integers using a limited set of operations, with the goal of minimizing the total number of moves. The project explores fundamental concepts in algorithm optimization, data structures (doubly linked lists), and computational complexity.

The core challenge is straightforward: given a random set of integers in stack `a` and an empty stack `b`, sort stack `a` in ascending order using only 11 specific stack operations. However, achieving this with the fewest possible operations, particularly for large datasets, requires careful algorithm selection and implementation.

## How It Works

### The Challenge

You start with:
- **Stack A**: Contains random integers (no duplicates)
- **Stack B**: Empty

Your goal: Sort stack A in ascending order (smallest on top) using only these operations:
- `sa` / `sb` / `ss` - swap first 2 elements
- `pa` / `pb` - push top element from one stack to another
- `ra` / `rb` / `rr` - rotate up (first becomes last)
- `rra` / `rrb` / `rrr` - reverse rotate (last becomes first)

### Performance Benchmarks

To pass the project, your algorithm must sort:
- **100 random numbers** in fewer than **700 operations**
- **500 random numbers** in fewer than **5,500 operations**

These benchmarks require an efficient algorithm. Simple approaches like bubble sort won't cut it.

### The Solution: Turk Algorithm

This implementation uses the **Turk Algorithm** (also known as the "cost-based" or "cheapest move" algorithm), which works in four main phases:

#### Phase 1: Push to B (except 3)
Push all elements from A to B, leaving only 3 in A. The order doesn't matter yet, we're just moving data.

#### Phase 2: Sort the 3
Sort the remaining 3 elements in A using hardcoded logic (maximum 2 operations needed).

#### Phase 3: Push Back Intelligently
For each element in B:
1. **Calculate costs**: For every node in B, calculate how many operations it would take to:
   - Bring that node to the top of B
   - Prepare its target position in A (where it should be inserted)
2. **Find the cheapest**: Among all nodes in B, find the one with the lowest total cost
3. **Execute the move**: Perform the rotations and push the node from B to A
4. **Repeat**: Recalculate costs (since the stacks changed) and continue until B is empty

**Cost optimization example:**
```
Stack A: 1 ← 5 ← 8        Stack B: 3 ← 6 ← 2
         (top)                     (top)

To push [3] from B to A:
- Cost to bring [3] to top of B: 0 (already there)
- Cost to prepare position in A: 1 rotation (to insert between 1 and 5)
- Total cost: 1

To push [2] from B to A:
- Cost to bring [2] to top of B: 1 reverse rotation
- Cost to prepare position in A: 1 rotation (to insert between 1 and 5)
- Total cost: 2

→ Push [3] first (cheaper!)
```

The algorithm also optimizes by using combined operations (`rr`, `rrr`) when both stacks need to rotate in the same direction.

#### Phase 4: Final Rotation
After all elements are back in A, perform a final rotation to ensure the smallest value is at the top.

### Why This Approach?

The Turk Algorithm achieves the required benchmarks because:
- **Smart decision-making**: Always picks the cheapest move, not just any move
- **Combined rotations**: Uses `rr` and `rrr` to rotate both stacks simultaneously when possible
- **Adaptive**: Recalculates costs after each move, adjusting to the new stack state
- **Typical performance**: 550-700 operations for 100 numbers, 4,500-5,500 for 500 numbers

## Technical Implementation

### Data Structures

The project uses **doubly linked lists** to represent stacks. Here's why:

**Why not arrays?**
- Arrays require shifting all elements for push/pop operations (O(n))
- Rotating an array means moving every element
- Memory reallocation is expensive

**Why linked lists?**
- Push/pop operations are O(1) (just change pointers)
- Rotate operations are O(1) (move head/tail pointers)
- Dynamic memory: grows/shrinks as needed
- Perfect for stack operations where you only access the top

**Node structure:**
```c
typedef struct s_node
{
    int             value;      // The actual number
    int             index;      // Sorted rank (for comparisons)
    int             cost_a;     // Rotation cost for stack A
    int             cost_b;     // Rotation cost for stack B
    struct s_node   *next;      // Link to next node
    struct s_node   *prev;      // Link to previous node
}   t_node;
```

**Stack structure:**
```c
typedef struct s_stack
{
    t_node  *top;      // Pointer to top node
    int     size;      // Current number of elements
}   t_stack;
```

### Memory Management

The stack itself (`t_stack`) is a small fixed-size object (12 bytes: 8 for pointer + 4 for int). It doesn't store the data, it just manages access to it.

When you push a value:
1. Allocate memory for a new `t_node` (32 bytes)
2. Link it to the existing chain via pointers
3. Update the stack's `top` pointer

The `t_stack` memory **never changes size**, only the chain of nodes grows or shrinks.

### Project Architecture
```
push_swap/
├── push_swap.h                  # Structures, prototypes      
├── srcs/
│   ├── main.c                   # Entry point, orchestration
│   ├── stack_utils.c            # Stack/node creation and cleanup
│   ├── parsing.c                # Input validation and parsing
│   ├── parsing_utils.c          # Helper functions for validation
│   ├── operations_swap.c        # sa, sb, ss operations
│   ├── operations_push.c        # pa, pb operations
│   ├── operations_rotate.c      # ra, rb, rr operations
│   ├── operations_rrotate.c     # rra, rrb, rrr operations
│   ├── sort.c                   # Optimized sorts for 2 and 3 elements
│   ├── sort_five.c              # Special case for 4 and 5 elements
│   ├── turk_sort.c              # Main Turk algorithm
│   ├── turk_utils.c             # Position and target finding
│   ├── turk_cost.c              # Cost calculation logic
│   └── turk_execute.c           # Move execution with optimization
├── libft/                       # Personal C library
└── Makefile
```

### Error Handling

The program validates all input and handles:
- ✅ Non-integer arguments (`./push_swap 1 2 abc` → Error)
- ✅ Integer overflow (`./push_swap 2147483648` → Error)
- ✅ Duplicate values (`./push_swap 1 2 2` → Error)
- ✅ Invalid formats (`./push_swap "1 -- 3"` → Error)
- ✅ Leading zeros as duplicates (`./push_swap 3 03` → Error, since 3 == 03)

The program accepts two input formats:
```bash
./push_swap 3 5 1 4 2           # Multiple arguments
./push_swap "3 5 1 4 2"         # Single string (split by spaces)
```

## Instructions

### Prerequisites
- CC compiler
- Make

### Compilation
```bash
make        # Compile the project
make clean  # Remove object files
make fclean # Remove object files and executable
make re     # Recompile from scratch
```

### Usage
```bash
# Basic usage
./push_swap 3 2 1 5 4

# Using a string
./push_swap "42 12 7 93 2"

# Count operations
./push_swap 3 2 1 5 4 | wc -l

# Test with random numbers
ARG=$(shuf -i 1-1000 -n 100 | tr '\n' ' '); ./push_swap $ARG | wc -l
```

### Testing
```bash
# Test small cases
./push_swap 2 1                  # Should output: sa
./push_swap 3 2 1                # Should sort in ~3 operations

# Test error handling
./push_swap 1 2 abc              # Should output: Error
./push_swap 5 3 3 1              # Should output: Error (duplicate)
./push_swap 2147483648           # Should output: Error (overflow)

# Benchmark test (100 random numbers)
ARG=$(shuf -i 1-10000 -n 100 | tr '\n' ' ')
COUNT=$(./push_swap $ARG | wc -l)
echo "Operations: $COUNT (should be < 700)"

# Benchmark test (500 random numbers)
ARG=$(shuf -i 1-50000 -n 500 | tr '\n' ' ')
COUNT=$(./push_swap $ARG | wc -l)
echo "Operations: $COUNT (should be < 5500)"
```

## Resources

### Algorithm Research
- [push_swap Tutorial](https://42-cursus.gitbook.io/guide/2-rank-02/push_swap) - Community guide with visual explanations
- [Push_swap: The least amount of moves with two stacks](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a) - Jamie Dawson's breakdown of the Turk algorithm
- [Big O Notation Explained](https://www.freecodecamp.org/news/big-o-notation-why-it-matters-and-why-it-doesnt-1674cfa8a23c/) - Understanding algorithm complexity

### Data Structures
- [Linked Lists vs Arrays](https://www.geeksforgeeks.org/linked-list-vs-array/) - Performance comparison
- [Doubly Linked List Implementation](https://www.programiz.com/dsa/doubly-linked-list) - Visual guide with examples

### AI Usage

AI tools were used throughout this project for:
- Algorithm understanding and selection
- Error handling (edge case identification)

Every line of code in this project is code I can explain and defend during evaluation. AI was used as a teaching tool, not as a code generator.

---
