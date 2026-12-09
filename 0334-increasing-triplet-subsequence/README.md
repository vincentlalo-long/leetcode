# [334. Increasing Triplet Subsequence](https://leetcode.com/problems/increasing-triplet-subsequence)

> ![Medium](https://img.shields.io/badge/difficulty-Medium-f0ad4e?style=flat-square) ![LeetCode 75](https://img.shields.io/badge/Roadmap-LeetCode%2075-f89f1b?style=flat-square)

| Property | Value |
|---|---|
| Difficulty | Medium |
| Topics | [Array](../README.md#tag-array), [Greedy](../README.md#tag-greedy), [Longest Increasing Subsequence](../README.md#tag-longest-increasing-subsequence) |
| Language | C++ |
| Status | Accepted |
| Time Spent | 25m 52s |
| Attempts | 1st try (Clean AC) |
| Synced | 2026-12-09T03:55:57.860Z |

---

## Problem

<p>You are given an integer array <code>nums</code>.</p>

<p>Return <code>true</code><em> if there exists a triple of indices </em><code>(i, j, k)</code><em> such that </em><code>i &lt; j &lt; k</code><em> and </em><code>nums[i] &lt; nums[j] &lt; nums[k]</code>. If no such indices exists, return <code>false</code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> nums = [1,2,3,4,5]
<strong>Output:</strong> true
<strong>Explanation:</strong> Any triplet where i &lt; j &lt; k is valid.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> nums = [5,4,3,2,1]
<strong>Output:</strong> false
<strong>Explanation:</strong> No triplet exists.
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre>
<strong>Input:</strong> nums = [2,1,5,0,4,6]
<strong>Output:</strong> true
<strong>Explanation:</strong> One of the valid triplet is (1, 4, 5), because nums[1] == 1 &lt; nums[4] == 4 &lt; nums[5] == 6.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 5 * 10<sup>5</sup></code></li>
	<li><code>-2<sup>31</sup> &lt;= nums[i] &lt;= 2<sup>31</sup> - 1</code></li>
</ul>

<p>&nbsp;</p>
<strong>Follow up:</strong> Could you implement a solution that runs in <code>O(n)</code> time complexity and <code>O(1)</code> space complexity?

---

## Solutions

### Default

[`increasing-triplet-subsequence.cpp`](./increasing-triplet-subsequence.cpp)

- **Time**: `O(N)`
- **Space**: `O(1)`

### Binary Search

[`increasing-triplet-subsequence-binary-search.cpp`](./increasing-triplet-subsequence-binary-search.cpp)

- **Time**: `O(N log N)`
- **Space**: `O(N)`
