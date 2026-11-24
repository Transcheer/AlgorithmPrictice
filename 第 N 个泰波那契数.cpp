#include<iostream>

class Solution {
public:
    int tribonacci(int n) {
        if (n == 1)
        {
            return 0;
        }
        if (n == 2 || n == 3)
        {
            return 1;
        }



    }

    int f(int n)
    {
        int res;
        if (n == 1)
        {
            return 0;
        }
        if (n == 2 || n == 3)
        {
            return 1;
        }

        res = f(n - 1) + f(n - 2) + f(n - 3);
        return res;
    }
};

int f(int n)
{
    int res;
    if (n == 1)
    {
        return 0;
    }
    if (n == 2 || n == 3)
    {
        return 1;
    }

    res = f(n - 1) + f(n - 2) + f(n - 3);
    return res;
}

int main()
{
    std::cout << f(35);

}