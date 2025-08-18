#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void merge(vector<int>  &nums1, int m, vector<int>& nums2, int n) {
    for (int i = 0; i < n; i++) {
        nums1.push_back(nums2[i]);  
    }
    sort(nums1.begin(), nums1.end());  
}

int main() {
    int m, n;  
    cin >> m >> n;
    
    vector<int> nums1;
    vector<int> nums2(n);
    for (int i = 0; i < m; i++) {
        int val;
        cin >> val;
        nums1.push_back(val);
    }
    for (int i = 0; i < n; i++) {
        cin >> nums2[i];
    }

    merge(nums1, m, nums2, n);

    
    for (int x : nums1)
        cout << x << " ";
    
    return 0;
}
