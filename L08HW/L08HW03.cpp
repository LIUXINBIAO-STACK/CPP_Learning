#include <iostream>
using namespace std;
int input_binary();
int main()
{
    int n;
    n = input_binary();
    if (n==-1) 
		cout << "wrong input!" << endl;
    else  
		cout << n;
    return 0;
}

int input_binary()
{
     // 用户输入长度不超过31的由0和1组成的二进制数并以b结尾，例如100111101b,返回相应的十进制数
     // 若输入的字符中出现0  1 b以外的其他字符，返回-1
     // TODO: Write your code here.
/********** Begin *********/
int result=0;
int count=0;
char ch;
  while(cin.get(ch)){
    if (ch=='b' || ch=='\n'){
      break;
    }
    if (ch!='0' && ch!='1'){
      return -1;
    }
    result=2*result+(ch-'0');
    count++;
    if (count>31){
      return -1;
    }
  }
return result;





/********** End **********/     
}


