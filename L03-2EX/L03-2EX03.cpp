#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

const float LOAN_AMOUNT = 50000.00;  // Amount of loan
const float YEARLY_INTEREST = 0.0524; // Yearly interest
const int NUMBER_OF_YEARS = 7;	    // Number of years 
int main()
{
    float monthlyInterest;	// Monthly interest rate
    int numberOfPayments;  // Total number of payments
    float payment;	       // Monthly payment  
    
/********** Begin *********/
monthlyInterest=YEARLY_INTEREST/12;
payment=(LOAN_AMOUNT*monthlyInterest*pow(1+monthlyInterest,NUMBER_OF_YEARS*12))/(pow(1+monthlyInterest,NUMBER_OF_YEARS*12)-1);


/********** End **********/	 

// Output results 
    cout  << fixed << setprecision(2) 
          << "For a loan amount of " 
          << LOAN_AMOUNT  << " with an interest rate of " 
          << YEARLY_INTEREST << " and a " 
          << NUMBER_OF_YEARS 
          << " year mortgage, " << endl;          
    
    cout << "your monthly payments are $" << payment 
         << "." << endl;
    
    return 0;
}
