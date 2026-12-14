/*
Problem: Given an integer array, a window size k, and an integer T, count how many contiguous subarrays of length exactly k have an average greater than or equal to T.

Input: n, then n integers, then k, then T.

Constraints:

1 ≤ n ≤ 10⁵
-10⁹ ≤ arr[i] ≤ 10⁹
-10⁹ ≤ T ≤ 10⁹
k may be any integer. If k < 1 or k > n, the answer is 0.

Examples:

arr = [2, 4, 6, 8], k = 2, T = 5 → windows have averages 3, 5, 7, so the answer is 2
arr = [1, 1, 1], k = 3, T = 2 → average is 1, so the answer is 0
arr = [-5, -1, -3], k = 1, T = -3 → the answer is 2 (the elements -1 and -3)
arr = [4, 5], k = 3, T = 1 → k > n, so the answer is 0

Restrictions:

Expected time: O(n). Expected auxiliary space: O(1).
Do not compute each window sum from scratch.
Avoid floating-point and division. */
#include<iostream>
#include<vector>
using namespace std;
int Solution(const vector<int>& arr, int k, int t){
    if(k<=0 || k>arr.size()){
        return 0;
    }
    int ans = 0;
    long long windowSum = 0;
    long long tarSum = 1LL*t*k;
    for(int i = 0; i<k; i++){
        windowSum += arr[i];
    }
    if(windowSum >= tarSum){
        ans++;
    }
    for(int i = k; i<arr.size(); i++){
        windowSum = windowSum + arr[i] - arr[i-k];
        if(windowSum >= tarSum){
            ans++;
        }
    }
    return ans;
}
int main(){
    cout<<"Enter Array Size: ";
    int n; cin>>n;
    if(n>0) cout<<"Enter Array Elements: ";
    vector<int> arr(n);
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"Enter Window Size: ";
    int k; cin>>k;
    cout<<"Enter Target Value: ";
    int t; cin>>t;
    cout<<"Result: "<<Solution(arr,k,t);
    return 0;

}