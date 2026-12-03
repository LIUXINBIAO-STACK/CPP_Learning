#include <iostream>
#include <iomanip>
using namespace std;
/********** Begin **********/
double ftoc(float f){
    return (f-32)*5/9;
}




/**********  End  **********/
int main()
{
    float f;
    cin >> f;
    cout <<fixed<<setprecision(4)<< ftoc(f) << endl;
    return 0;
}
 
