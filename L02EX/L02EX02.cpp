#include <string>		// for data type string
#include <iostream>		// for cout and endl
using namespace std;

int  main( )
{
/********** Begin *********/
string WHEN="Tomorrow" ;
string EXCLAMATION="!" ;

/********** End **********/
  	string   message1 ; 
	string  message2 ;

	message1 = "Yesterday " ;
	message2 = "and " ;
	//message3 = "and "+"you" ; // wrong

	message1 = message1 + message2 + WHEN + EXCLAMATION ;
	cout<<message1<<endl;
		
    return  0;  
}