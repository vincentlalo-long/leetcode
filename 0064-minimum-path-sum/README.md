# [64. Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum)

> ![Medium](https://img.shields.io/badge/difficulty-Medium-f0ad4e?style=flat-square) ![Top Interview 150](https://img.shields.io/badge/Roadmap-Top%20Interview%20150-ef4743?style=flat-square) ![Top 100 Liked](https://img.shields.io/badge/Roadmap-Top%20100%20Liked-1a7f37?style=flat-square)

| Property | Value |
|---|---|
| Difficulty | Medium |
| Topics | [Array](../README.md#tag-array), [Dynamic Programming](../README.md#tag-dynamic-programming), [Matrix](../README.md#tag-matrix) |
| Language | C++ |
| Status | Accepted |
| Time Spent | 26m 12s |
| Attempts | 1st try (Clean AC) |
| Synced | 2026-12-31T03:07:45.308Z |

---

## Problem

<p>Given a <code>m x n</code> <code>grid</code> filled with non-negative numbers, find a path from top left to bottom right, which minimizes the sum of all numbers along its path.</p>

<p><strong>Note:</strong> You can only move either down or right at any point in time.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2020/11/05/minpath.jpg" style="width: 242px; height: 242px;" />
<pre>
<strong>Input:</strong> grid = [[1,3,1],[1,5,1],[4,2,1]]
<strong>Output:</strong> 7
<strong>Explanation:</strong> Because the path 1 &rarr; 3 &rarr; 1 &rarr; 1 &rarr; 1 minimizes the sum.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> grid = [[1,2,3],[4,5,6]]
<strong>Output:</strong> 12
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>m == grid.length</code></li>
	<li><code>n == grid[i].length</code></li>
	<li><code>1 &lt;= m, n &lt;= 200</code></li>
	<li><code>0 &lt;= grid[i][j] &lt;= 200</code></li>
</ul>


---

## Solutions

### DP - 2D

[`minimum-path-sum-dp-2d.cpp`](./minimum-path-sum-dp-2d.cpp)

- **Time**: `O(N*M)`
- **Space**: `O(max(M,N))`

### DP - 1D

[`minimum-path-sum-dp-1d.cpp`](./minimum-path-sum-dp-1d.cpp)

- **Time**: `O(N*M)`
- **Space**: `O(M)`
