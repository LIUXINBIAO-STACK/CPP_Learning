#include <iostream>
using namespace std;

int main()
{
    int y, m, d;
    int days, temp=0;
    cin>>y>>m>>d;
/********** Begin **********/
    switch (m) {
        case 12: temp += 30;
        case 11: temp += 31;
        case 10: temp += 30;
        case 9:  temp += 31;
        case 8:  temp += 31;
        case 7:  temp += 30;
        case 6:  temp += 31;
        case 5:  temp += 30;
        case 4:  temp += 31;
        case 3:  temp += 28;
        case 2:  temp += 31;
        case 1:  break;
    }
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
        if (m > 2) temp += 1;
    days = temp + d;
/********** End **********/
    cout<<days;
}

