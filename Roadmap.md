# DSA and LeetCode Study Roadmap

A practical path from programming fundamentals to advanced problem solving. The sequence matters more than the calendar: spend as long as needed on a stage, and move on when you can explain and implement its core ideas without relying on a solution.

## How to use this roadmap

- Study one topic at a time. For each topic, learn the idea, implement the pattern in C, then solve problems that use it.
- Start with Easy problems to learn a pattern, then progress to Medium. Try Hard problems after the underlying techniques feel familiar.
- Give a new problem an honest attempt for 30–45 minutes. If stuck, take a small hint; after reading an explanation, close it and implement the solution yourself.
- Revisit missed or hinted problems after a few days and again after a few weeks. Record the key insight, not just the answer.
- Prefer understanding and consistency over a target number of submissions. A useful milestone is solving a representative problem independently and explaining its correctness and complexity.

## Stage 0 — C and problem-solving foundations

**Learn:** variables, control flow, functions, arrays, strings, pointers, structs, dynamic memory, input parsing, and compiling/running programs. Learn Big-O time and space analysis.

**Practice:** trace small programs by hand; write simple array and string utilities; solve basic arithmetic, iteration, and simulation problems.

**C habits:** compile with warnings enabled (for example, `-Wall -Wextra -Wpedantic`), check allocation and input results, avoid out-of-bounds access, and use sanitizers when available.

**Move on when:** you can translate a problem statement into steps, implement those steps in C, test edge cases, and estimate the complexity.

## Stage 1 — Arrays, strings, and core patterns

**Topics:** arrays, strings, frequency counting and hashing, prefix sums, sorting, binary search, two pointers, and sliding windows.

**Practice:** begin with direct implementations, then learn when a hash table, sorted order, prefix sum, or moving window reduces repeated work. Implement binary search carefully and test empty, singleton, and boundary cases.

**Move on when:** you can recognize these patterns in unfamiliar Easy and introductory Medium problems and explain why the chosen approach works.

## Stage 2 — Recursion and linear data structures

**Topics:** recursion, linked lists, stacks, queues, and monotonic stacks/queues.

**Practice:** implement a linked list and stack/queue operations in C; trace recursive calls and base cases; solve problems involving reversal, fast/slow pointers, valid parentheses, and next-greater elements.

**Move on when:** you can select the right structure, handle empty and one-element inputs, and reason about pointer ownership and memory safely.

## Stage 3 — Trees and heaps

**Topics:** binary trees, depth-first and breadth-first traversal, binary search trees, heaps/priority queues, and tries.

**Practice:** write recursive and iterative traversals; use a queue for level order; learn tree height, path, and subtree patterns; implement or use a min-heap for top-k and scheduling problems.

**Move on when:** you can choose DFS, BFS, or a heap based on the problem and state the time and space cost.

## Stage 4 — Graphs

**Topics:** graph representations (adjacency lists and matrices), BFS, DFS, connected components, cycle detection, topological sorting, shortest paths, and disjoint-set union.

**Practice:** build graphs from input, mark visited nodes correctly, and solve reachability and dependency-order problems before moving to weighted paths and union-find.

**Move on when:** you can identify a graph hidden in a problem, choose an appropriate representation and traversal, and handle disconnected graphs.

## Stage 5 — Backtracking, greedy algorithms, and dynamic programming

**Topics:** subsets, permutations, and constraint search; greedy choice and its justification; dynamic programming state design, transitions, base cases, memoization, and tabulation.

**Practice:** for backtracking, define the choices and undo each choice. For greedy problems, explain why a local choice is safe. For DP, first write a brute-force recurrence, then memoize it, then optimize space only when the recurrence is clear.

**Move on when:** you can define the state and transition of a basic DP problem, recognize overlapping subproblems, and justify rather than guess a greedy strategy.

## Stage 6 — Math, bit manipulation, and advanced review

**Topics:** number theory basics, modular arithmetic, GCD, primes, bit operations, and advanced combinations of earlier patterns.

**Practice:** focus on techniques that appear in problems you are studying; review weak areas and attempt selected harder problems only after building the prerequisites.

## A repeatable problem-solving process

1. Restate the input, output, constraints, and edge cases.
2. Work through a small example and a boundary case by hand.
3. Describe a straightforward solution before optimizing it.
4. Identify the bottleneck and select a data structure or pattern that addresses it.
5. Explain the algorithm and why it is correct; estimate time and space complexity.
6. Implement in C, compile with warnings, and test normal, boundary, and invalid/empty cases where applicable.
7. After solving, write down the pattern, the key insight, and what you would do sooner next time.

## Weekly study rhythm

Fit this rhythm to your schedule; shorter consistent sessions are better than occasional cramming.

- **Learn:** review one concept and implement a small example in C.
- **Practice:** attempt a few problems on that concept without looking at solutions first.
- **Review:** revisit old problems, explain solutions from memory, and redo one you previously missed.
- **Reflect:** update `Progress.md` with topics studied, problems solved independently, problems to revisit, and the next focus.

A good balance is mostly new problems with regular spaced review. If a pattern repeatedly feels unfamiliar, pause adding topics and practice that pattern again.

## Continue your studies beyond problem solving

LeetCode builds algorithmic reasoning, but it is only one part of computer science. Alongside the stages above, continue to:

- Strengthen C through small projects that use files, data structures, modular code, and testing; keep code in `Templates/` only when it is reusable and understood.
- Study core CS topics: data structures and algorithms, computer architecture, operating systems, databases, networking, and software design.
- Build projects that solve real problems, use Git consistently, write clear READMEs, and learn to debug and test your work.
- Practice explaining trade-offs and communicating your reasoning, not just producing accepted submissions.
- Reassess your goals periodically and choose the next course, project, or topic based on gaps you have actually encountered.

## Milestones

- **Foundation:** comfortable writing and debugging small C programs; can analyze basic complexity.
- **Core patterns:** can solve common array, string, search, and linear-structure problems independently.
- **Data structures:** can implement and apply lists, stacks, queues, trees, heaps, and graph traversals.
- **Problem-solving fluency:** can recognize when to use backtracking, greedy reasoning, or DP and explain the approach.
- **Ongoing growth:** maintains a review habit, builds projects, and continues studying computer science beyond LeetCode.
