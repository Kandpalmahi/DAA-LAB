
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

        char arr[100];
        int freq[26] = {0};

        for(int i=0;i<n;i++)
        {
            cin >> arr[i];
            freq[arr[i]-'a']++;
        }

        int maxFreq = 0;
        char result;

        for(int i=0;i<26;i++)
        {
            if(freq[i] > maxFreq)
            {
                maxFreq = freq[i];
                result = 'a' + i;
            }
        }

        if(maxFreq <= 1)
            cout << "No Duplicates Present" << endl;
        else
            cout << result << "-" << maxFreq << endl;
    }
}