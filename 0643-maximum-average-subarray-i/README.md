# [643. Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i)

> ![Easy](https://img.shields.io/badge/difficulty-Easy-2ea44f?style=flat-square) ![LeetCode 75](https://img.shields.io/badge/Roadmap-LeetCode%2075-f89f1b?style=flat-square)

| Property | Value |
|---|---|
| Difficulty | Easy |
| Topics | [Array](../README.md#tag-array), [Sliding Window](../README.md#tag-sliding-window) |
| Language | C++ |
| Status | Accepted |
| Time Spent | 6m 57s |
| Attempts | 1st try (Clean AC) |
| Synced | 2026-12-17T14:39:16.134Z |

---

## Problem

<p>You are given an integer array <code>nums</code> consisting of <code>n</code> elements, and an integer <code>k</code>.</p>

<p>Find a contiguous subarray whose <strong>length is equal to</strong> <code>k</code> that has the maximum average value and return <em>this value</em>. Any answer with a calculation error less than <code>10<sup>-5</sup></code> will be accepted.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> nums = [1,12,-5,-6,50,3], k = 4
<strong>Output:</strong> 12.75000
<strong>Explanation:</strong> Maximum average is (12 - 5 - 6 + 50) / 4 = 51 / 4 = 12.75
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> nums = [5], k = 1
<strong>Output:</strong> 5.00000
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>n == nums.length</code></li>
	<li><code>1 &lt;= k &lt;= n &lt;= 10<sup>5</sup></code></li>
	<li><code>-10<sup>4</sup> &lt;= nums[i] &lt;= 10<sup>4</sup></code></li>
</ul>


---

## Solutions

### Sliding Window

[`maximum-average-subarray-i-sliding-window.cpp`](./maximum-average-subarray-i-sliding-window.cpp)

- **Time**: `O(N)`
- **Space**: `O(1)`
