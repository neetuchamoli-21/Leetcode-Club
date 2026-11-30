/*
 * DATE: 22/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/roman-to-integer/
 * PROBLEM STATEMENT: Roman to Integer
 *
 * ----------------------------------------
 * Example 1:

  Input: s = "III"
  Output: 3
  Explanation: III = 3.

 * ----------------------------------------
 *Insights Gained:
- Learned how to convert Roman numerals into integers.
- Understood the subtraction rule when a smaller value comes before a larger value.
- Improved understanding of string traversal and conditional statements.
- Practiced using a map to store Roman symbol values.

 * ----------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;
int romanToInt(string s) {
    int n= s.length();
        
    int rom = 0;
    for (int i=0;i<n;i++){
        if(s[i] == 'I') {
            if(i+1 < n && (s[i+1] == 'V' || s[i+1] == 'X'))
                rom -= 1;
            else
                rom += 1;
        }
        else if(s[i]=='V') rom +=5;
        else if(s[i]=='X'){
        if (i+1 < n && (s[i+1] == 'L'|| s[i+1] == 'C')) rom -=10;
            else rom+=10;

        }    
        else if (s[i] == 'L') rom+=50;
        else if(s[i]=='C'){
            if(i+1 < n && (s[i+ 1]=='D' || s[i+1]=='M')) rom -=100;
                else rom +=100;
            }     
        else if (s[i]=='D') rom += 500;
        else if (s[i] == 'M') rom += 1000;
    }
    return rom;   
}
int main() {
    string s;
    cin >> s;
    cout << romanToInt(s);
    return 0;
}