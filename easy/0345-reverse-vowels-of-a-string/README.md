# Reverse Vowels of a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, reverse only all the vowels in the string and return it.

The vowels are `'a'`, `'e'`, `'i'`, `'o'`, and `'u'`, and they can appear in both lower and upper cases, more than once.

 

Original
C++
**Example 1:**

**Input:** s = "IceCreAm"

**Output:** "AceCreIm"

**Explanation:**

The vowels in `s` are `['I', 'e', 'e', 'A']`. On reversing the vowels, s becomes `"AceCreIm"`.

**Example 2:**

**Input:** s = "leetcode"

**Output:** "leotcede"

 

**Constraints:**

- 1 <= s.length <= 3 * 105
- s consist of printable ASCII characters.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 81.29%)  
**Memory:** 10.1 MB (beats 78.82%)  
**Submitted:** 2026-12-16T13:43:06.106Z  

```cpp
class Solution {
public:
    string reverseVowels(string s) {
        int n = s.length();
        int i = 0;
        int j = n-1;
        while(i<j)
        {
            if(s[i]!='a' && s[i]!='e' &&  s[i]!='i' &&  s[i]!='o' &&  s[i]!='u' &&  s[i]!='A' &&  s[i]!='E' &&  s[i]!='I' &&  s[i]!='O' &&  s[i]!='U' )
            {
             i++;
            }


            else if  (s[j]!='a' && s[j]!='e' &&  s[j]!='i' &&  s[j]!='o' &&  s[j]!='u' &&  s[j]!='A' &&  s[j]!='E' &&  s[j]!='I' &&  s[j]!='O' &&  s[j]!='U' )
            {
                j--;
            }

            else
            {
                swap(s[i],s[j]);
                i++;
                j--;
            }
          
        }


return s;

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-vowels-of-a-string/)