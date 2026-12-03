#include <iostream>
using namespace std;

/********** Begin *********/
void Swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}





/********** End **********/


int main()
{
    int a, b;
     
    cin>>a>>b;

    Swap( a, b );
     
    cout << a <<" "<< b << endl;
     
    return 0;
}    
 
