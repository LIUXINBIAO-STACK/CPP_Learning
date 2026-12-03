#include <iostream>
using namespace std;

int main ( )
{		
/********** Begin *********/
int a,b,c;
cin>>a>>b>>c;
if(a>b){
   int temp=a;
   a=b;
   b=temp;
}
if(b>c){
   int temp=b;
   b=c;
   c=temp;
}
if(a>b){
   int temp=a;
   a=b;
   b=temp;
}
cout<<a<<" "<<b<<" "<<c<<endl;
/********** End **********/
   return 0;
}



