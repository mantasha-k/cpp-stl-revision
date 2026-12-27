/*Inbuilt Sort (sort())
Internal working: Introsort

- C++ STL's sort() uses Introsort, a hybrid sorting algorithm combining three algorithms:
1. Quick Sort
2. Heap Sort
3. Insertion Sort
Working:
- Starts with Quick Sort for efficient average-case performance.
- If recursion depth exceeds a limit, switches to Heap Sort to avoid Quick Sort's \(O(n^2)\) worst case.
- For small subarrays, uses Insertion Sort for better efficiency.
Time Complexity: \(O(n \log n)\) worst case.

Note: Introsort combines the strengths of all three algorithms to achieve efficient sorting.*/