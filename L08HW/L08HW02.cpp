#include <iostream>
using namespace std;

/********** Begin *********/
/********������д���벹ȫinsertSpace����********/
void insertSpace(int a){
    if(a<10){
        cout<<a;
    }else{
        insertSpace(a/10);
        cout<<" "<<a%10;
    }
}

/********** End **********/    
int main(void) {
    int a;
    cin>>a;
    insertSpace(a);
    return 0;
}
