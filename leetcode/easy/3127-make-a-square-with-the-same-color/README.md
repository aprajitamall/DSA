# Make a Square with the Same Color

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a 2D matrix `grid` of size `3 x 3` consisting only of characters `'B'` and `'W'`. Character `'W'` represents the white color, and character `'B'` represents the black color.

Your task is to change the color of  **at most one**  cell so that the matrix has a `2 x 2` square where all cells are of the same color.

Return `true` if it is possible to create a `2 x 2` square of the same color, otherwise, return `false`.

 

 **Example 1:** 

 
 
 
 
 
 
 
 
 

 **Input:**  
Original
C++
grid = [["B","W","B"],["B","W","W"],["B","W","B"]]

 **Output:**  true

 **Explanation:** 

It can be done by changing the color of the `grid[0][2]`.

 **Example 2:** 

 
 
 
 
 
 
 
 
 

 **Input:**  grid = [["B","W","B"],["W","B","W"],["B","W","B"]]

 **Output:**  false

 **Explanation:** 

It cannot be done by changing at most one cell.

 **Example 3:** 

 
 
 
 
 
 
 
 
 

 **Input:**  grid = [["B","W","B"],["B","W","W"],["B","W","W"]]

 **Output:**  true

 **Explanation:** 

The `grid` already contains a `2 x 2` square of the same color.

 

 **Constraints:** 

- grid.length == 3
- grid[i].length == 3
- grid[i][j] is either 'W' or 'B'.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 21.01%)  
**Memory:** 19.9 MB (beats 21.74%)  
**Submitted:** 2026-11-30T16:37:50.019Z  

```cpp
class Solution {
public:
    bool canMakeSquare(vector<vector<char>>& grid) {
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                int black=0,white=0;
                for(int r=i;r<i+2;r++)
                {
                    for(int c=j;c<2+j;c++)
                    {
                        if(grid[r][c]=='B')
                        black++;
                        else
                        white++;
                    }
                }
                if(black>=3||white>=3)
                return true;
            }
        }
        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/make-a-square-with-the-same-color/)