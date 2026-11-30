/*
 * DATE: 21/11/2026
 *
 * PROBLEM LINK:  https://leetcode.com/problems/sqrtx/
 * PROBLEM STATEMENT: Sqrt(x)
 
 * Given a non-negative integer x, return the square root of x rounded down to the nearest integer. The returned integer should be non-negative as well.
 * You must not use any built-in exponent function or operator.
 * For example, do not use pow(x, 0.5) in c++ or x ** 0.5 in python.
 Example 1:
 Input: x = 4
 Output: 2
 Explanation: The square root of 4 is 2, so we return 2.
 Constraints: 0 <= x <= 231 - 1
 * ---------------------------------------

 * ----------------------------------------
 * Insights Gained:
- Learned to use Binary Search to find the integer square root.
- Understood how to handle perfect and non-perfect squares.
- Learned to avoid integer overflow using long long.
- Improved understanding of Binary Search with O(log x) time complexity.
 * ----------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;
int mySqrt(int x) {
    int start = 0;
    int end = x;
    int ans = 0;
    while (start <= end){
        long long mid = start+(end-start)/2;
        if (mid * mid <= x){
            ans=mid;
            start = mid+1;
        }
        else {
            end = mid-1;
        }
    }
    return ans;
        
}

int main() {
    int x;
    cin >> x;
    cout << mySqrt(x);
    return 0;
}