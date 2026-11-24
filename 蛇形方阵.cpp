#include<iostream>
using namespace std;

int main()
{
    int arr[10][10];
    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < 10; j++)
        {
            arr[i][j] = 0; 
        }
    }

    int n;
    cin >> n;

    int x=1,y=1;
    arr[x][y] = 1;

    // int top = 0,bot = n;
    // int lift = 0, right = n;

    // int process = 1;
    // for(int i = 2; i <= n*n; )
    // {
    //     switch (process)
    //     {
    //     case 1:
    //     {
    //         if(y <= right-1 && arr[x][y+1] == 0)
    //         {
    //             y++;
    //             break;
    //         }
    //         else
    //         {
    //             right--;
    //             //i--;
    //             process++;
    //             process %= 4;
    //         }
    //     }   
    //     case 2:
    //     {
    //         if(x <= bot-1 && arr[x+1][y] == 0)
    //         {
    //             x++;
    //             break;
    //         }
    //         else
    //         {
    //             bot--;
    //             //i--;
    //             process++;
    //             process %= 4;
    //         }
    //     }
    //     case 3:
    //     {
    //         if(y >= lift && arr[x][y-1] == 0)
    //         {
    //             y--;
    //             break;
    //         }  
    //         else
    //         {
    //             lift++;
    //             //i--;
    //             process++;
    //             process %= 4;
    //         }
    //     }
    //     case 4:
    //     {
    //         if(x >= top && arr[x-1][y] == 0)
    //         {
    //             x--;
    //             break;
    //         }
    //         else
    //         {
    //             top++;
    //             //i--;
    //             process++;
    //             process %= 4;
    //         }
    //     }
    //     default:
    //         break;
    //     }
    //     // if(y <= right-1 && arr[x][y+1] == 0)
    //     // {
    //     //     y++;
    //     // }
    //     // else if(x <= bot-1 && arr[x+1][y] == 0)
    //     // {
    //     //     x++;
    //     // }
    //     // else if(y >= lift && arr[x][y-1] == 0)
    //     // {
    //     //     y--;
    //     // }
    //     // else if(x >= top && arr[x-1][y] == 0)
    //     // {
    //     //     x--;
    //     // }

    //     process %= 4;
    //     if(arr[x][y] == 0)
    //     {
    //         arr[x][y] = i;
    //     }
    //     else{
    //         i--;
    //     }
        
    // }

    for(int i = 2;i <= n*n;)
    {
        while(y <= n-1 && arr[x][y+1] == 0)
        {
            y++;
            arr[x][y] = i;
            i++;
        }
        while(x <= n-1 && arr[x+1][y] == 0)
        {
            x++;
            arr[x][y] = i;
            i++;
        }
        while(y >= 2 && arr[x][y-1] == 0)
        {
            y--;
            arr[x][y] = i;
            i++;
        }
        while(x >= 2 && arr[x-1][y] == 0)
        {
            x--;
            arr[x][y] = i;
            i++;
        }
    }

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            cout << ((arr[i][j] / 10 > 0) ? " " : "  ") << arr[i][j];
        }
        cout << endl;
    }
    // cout << endl << endl;
    // for(int i = 0; i < 10; i++)
    // {
    //     for(int j = 0; j < 10; j++)
    //     {
    //         cout << ((arr[i][j] / 10 > 0) ? " " : "  ") << arr[i][j];
    //     }
    //     cout << endl;
    // }

}