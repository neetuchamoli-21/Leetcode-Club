/*
 * DATE: 27/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/integer-to-roman/
 * PROBLEM STATEMENT: Integer to Roman
 *
 * ----------------------------------------
 * Example 1:

Input: num = 3749
Output: "MMMDCCXLIX"
Explanation:
 3000 = MMM as 1000 (M) + 1000 (M) + 1000 (M)
 700 = DCC as 500 (D) + 100 (C) + 100 (C)
  40 = XL as 10 (X) less of 50 (L)
   9 = IX as 1 (I) less of 10 (X)
Note: 49 is not 1 (I) less of 50 (L) because the conversion is based on decimal places
 * ----------------------------------------
 *Insights Gained:
1. Learned how to convert integers into Roman numerals.
2. Understood the subtractive notation (IV, IX, XL, etc.).
3. Practiced using arrays/vectors and loops.
4. Learned how to handle numbers from largest to smallest using greedy logic.
 * ----------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;
string intToRoman(int num) {
    int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};

    string symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    
    string ans = "";

    for(int i = 0; i < 13; i++) {

        while(num >= values[i]) {
            ans += symbols[i];
            num -= values[i];
        }

    }

    return ans;
        
}

int main() {
    int num;
    cin >> num;
    cout << intToRoman(num) << endl;
    

    return 0;
}
