# [3964. Minimum Lights to Illuminate a Road](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road)

> ![Medium](https://img.shields.io/badge/difficulty-Medium-f0ad4e?style=flat-square)

| Property | Value |
|---|---|
| Difficulty | Medium |
| Topics | [Array](../README.md#tag-array), [Prefix Sum](../README.md#tag-prefix-sum) |
| Language | C++ |
| Time Complexity | `O(N)` |
| Space Complexity | `O(N)` |
| Status | Accepted |
| Time Spent | 16m 32s |
| Attempts | 1st try (Clean AC) |
| Synced | 2026-12-28T11:04:38.979Z |

---

## Problem

<p>You are given an integer array <code>lights</code> of length <code>n</code>, representing positions 0 through <code>n - 1</code> on a road.</p>

<p>For each position <code>i</code>:</p>

<ul>
	<li>If <code>lights[i] = v</code>, where <code>v &gt; 0</code>, there is a working bulb at position <code>i</code> that <strong>illuminates</strong> every position from <code>max(0, i - v)</code> to <code>min(n - 1, i + v)</code>, inclusive.</li>
	<li>If <code>lights[i] = 0</code>, there is no working bulb at position <code>i</code>.</li>
</ul>

<p>A position is <strong>visible</strong> if it is illuminated by <strong>at least</strong> one working bulb.</p>

<p>You may install <strong>additional</strong> bulbs at <strong>any</strong> positions. Each additional bulb installed at position <code>j</code> <strong>illuminates</strong> positions from <code>max(0, j - 1)</code> to <code>min(n - 1, j + 1)</code>, inclusive.</p>

<p>Return the minimum number of additional bulbs required to make <strong>every</strong> position on the road visible.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">lights = [0,0,0,0]</span></p>

<p><strong>Output:</strong> <span class="example-io">2</span></p>

<p><strong>Explanation:</strong></p>

<p>One optimal placement is:</p>

<ul>
	<li>Install an additional bulb at position 1, illuminating positions <code>[0, 1, 2]</code>.</li>
	<li>Install an additional bulb at position 3, illuminating positions <code>[2, 3]</code>.</li>
</ul>

<p>Therefore, the minimum number of additional bulbs required is 2.</p>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">lights = [0,0,0,2,0]</span></p>

<p><strong>Output:</strong> <span class="example-io">1</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>Since <code>lights[3] = 2</code>, the working bulb at position 3 illuminates positions <code>[1, 2, 3, 4]</code>.</li>
	<li>Installing an additional bulb at position 1 illuminates positions <code>[0, 1, 2]</code>, making every position visible.</li>
	<li>Therefore, the minimum number of additional bulbs required is 1.</li>
</ul>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= n == lights.length &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= lights[i] &lt;= n</code></li>
</ul>


---

## Solution

[`minimum-lights-to-illuminate-a-road.cpp`](./minimum-lights-to-illuminate-a-road.cpp)

## Notes

_Add your notes here._
