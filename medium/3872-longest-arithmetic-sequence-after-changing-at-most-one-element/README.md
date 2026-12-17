# Longest Arithmetic Sequence After Changing At Most One Element

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

A subarray is **arithmetic** if the difference between consecutive elements in the subarray is constant.

You can replace **at most one** element in `nums` with any **integer**. Then, you select an arithmetic subarray from `nums`.

Return an integer denoting the **maximum** length of the arithmetic subarray you can select.

 

Original
C++
**Example 1:**

**Input:** nums = [9,7,5,10,1]

**Output:** 5

**Explanation:**

- Replace nums[3] = 10 with 3. The array becomes [9, 7, 5, 3, 1].
- Select the subarray [9, 7, 5, 3, 1], which is arithmetic because consecutive elements have a common difference of -2.

**Example 2:**

**Input:** nums = [1,2,6,7]

**Output:** 3

**Explanation:**

- Replace nums[0] = 1 with -2. The array becomes [-2, 2, 6, 7].
- Select the subarray [-2, 2, 6, 7], which is arithmetic because consecutive elements have a common difference of 4.

 

**Constraints:**

- 4 <= nums.length <= 105
- 1 <= nums[i] <= 105

## Solution

**Language:** C++  
**Runtime:** 36 ms (beats 61.67%)  
**Memory:** 226.8 MB (beats 56.67%)  
**Submitted:** 2026-12-17T14:02:45.035Z  

```cpp

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        // Step 1: Calculate left AP lengths
        for(int i = 2; i < n; i++)
        {
            if(nums[i] - nums[i-1] ==
               nums[i-1] - nums[i-2])
            {
                left[i] = left[i-1] + 1;
            }
        }

        // Step 2: Calculate right AP lengths
        for(int i = n-3; i >= 0; i--)
        {
            if(nums[i+1] - nums[i] ==
               nums[i+2] - nums[i+1])
            {
                right[i] = right[i+1] + 1;
            }
        }

        // Step 3: Find longest existing AP
        int ans = 2;

        for(int i = 0; i < n; i++)
        {
            ans = max(ans, left[i]);
        }

        // We can extend an existing AP by one
        if(ans < n)
            ans++;

        // Step 4: Try changing every middle element
        for(int i = 1; i < n-1; i++)
        {
            int diff = nums[i+1] - nums[i-1];

            if(diff % 2 != 0)
                continue;

            int d = diff / 2;

            int a = 1;
            int b = 1;

            // Check left side
            if(i > 1 &&
               nums[i-1] - nums[i-2] == d)
            {
                a = left[i-1];
            }

            // Check right side
            if(i+2 < n &&
               nums[i+2] - nums[i+1] == d)
            {
                b = right[i+1];
            }

            ans = max(ans, a + b + 1);
        }

        return ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/)