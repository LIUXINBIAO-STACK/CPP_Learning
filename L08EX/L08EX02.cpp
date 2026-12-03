#include <iostream>
using namespace std;
int f(int a);
int main()
{
	int a = 2,i;
	for (i=0; i<3; i++)
		cout << f(a) << " ";
	cout << endl;
	return 0;
}
int f(int a)
{
	int b = 0; 
/********** Begin *********/



    static int c = 3;
/********** End **********/
	b = b+1;
	c = c+1;
	return a+b+c;
}
 
