# Top K Frequent Words

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of strings `words` and an integer `k`, return  *the* `k` *most frequent strings*.

Return the answer  **sorted**  by  **the frequency**  from highest to lowest. Sort the words with the same frequency by their  **lexicographical order**.

 

Original
C++
 **Example 1:** 

```
Input: words = ["i","love","leetcode","i","love","coding"], k = 2
Output: ["i","love"]
Explanation: "i" and "love" are the two most frequent words.
Note that "i" comes before "love" due to a lower alphabetical order.

```

 **Example 2:** 

```
Input: words = ["the","day","is","sunny","the","the","the","sunny","is","is"], k = 4
Output: ["the","is","sunny","day"]
Explanation: "the", "is", "sunny" and "day" are the four most frequent words, with the number of occurrence being 4, 3, 2 and 1 respectively.

```

 

 **Constraints:** 

- 1 <= words.length <= 500
- 1 <= words[i].length <= 10
- words[i] consists of lowercase English letters.
- k is in the range [1, The number of unique words[i]]

 

 **Follow-up:**  Could you solve it in `O(n log(k))` time and `O(n)` extra space?

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 93.74%)  
**Memory:** 16.9 MB (beats 93.74%)  
**Submitted:** 2026-12-03T15:55:53.864Z  

```cpp
class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;
        for(const string& w : words){
            freq[w]++;
        }

        vector<string> candidates;
        candidates.reserve(freq.size());
        for(auto& p : freq){
            candidates.push_back(p.first);
        }

        sort(candidates.begin(), candidates.end(), [&](const string& a, const string& b){
            if(freq[a] != freq[b]){
                return freq[a] > freq[b];
            }
            return a < b;
        });

        return vector<string>(candidates.begin(), candidates.begin() + k);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/top-k-frequent-words/)