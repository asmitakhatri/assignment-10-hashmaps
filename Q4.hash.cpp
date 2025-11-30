#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int firstNonRepeating(vector<int>& nums) {
    unordered_map<int, int> freq;

    for (int n : nums)
        freq[n]++;

    for (int n : nums)
        if (freq[n] == 1)
            return n;

    return -1; 
}

int main() {
    vector<int> nums = {4, 5, 1, 2, 0, 4};
    cout << firstNonRepeating(nums);
}
