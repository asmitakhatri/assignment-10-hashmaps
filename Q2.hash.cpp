#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

vector<int> findCommon(vector<int>& A, vector<int>& B) {
    unordered_set<int> s(A.begin(), A.end());
    vector<int> result;

    for (int x : B)
        if (s.count(x))
            result.push_back(x);

    return result;
}

int main() {
    vector<int> A = {1, 2, 3, 4};
    vector<int> B = {3, 4, 5, 6};

    vector<int> result = findCommon(A, B);
    for (int x : result) cout << x << " ";
}
