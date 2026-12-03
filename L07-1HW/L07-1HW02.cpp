//����
#include <iostream>
using namespace std;

//isPrime���������жϲ���n�Ƿ�Ϊ�������Ƿ���true���񷵻�false
// ��������д��������ԭ��
/******Begin*****/
bool isPrime(int n);

/*****End*****/

int main()
{
    int n;
    cin >> n;
    int m=2;
	while(m<=n)
    {
       if(isPrime(m)) cout << m << ' ';
       m++;
    }
    return 0;

}
// ��������д������ʵ��
bool isPrime(int n)
{
    /*********Begin******/
    for (int i=2;i<n;i++){
        if (n%i==0){
            return false;
        }
    }
    return true;
    

    /**********End*******/
}


