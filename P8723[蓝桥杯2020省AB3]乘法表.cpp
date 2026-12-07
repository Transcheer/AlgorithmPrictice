#include<bits/stdc++.h>
using namespace std;

int n;
string Convert(int x)
{
    string res;
    while (x>0)
    {
        int a = x%n;
        if(a>=10)
            res += a-10+'A';
        else
            res += a+'0';
        x /= n;
    }
    reverse(res.begin(),res.end());
    return res;
}

int main()
{
    cin >> n;
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout << Convert(i) << "*"<<Convert(j)<<"="<<Convert(i*j)<<" ";
        }
        cout << "\n";
    }
    return 0;
}