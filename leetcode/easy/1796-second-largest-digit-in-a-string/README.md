# Second Largest Digit in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an alphanumeric string `s`, return *the **second largest** numerical digit that appears in* `s` *, or* `-1` *if it does not exist*.

An **alphanumeric** string is a string consisting of lowercase English letters and digits.

 

Original
C++
 **Example 1:** 

```
Input: s = "dfa12321afd"
Output: 2
Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.

```

 **Example 2:** 

```
Input: s = "abc1111"
Output: -1
Explanation: The digits that appear in s are [1]. There is no second largest digit. 

```

 

 **Constraints:** 

- `1 <= s.length <= 500`
- `s` consists of only lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 40.92%)  
**Memory:** 9.4 MB (beats 52.21%)  
**Submitted:** 2027-01-02T04:23:29.716Z  

```cpp
class Solution {
public:
    int secondHighest(string s) {
        int first = -1;
        int second = -1;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int digit = s[i] - '0';

                if (digit > first) {
                    second = first;
                    first = digit;
                }
                else if (digit > second && digit < first) {
                    second = digit;
                }
            }
        }

        return second;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)