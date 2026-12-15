#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

int main() {
    vector<int> vec = {5, 10, 15};
    vector<int> res(vec.size());

    // Compute cumulative sum
    partial_sum(vec.begin(), vec.end(), res.begin());

    for (int val : res)
        cout << val << " "; 
    return 0;
}
