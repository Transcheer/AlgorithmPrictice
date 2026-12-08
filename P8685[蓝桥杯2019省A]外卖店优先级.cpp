#include<iostream>
using namespace std;

int M[10000][2];
int N[10000];
int T[10000];

int main()
{
    int n,m,t;
    cin >> n >> m >> t;
    for(int i = 1;i <= n;i++)
        N[i] = 0;

    for(int i=1;i<=m;i++)
    {
        cin >> M[i][0] >> M[i][1];
    }
    for(int i=1;i<=m;i++)
    {
        cout << M[i][0] << " "<<M[i][1] <<endl;
    }cout << endl;
    for(int i =1;i <= m;i++)
    {
        for(int j = 1;j<=n-i;j++)
        {
            if(M[j][0]>M[j+1][0])
            {
                int t = M[j][0];
                M[j][0] = M[j+1][0];
                M[j+1][0] = t;

                int t1 = M[j][1];
                M[j][1] = M[j+1][1];
                M[j+1][1] = t1;
               
            }
        }
    }
    for(int i=1;i<=m;i++)
    {
        cout << M[i][0] << " "<<M[i][1] <<endl;
    }cout << endl;

    int pos = 1;
    for(int i =1;i<=t;i++)
    {
        
        for(int j = pos;j<=m;j++)
        {
            if(M[j][0] == i)
            {
                N[M[j][1]+=3];
            }
            else
            {
                pos = j;
                break;
            }
        }
        for(int j=1;j<=n;j++)
        {
            if(N[j]!=0) N[j]--;
        }
    }
    
    for(int i=1;i<=n;i++)
    {
        cout << i <<" ";
    }
    cout << endl;
    for(int i=1;i<=n;i++)
    {
        cout << N[i] <<" ";
    }
    return 0;
}