#include <iostream>
using namespace std;

int main ( )
{		
/********** Begin *********/
int english=0;
int num=0;
int other=0;
char ch;
while(cin.get(ch)&&ch!='\n'){
   if(('a'<=ch&&ch<='z')||('A'<=ch&&ch<='Z')){
      english++;
   }else if('0'<=ch&&ch<='9'){
      num++;
   }else{
      other++;}
}
cout<<"字母"<<english<<endl;
cout<<"数字"<<num<<endl;
cout<<"其他"<<other<<endl;



/********** End **********/
   return 0;
}

