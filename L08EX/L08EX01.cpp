#include <iostream>
using namespace std;

void setSomeInt();

int main()
{
	setSomeInt();
/********** Begin *********/
    extern int someInt;
    cout<<"someInt="<<someInt<<endl;
   
/********** End **********/
     return 0;
}

int someInt = 3;              //2�����Ķ���

void setSomeInt()
{
	cin>>someInt;
    return;
}

 
