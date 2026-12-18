# Minimum Time Difference

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a list of 24-hour clock time points in **"HH:MM"** format, return *the minimum **minutes** difference between any two time-points in the list*.

 

Original
C++
 **Example 1:** 

```
Input: timePoints = ["23:59","00:00"]
Output: 1

```

 **Example 2:** 

```
Input: timePoints = ["00:00","23:59","00:00"]
Output: 0

```

 

 **Constraints:** 

- `2 <= timePoints.length <= 2 * 104`
- `timePoints[i]` is in the format **"HH:MM"**.

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 30.53%)  
**Memory:** 18 MB (beats 46.73%)  
**Submitted:** 2026-12-18T16:42:02.812Z  

```cpp
class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<int> minutes;

        for(string t : timePoints){
            int h = stoi(t.substr(0, 2));
            int m = stoi(t.substr(3, 2));
            minutes.push_back(h * 60 + m);
        }

        sort(minutes.begin(), minutes.end());

        int n = minutes.size();
        int minDiff = INT_MAX;

        for(int i = 1 ; i < n ; i++){
            minDiff = min(minDiff, minutes[i] - minutes[i - 1]);
        }

        minDiff = min(minDiff, 1440 - (minutes[n - 1] - minutes[0]));

        return minDiff;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-time-difference/)