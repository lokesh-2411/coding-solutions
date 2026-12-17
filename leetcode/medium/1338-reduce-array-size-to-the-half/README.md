# Reduce Array Size to The Half

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `arr`. You can choose a set of integers and remove all the occurrences of these integers in the array.

Return *the minimum size of the set so that **at least** half of the integers of the array are removed*.

 

Original
C++
 **Example 1:** 

```
Input: arr = [3,3,3,3,5,5,5,2,2,7]
Output: 2
Explanation: Choosing {3,7} will make the new array [5,5,5,2,2] which has size 5 (i.e equal to half of the size of the old array).
Possible sets of size 2 are {3,5},{3,2},{5,2}.
Choosing set {2,7} is not possible as it will make the new array [3,3,3,3,5,5,5] which has a size greater than half of the size of the old array.

```

 **Example 2:** 

```
Input: arr = [7,7,7,7,7,7]
Output: 1
Explanation: The only possible set you can choose is {7}. This will make the new array empty.

```

 

 **Constraints:** 

- `2 <= arr.length <= 105`
- `arr.length` is even.
- `1 <= arr[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 73 ms (beats 85.48%)  
**Memory:** 81.2 MB (beats 83.51%)  
**Submitted:** 2026-12-17T15:31:53.236Z  

```cpp
class Solution {
public:
    int minSetSize(vector<int>& arr) {
        int half = arr.size() / 2;

        unordered_map<int, int> d;
        for (int x : arr) {
            d[x]++;
        }

        vector<int> v;
        v.reserve(d.size());
        for (const auto& p : d) {
            v.push_back(p.second);
        }
        sort(v.begin(), v.end(), greater<int>());

        int sum = 0;
        int count = 0;
        while (sum < half) {
            sum += v[count];
            count++;
        }
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reduce-array-size-to-the-half/)