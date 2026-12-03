#include <iostream>
using namespace std;

int main ( )
{		
/********** Begin *********/
int a;
string b;
cin>>a>>b;
if(a==6 || a==7){
   if (b=="Y"){
      cout<<"户外活动"<<endl;
   }
   else if(b=="N"){
      cout<<"家中读书"<<endl;
   }
}
else{if (b=="Y"){
      cout<<"上学"<<endl;
   }
   else if(b=="N"){
      cout<<"带伞上学"<<endl;
   }}
/********** End **********/
   return 0;
}



