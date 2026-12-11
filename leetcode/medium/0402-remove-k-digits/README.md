# Remove K Digits

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given string num representing a non-negative integer `num`, and an integer `k`, return  *the smallest possible integer after removing*  `k`  *digits from*  `num`.

 

Original
C++
 **Example 1:** 

```
Input: num = "1432219", k = 3
Output: "1219"
Explanation: Remove the three digits 4, 3, and 2 to form the new number 1219 which is the smallest.

```

 **Example 2:** 

```
Input: num = "10200", k = 1
Output: "200"
Explanation: Remove the leading 1 and the number is 200. Note that the output must not contain leading zeroes.

```

 **Example 3:** 

```
Input: num = "10", k = 2
Output: "0"
Explanation: Remove all the digits from the number and it is left with nothing which is 0.

```

 

 **Constraints:** 

- 1 <= k <= num.length <= 105
- num consists of only digits.
- num does not have any leading zeros except for the zero itself.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 93.20%)  
**Memory:** 11 MB (beats 81.19%)  
**Submitted:** 2026-12-11T04:32:37.391Z  

```cpp
class Solution {
public:
    string removeKdigits(string num, int k) {
        string stack;
        stack.reserve(num.size());

        for(char d : num){
            while(k > 0 && !stack.empty() && stack.back() > d){
                stack.pop_back();
                k--;
            }
            stack.push_back(d);
        }

        while(k > 0 && !stack.empty()){
            stack.pop_back();
            k--;
        }

        size_t start = stack.find_first_not_of('0');
        if(start == string::npos) return "0";

        return stack.substr(start);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/remove-k-digits/)