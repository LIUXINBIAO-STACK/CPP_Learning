//题目描述
//将键盘输入的摄氏度转为华氏度并输出。
//已知摄氏度转换华氏度的公式是：F =  9 / 5 * C + 32，其中F是华氏度，C是摄氏度。
//请补充Begin-End之间的代码，使该程序能够正确运行。
//输入输出样例
//输入
//10
//输出
//50.00
//说明/提示

#include <iostream>
#include <iomanip>

int main()
{
    double C,F;
    std::cin >> C;
/********** Begin *********/
F= 9.0/5.0 * C + 32;

/********** End **********/
    std::cout << std::fixed << std::setprecision(2) << F << '\n';
}

