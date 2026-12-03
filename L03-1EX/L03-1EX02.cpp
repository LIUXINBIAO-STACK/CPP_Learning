#include  <iostream>
#include  <iomanip>
using  namespace  std;

int  main (  )
{
	int sum = 100;
	int count = 13;
	float average1,average2;
/********** Begin *********/
average1 = sum / count;
average2 = (float)sum / count;

/********** End **********/	
    cout  << "average1=" <<average1<< endl ;
    cout  << "average2=" <<setprecision(3)<<average2<< endl ;
    return  0 ;
}
