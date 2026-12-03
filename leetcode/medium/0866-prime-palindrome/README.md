# Prime Palindrome

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer n, return  *the smallest  **prime palindrome**  greater than or equal to* `n`.

An integer is  **prime**  if it has exactly two divisors: `1` and itself. Note that `1` is not a prime number.

- For example, 2, 3, 5, 7, 11, and 13 are all primes.

An integer is a  **palindrome**  if it reads the same from left to right as it does from right to left.

- For example, 101 and 12321 are palindromes.

The test cases are generated so that the answer always exists and is in the range `[2, 2 * 108]`.

 

Original
C++
 **Example 1:** 

```
Input: n = 6
Output: 7

```

 **Example 2:** 

```
Input: n = 8
Output: 11

```

 **Example 3:** 

```
Input: n = 13
Output: 101

```

 

 **Constraints:** 

- 1 <= n <= 108

## Solution

**Language:** C++  
**Runtime:** 0 ms  
**Memory:** 8.1 MB  
**Submitted:** 2026-12-03T12:32:07.738Z  

```cpp
class Solution {
public:
    bool isPalindrome(const std::string s) {
        return std::equal(s.begin(), s.begin() + s.size() / 2, s.rbegin());
    }
    bool isPrime(long long n) {
        if (n <= 1)
            return false;
        if (n <= 3)
            return true;
        if (n % 2 == 0 || n % 3 == 0)
            return false;

        for (long long i = 5; i * i <= n; i += 6) {
            if (n % i == 0 || n % (i + 2) == 0)
                return false;
        }
        return true;
    }
    int createPal(int X) {
        bool got = true;
        string s_1= to_string(X);
        while (got == true) {
            
            if(s_1.size()%2!=0 && isPrime(X) && isPalindrome(to_string(X))){
                return X;
                got = false;
            }
            if (isPrime(X)) {
                return X;
                got = false;
            }
            X += 1;
        }
        return 0;
    }

    int primePalindrome(int n) {
        if (n >= 8 && n <= 11) {
            return 11;
        }
        if (n < 8) {
            if (isPrime(n)) {
                return n;
            } else {
                n++;
            }
        }
        string s = to_string(n);
        if (s.size() % 2 == 0) {
            int start_point = pow(10, s.size());
            return createPal(start_point);
        }
        int start_point = n;
        return createPal(start_point);

       
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/prime-palindrome/)