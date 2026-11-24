#include<iostream>
using namespace std;

int main()
{
    bool area[105][105]{};
    int n,m,k;
    cin >> n >> m >> k;

    int x,y;
    for(int i = 2; i <= m+k+1; i++)
    {
        cin >> x >> y;
        if(i<=m+1)
        {
            for(int a =-1; a <=1;a++)
            {
                for(int b = -1;b<=1;b++)
                {
                    int ax = x+a,by = y+b;
                    if(ax>=1&&ax<=n&&by>=1&&by<=n)
                        area[ax][by] = true;
                }
                
            }
            if(x-2>=1)
                area[x-2][y]=true;
            if(x+2<=n)
                area[x+2][y]=true;
            if(y-2>=1)
                area[x][y-2]=true;
            if(y+2<=n)
                area[x][y+2]=true;
        }
        else
        { 
            for(int a =-2; a <=2;a++)
            {
                for(int b = -2;b<=2;b++)
                {
                    int ax = x+a,by = y+b;
                    if(ax>=1&&ax<=n&&by>=1&&by<=n)
                        area[ax][by] = true;
                }
                
            }
        }
    }

    int ans = 0;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(area[i][j] == false)
            {
                ans++;
            }
        }
    }
    cout << ans;
    cout << endl <<endl;

    for(int i = 0; i < 101; i++)
    {
        for(int j = 0; j < 101; j++)
        {
            cout << area[i][j]<<" ";
        }
        cout << endl;
    }
}