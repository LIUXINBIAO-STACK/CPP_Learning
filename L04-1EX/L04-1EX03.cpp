//请补充Begin-End之间的代码，使程序运行时能够通过键盘将一行文本输入到一个变量 message 中。 
//输入输出样例
//输入
//Hello World!
//输出
//message: Hello World!
//说明/提示

#include  <iostream>
using  namespace  std;

int  main (  )
{
    /********** Begin *********/
    string message;
    getline(cin, message);

    /********** End **********/
   	
    cout  <<  "message: " << message <<endl ;

    return  0 ;
}
