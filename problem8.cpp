#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int>& v) {
    int carry = 1;

    for (int i = v.size() - 1; i >= 0; i--) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
    }

    if (carry == 1) {
        v.insert(v.begin(), 1);
    }

    return v;
}

int main() {
    vector<int> v;
    int x;

    while (cin >> x) v.push_back(x);

    vector<int> ans = addOne(v);

    for (int d : ans) cout << d;

    return 0;
}
