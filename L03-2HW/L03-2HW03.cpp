//题目描述
//在右侧编辑器中的 Begin-End 之间补充代码，以实现输出不同精度PI的功能。具体要求如下：
//输入的数为一个小于 15 的非负整数 n ；
//输出 5 个不同精度的PI，即小数点后面分别保留 n，n+1 ，n+2 ，n+3 ，n+4 位的PI，每个PI分别独占一行。
//输入输出样例
//输入
//4
//输出
//3.1416
//3.14159
//3.141593
//3.1415927
//3.14159265

//说明/提示

#include <iostream>
// 包含流操作算子库
#include <iomanip>
using namespace std;

// 定义常量PI，后面可以直接用PI代替后面的数值
#define PI 3.14159265358979323846

int main()
{
    int n;
    cin>>n;
    /********** Begin *********/
    cout<<setprecision(n+1)<<PI<<endl;
    cout<<setprecision(n+2)<<PI<<endl;
    cout<<setprecision(n+3)<<PI<<endl;
    cout<<setprecision(n+4)<<PI<<endl;
    cout<<setprecision(n+5)<<PI<<endl;   
    /********** End **********/
    return 0;
}

