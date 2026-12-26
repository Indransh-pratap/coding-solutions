# Valid Anagram

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise.

 

Original
C++
 **Example 1:** 

 **Input:** s = "anagram", t = "nagaram"

 **Output:** true

 **Example 2:** 

 **Input:** s = "rat", t = "car"

 **Output:** false

 

 **Constraints:** 

- `1 <= s.length, t.length <= 5 * 104`
- `s` and `t` consist of lowercase English letters.

 

 **Follow up:** What if the inputs contain Unicode characters? How would you adapt your solution to such a case?

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 55.36%)  
**Memory:** 9.8 MB (beats 33.56%)  
**Submitted:** 2026-12-26T08:50:33.354Z  

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() !=t.size()) return false;
        unordered_map<char, int>mpp;

        for(auto it:s){
            mpp[it]++;

        }

        for( auto it:t){
            mpp[it]--;
        }

         for (auto pair : mpp) {
            if (pair.second != 0) {
                return false;
            }
        }
         return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-anagram/)