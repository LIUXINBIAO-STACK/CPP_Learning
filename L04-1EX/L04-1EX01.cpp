//请补充Begin-End之间的代码，使程序运行时能够通过键盘将一个整数、一个浮点数和一个字符分别输入到3个变量someInt、someFloat 和 someChar 中。 
//输入输出样例
//输入
//13 3.14 9
//输出
//someInt: 13
//someFloat: 3.14
//someChar: 9

#include  <iostream>
using  namespace  std;

int  main (  )
{
	int someInt;
	float someFloat;
	char someChar;

    /********** Begin *********/
    cin>>someInt>>someFloat>>someChar;
    
    
    /********** End **********/
    cout  <<  "someInt: " << someInt <<endl ;
    cout  <<  "someFloat: " << someFloat <<endl ;
    cout  <<  "someChar: " << someChar <<endl ;

    return  0 ;
}
