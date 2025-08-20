#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> findZeroSumSubarrays(const vector<int>& arr) {
    unordered_map<int, vector<int>> prefixMap;
    vector<pair<int, int>> result;
    
    int prefixSum = 0;
    prefixMap[0].push_back(-1); // Handle subarrays starting from index 0
    
    for (int i = 0; i < arr.size(); i++) {
        prefixSum += arr[i];
        
        if (prefixMap.find(prefixSum) != prefixMap.end()) {
            for (int startIndex : prefixMap[prefixSum]) {
                result.push_back({startIndex + 1, i});
            }
        }
        
        prefixMap[prefixSum].push_back(i);
    }
    
    return result;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    vector<pair<int, int>> subarrays = findZeroSumSubarrays(arr);
    
    if (subarrays.empty()) {
        cout << "No subarray with sum zero found." << endl;
    } else {
        cout << "Subarrays with zero sum (start, end):" << endl;
        for (auto p : subarrays) {
            cout << "(" << p.first << ", " << p.second << ") ";
        }
        cout << endl;
    }
    
    return 0;
}
