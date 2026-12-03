#include<iostream>
#include<algorithm>
using namespace std;
int n,k;
long arr[5000005];

int main()
{
    
    cin >>n>>k;
    // cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }

    nth_element(arr,arr+k,arr+n);
    
   
    cout << arr[k];
    return 0;
}