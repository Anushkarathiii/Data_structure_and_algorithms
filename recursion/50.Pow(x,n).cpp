/*
-------------------------------------------------------
Problem: LeetCode 50 - Pow(x, n)
Topic: Recursion, Binary Exponentiation
Difficulty: Medium

Approach:
Used Binary Exponentiation (Exponentiation by Squaring).
If n is even, compute x^(n/2) once and square it.
If n is odd, multiply one extra x.
For negative exponents, compute the reciprocal.

Time Complexity:
O(log n)

Space Complexity:
O(log n)   // Recursive calls

Key Learning:
- Binary Exponentiation reduces O(n) to O(log n).
- Handle negative exponents carefully.
- Convert n to long long before taking absolute value to avoid overflow.

-------------------------------------------------------
*/
class Solution {
public:

    double solve(double x, long long n){

        if(n == 0)
            return 1;

        if(n % 2 == 0)
            return solve(x * x, n / 2);

        return x * solve(x * x, n / 2);
    }

    double myPow(double x, int n) {

        long long N = n;

        if(N < 0){
            x = 1 / x;
            N = -N;
        }

        return solve(x, N);
    }
};