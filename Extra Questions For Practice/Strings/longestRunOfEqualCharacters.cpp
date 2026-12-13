/*
Longest Run of Equal Characters
Problem: Given a string s, find the length of the longest block of identical consecutive characters. If there are several blocks with that length, also report the character of the first such block.

Input: A single line string (use getline()). It may contain spaces, and a space counts as a character.

Constraints:

1 ≤ length of s ≤ 10⁵

Examples:

s = "aabbbcc" → length 3, character b
s = "abc" → length 1, character a
s = "xxyyzz" → length 2, character x
s = "a  bb" (a, two spaces, b, b) → length 2, character ' '

Restrictions:

Expected time: O(n). Expected auxiliary space: O(1).
Single pass over the string.
*/

#include<iostream>
#include<string>
using namespace std;
int main(){
    cout<<"Enter a String: ";
    string str; getline(cin,str);
    if(str == ""){
        cout<<"Length -> "<<0<<", Character -> "<<"""";
        return 0;
    }
    char ans = str[0];
    int currCount = 1, maxCount = 1;
    for(int i = 1; i<str.size();i++){
        if(str[i] == str[i-1]){
            currCount++;
            if(currCount > maxCount){
                maxCount = currCount;
                ans = str[i];
            }
        }
        else{
            currCount = 1;
        }
    }
    cout<<"Length -> "<<maxCount<<", Character -> "<<ans;
    return 0;
}