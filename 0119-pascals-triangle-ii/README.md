# [119. Pascal's Triangle II](https://leetcode.com/problems/pascals-triangle-ii)

> ![Easy](https://img.shields.io/badge/difficulty-Easy-2ea44f?style=flat-square)

| Property | Value |
|---|---|
| Difficulty | Easy |
| Topics | [Array](../README.md#tag-array), [Dynamic Programming](../README.md#tag-dynamic-programming) |
| Language | C++ |
| Status | Accepted |
| Time Spent | 12m 50s |
| Attempts | 1st try (Clean AC) |
| Synced | 2026-12-07T14:48:43.661Z |

---

## Problem

<p>Given an integer <code>rowIndex</code>, return the <code>rowIndex<sup>th</sup></code> (<strong>0-indexed</strong>) row of the <strong>Pascal&#39;s triangle</strong>.</p>

<p>In <strong>Pascal&#39;s triangle</strong>, each number is the sum of the two numbers directly above it as shown:</p>
<img alt="" src="https://upload.wikimedia.org/wikipedia/commons/0/0d/PascalTriangleAnimated2.gif" style="height:240px; width:260px" />
<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>
<pre><strong>Input:</strong> rowIndex = 3
<strong>Output:</strong> [1,3,3,1]
</pre><p><strong class="example">Example 2:</strong></p>
<pre><strong>Input:</strong> rowIndex = 0
<strong>Output:</strong> [1]
</pre><p><strong class="example">Example 3:</strong></p>
<pre><strong>Input:</strong> rowIndex = 1
<strong>Output:</strong> [1,1]
</pre>
<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>0 &lt;= rowIndex &lt;= 33</code></li>
</ul>

<p>&nbsp;</p>
<p><strong>Follow up:</strong> Could you optimize your algorithm to use only <code>O(rowIndex)</code> extra space?</p>


---

## Solutions

### DP-O(n^2)

[`pascals-triangle-ii-dp-o-n-2.cpp`](./pascals-triangle-ii-dp-o-n-2.cpp)

- **Time**: `O(N^2)`
- **Space**: `O(N^2)`

### Default

[`pascals-triangle-ii.cpp`](./pascals-triangle-ii.cpp)

- **Time**: `O(N^2)`
- **Space**: `O(N)`

### Math

[`pascals-triangle-ii-math.cpp`](./pascals-triangle-ii-math.cpp)

- **Time**: `O(N)`
- **Space**: `O(N)`
