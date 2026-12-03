#include <iostream>
#include <iomanip>
#include <cmath> 
using namespace std;

void GetRoots(float a,  float b,  float c, float& root1, float& root2); // Prototype
					
int main()		 
{	  
    float a, b, c, first, second; 	
    cin >> a >> b >> c;

    GetRoots(a, b, c, first, second);  // Call

    cout <<fixed<<setprecision(2) << "root1: " << first <<endl;
    cout <<fixed<<setprecision(2) << "root2: " << second <<endl;
    
    return 0;
}

/********** Begin *********/
void GetRoots(float a,  float b,  float c, float& root1, float& root2){
    float deta=b*b-4*a*c;
    if(deta<0){
        root1=root2=0;}
    else{
        root1=(-b+sqrt(deta))/(2*a);
        root2=(-b-sqrt(deta))/(2*a);
}
}



/********** End **********/
 
