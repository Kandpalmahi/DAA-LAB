#include <iostream>
#include <vector>
using namespace std;

int countPairs(vector<int> &a, int n, int k) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(abs(a[i] - a[j]) == k) count++;
        }
    }
    return count;
}

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int j = 0; j < n; j++) cin >> a[j];
        int k;
        cin >> k;
        cout << countPairs(a, n, k) << endl;
    }
    return 0;
}
