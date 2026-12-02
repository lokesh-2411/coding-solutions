# Palindromic Substrings

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, return  *the number of  **palindromic substrings**  in it*.

A string is a  **palindrome**  when it reads the same backward as forward.

A  **substring**  is a contiguous sequence of characters within the string.

 

Original
C++
 **Example 1:** 

```
Input: s = "abc"
Output: 3
Explanation: Three palindromic strings: "a", "b", "c".

```

 **Example 2:** 

```
Input: s = "aaa"
Output: 6
Explanation: Six palindromic strings: "a", "a", "a", "aa", "aa", "aaa".

```

 

 **Constraints:** 

- 1 <= s.length <= 1000
- s consists of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 93.72%)  
**Memory:** 8.4 MB (beats 96.51%)  
**Submitted:** 2026-12-02T15:45:18.784Z  

```cpp
class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        int count = 0;

        for(int center = 0 ; center < 2 * n - 1 ; center++){
            int left = center / 2;
            int right = left + center % 2 ;

            while(left >= 0 && right < n && s[left] == s[right]){
                count++;
                left--;
                right++;
            }
        }
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindromic-substrings/)