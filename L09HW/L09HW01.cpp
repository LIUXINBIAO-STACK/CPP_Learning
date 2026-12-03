#include <iostream>
using namespace std;

// 函数leapYear
bool isLeapYear(int y)
{
    return (y % 4 == 0 && y % 100 != 0 || y % 400 == 0);
}

// 函数whatDay：计算某年某月某日是星期几
// 参数：year-年，month-月
// 返回值：1-7分别表示星期一到星期日
int whatDay(int year, int month)
{
    // 请在这里补充代码，实现函数whatDay
    /********** Begin *********/
	// 1年1月1日是星期一
int days=0;
for (int i=1;i<year;i++){
    if (isLeapYear(i)){
        days+=366;
    }
    else{
        days+=365;
    }
}
switch (month) {
        case 12: days += 30;
        case 11: days += 31;
        case 10: days += 30;
        case 9:  days += 31;
        case 8:  days += 31;
        case 7:  days += 30;
        case 6:  days += 31;
        case 5:  days += 30;
        case 4:  days += 31;
        case 3:  days += 28;
        case 2:  days += 31;
        case 1:  break;
    }
if (isLeapYear(year) && month > 3) {
        days++;
    }
days += 1; // 加上当月的天数和1日
return days % 7;
    /********** End **********/
}

int main()
{
    int y, m, xq;     // 年、月、星期几
    cin >> y >> m;     // 输入年月
    xq = whatDay(y,m);     // 计算星期几
    cout << y << "年" << m << "月1日是星期";     // 输出星期
    if(xq == 7)
        cout << "日" << endl;
    else
        cout << xq << endl;
    return 0;
}

