# Number of Common Factors

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 30, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/number-of-common-factors/) |
| **Runtime** | 0 ms |
| **Memory** | 7.8 MB |

## Problem Description

<p>Given two positive integers <code>a</code> and <code>b</code>, return <em>the number of <strong>common</strong> factors of </em><code>a</code><em> and </em><code>b</code>.</p>

<p>An integer <code>x</code> is a <strong>common factor</strong> of <code>a</code> and <code>b</code> if <code>x</code> divides both <code>a</code> and <code>b</code>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> a = 12, b = 6
<strong>Output:</strong> 4
<strong>Explanation:</strong> The common factors of 12 and 6 are 1, 2, 3, 6.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> a = 25, b = 30
<strong>Output:</strong> 2
<strong>Explanation:</strong> The common factors of 25 and 30 are 1, 5.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= a, b &lt;= 1000</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Factors [1, n]
**Author**: [@SelfHelp](https://leetcode.com/SelfHelp/)
**Upvotes**: 5 👍
**Link**: [View Original Post](https://leetcode.com/problems/number-of-common-factors/solutions/2649739/)

---

# Intuition
factors of a numbers are int the range `[1, n]` inclusive.
<!-- Describe your first thoughts on how to solve this problem. -->

# Approach
we need to run a loop from `1` to `min(a, b)` and count all i\'s where `i` completely divides both `a` and `b`.
<!-- Describe your approach to solving the problem. -->

# Complexity
- Time complexity: *`O(min(a, b))`*
<!-- Add your time complexity here, e.g. $$O(n)$$ -->

- Space complexity: *`O(1)`*
<!-- Add your space complexity here, e.g. $$O(n)$$ -->

# Code
```
class Solution {
public:
    int commonFactors(int a, int b) {
        int cf = 0;
        int m = min(a, b);
        for(int i = 1; i <= m; i++) {
            if(a % i == 0 && b % i == 0)
                cf++;
        }
        return cf;
    }
};
```

</details>
