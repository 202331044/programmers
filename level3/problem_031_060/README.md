# Level 3 Problems

## Summary
- Total Solved: 20

---

## Problem List

### 31. 거스름돈 (change)

- Time: N/A
- Solved by Myself: No
- Notes: 
	- 1st attempt: Tried to solve using `dynamic programming`, but failed to handle duplicate combinations.
	- Solution:
		- Used `dynamic programming` by iterating through each coin denomination first.
		- For each coin, updated the DP array from the current coin value to n.
		- This ensures that each combination is counted only once, avoiding duplicate counting.

### 32. 파괴되지 않은 건물 (undestroyed_buildings)

- Time: N/A
- Solved by Myself: No
- Notes: 
	- 1st attempt: Tried to apply each skill directly to the board, but exceeded the time limit.
	- Solution:
		- Used a `2D difference array` to efficiently record range updates.
		- Applied `2D prefix sums` to calculate the actual damage or recovery for each cell.
		- Avoided updating individual cells repeatedly, improving time complexity.

### 33. 자물쇠와 열쇠 (lock_and_key)

- Time: N/A
- Solved by Myself: Yes
- Notes: 
	- 1st solution:
		- Used arrays to store lock holes and key bumps.
		- Aligned the first lock hole with each key bump, based on the idea that every hole must be covered by at least one key bump.
		- Rotated the key 90 degrees each time to check all four orientations.
	- 2nd solution:
		- Used a padded board to allow the key to move beyond the lock boundaries.
		- Applied the key to the board and checked whether the lock was fully unlocked.
		- Reverted the changes after each attempt to test the next position.
		- Rotated the key 90 degrees clockwise using the formula: `new_key[x][m - y - 1] = key[y][x]`.

### 34. 표 편집 (table_edit)

- Time: N/A
- Solved by Myself: Yes
- Notes: 
	- 1st solution:
		- Used two `priority queues` (left and right) to manage valid rows before and after the current position.
		- Used a `stack` to restore deleted rows in reverse order.
	- 2nd solution:
		- Used an `array-based doubly linked list` with pre and next arrays.
		- Updated neighboring nodes' links to delete or restore rows in `O(1)`.

### 35. 양과 늑대 (sheep_and_wolves)

- Time: N/A
- Solved by Myself: No
- Notes:
	- 1st attempt: Tried using a `priority_queue` to maximize the number of sheep, but failed to consider all possible routes.
	- 1st solution: 
		- Used `dfs` with an available array to track nodes that could be visited.
		- Explored all available nodes and created a new available array after visiting each node.
		- Pruned routes where the number of wolves would become greater than or equal to the number of sheep.
	- 2nd solution:
		- Used `bitmask` to represent the visited nodes.
		- Used a visited_state array to avoid exploring duplicate visited states.
		- Stored parent information to check whether a node could be visited.

### 36. 미로 탈출 명령어 (maze_escape_command)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
        - Used `DFS` to generate routes in lexicographical order (d, l, r, u).
        - Pruned paths using Manhattan distance to avoid exploring impossible routes.
    - 2nd solution:
		- Used `greedy method` to construct the lexicographically smallest path.
		- Selected the first direction that stays within bounds and allows reaching the destination within the remaining moves.
		- Ensured that the difference between the remaining moves and the Manhattan distance is an even number.

### 37. 길 찾기 게임 (ind_the_path_game)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Used a 2D vector to represent the `binary tree`, storing left and right child indices.
		- Sorted nodes in descending order of y-coordinate to insert parent nodes before their children.
		- Determined left and right children based on x-coordinate.
		- Implemented preorder and postorder traversals.
	- 2nd solution:
		- Implemented a `Tree` class with a `Node` structure containing pointers to left and right children.

### 38. 광고 삽입 (advertisement_insertion)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution: 
		- Converted string time to integer.
		- Used a `difference array` to count viewers at each second.
		- Generated a `prefix-sum array` to calculate cumulative viewing time.
	- 2nd solution:
		- Generated an additional prefix-sum array to calculate cumulative viewing time.
		- Calculated advertisement intervals by subtracting prefix sums.

### 39. 보행자 천국(pedestrian_paradise)

- Time: N/A
- Solved by Myself: Yes
- Notes: 
	- Used a 3D vector array to maintain the number of paths reaching each cell based on the movement direction.
	- Applied `Dynamic Programming (DP)` with separate states for paths arriving from above and from the left.
	- Restricted movement direction when passing through cells with a straight-only traffic condition (city_map[r][c] == 2).

### 40. 기둥과 보 설치 (column_and_beam_installation)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Represented the construction state using a 3D vector array.
		- Implemented `insert_construction` to validate both insertion and deletion operations.
		- Collected all installed structures and sorted them according to the required output order.
	- 2nd solution:
		- Eliminated the sorting step by adjusting the traversal order when collecting the installed structures.

### 41. 표현 가능한 이진트리 (representable_binary_tree)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Converted each number into a binary string and padded it with leading zeros to form a full binary tree.
		- Checked whether each node position satisfies the binary tree representation rules using index calculations.
	- 2nd solution:
		- Used `Divide and Conquer` to recursively validate each subtree by splitting it at the middle index.
		- Checked that if a parent node is `0`, all its descendants must also be `0`.

### 42. 110 옮기기 (move_110)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Counted the occurrences of `110` and removed them from the original string.
		- Compared `110` + substring with substring + `110` to find the optimal insertion position.
		- Inserted all removed `110` occurrences at the optimal position.
	- 2nd solution:
		- Used the same approach as the 1st solution to count and remove occurrences of `110`.
		- Found the position of the last `0` and inserted all removed `110` occurrences immediately after it.

### 43. 외벽 점검 (exterior_wall_inspection)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Used `DFS` to explore all possible combinations of weak points and friends.
		- Used a `bitmask` to track visited weak points.
	- 2nd solution:
		- Simplified the coverage calculation using modular arithmetic.
		- Used `(weak[k] - weak[i] + n) % n` to calculate the circular distance between weak points.
		- Added pruning conditions to avoid unnecessary recursive calls.

### 44. 카운트 다운 (countdown)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Used two separate vectors to track the minimum number of darts and the maximum number of single or bull scores.
		- Used `Dynamic Programming` to calculate the optimal scores.
	- 2nd solution:
		- Combined both values into a single vector of pairs.
		- Used the same `Dynamic Programming` approach while simplifying the state management.

### 45. 등산코스 정하기 (choose_hiking_course)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Used a `Union-Find` data structure to manage connected components and determine available routes.
		- Sorted paths by ascending edge weight.
		- Tracked gate, summit, and intermediate nodes to avoid invalid routes.
	- 2nd solution:
		- Used a modified `Dijkstra` algorithm to find the minimum intensity routes.
		- Used a `priority queue` to process nodes in ascending order of intensity.
		- Initialized all gates with an intensity of `0` and excluded other gates from traversal.
		- Updated the intensity using the maximum edge weight along each route.

### 46. 스타 수열 (star_sequence)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Iterated over every possible common element.
		- Greedily constructed valid subsequences using a `visited` array.
	- 2nd solution:
		- Replaced `unordered_set` and `map` with a `vector` of size `N`.
		- Used greedy selection to construct valid pairs, tracking the previous pair's ending index with `preIdx` to prevent overlaps.
		- Added early pruning when the maximum possible length cannot exceed the current answer.

### 47. N으로 표현 (express_with_n)

- Time: N/A
- Solved by Myself: No
- Notes:
	- 1st attempt:
		- Tried using `DP` to track the minimum number of N's required for each possible number.
		- Failed to properly consider combinations of previously calculated cases.
	- 1st solution:
		- Used `vector<set<int>>` to store all possible numbers based on the number of N's used.
		- Combined previously calculated cases using `+`, `-`, `*`, and `/`.
		- Used `set` to eliminate duplicate results.
		- Checked concatenated numbers (e.g. N, NN, NNN) separately.
 
### 48. 아이템 줍기 (item_pickup)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Constructed rectangle boundary paths by checking adjacent points.
		- Excluded points inside other rectangles.
		- Checked edge midpoints to prevent invalid routes through overlapping rectangle interiors.
		- Used `BFS` to find the shortest path along the boundaries.
	- 2nd solution:
		- Doubled map coordinates to avoid ambiguity when traversing rectangle boundaries.
		- Filled rectangle areas and removed their inner regions to preserve only valid boundaries.

### 49. 표 병합 (table_merge)

- Time: N/A
- Solved by Myself: Yes
- Notes:
	- 1st solution:
		- Created a `Table` class with a `Cell` structure storing parent coordinates and values.
		- Used parent references and path compression to manage merged cells.
	- 2nd solution:
		- Separated parent and value information into independent arrays.
		- Used 1D indexing to simplify parent management.

### 50. 선입 선출 스케줄링 (fifo_scheduling)

- Time: N/A
- Solved by Myself: No
- Notes:
	- 1st attempt:
		- Used a `priority_queue` to simulate task assignments based on each core's next available time.
		- Resulted in a time limit exceeded error due to processing tasks one by one.
	- 1st solution:
		- Used `binary search` to find the minimum time required to process the Nth task.
		- Counted the total number of tasks processed by all cores within a given time.
		- Checked cores in index order to identify which core processes the Nth task.

---