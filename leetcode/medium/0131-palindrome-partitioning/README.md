# Palindrome Partitioning

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, partition `s` such that every substring of the partition is a **palindrome**. Return *all possible palindrome partitioning of* `s`.

 

Original
C++
 **Example 1:** 

```
Input: s = "aab"
Output: [["a","a","b"],["aa","b"]]

```

 **Example 2:** 

```
Input: s = "a"
Output: [["a"]]

```

 

 **Constraints:** 

- `1 <= s.length <= 16`
- `s` contains only lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 40 ms (beats 91.55%)  
**Memory:** 53.5 MB (beats 72.30%)  
**Submitted:** 2026-12-31T06:06:53.253Z  

```cpp
class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> result;
        vector<string> curr;
        backtrack(s, 0, curr, result);
        return result;
    }

private:
    void backtrack(const string& s, int start, vector<string>& curr, vector<vector<string>>& result){
        if(start == s.size()){
            result.push_back(curr);
            return;
        }

        for(int end = start; end < s.size() ; end++){
            if(isPalindrome(s, start, end)){
                curr.push_back(s.substr(start, end - start + 1));
                backtrack(s, end + 1, curr, result);
                curr.pop_back();
            }
        }
    }

    bool isPalindrome(const string& s, int left, int right){
        while(left < right){
            if(s[left++] != s[right--]) return false;
        }
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-partitioning/)