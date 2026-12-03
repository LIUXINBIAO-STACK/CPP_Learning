#include <iostream>
using namespace std;

void  DisplayMessage ( int  n ) ;	        // declares function
int main(  )
{    
/********** Begin *********/
DisplayMessage( 15 ) ;

/********** End **********/	    
    cout  <<  "Good Bye"  <<    endl ;	 
    return 0 ;
}

void  DisplayMessage ( int  n ) 
{
    cout  <<  "I have liked C++ for  "  
          <<  n  <<  " years"  << endl ;
    // no return value!
}

