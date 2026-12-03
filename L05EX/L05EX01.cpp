#include  <iostream>
#include  <string>
using  namespace  std;

int  main (  )
{
/********** Begin *********/
string message;
getline(cin,message);
size_t pos=message.find("A");
if(pos == string::npos){
    cout<<"No 'A' was found"<<endl;}
else{cout<<"A was found in position "<<pos<<endl;
}
/********** End **********/
    return  0 ;
}

