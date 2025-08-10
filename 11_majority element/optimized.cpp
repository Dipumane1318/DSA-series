#include <iostream>
#include <vector>
#include <algorithm> // for sort()

using namespace std;

int main() {
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2}; // Example input
    int n = nums.size();

    sort(nums.begin(), nums.end());

    int freq = 1, ans = nums[0];
    for (int i = 1; i < n; i++) {
        if (nums[i] == nums[i - 1]) {
            freq++;
        } else {
            freq = 1;
            ans = nums[i];
        }

        if (freq > n / 2) {
            cout << "Majority element: " << nums[i] << endl;
            return 0;
        }
    }

    cout << "No majority element found" << endl;
    return 0;
}
