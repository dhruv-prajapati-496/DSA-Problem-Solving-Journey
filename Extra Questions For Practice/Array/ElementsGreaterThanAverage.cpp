/*
Problem: Given an integer array, count how many elements are strictly greater than the average of the whole array.

Input: n followed by n integers.

Constraints:

1 ≤ n ≤ 10⁵
-10⁹ ≤ arr[i] ≤ 10⁹

Examples:

arr = [1, 2, 3, 4, 5] → average is 3, answer is 2 (the elements 4 and 5)
arr = [5, 5, 5] → average is 5, answer is 0
arr = [-4, 0, 10] → average is 2, answer is 1

Restrictions:

Do not sort the array.
Expected time: O(n). Expected auxiliary space: O(1).
Think about which integer type you need, and whether you can avoid floating-point comparison.
*/

#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n; cout<<"Enter Array Size: ";
    cin>>n;
    vector<int> arr(n);
    if(n>0) cout<<"Enter Array Elements: ";
    long long sum = 0;
    for(int i = 0; i<n ;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    int count = 0;
    for(int i = 0; i<n; i++){
        if((long long)arr[i]*n > sum) count++;
    }
    cout<<"Result: "<<count;
    return 0;
}