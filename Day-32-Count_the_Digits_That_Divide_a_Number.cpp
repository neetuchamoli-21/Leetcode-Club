/*
 * DATE: 30/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/count-the-digits-that-divide-a-number/
 * PROBLEM STATEMENT: Count the Digits That Divide a Number
 *
 * ----------------------------------------
Given an integer num, return the number of digits in num that divide num.

An integer val divides nums if nums % val == 0.

Example 1:
Input: num = 7
Output: 1
Explanation: 7 divides itself, hence the answer is 1.

 * ----------------------------------------
 * Insights Gained:
1. Learned to extract digits from a number using modulo and division.
2. Practiced checking divisibility of a number by its digits.
3. Improved understanding of loops and conditional statements.
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
int countDigits(int num) {
    int count=0;
    int temp=num;
    while (temp >0){
        int digit = temp%10;
        if (num %digit==0){
            count++;
        }
        temp =temp/10;
    }
    return count;
        
}

int main() {
    int num;
    cin >> num;
    cout << countDigits(num) << endl;

    return 0;
}