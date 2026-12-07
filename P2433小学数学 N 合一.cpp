#include<bits/stdc++.h>
// 填上你觉得需要的其他头文件
using namespace std;


int main() {
    int T;
    cin >> T;
    if (T == 1) {
        // 粘贴问题 1 的主函数代码，除了 return 0
        cout << "I love Luogu!";
    } else if (T == 2) {
        // 粘贴问题 2 的主函数代码，除了 return 0
        cout << 2 + 4 << " " << 10 - 2 - 4;
    } else if (T == 3) {
        // 请自行完成问题 3 的代码
        cout << (int)(14/4) <<endl<< 4*(int)(14/4) << endl << 14 - 4*(int)(14/4);
    } else if (T == 4) {
        // 请自行完成问题 4 的代码
        cout << fixed << setprecision(3) << (500.0/3);
    } else if (T == 5) {
        // 请自行完成问题 5 的代码
        cout << ((260+220)/(12+20));
    } else if (T == 6) {
        // 请自行完成问题 6 的代码
        cout << sqrt(6*6+9*9);
    } else if (T == 7) {
        // 请自行完成问题 7 的代码
        cout << 100+10 <<endl<< 100+10-20 << endl << 0;
    } else if (T == 8) {
        // 请自行完成问题 8 的代码
        cout << 2*3.141593*5 << endl << 3.141593*5*5 << endl<<(4*3.141593*5*5*5)/3;
    } else if (T == 9) {
        // 请自行完成问题 9 的代码
        cout<<22;
    } else if (T == 10) {
        // 请自行完成问题 10 的代码
        cout<<9;
    } else if (T == 11) {
        // 请自行完成问题 11 的代码
        cout<< 100.0/3;
    } else if (T == 12) {
        // 请自行完成问题 12 的代码
        cout<<'M'-'A'+1<<endl << (char)('A'+17);
    } else if (T == 13) {
        // 请自行完成问题 13 的代码
        cout << (int)(pow((4*4*4+10*10*10)*4*3.141593/3 , 1.0/3));
    } else if (T == 14) {
        // 请自行完成问题 14 的代码
        int low = 0;
        for(int single = 110,num = 10;single>0;single--,num++)
        {
            if(single*num == 3500)
            {
                if(single < low)
                {
                    cout<<single;
                    break;
                }
                low = single;
            }
        }
        
    }
    return 0;
}
