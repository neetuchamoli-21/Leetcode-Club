/*
 * DATE: 28/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/check-if-the-sentence-is-pangram/?envType=problem-list-v2&envId=wqg49a5g
 * PROBLEM STATEMENT: Check if the Sentence Is Pangram
 *
 * ----------------------------------------
 * A pangram is a sentence where every letter of the English alphabet appears at least once.
  Given a string sentence containing only lowercase English letters, return true if sentence is a pangram, or false otherwise.
  Example 1:
  Input: sentence = "thequickbrownfoxjumpsoverthelazydog"
  Output: true
  Explanation: sentence contains at least one of every letter of the English alphabet.
 * ----------------------------------------
 *Insights Gained:
1. Learned to check whether all 26 alphabet letters are present in a string.
2. Practiced using loops and the find() function.
3. Understood string::npos to identify missing characters.
 * ----------------------------------------
 */

#include <iostream>
using namespace std;
bool checkIfPangram(string sentence) {
    for (char ch = 'a';ch<='z';ch++){
        if(sentence.find(ch)== string::npos){
            return false;
        }

    }
    return true;
        
}

int main() {
    string sentance;
    cin >> sentance;
    if(checkIfPangram(sentance)){
        cout << "true" << endl;
    }
    else{
        cout << "false" << endl;
    }
   
    return 0;
}