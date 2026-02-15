#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int> &a, int n, int key) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        count++;
        if(a[i] == key) return count;
    }
    return -count;
}

int main() {
    int t;
    cout<< "Enter no. of test cases :\n";
    cin >> t;
    for(int i = 0; i < t; i++) {
        int n;
        cout<< " enter size of array :\n";
        cin >> n;
        vector<int> a(n);
        cout << "enter elements of array :\n";
        for(int j = 0; j < n; j++) cin >> a[j];
        int key;
        cout << " enter key :\n";
        cin >> key;
        int result = linearSearch(a, n, key);
        if(result > 0) cout << "Present " << result << endl;
        else cout << "Not Present " << -result << endl;
    }
    return 0;
}
