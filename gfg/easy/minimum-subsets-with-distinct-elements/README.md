# Minimum Subsets with Distinct

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer array **arr[]**, divide its elements into minimum number of subsets such that no subset contains duplicate elements.

### Examples:
```
Input: arr[] = [1, 2, 3, 4]
Output: 1
Explanation: All elements are distinct, so the entire array can be placed in a single subset: [1, 2, 3, 4].
``` ```
Input: arr[] = [1, 2, 3, 3]
Output: 2
Explanation: Since the element 3 appears twice, at least two subsets are required. We can partition the array into two subsets [1, 2, 3] and [3] or [1, 3] and [2, 3] such that both subsets have distinct elements.
```

## Solution

**Language:** C++  
**Runtime:** 0.23 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T16:33:40.661Z  

```cpp
class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        map<int ,int>mp;
        for(int i=0;i<arr.size();i++)
        {
            mp[arr[i]]++;

        }
        int min_s=0;
        for(auto a:mp)
        {
           min_s=max(min_s,a.second); 
        }
        return min_s;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-subsets-with-distinct-elements/1)