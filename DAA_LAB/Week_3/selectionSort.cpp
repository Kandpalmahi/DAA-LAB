#include <iostream>
using namespace std;

void selectionSort(int arr[], int n)
{
    int comparisons=0;
    int swaps=0;

    for(int i=0;i<n-1;i++)
    {
        int minIndex=i;

        for(int j=i+1;j<n;j++)
        {
            comparisons++;

            if(arr[j]<arr[minIndex])
                minIndex=j;
        }

        if(minIndex!=i)
        {
            int temp=arr[i];
            arr[i]=arr[minIndex];
            arr[minIndex]=temp;
            swaps++;
        }
    }

    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";

    cout<<endl;
    cout<<"comparisons = "<<comparisons<<endl;
    cout<<"swaps = "<<swaps<<endl;
}

int main()
{
    int n;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    selectionSort(arr,n);
}