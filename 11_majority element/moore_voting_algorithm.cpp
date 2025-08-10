#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2}; // Example input
    int freq = 0, ans = 0;

    // Boyer-Moore Voting Algorithm to find candidate
    for (int i = 0; i < nums.size(); i++) {
        if (freq == 0) {
            ans = nums[i];
        }
        if (nums[i] == ans) {
            freq++;
        } else {
            freq--;
        }
    }

    // Optional: Verify if the candidate is actually the majority
    freq = 0;
    for (int num : nums) {
        if (num == ans) freq++;
    }

    if (freq > nums.size() / 2) {
        cout << "Majority element: " << ans << endl;
    } else {
        cout << "No majority element found." << endl;
    }

    return 0;
}
