#include<iostream>
using namespace std; 
int main()
{
    int arr[10005]; 
    int n;
    int ans=0; 
    cin>>n; 
    for(int i=1; i<=n;i++)
    {
        cin>>arr[i]; 
    }
    for(int i=1; i<=n; i++)
    {
        while(1)
        {
            if(arr[i]==i)break; 
            else 
            {
                swap(arr[i], arr[arr[i]]); 
                ans++; 
            }
        }
    }

    cout <<ans; 
    return 0; 
}