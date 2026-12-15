#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {1, 2, 3, 2, 4, 2, 5};
    int target = 2;

    v.erase(remove(v.begin(), v.end(), target), v.end());

    for (int x : v) {
        cout << x << " ";
    }

    return 0;
}
