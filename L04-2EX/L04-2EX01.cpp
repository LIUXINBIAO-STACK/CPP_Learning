//本关任务：请编写一个小程序，读取文本文件 L04-2-01.txt 中的第一行文本，然后使用 cout 显示它。
#include <fstream>
#include <iostream>
using  namespace  std;

int  main (  )
{
    /********** Begin *********/
    ifstream in("L04-2-01.txt");
    string line;
    getline(in, line);
    cout << line << endl;
/********** End **********/
    return  0 ;
}
