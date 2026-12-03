#include<iostream>
#include<string>
using namespace std;

//C++ string类的用法 
//编写程序模拟智能锁的虚位密码功能。
//智能锁有一个功能，为了防止在输入密码的时候被偷窥，可以让用户输入一连串数字，
//其中隐藏着真实密码，请编写一个函数virtualpwd，接收用户输入的虚位密码后，
//判断是否包含真实密码，若包含，则返回 true，否则返回 false。
//此处给出 virtualpwd 函数的定义 

/********** Begin **********/





bool virtualpwd(const string& srcpwd, const string& pwd)
{
    return srcpwd.find(pwd) != string::npos;
}
/********** End **********/

int main()
{
	bool result;//存放密码比对结果
	//设正确密码为“666666” 
	string pwd = "666666";
	//srcpwd为用户输入的虚位密码 
	string srcpwd;
	//用户输入虚位密码：
	cin>>srcpwd;	
	result = virtualpwd(srcpwd,pwd);
	if(result)
	{
		cout << "密码正确" << endl;
	}
	else
	{
		cout << "密码错误" << endl;	
	} 
	
	return 0;
} 


