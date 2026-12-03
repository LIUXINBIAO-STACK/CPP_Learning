#include  <iomanip>
#include  <iostream>
#include  <cmath>
using  namespace  std;

float f ( float x1, float x2,int n )
{
    float y;
    y = x1* x1 + x2*x2;
    y = sqrt(y)/n;
    return y;
}

int main( )
{
	float y;
/********** Begin *********/
y=f(3.1,2.6,10);

/********** End **********/	
   	cout << "f(3.1,2.6,10)="<<setprecision(3)<< y << endl;
   	return 0;
}

