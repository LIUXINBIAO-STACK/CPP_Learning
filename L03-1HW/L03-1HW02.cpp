//题目描述
//一只大象口渴了，要喝20升水才能解渴，但现在只有一个深h厘米，底面半径为r厘米的小圆桶(h和r都是整数)。问大象至少要喝多少桶水才会解渴。
//请补充Begin-End之间的代码，使该程序能够正确运行。
//输入输出样例
//输入
//23 11
//输出
//3
#include <iostream>
#include <cmath>
int main()
{
    int h, r; // 圆筒的高和半径，单位厘米
    int count;  // 桶的数量
    std::cin >> h >> r;
/********** Begin *********/
double volume = M_PI * r * r * h / 1000.0; // 计算圆柱体积，单位升
count =ceil(20/volume);
/********** End **********/
     std::cout << count << '\n';
}
