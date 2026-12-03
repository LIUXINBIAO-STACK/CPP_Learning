//文件 L06-02.dat 存储了一个书库中所有书籍的价格，每行对应一本书，格式如下：
//  3.98  P
//  7.41  H
//  8.79  P
//    .
//    .
//其中，P是指平装本，而 H 是指精装本。
//
//请编写程序，求该文件中前20本中所有精装本书籍的平均价，输出时保留2位小数。
#include <iostream>		// for cout
#include <fstream>		// for file I/O
#include <iomanip>
using namespace std;

int  main ()
{       
    /********** Begin *********/
    fstream fin("L06-02.dat");
    double sum=0.0;
    int count=0;
    double value=0.0;
    string type;
    for (int i=0;i<20;i++){
        fin>>value>>type;
        if (type=="H") {
            sum += value;
            count++;
        }
    }

    double avg=sum/count;
    cout<<fixed<<setprecision(2)<<"The average = "<<avg<<endl;
    /********** End **********/
	return 0 ;
}



