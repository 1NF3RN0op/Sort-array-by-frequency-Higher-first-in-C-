#include <iostream>
using namespace std;

void sorting(int a[], int n)
{
    int f[100]={0};

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(a[i]==a[j])
            {
                f[i]++;
            }
        }
    }
    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(f[i]<f[j] || (f[i]==f[j] && a[i]>a[j]))
            {
                swap(f[i], f[j]);
                swap(a[i], a[j]);
            }
        }
    }
}

int main()
{
    int n;
    cout <<"Enter array size: ";
    cin >> n;

    int a[100];

    cout <<"Enter elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sorting(a, n);

    cout <<"Sorted array by frequency:\n";
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
