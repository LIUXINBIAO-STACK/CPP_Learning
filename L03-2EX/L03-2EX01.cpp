#include  <iomanip>
#include  <iostream>
using  namespace  std;

int  main (  )
{
    float myNumber    =  123.4 ;
    float yourNumber  =  3.14159 ;
/********** Begin *********/
cout<<fixed;

/********** End **********/	    
    cout  << "Numbers are: " << setprecision( 4 ) <<  endl 
          <<  setw ( 10 ) << myNumber << endl
	      <<  setw ( 10 ) << yourNumber << endl ;
    return 0 ;
}
