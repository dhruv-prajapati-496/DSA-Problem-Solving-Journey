/*
Given a string s, build a new string where every block of identical consecutive characters is replaced by a single copy of that character. Print the new string and its length.

Input: A single line string (use getline()). It may contain spaces, and a space counts as a character.

Constraints:

1 ≤ length of s ≤ 10⁵

Examples:

s = "aaabccdd" → "abcd", length 4
s = "abc" → "abc", length 3
s = "zzzz" → "z", length 1
s = "a  b  a" (spaces doubled) → "a b a", length 5

Restrictions:

Expected time: O(n). Single pass over the string.
Output space is allowed, but do not use any extra container besides the result string.
Bonus (optional): can you do it in place using a write pointer?
*/
#include<iostream>
#include<string>
using namespace std;
int main(){
    cout<<"Enter a String: ";
    string str; getline(cin,str);
    string ans = "";
    int count = 0;
    for(size_t i = 0; i<str.size(); i++){
        if(i+1 == str.size() ||str[i] != str[i+1]){
            ans.push_back(str[i]);
            count++;
        }
    }
    cout<<"Result: "<<ans<<", length: "<<count;
    return 0;
}