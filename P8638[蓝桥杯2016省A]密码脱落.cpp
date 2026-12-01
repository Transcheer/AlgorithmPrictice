#include<iostream>
#include<algorithm>
using namespace std;

int arr[1002][1002] = {0};
string s1,s2;
int main()
{
    
    cin >> s1;
    s2 = s1;
    reverse(s2.begin(),s2.end());
    int n = s1.size();

    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n;j++)
        {
            if(s1[i-1] == s2[j-1])
                arr[i][j] = arr[i-1][j-1] + 1;
            else
            {
                arr[i][j] = max(arr[i-1][j],arr[i][j-1]);
            }
        }
    }

    cout << n - arr[n][n];
    return 0;
}