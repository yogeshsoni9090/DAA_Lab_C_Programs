DAA LAB - C PROGRAM COLLECTION

Programs:
01_binary_search.c - Iterative and recursive binary search (enter sorted input).
02_merge_quick_sort.c - Merge sort and quick sort on the same input.
03_matrix_multiplication.c - Traditional and Strassen matrix multiplication (square matrices).
04_activity_selection.c - Greedy activity selection.
05_matrix_chain_multiplication.c - Dynamic programming matrix-chain multiplication.
06_dijkstra_bellman_ford.c - Dijkstra and Bellman-Ford for a directed weighted graph.
07_knapsack_greedy_dp.c - Greedy ratio heuristic and optimal 0/1 DP.
08_sum_of_subsets.c - Sum of subsets using backtracking (positive integers).
09_n_queen.c - N-Queen using backtracking.
10_knapsack_backtracking_branch_bound_dp.c - 0/1 knapsack using backtracking, branch and bound, and DP.
11_string_matching.c - Naive, Rabin-Karp, and KMP string matching.

COMPILE AND RUN (Windows GCC / MinGW):
1. Open terminal in this folder.
2. Compile: gcc 01_binary_search.c -o 01_binary_search
3. Run: .\01_binary_search.exe
Replace the filename for each program. In Linux/macOS use ./program_name.

NOTES:
- Binary search requires ascending sorted input.
- Dijkstra is valid only when all edge weights are non-negative. Bellman-Ford supports negative edges and detects reachable negative cycles.
- Greedy ratio selection is not guaranteed to be optimal for 0/1 Knapsack; DP gives the optimal result.
- Sum of subsets code assumes positive input numbers.
- Matrix multiplication accepts square matrices of order up to 16 and pads internally for Strassen.
