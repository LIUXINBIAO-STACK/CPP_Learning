//�����������д���򣬶�ȡ�ļ� `L06-01.dat` �洢�����У��ÿո���з��ָ��ģ�Ѫѹֵ��Ȼ�������ЩѪѹֵ��ƽ��ֵ��ע����������ȡ������
#include  <iostream>
#include  <fstream>
using  namespace  std;

int  main (  )
{
    /********** Begin *********/
    fstream fin("L06-01.dat");
    double sum=0.0;
    double value=0.0;
    int count=0;
    if(!fin){
        return 1;
    }
    while(fin>>value){
        sum+=value;
        count++;
    }
    fin.close();
    int avg=static_cast<int>(sum/count+0.5);
    cout<<"The average ="<<avg<<endl;
	/********** End **********/
    return  0 ;
}


