#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    unordered_map<int, int> mp;

    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
        mp[nums[i]]++;
    }

    vector<int> unique, duplicates;

    unordered_map<int, bool> used;

    for (int i = 0; i < n; ++i) {
        if (mp[nums[i]] == 1) {
            unique.push_back(nums[i]);
        }
        else if (!used[nums[i]]) {
            duplicates.push_back(nums[i]);
            used[nums[i]] = true;
        }
    }

    for (int x : unique) {
        cout << x << " ";
    }

    for (int x : duplicates) {
        cout << x << " ";
    }

    return 0;
}
