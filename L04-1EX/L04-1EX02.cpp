//请补充Begin-End之间的代码，使程序运行时能够把键盘输入的字符（包括空格）依次赋值到3个字符变量中。 
//输入输出样例
//输入
//A B
//输出
//first: A
//middle: 
//last: B

#include  <iostream>
using  namespace  std;

int  main (  )
{
	char first ;
  	char middle ;
  	char last ;

    /********** Begin *********/
    cin.get(first);
    cin.get(middle);
    cin.get(last);
    
    /********** End **********/

    cout  <<  "first: " << first <<endl ;
    cout  <<  "middle: " << middle <<endl ;
    cout  <<  "last: " << last <<endl ;

    return  0 ;
}

