# Target Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums` and an integer `target`.

You want to build an **expression** out of nums by adding one of the symbols `'+'` and `'-'` before each integer in nums and then concatenate all the integers.

- For example, if `nums = [2, 1]`, you can add a `'+'` before `2` and a `'-'` before `1` and concatenate them to build the expression `"+2-1"`.

Return the number of different **expressions** that you can build, which evaluates to `target`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,1,1,1], target = 3
Output: 5
Explanation: There are 5 ways to assign symbols to make the sum of nums be target 3.
-1 + 1 + 1 + 1 + 1 = 3
+1 - 1 + 1 + 1 + 1 = 3
+1 + 1 - 1 + 1 + 1 = 3
+1 + 1 + 1 - 1 + 1 = 3
+1 + 1 + 1 + 1 - 1 = 3

```

 **Example 2:** 

```
Input: nums = [1], target = 1
Output: 1

```

 

 **Constraints:** 

- `1 <= nums.length <= 20`
- `0 <= nums[i] <= 1000`
- `0 <= sum(nums[i]) <= 1000`
- `-1000 <= target <= 1000`

## Solution

**Language:** C++  
**Runtime:** 17 ms (beats 56.01%)  
**Memory:** 25.8 MB (beats 23.25%)  
**Submitted:** 2026-12-23T16:18:18.648Z  

```cpp
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int Sum = 0;
        for(int x : nums) Sum += abs(x);

        vector<vector<int>> dp(nums.size(), vector<int>(2 * Sum + 1, -1));

        return solve(nums, target, 0, 0, Sum, dp);
    }

private:
    int solve(vector<int>& nums, int target, int i, int total, int Sum, vector<vector<int>>& dp){
        if(i == nums.size()) return total == target ? 1 : 0;

        int& res = dp[i][total + Sum];
        if(res != -1) return res;

        int add = solve(nums, target, i + 1, total + nums[i], Sum, dp);
        int subtract = solve(nums, target, i + 1, total - nums[i], Sum, dp);

        return res = add + subtract;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/target-sum/)