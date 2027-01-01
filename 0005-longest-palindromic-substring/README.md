# [5. Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring)

> ![Medium](https://img.shields.io/badge/difficulty-Medium-f0ad4e?style=flat-square) ![Top Interview 150](https://img.shields.io/badge/Roadmap-Top%20Interview%20150-ef4743?style=flat-square) ![Top 100 Liked](https://img.shields.io/badge/Roadmap-Top%20100%20Liked-1a7f37?style=flat-square) ![Blind 75](https://img.shields.io/badge/Roadmap-Blind%2075-007acc?style=flat-square) ![NeetCode 150](https://img.shields.io/badge/Roadmap-NeetCode%20150-6366f1?style=flat-square)

| Property | Value |
|---|---|
| Difficulty | Medium |
| Topics | [Two Pointers](../README.md#tag-two-pointers), [String](../README.md#tag-string), [Dynamic Programming](../README.md#tag-dynamic-programming), [Manacher](../README.md#tag-manacher) |
| Language | C++ |
| Status | Accepted |
| Time Spent | 28m 13s |
| Attempts | 1st try (Clean AC) |
| Synced | 2027-01-01T11:49:11.264Z |

---

## Problem

<p>Given a string <code>s</code>, return <em>the longest</em> <span data-keyword="palindromic-string"><em>palindromic</em></span> <span data-keyword="substring-nonempty"><em>substring</em></span> in <code>s</code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> s = &quot;babad&quot;
<strong>Output:</strong> &quot;bab&quot;
<strong>Explanation:</strong> &quot;aba&quot; is also a valid answer.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> s = &quot;cbbd&quot;
<strong>Output:</strong> &quot;bb&quot;
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 1000</code></li>
	<li><code>s</code> consist of only digits and English letters.</li>
</ul>


---

## Solutions

### Dynamic Programming

[`longest-palindromic-substring-dynamic-programming.cpp`](./longest-palindromic-substring-dynamic-programming.cpp)

- **Time**: `O(N^2)`
- **Space**: `O(N^2)`
