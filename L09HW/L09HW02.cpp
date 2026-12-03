#include <iostream>
#include <iomanip>
using namespace std;

// 函数printMonth：按要求的格式打印某年某月的日历
// 参数：year-年，month-月
// 返回值：无
void printMonth(int year, int month);

// isLeapYear：判断闰年
// 参数：y-年
// 返回值：1-是闰年，0-不是闰年
int isLeapYear(int y)
{
    if(y % 4 == 0 && y % 100 != 0 || y % 400 == 0)
        return 1;
    return 0;
}

// 函数whatDay:计算某年某月的1号是星期几
// 参数：year-年，month-月
// 返回值：1到7--星期1到星期日
int whatDay(int year, int month)
{
    // 1年1月1日是星期一
    int w = 1;
    int i;

    // 1到year-1都是全年
    for(i = 1; i < year; i++)
    {
        if(isLeapYear(i))
            w += 366;
        else
            w += 365;
    }
    switch(month)
    {
    case 12:
        w += 30;
    case 11:
        w += 31;
    case 10:
        w += 30;
    case 9:
        w += 31;
    case 8:
        w += 31;
    case 7:
        w += 30;
    case 6:
        w += 31;
    case 5:
        w += 30;
    case 4:
        w += 31;
    case 3:
        if(isLeapYear(year))
            w += 29;
        else
            w += 28;
    case 2:
        w += 31;
    case 1:     // 1月不加了
        ;
    }
    w = w % 7;     // 得到-6，其中为星期天
    // 调整星期天
    if(w == 0)
        w = 7;
    return w;
}

// 请在下面补充代码，实现函数printMonth
/*************** Begin **************/
void printMonth(int year,int month){
    int days;
    int w=whatDay(year,month);
    cout<<"一  二  三  四  五  六  日"<<endl;
    switch(month){
        case 1:days=31;break;
        case 2:days=isLeapYear(year)?29:28;break;
        case 3:days=31;break;
        case 4:days=30;break;
        case 5:days=31;break;
        case 6:days=30;break;
        case 7:days=31;break;
        case 8:days=31;break;
        case 9:days=30;break;
        case 10:days=31;break;
        case 11:days=30;break;
        case 12:days=31;break;
    }
    for (int i=1;i<w;i++){
        cout<<"    ";
    }
    int count=w-1;
    for (int i=1;i<days+1;i++){
        cout<<setw(2)<<i<<"  ";
        count++;
        if(count%7==0){
            cout<<endl;
        }
    }
}




/*************** End **************/

int main()
{
    int y, m;     // 年、月
    cin >> y >> m;     // 输入年月
    printMonth(y,m);     // 输出该年月的日历
    return 0;
}

