#include <bits/stdc++.h>
using namespace std;
void sortSolve(vector<int> &arr, int n) {
    int a = 0;
    int b = 0;
    int c = n-1;
    while( b<=c) {
        if(arr[b] == 0) {
        swap(arr[b++], arr[a++]);
    }
    else if(arr[b] == 2) {
        swap(arr[b], arr[c--]);
        
    }
    else {
        b++;
    }
    }
    
    
}
int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }
    
    sortSolve(arr, n);
    for(int i=0; i<n; i++) {
        cout<<arr[i] << " ";
    }

    return 0;
}
