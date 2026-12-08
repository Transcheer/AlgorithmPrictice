#include<iostream>
using namespace std;
int main()
{
    int line;
    cin >> line;
    for(int i=1;i<=line;i++)
    {
        int n;
        cin>>n;
        int sum;
        cin >>sum;
        for(int j=1;j<n;j++)
        {
            int a;
            cin >> a;
            sum ^=a;
        }
        if(sum)
            cout << "NO\n";
        else
            cout << "YES\n";
    }

    return 0;
}