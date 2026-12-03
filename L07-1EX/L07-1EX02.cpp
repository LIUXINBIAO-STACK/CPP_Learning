#include <iostream>
#include <iomanip>
#include <cmath>
double f( int x );	// prototype
using namespace std; 

int main()
{  
    double x;
	cin>>x; 
    cout <<fixed<<setprecision(6)<<f( x ) << endl;
    return 0;
}


/********** Begin *********/
 double f( int x ){
    if(x==0){
        return 1; 
    }
    else{
        return pow(x,-3)+pow(x,-4);
    }
}




/********** End **********/
 
