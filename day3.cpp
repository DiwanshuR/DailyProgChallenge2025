#include <bits/stdc++.h>
using namespace std;

int findDuplicate(vector<int> &arr, int n) {
    int Xor = 0;
    for(int i=1; i<=n; i++) {
        Xor ^= i;
    }
    
    for(int i=0; i<n; i++) {
        Xor ^=  arr[i];
    }
    return Xor;
}
int main() {
	int n;
	cin>>n;
	vector<int> arr(n+1);
	for(int i=0; i<n; i++) {
	    cin>>arr[i];
	}
	
	cout<<findDuplicate(arr, n);
	return 0;
}
