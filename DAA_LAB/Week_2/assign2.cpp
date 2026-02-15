#include <iostream>
#include <vector>
using namespace std;

bool findSequence(vector<int> &a, int n, int &x, int &y, int &z) {
    for(int k = 0; k < n; k++) {
        int i = 0, j = k - 1;
        while(i < j) {
            if(a[i] + a[j] == a[k]) {
                x = a[i];
                y = a[j];
                z = a[k];
                return true;
            }
            else if(a[i] + a[j] < a[k]) i++;
            else j--;
        }
    }
    return false;
}

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int j = 0; j < n; j++) cin >> a[j];
        int x, y, z;
        if(findSequence(a, n, x, y, z))
            cout << x << ", " << y << ", " << z << endl;
        else
            cout << "No sequence found." << endl;
    }
    return 0;
}
