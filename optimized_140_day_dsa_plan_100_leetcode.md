# Optimized DSA Plan: 18 Weeks of Learning + 2 Weeks Buffer (140 Days)

**Resources:** Apna College DSA in C++ playlist (Shradha Khapra) + **100% LeetCode** as the single problem bank.
**Language:** C++, `#include <bits/stdc++.h>`, `using namespace std;`.
**Resume Target:** Finish the 3-day catch-up (Dec 25–27), then start **Week 4** cleanly on **Monday, Dec 28**.

---

## 0. Pre-Week 4 Catch-Up Sprint (Fri Dec 25 – Sun Dec 27)

Do **not** restart from Day 1. Patch only your exact gaps (Bitwise, Week 2, and Week 3 recall) so you enter Week 4 sharp.

- [ ] **Fri (Dec 25):** Watch Apna **L6–7** (Binary & Bitwise, 1.5x) + solve **LC 191** Number of 1 Bits. Watch Apna **L10** (Kadane's) + solve **LC 53**. Log 1 line per problem.
- [ ] **Sat (Dec 26):** Skim Apna **L8–9** (Arrays/Vectors, 1.5x). Watch **L11–12** (Time & Space Complexity). Solve **LC 1**, re-solve **LC 75** (derive the 3-pointer invariant). Re-watch Binary Search variations (1.5x) + re-solve **LC 34** and **LC 33** (30-min cap each).
- [ ] **Sun (Dec 27):** Cold re-solve (no peeking): **LC 53, LC 75, LC 34, LC 33**. Solve 1 fresh BS problem (**LC 162**). Review your **Day 22 (L16 Pointers)** notes for 20 mins.

---

## 1. Rules (read once, then follow blindly)

1. **Lecture first, problems after.** Never open a problem whose topic you haven't covered yet.
2. **Code along.** Pause the video, type the code yourself. Don't just watch.
3. **The 30-minute rule.** Stuck for 30 min -> read a hint. Stuck for 45 -> read the solution, understand it, close it, and re-write it from scratch. Staring for 2 hours teaches nothing.
4. **Re-solve rule.** Any problem where you needed the solution gets re-solved from scratch on the coming Sunday.
5. **Ignore the Daily Roulette.** Only attempt the LeetCode Daily if it's an Easy or Medium on a topic you've already covered. Skip Hard Graph/DP dailies guilt-free—your real streak is this roadmap.
6. **One main course.** Apna College only. Don't hop playlists (exceptions: C++ STL in Week 5, Sliding Window in Week 6, DP in Weeks 17–18).
7. **Keep a notebook/doc.** One line per problem: *problem, core idea, what tripped me*. You'll revise from this, not from the videos.

## 2. Daily Rhythm (about 2–2.5 hrs on weekdays)

| Block | Time | What |
|---|---|---|
| Learn | 60–75 min | One Apna lecture (1.25x speed is fine), coding along |
| Solve | 60–90 min | The LeetCode problems listed for that day |
| Log | 5 min | Update your 1-line notebook & push to GitHub |

- **Saturday:** 3 hrs, heavier on problems.
- **Sunday:** about 1.5 hrs. Re-solve 2–3 problems from the week (Rule 4), clean your notes, no new topic.
- **Exam / busy weeks (light mode):** 1 lecture *or* 2 problems per day, nothing more. Don't drop to zero, just shrink. Absorb missed days into Week 19.

## 3. Playlist Map (lecture numbers are approximate)

Follow **topic titles and playlist order**, not exact numbers (the playlist has been reordered across 124–144 videos).

| Section | Roughly |
|---|---|
| Basics: flowchart, variables, loops, patterns, functions, binary, bitwise | L1–7 |
| Arrays, vectors, Kadane, time/space complexity | L8–12 |
| Sorting, binary search, pointers, 2D arrays, 2-pointer/3Sum/4Sum | L13–40 |
| Strings / char arrays | after arrays |
| Recursion, backtracking, OOP | before linked list |
| Linked list | ~L50s–60s |
| Stack, queue, greedy | after linked list |
| Binary trees, BST, heaps, hashing | after that |
| Graphs | near the end |
| DP | Check playlist; if incomplete, use Striver / Aditya Verma (Week 17) |

---

## Week 1: C++ Basics Refresh, Patterns, Functions, Bits *(Done — Bitwise patched Dec 25)*
Goal: switch from simplecpp to standard C++, get comfortable with `cin/cout`.

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 1 | Mon | L1–2 (1.5x): setup, variables, data types, operators | 5 tiny programs + **LC 2235** Add Two Integers, **LC 1480** Running Sum of 1d Array |
| 2 | Tue | L3: conditionals & loops | Own: sum of digits, reverse, prime, factorial. **LC 1281** Subtract Product & Sum of Digits, **LC 9** Palindrome Number |
| 3 | Wed | L4: patterns | 6 patterns of your own |
| 4 | Thu | L5: functions | Rewrite Mon–Wed as functions, `nCr`, primes in range |
| 5 | Fri | L6–7: binary number system, bitwise operators | Own: dec↔bin, power of 2, odd/even with `&`. **LC 191** Number of 1 Bits, **LC 231** Power of Two |
| 6 | Sat | Catch up | **LC 136** Single Number, **LC 338** Counting Bits |
| 7 | Sun | None | Revision |

## Week 2: Arrays, Vectors, Kadane, Complexity *(Patched Dec 25–26)*

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 8 | Mon | L8: arrays Part 1 | Own: max/min, second largest, reverse. **LC 1752** Check if Array Is Sorted and Rotated |
| 9 | Tue | L9: vectors in C++ | **LC 1** Two Sum (brute force), **LC 26** Remove Duplicates, **LC 1929** Concatenation of Array |
| 10 | Wed | L10: Kadane's algorithm | **LC 53** Maximum Subarray, **LC 121** Best Time to Buy and Sell Stock |
| 11 | Thu | L11–12: array lecture + time & space complexity | Write Big-O of all programs so far. **LC 169** Majority Element, **LC 268** Missing Number |
| 12 | Fri | Re-watch weakest lecture (1.5x) | **LC 283** Move Zeroes, **LC 189** Rotate Array, **LC 485** Max Consecutive Ones |
| 13 | Sat | None | **LC 844** Backspace String Compare, **LC 1299** Replace Elements with Greatest Element on Right Side |
| 14 | Sun | None | Revision |

## Week 3: Sorting and Binary Search *(Refreshed Dec 26–27)*

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 15 | Mon | Sorting: bubble, selection | Implement both from scratch. **LC 977** Squares of a Sorted Array |
| 16 | Tue | Sorting: insertion, counting, STL `sort` with comparator | **LC 75** Sort Colors, **LC 88** Merge Sorted Array |
| 17 | Wed | Binary search (basics) | **LC 704**, **LC 35**, **LC 69** Sqrt(x) |
| 18 | Thu | Binary search variations (first/last, rotated, peak) | **LC 34**, **LC 33**, **LC 162** |
| 19 | Fri | None (practice) | **LC 153** Find Minimum in Rotated Sorted Array, **LC 540** Single Element in a Sorted Array |
| 20 | Sat | None | **LC 278** First Bad Version, **LC 744** Find Smallest Letter Greater Than Target, **LC 56** Merge Intervals (attempt) |
| 21 | Sun | None | Revision |

---

## Week 4: Pointers, 2D Arrays, Prefix Sum, Two Pointers *(Start Here: Mon Dec 28)*

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 22 | Mon | L16: pointers in C++ (quick refresh if already done) | Own: swap via pointers, array traversal via pointers, pointer-to-pointer |
| 23 | Tue | Pointers cont., references, dynamic arrays | Own: dynamic array with `new`/`delete`. **LC 724** Find Pivot Index (prefix sum), **LC 1342** Number of Steps to Reduce a Number to Zero |
| 24 | Wed | L35: 2D arrays Part 1 | **LC 1572** Matrix Diagonal Sum, **LC 74** Search a 2D Matrix, **LC 867** Transpose Matrix |
| 25 | Thu | 2D arrays Part 2 (spiral, transpose, rotate) | **LC 54** Spiral Matrix, **LC 48** Rotate Image, **LC 73** Set Matrix Zeroes |
| 26 | Fri | L36–40: two pointers, 3Sum, 4Sum | **LC 167** Two Sum II, **LC 15** 3Sum, **LC 11** Container With Most Water |
| 27 | Sat | None (practice) | **LC 18** 4Sum, **LC 238** Product of Array Except Self, **LC 42** Trapping Rain Water (attempt) |
| 28 | Sun | None | Revision + mini-checkpoint: re-solve 3 problems from Weeks 1–3 without looking |

## Week 5: Strings & Complete C++ STL

**Optimization:** Thursday is a dedicated **C++ STL deep-dive** (watch Striver's 1-hour C++ STL video). Learn `pair`, `vector`, `map`/`unordered_map`, `set`/`unordered_set`, `lower_bound`/`upper_bound`, custom comparators/lambdas, and passing by `const &`.

| # | Day | Learn | Solve |
|---|---|---|---|
| 29 | Mon | Apna: char arrays / C-style strings | Own: reverse, palindrome check. **LC 125** Valid Palindrome, **LC 2108** Find First Palindromic String in the Array |
| 30 | Tue | Apna: `std::string` (`find`, `substr`, `compare`, `getline`) | **LC 344** Reverse String, **LC 151** Reverse Words in a String, **LC 14** Longest Common Prefix |
| 31 | Wed | Apna: string problems (anagram, compression) | **LC 242** Valid Anagram, **LC 387** First Unique Character, **LC 443** String Compression |
| 32 | Thu | **Dedicated C++ STL (Striver's STL video, 60–90 min)** | **LC 1** Two Sum (hashmap), **LC 217** Contains Duplicate, **LC 349** Intersection of Two Arrays |
| 33 | Fri | None (STL + Hashing practice) | **LC 49** Group Anagrams, **LC 128** Longest Consecutive Sequence, **LC 2053** Kth Distinct String in an Array |
| 34 | Sat | None (practice) | **LC 560** Subarray Sum Equals K (prefix sum + map), **LC 205** Isomorphic Strings, **LC 383** Ransom Note |
| 35 | Sun | None | Revision |

## Week 6: Sliding Window, Binary Search on Answer & Checkpoint 1

**Optimizations:**
- Use **Aditya Verma's Sliding Window playlist** (first 2 videos) on Mon–Tue.
- **Thu–Fri** adds **Binary Search on Answer** (one of the highest-frequency Indian OA/interview patterns).

| # | Day | Learn | Solve |
|---|---|---|---|
| 36 | Mon | Sliding window: fixed size | **LC 643** Maximum Average Subarray I, **LC 438** Find All Anagrams in a String |
| 37 | Tue | Sliding window: variable size | **LC 3** Longest Substring Without Repeating, **LC 209** Minimum Size Subarray Sum |
| 38 | Wed | None (Sliding window practice) | **LC 424** Longest Repeating Character Replacement, **LC 1004** Max Consecutive Ones III, **LC 1456** Max Vowels in a Substring |
| 39 | Thu | **Binary Search on Answer** (Striver / Apna Book Allocation) | **LC 875** Koko Eating Bananas, **LC 1011** Capacity To Ship Packages Within D Days |
| 40 | Fri | Binary Search on Answer (practice) | **LC 1482** Min Days to Make m Bouquets, **LC 410** Split Array Largest Sum |
| 41 | Sat | Mixed practice | **LC 904** Fruit Into Baskets, **LC 1423** Maximum Points You Can Obtain from Cards, **LC 567** Permutation in String |
| 42 | Sun | None | **Checkpoint 1:** re-solve 5 problems from Weeks 1–6 from scratch, no looking. Give your weakest topic 1 extra hour |

## Week 7: Recursion and OOP Basics

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 43 | Mon | Recursion intro (base case, call stack) | Own: print `1..n`, sum of digits. **LC 50** Pow(x, n), **LC 231** Power of Two |
| 44 | Tue | Recursion with arrays/strings | **LC 509** Fibonacci, **LC 70** Climbing Stairs (plain recursion), Tower of Hanoi |
| 45 | Wed | None (draw recursion trees on paper) | **LC 22** Generate Parentheses, **LC 1922** Count Good Numbers, **LC 779** K-th Symbol in Grammar (attempt) |
| 46 | Thu | OOP: classes, objects, constructors, `this`, access specifiers | Write `Student` and `Rectangle` classes. Write `struct Node { int data; Node* next; }` |
| 47 | Fri | OOP: inheritance, polymorphism, operator overloading (skim) | **LC 1603** Design Parking System, **LC 705** Design HashSet |
| 48 | Sat | None | **LC 390** Elimination Game (attempt). Re-do 2 recursion problems without looking |
| 49 | Sun | None | Revision |

## Week 8: Divide & Conquer, Backtracking

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 50 | Mon | Merge sort | Implement from scratch. **LC 912** Sort an Array, **LC 493** Reverse Pairs (attempt) |
| 51 | Tue | Quick sort | Implement from scratch. Re-do Merge Sort without looking |
| 52 | Wed | Backtracking intro (subsets, permutations) | **LC 78** Subsets, **LC 90** Subsets II, **LC 46** Permutations |
| 53 | Thu | Backtracking: combinations, combination sum | **LC 39** Combination Sum, **LC 40** Combination Sum II, **LC 17** Letter Combinations |
| 54 | Fri | N-Queens, grid backtracking | **LC 51** N-Queens (understand, don't memorize), **LC 79** Word Search |
| 55 | Sat | None (practice) | **LC 131** Palindrome Partitioning, **LC 47** Permutations II |
| 56 | Sun | None | Revision |

## Week 9: Linked List, Part 1

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 57 | Mon | Linked list intro: Node, traverse, push front/back | Implement `print`, `insertAtHead`, `insertAtTail` |
| 58 | Tue | Insert/delete at position, search, length | Finish your LinkedList class. **LC 203** Remove Linked List Elements, **LC 237** Delete Node |
| 59 | Wed | Doubly / circular linked list | **LC 1290** Convert Binary Number in a Linked List to Integer |
| 60 | Thu | L58–59: reverse LL, middle of LL | **LC 206** Reverse Linked List, **LC 876** Middle of the Linked List, **LC 328** Odd Even LL |
| 61 | Fri | L60: detect & remove cycle | **LC 141** Linked List Cycle, **LC 142** Linked List Cycle II |
| 62 | Sat | None (practice) | **LC 21** Merge Two Sorted Lists, **LC 234** Palindrome Linked List, **LC 19** Remove Nth Node From End |
| 63 | Sun | None | Revision |

## Week 10: Linked List, Part 2 and Stack

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 64 | Mon | Remaining LL lectures (copy random pointer, merge sort on LL) | **LC 138** Copy List with Random Pointer, **LC 148** Sort List, **LC 160** Intersection of Two LLs |
| 65 | Tue | None (LL consolidation) | **LC 2** Add Two Numbers, **LC 25** Reverse Nodes in k-Group (attempt) |
| 66 | Wed | Stack intro (array/LL/STL) | Implement stack. **LC 20** Valid Parentheses, **LC 1047** Remove All Adjacent Duplicates |
| 67 | Thu | Monotonic stack: next greater, stock span, min stack | **LC 496** Next Greater Element I, **LC 739** Daily Temperatures, **LC 155** Min Stack |
| 68 | Fri | Hard stack classics | **LC 84** Largest Rectangle in Histogram (attempt), **LC 503** Next Greater Element II |
| 69 | Sat | None (practice) | **LC 735** Asteroid Collision, **LC 901** Online Stock Span, **LC 946** Validate Stack Sequences |
| 70 | Sun | None | Revision |

## Week 11: Queue, Greedy & Checkpoint 2

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 71 | Mon | Queue (array, LL, STL, circular queue) | Implement a queue. **LC 232** Implement Queue using Stacks |
| 72 | Tue | Queue problems (stack using queues, deque) | **LC 225** Implement Stack using Queues, **LC 239** Sliding Window Maximum (deque) |
| 73 | Wed | Greedy intro (activity selection, fractional knapsack) | **LC 455** Assign Cookies, **LC 860** Lemonade Change, **LC 1710** Max Units on a Truck |
| 74 | Thu | Greedy 2 (intervals & jump games) | **LC 435** Non-overlapping Intervals, **LC 55** Jump Game, **LC 45** Jump Game II |
| 75 | Fri | None (practice) | **LC 134** Gas Station, **LC 621** Task Scheduler, **LC 1029** Two City Scheduling |
| 76 | Sat | None | Clear any parked problems from Weeks 1–10 |
| 77 | Sun | None | **Checkpoint 2:** re-solve 5 problems from Weeks 7–11 from scratch |

## Week 12: Binary Trees, Part 1

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 78 | Mon | Tree intro, build from preorder, pre/in/post-order | **LC 144**, **LC 94**, **LC 145** |
| 79 | Tue | Level order traversal | **LC 102** Level Order, **LC 104** Max Depth, **LC 103** Zigzag Level Order |
| 80 | Wed | Height, count/sum of nodes, diameter | **LC 543** Diameter, **LC 100** Same Tree, **LC 110** Balanced Binary Tree |
| 81 | Thu | Subtree, views, k-th level | **LC 572** Subtree of Another Tree, **LC 199** Right Side View, **LC 101** Symmetric Tree |
| 82 | Fri | LCA, min distance, k-th ancestor | **LC 236** LCA of a Binary Tree, **LC 124** Binary Tree Max Path Sum (attempt) |
| 83 | Sat | None (practice) | **LC 105** Construct BT from Preorder & Inorder, **LC 226** Invert Binary Tree, **LC 872** Leaf-Similar Trees |
| 84 | Sun | None | Revision |

## Week 13: Binary Search Trees

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 85 | Mon | BST intro, build, search | **LC 700** Search in a BST, **LC 701** Insert into a BST |
| 86 | Tue | BST: delete a node, print in range | **LC 450** Delete Node in a BST, **LC 938** Range Sum of BST |
| 87 | Wed | Validate BST, sorted array to BST, balance BST | **LC 98** Validate BST, **LC 108** Sorted Array to BST |
| 88 | Thu | None (practice) | **LC 230** Kth Smallest in a BST, **LC 235** LCA of a BST |
| 89 | Fri | None (practice) | **LC 173** BST Iterator, **LC 99** Recover BST |
| 90 | Sat | None | **LC 1110** Delete Nodes And Return Forest, **LC 951** Flip Equivalent Binary Trees |
| 91 | Sun | None | Revision |

## Week 14: Heaps and Hashing

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 92 | Mon | Heap / priority queue intro (array rep, insert, delete) | Implement a min-heap. **LC 703** Kth Largest Element in a Stream |
| 93 | Tue | Heap sort, STL `priority_queue` (`greater`, custom comparators) | **LC 215** Kth Largest Element, **LC 1046** Last Stone Weight, **LC 973** K Closest Points |
| 94 | Wed | Heap problems (top K, merge K, median) | **LC 347** Top K Frequent Elements, **LC 23** Merge k Sorted Lists |
| 95 | Thu | Hashing in depth (frequency, subarray sum, design) | **LC 525** Contiguous Array, **LC 706** Design HashMap |
| 96 | Fri | None (practice) | **LC 295** Find Median from Data Stream (attempt), **LC 146** LRU Cache (classic!) |
| 97 | Sat | None | **LC 890** Find and Replace Pattern, **LC 451** Sort Characters By Frequency |
| 98 | Sun | None | Revision |

## Week 15: Graphs, Part 1

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 99 | Mon | Graph intro, adjacency list (`vector<vector<int>>`) | Own: build & print directed/undirected graph from edge list |
| 100 | Tue | BFS | **LC 1971** Find if Path Exists, **LC 994** Rotting Oranges |
| 101 | Wed | DFS, connected components | **LC 547** Number of Provinces, **LC 200** Number of Islands, **LC 733** Flood Fill |
| 102 | Thu | Cycle detection (undirected & directed) | Implement both versions. **LC 785** Is Graph Bipartite? |
| 103 | Fri | None (grid BFS/DFS practice) | **LC 130** Surrounded Regions, **LC 542** 01 Matrix, **LC 695** Max Area of Island |
| 104 | Sat | None (practice) | **LC 417** Pacific Atlantic Water Flow, **LC 1091** Shortest Path in Binary Matrix |
| 105 | Sun | None | Revision |

## Week 16: Graphs, Part 2 & Checkpoint 3

| # | Day | Learn (Apna) | Solve |
|---|---|---|---|
| 106 | Mon | Topological sort (DFS & Kahn's) | **LC 207** Course Schedule, **LC 210** Course Schedule II |
| 107 | Tue | Dijkstra's algorithm (with `priority_queue`) | **LC 743** Network Delay Time, **LC 1631** Path With Minimum Effort |
| 108 | Wed | Bellman-Ford (watch once) + DSU (Disjoint Set Union) | Implement DSU with path compression & union by rank. **LC 684** Redundant Connection |
| 109 | Thu | MST: Prim and Kruskal | **LC 1584** Min Cost to Connect All Points, **LC 1319** Operations to Make Network Connected |
| 110 | Fri | None (practice) | **LC 787** Cheapest Flights Within K Stops, **LC 127** Word Ladder (attempt) |
| 111 | Sat | None | **LC 1514** Path with Maximum Probability, **LC 802** Find Eventual Safe States |
| 112 | Sun | None | **Checkpoint 3:** re-solve 5 problems from Weeks 12–16 from scratch |

## Week 17: Dynamic Programming, Part 1

**Resource:** Use **Striver's DP playlist** (English) or **Aditya Verma's DP playlist** (Hindi/Hinglish)—pick one and stick to it.
**Method:** For every DP problem, write (1) recursion, (2) memoization, (3) tabulation. Always in that order.

| # | Day | Learn | Solve |
|---|---|---|---|
| 113 | Mon | What is DP? Memoization | **LC 509** Fibonacci, **LC 70** Climbing Stairs (recursion -> memo -> table) |
| 114 | Tue | 1D DP (pick / not pick) | **LC 746** Min Cost Climbing Stairs, **LC 198** House Robber, **LC 213** House Robber II |
| 115 | Wed | 0/1 Knapsack / Subset Sum | **LC 416** Partition Equal Subset Sum, **LC 494** Target Sum |
| 116 | Thu | Unbounded Knapsack / Coin Change | **LC 322** Coin Change, **LC 518** Coin Change II |
| 117 | Fri | None (practice) | **LC 139** Word Break, **LC 91** Decode Ways |
| 118 | Sat | None (practice) | **LC 279** Perfect Squares, **LC 377** Combination Sum IV |
| 119 | Sun | None | Revision: re-write 2 DP problems all 3 ways (recursion, memo, table) |

## Week 18: Dynamic Programming, Part 2

| # | Day | Learn | Solve |
|---|---|---|---|
| 120 | Mon | LCS (Longest Common Subsequence) | **LC 1143** LCS, **LC 583** Delete Operation for Two Strings |
| 121 | Tue | LIS (Longest Increasing Subsequence) | **LC 300** LIS (both $O(n^2)$ DP and $O(n \log n)$ binary search idea) |
| 122 | Wed | Grid DP | **LC 62** Unique Paths, **LC 64** Minimum Path Sum, **LC 120** Triangle |
| 123 | Thu | Edit distance & Palindromic DP | **LC 72** Edit Distance, **LC 516** Longest Palindromic Subsequence |
| 124 | Fri | Stock DP / Strings DP | **LC 5** Longest Palindromic Substring, **LC 122** / **LC 309** Best Time to Buy/Sell Stock with Cooldown |
| 125 | Sat | None (practice) | **LC 152** Maximum Product Subarray, **LC 647** Palindromic Substrings |
| 126 | Sun | None | Revision |

---

## Weeks 19–20: Buffer, Revision & Timed Mocks

Use Week 19 to absorb any missed days from exam weeks, then run this template.

**Week 19: Close the Gaps**

| # | Day | Do |
|---|---|---|
| 127 | Mon | Re-read notebook for Arrays / Binary Search / Two Pointers. Re-solve 3 hardest logged |
| 128 | Tue | Same for Strings / Sliding Window / Hashing |
| 129 | Wed | Same for Linked List / Stack / Queue |
| 130 | Thu | Same for Trees / BST / Heaps |
| 131 | Fri | Same for Graphs & DP |
| 132 | Sat | Attempt your *Parked* list problems |
| 133 | Sun | Rest, or light reading |

**Week 20: Timed Practice & Contests**

| # | Day | Do |
|---|---|---|
| 134–138 | Mon–Fri | One timed session per day: 2 unseen LeetCode Mediums in 60 min, no hints |
| 139 | Sat | Join one live contest (LeetCode Weekly or Codeforces Div 3). Solving 1–2 problems is a strong start |
| 140 | Sun | Upsolve 1 contest problem you couldn't finish, log what to fix, move to next phase |

## After Week 20

- Move to **NeetCode 150** or **Striver's A2Z Sheet** (1–2 Mediums/day) to fill any remaining gaps.
- Give **weekly LeetCode contests** + **Codeforces Div 3/4** for speed under pressure.
- Target **200–250 solid problems** with clean 1-line revision notes before placement/internship season.

## Quick Tracker (copy into your notebook)

```
Week __ | Lectures done: _/_ | LC solved: _ | Needed solution: _ | Parked: _
Hardest thing this week:
What to re-solve on Sunday:
```