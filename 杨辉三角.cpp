#include<iostream>
using namespace std;

int main()
{
    int *pre_arr =  new int[24]{};
    int *last_arr = new int[24]{};

    int n;
    cin >>n;

    pre_arr[1] = 1;
    cout << pre_arr[1] << endl;
    

    for(int i = 2; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            last_arr[j] = pre_arr[j-1] + pre_arr[j];
            cout << last_arr[j] << " ";
        }
        cout << endl;
        int *tempptr = pre_arr;
        pre_arr = last_arr;
        last_arr = tempptr;
    }

}