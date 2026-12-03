#include <iostream>
#include <iomanip>
using namespace std;

int main ( )
{		
/********** Begin *********/
int M;
int N;
cin>>M>>N;
double hig=M;
double s=0;
if(N==1){
   s=hig;
   hig*=0.5;
   cout<<"反弹"<<fixed<<setprecision(2)<<hig<<"米"<<endl;
   cout<<"共经过"<<s<<"米"<<endl;
   return 0;
}


s+=hig;
hig*=0.5;

for(int i=1;i<N;i++){
   s+=hig*2;
   hig*=0.5;
}
cout<<"反弹"<<fixed<<setprecision(2)<<hig<<"米"<<endl;
cout<<"共经过"<<s<<"米"<<endl;




/********** End **********/
   return 0;
}

