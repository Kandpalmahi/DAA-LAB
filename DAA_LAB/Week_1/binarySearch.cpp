#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> &a, int n, int key) {
    int low = 0, high = n - 1;
    int count = 0;
    while(low <= high) {
        int mid = (low + high) / 2;
        count++;
        if(a[mid] == key) return count;
        else if(key < a[mid]) high = mid - 1;
        else low = mid + 1;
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
        int result = binarySearch(a, n, key);
        if(result > 0) cout << "Present " << result << endl;
        else cout << "Not Present " << -result << endl;
    }
    return 0;
}
