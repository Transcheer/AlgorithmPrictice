#include<iostream>
using namespace std;

char arrin[12][12];
char arrre[12][12];
char arrtemp[12][12];
int n;

void Revolve90(const char arrin[12][12], char arrtemp[12][12], int n)
{
    int times = n / 2;
    int be = 1,en = n;
    for(int i = 1; i <= n; i++)
    {
        for(int j= 1; j <= n; j++)
        {
            arrtemp[i][j] = arrin[i][j];
        }
    }
    //char top[12],bot[12],lift[12],right[12];
    while(times--)
    {
        //int len = en-be+1;
        
        for(int i = be; i <= en; i++)
        {
            arrtemp[i][en] = arrin[be][i];
            arrtemp[i][be] = arrin[en][i];
            arrtemp[be][en-i+1] = arrin[i][be];
            arrtemp[en][en-i+1] = arrin[i][en];
        }
        be++;en--;
    }
}
void Revolve180(const char arrin[12][12], char arrtemp[12][12], int n)
{
    Revolve90(arrin, arrtemp, n);
    Revolve90(arrin, arrtemp, n);
}
void Revolve270(const char arrin[12][12], char arrtemp[12][12], int n)
{
    Revolve90(arrin, arrtemp, n);
    Revolve90(arrin, arrtemp, n);
    Revolve90(arrin, arrtemp, n);
}

void Reflect(const char arrin[12][12], char arrtemp[12][12], int n)
{
    int times = n / 2;
    int be = 1,en = n;
    //char lift[12],right[12];
    for(int i = 1; i <= n; i++)
    {
        for(int j= 1; j <= n; j++)
        {
            arrtemp[i][j] = arrin[i][j];
        }
    }
    while(times--)
    {
        int len = en-be+1;
        
        for(int i = be; i <= en; i++)
        {
            arrtemp[i][be] = arrin[i][en];
            arrtemp[i][en] = arrin[i][be];
            
        }

        be++;en--;
    }
}

bool compareArr(const char arr1[12][12], const char arr2[12][12], int n)
{
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(arr1[i][j] != arr2[i][j])
            {
                return false;
            }
        }
    }
    return true;
}

int ans(int i)
{
    switch (i)
        {
        case 1:
            Revolve90(arrin, arrtemp, n);
            if(compareArr(arrtemp, arrre, n))
            {
                return i;
            }
            break;
        case 2:
            Revolve180(arrin, arrtemp, n);
            if(compareArr(arrtemp, arrre, n))
            {
                return i;
            }
            break;
        case 3:
            Revolve270(arrin, arrtemp, n);
            if(compareArr(arrtemp, arrre, n))
            {
                return i;
                
            }
            break;
        case 4:
            Reflect(arrin, arrtemp, n);
            if(compareArr(arrtemp, arrre, n))
            {
                return i;
            }
            break;
        case 5:
            Reflect(arrin, arrtemp, n);
            char arrt[12][12];
            Revolve90(arrtemp, arrt, n);
            if(compareArr(arrtemp, arrre, n))
            {
                return i;
            }
            Revolve180(arrtemp, arrt, n);
            if(compareArr(arrtemp, arrre, n))
            {
                return i;
            }
            Revolve270(arrtemp, arrt, n);
            if(compareArr(arrtemp, arrre, n))
            {
                return i;
            }
            break;
        case 6:
            if(compareArr(arrin, arrre, n))
            {
                return i;
            }
            break;
        case 7:
            return i;
            break;
        default:
        return 0;
            break;
        }
}

int main()
{
    
    cin >> n;

    for(int i = 1;i <= n; i++)
    {
        for(int j = 1;j <= n;j++)
        {
            cin >> arrin[i][j];
        }
    }
    for(int i = 1;i <= n; i++)
    {
        for(int j = 1;j <= n;j++)
        {
            cin >> arrre[i][j];
        }
    }
    
    int i = 1;
    int res = 0;
    while(i <= 7)
    {
        if(ans(i) != 0)
        {
            res = i;
            break;
        }
        i++;
    }
    cout << res;

    // Revolve90(arrin, arrtemp, n);
    // if(compareArr(arrtemp, arrre, n))
    // {
    //     cout << "That's true!\n";
    // }


    // cout << "pre-----------" << endl;
    // for(int i = 1;i <= n; i++)
    // {
    //     for(int j = 1;j <= n;j++)
    //     {
    //         cout << arrin[i][j];
    //     }
    //     cout <<endl;
    // }


    // Reflect(arrin,arrtemp,n);
    // cout << "last-------------\n";
    // for(int i = 1;i <= n; i++)
    // {
    //     for(int j = 1;j <= n;j++)
    //     {
    //         cout << arrtemp[i][j];
    //     }
    //     cout <<endl;
    // }
}