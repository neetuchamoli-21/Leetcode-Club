/*
 * DATE: 23/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/plus-one/
 * PROBLEM STATEMENT: Plus One
 * ----------------------------------------
 * You are given a large integer represented as an integer array digits, where each digits[i] is the ith digit of the integer. The digits are ordered from most significant to least significant in left-to-right order. The large integer does not contain any leading 0's.
Increment the large integer by one and return the resulting array of digits.
Example 1:
Input: digits = [1,2,3]
Output: [1,2,4]
Explanation:
The array represents the integer 123. Incrementing by one gives 123 + 1 = 124. The last digit is less than 9, so only it changes.
Constraints:
1 <= digits.length <= 100
0 <= digits[i] <= 9
digits does not contain any leading 0's.
 * ----------------------------------------
 * Insights Gained:
- Learned how to add 1 to a number represented as an array.
- Understood carry handling when digits are 9.
- Practiced traversing vectors from right to left.
- Improved understanding of arrays and edge cases.
 * 
 * ----------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;
vector<int> plusOne(vector<int>& digits) {
    int n = digits.size();
    int rev =0;
    for (int i =n-1;i>=0;i--){
        if(digits[i] < 9){
            digits[i]++;
            return digits;
        }
        digits[i] = 0;
    }
    digits.insert(digits.begin(),1);
    return digits;
        
}

int main() {
    int n;
    cin >> n;
    vector<int> digits(n);
    for(int i = 0; i < n; i++) {
        cin >> digits[i];
    }
    vector<int> ans = plusOne(digits);
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i];
    }
    return 0;
}