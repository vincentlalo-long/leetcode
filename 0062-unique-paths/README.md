# [62. Unique Paths](https://leetcode.com/problems/unique-paths)

> ![Medium](https://img.shields.io/badge/difficulty-Medium-f0ad4e?style=flat-square) ![LeetCode 75](https://img.shields.io/badge/Roadmap-LeetCode%2075-f89f1b?style=flat-square) ![Top 100 Liked](https://img.shields.io/badge/Roadmap-Top%20100%20Liked-1a7f37?style=flat-square) ![Blind 75](https://img.shields.io/badge/Roadmap-Blind%2075-007acc?style=flat-square) ![NeetCode 150](https://img.shields.io/badge/Roadmap-NeetCode%20150-6366f1?style=flat-square)

| Property | Value |
|---|---|
| Difficulty | Medium |
| Topics | [Math](../README.md#tag-math), [Dynamic Programming](../README.md#tag-dynamic-programming), [Combinatorics](../README.md#tag-combinatorics) |
| Language | C++, Rust |
| Status | Accepted |
| Time Spent | 10m 38s |
| Attempts | 1st try (Clean AC) |
| Synced | 2026-12-03T04:11:28.438Z |

---

## Problem

<p>There is a robot on an <code>m x n</code> grid. The robot is initially located at the <strong>top-left corner</strong> (i.e., <code>grid[0][0]</code>). The robot tries to move to the <strong>bottom-right corner</strong> (i.e., <code>grid[m - 1][n - 1]</code>). The robot can only move either down or right at any point in time.</p>

<p>Given the two integers <code>m</code> and <code>n</code>, return <em>the number of possible unique paths that the robot can take to reach the bottom-right corner</em>.</p>

<p>The test cases are generated so that the answer will be less than or equal to <code>2 * 10<sup>9</sup></code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>
<img src="https://assets.leetcode.com/uploads/2018/10/22/robot_maze.png" style="width: 400px; height: 183px;" />
<pre>
<strong>Input:</strong> m = 3, n = 7
<strong>Output:</strong> 28
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> m = 3, n = 2
<strong>Output:</strong> 3
<strong>Explanation:</strong> From the top-left corner, there are a total of 3 ways to reach the bottom-right corner:
1. Right -&gt; Down -&gt; Down
2. Down -&gt; Down -&gt; Right
3. Down -&gt; Right -&gt; Down
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= m, n &lt;= 100</code></li>
</ul>


---

## Solutions

### Math

[`unique-paths-math.cpp`](./unique-paths-math.cpp)

- **Time**: `O(max(M,N))`
- **Space**: `O(1)`

### Dynamic Programming

[`unique-paths-dynamic-programming.cpp`](./unique-paths-dynamic-programming.cpp)

- **Time**: `O(MN)`
- **Space**: `O(MN)`

### DP

[`unique-paths-dp.cpp`](./unique-paths-dp.cpp)

- **Time**: `O(MN)`
- **Space**: `O(N)`

### Rust DP

[`unique-paths-rust-dp.rs`](./unique-paths-rust-dp.rs)

- **Time**: `O(NM)`
- **Space**: `O(N)`
