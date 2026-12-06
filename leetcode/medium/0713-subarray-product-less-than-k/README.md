# Subarray Product Less Than K

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an array of integers `nums` and an integer `k`.

Return the number of contiguous subarrays where the  **product**  of all the elements in the  **subarray**  is  **strictly less**  than `k`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [10,5,2,6], k = 100
Output: 8
Explanation: The 8 subarrays that have product less than 100 are:
[10], [5], [2], [6], [10, 5], [5, 2], [2, 6], [5, 2, 6]
Note that [10, 5, 2] is not included as the product of 100 is not strictly less than k.

```

 **Example 2:** 

```
Input: nums = [1,2,3], k = 0
Output: 0

```

 

 **Constraints:** 

- 1 <= nums.length <= 3 * 104
- 1 <= nums[i] <= 1000
- 0 <= k <= 106

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 14.47%)  
**Memory:** 44.9 MB (beats 11.50%)  
**Submitted:** 2026-12-06T15:21:15.163Z  

```cpp
class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k <= 1) return 0;

        int count = 0;
        int n = nums.size();
        int left = 0;
        long long prod = 1;

        for(int right = 0 ; right < n ; right++){
            prod *= nums[right];

            while(prod >= k){
                prod /= nums[left];
                left++;
            }
            count += (right - left + 1);
        }
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subarray-product-less-than-k/)