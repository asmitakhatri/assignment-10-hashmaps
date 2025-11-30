#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<int> nums = {2, 3, 2, 4, 3, 2};
    unordered_map<int, int> freq;

    for (int n : nums)
        freq[n]++;

    for (auto& p : freq)
        cout << p.first << " → " << p.second << " times\n";
}
