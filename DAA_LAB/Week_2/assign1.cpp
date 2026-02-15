#include <iostream>
#include <vector>
using namespace std;

int firstOcc(vector<int> &a, int n, int key) {
    int low = 0, high = n - 1, ans = -1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(a[mid] == key) {
            ans = mid;
            high = mid - 1;
        }
        else if(key < a[mid]) high = mid - 1;
        else low = mid + 1;
    }
    return ans;
}

int lastOcc(vector<int> &a, int n, int key) {
    int low = 0, high = n - 1, ans = -1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(a[mid] == key) {
            ans = mid;
            low = mid + 1;
        }
        else if(key < a[mid]) high = mid - 1;
        else low = mid + 1;
    }
    return ans;
}

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int j = 0; j < n; j++) cin >> a[j];
        int key;
        cin >> key;
        int first = firstOcc(a, n, key);
        int last = lastOcc(a, n, key);
        if(first == -1) cout << "Key not present" << endl;
        else cout << key << " " << last - first + 1 << endl;
    }
    return 0;
}
