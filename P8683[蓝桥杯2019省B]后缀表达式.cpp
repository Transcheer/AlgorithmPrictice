#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b;
    vector<int> arr;
    cin >>a>>b;
    for(int i=0;i<a+b+1;i++)
    {
        int t;
        cin >> t;
        arr.push_back(t);
    }
    sort(arr.begin(),arr.end(),[&](int a,int b)->bool{return a>b;});
    
    for(int i=0;i<a+b+1;i++)
    {
        cout << arr[i] <<" ";
    }
    cout <<endl;
    int sum = 0;
    for(int i=0;i<=a;i++)
    {
        sum += arr[i];
    }
    for(int i=a+1;i<arr.size();i++)
    {
        sum -= arr[i];
    }
    cout << sum;
    return 0;
}

//写错了，不会后缀表达式