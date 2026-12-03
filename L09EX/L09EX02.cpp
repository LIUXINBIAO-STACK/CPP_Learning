#include <iostream>
using namespace std;

int main(void)
{  
/*********Begin*********/
int a,n;
cin>>a>>n;
int temp=0;
int result =0;
for (int i =0;i<n;i++){
    temp=temp*10+a;
    result+=temp;
}
cout<<result<<endl;
/*********End**********/ 
    return 0;
}

