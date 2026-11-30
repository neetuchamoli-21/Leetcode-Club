/*
 * DATE: 24/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/score-of-a-string/
 * PROBLEM STATEMENT: Score of a String
You are given a string s. The score of a string is defined as the sum of the absolute difference between the ASCII values of adjacent characters.
Return the score of s.
Example 1:
Input: s = "hello"
Output: 13
Explanation:
The ASCII values of the characters in s are: 'h' = 104, 'e' = 101, 'l' = 108, 'o' = 111. So, the score of s would be |104 - 101| + |101 - 108| + |108 - 108| + |108 - 111| = 3 + 7 + 0 + 3 = 13.

* Insights Gained:
- Learned how to access ASCII values of characters.
- Understood how to calculate the absolute difference between adjacent characters.
- Practiced string traversal using loops.
- Improved understanding of the abs() function in C++.
 * ----------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;
int scoreOfString(string s) {
    int n = s.length();
    int score=0;
    for (int i=0;i<n-1;i++){
        score = score + abs(s[i]-s[i+1]);
    }
    return score;
}

int main() {
    string s;
    cin >> s;
    cout << scoreofString(s);
    return 0;
}