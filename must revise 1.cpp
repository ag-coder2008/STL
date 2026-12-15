#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {4, 4, 2, 2, 2, 3, 3, 1};

    sort(v.begin(), v.end(), [&](int a, int b) {
        int freqA = count(v.begin(), v.end(), a);
        int freqB = count(v.begin(), v.end(), b);

        if (freqA != freqB)
            return freqA > freqB;

        return a < b;
    });

    for (int x : v)
        cout << x << " ";

    return 0;
}
