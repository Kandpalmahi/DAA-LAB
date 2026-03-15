#include <iostream>
using namespace std;

int main()
{
    int T;
    cin >> T;

    while(T--)
    {
        int n;
        cin >> n;

        int arr[100];

        for(int i=0;i<n;i++)
            cin >> arr[i];

        int key;
        cin >> key;

        bool found = false;

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(arr[i] + arr[j] == key)
                {
                    cout << arr[i] << " " << arr[j] << endl;
                    found = true;
                    break;
                }
            }

            if(found) break;
        }

        if(!found)
            cout << "No Such Elements Exist" << endl;
    }
}