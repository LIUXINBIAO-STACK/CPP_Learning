//题目描述
//输入一个不小于 100 且小于 1000，同时包括小数点后一位的一个浮点数，例如 123.4 ，要求把这个数字翻转过来，变成 4.321 并输出。
//请补充Begin-End之间的代码，使该程序能够正确运行。
//输入输出样例
//输入
//123.4
//输出
//4.321
//说明/提示

#include <iostream>
#include <iomanip>

int main()
{
    double a, result;
    std::cin >> a;
/********** Begin *********/
result = (int(a * 10) % 10) + (int(a) % 10) * 0.1 + (int(a / 10) % 10) * 0.01 + (int(a / 100) % 10) * 0.001;





/********** End **********/
    std::cout << std::fixed << std::setprecision(3) << result << '\n';
}
