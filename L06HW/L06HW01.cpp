#include <iostream>
using namespace std;

int main ( )
{		
/********** Begin *********/
int n;
cin>>n;
int value=1;
for (int i=1;i<n+1;i++){
   if(i%5==0){
      value*=i;
   }
}
cout<<value<<endl;



/********** End **********/
   return 0;
}

