#include <iostream>
#include <cctype>
using namespace std;
enum  MonthType { JAN,  FEB,  MAR,  APR,  MAY, JUN,
 			        JUL,  AUG,  SEP,  OCT,  NOV,  DEC } ;
string getMonthName( /* in */ MonthType ) ;  		 // prototype

int main(  )
{
	MonthType  month ;
	for  (month = JAN ;  month <= DEC ;  month = MonthType (month + 1 ) )
	{				// requires use of type cast to increment
		cout<<getMonthName( month ) << endl;    // function call to perform output 
	}
}

/********** Begin **********/







string getMonthName(MonthType month)
{
    switch (month) {
        case JAN: return "January";
        case FEB: return "February";
        case MAR: return "March";
        case APR: return "April";
        case MAY: return "May";
        case JUN: return "June";
        case JUL: return "July";
        case AUG: return "August";
        case SEP: return "September";
        case OCT: return "October";
        case NOV: return "November";
        case DEC: return "December";
        default: return "";
    }
}
/********** End **********/

