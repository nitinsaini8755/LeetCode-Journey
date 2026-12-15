# Arrays

Arrays store elements in contiguous indexed positions. They provide constant-time access by index, while inserting or removing an element in the middle usually requires shifting later elements.

## Core ideas

- **Traversal:** visit each element once; typically `O(n)` time and `O(1)` extra space.
- **Running totals / prefix sums:** keep an accumulated sum to answer cumulative-sum questions efficiently. A running sum can be built in `O(n)` time.
- **Aggregates:** track a value such as a maximum, minimum, or total while traversing instead of making repeated passes.
- **Bounds and initialization:** in C, validate indices and array dimensions, initialize accumulators from valid input rather than assuming values, and use an integer type large enough for possible sums.

## Completed problems

| Problem | Main idea | Complexity | C solution |
| --- | --- | --- | --- |
| [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | Sum each customer's row, tracking the largest total | `O(m * n)` time, `O(1)` extra space | [1672_richest_customer_wealth.c](./1672_richest_customer_wealth.c) |
| [Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) | Add each value to the previous cumulative total | `O(n)` time, `O(n)` output space | [1480_running_sum_of_1d_array.c](./1480_running_sum_of_1d_array.c) |

## Practice checklist

- Trace the algorithm with an empty or smallest valid input, repeated values, and negative values when allowed.
- Check whether the solution can update the input/output array in place or needs extra storage.
- Explain the time and space complexity before coding.
- Revisit each completed problem and implement it again without looking at the earlier solution.

See the [study roadmap](../Roadmap.md) for the topic sequence and problem-solving workflow, and [progress tracker](../Progress.md) for overall study progress.
