//本关任务：请编写一个小程序，读取文本文件 L04-2-02-in.txt 中存储的用空格分隔的两个整数并求和，然后将求和结果存储到文本文件 L04-2-02-out.txt 中。
//存储格式是：
//如果文本文件 L04-2-02-in.txt 中存储的一行文本内容是 100 200, 则存储到文本文件 L04-2-02-out.txt 中的一行文本内容是 The sum of 100 and 200 is 300。
#include <fstream>
#include <iostream>
using  namespace  std;
void showTxtFile(const string &fn);
int  main (  )
{
    /********** Begin *********/
    ifstream in("L04-2-02-in.txt");
    int a,b;
    in>>a>>b;

    ofstream out("L04-2-02-out.txt");
    out<<"The sum of "<<a<<" and "<<b<<" is "<<a+b<<"."<<endl;
    out.close();
    /********** End **********/
    showTxtFile("L04-2-02-out.txt");
    return  0 ;
}
void showTxtFile(const string &fn)
{
    ifstream txtFile; 
    txtFile.open(fn.c_str());
    string line;
   	getline (txtFile,  line ) ;      
    cout  <<  line <<endl ;
}

